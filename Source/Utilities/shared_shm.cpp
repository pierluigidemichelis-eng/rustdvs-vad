#include "shared_shm.h"

static HANDLE g_SectionHandle = NULL;
static PSHARED_AUDIO_SHM g_ShmPtr = NULL;

PSHARED_AUDIO_SHM RustDvsShmGet(void) {
    return g_ShmPtr;
}

NTSTATUS RustDvsShmInit(void) {
    if (g_ShmPtr != NULL) return STATUS_SUCCESS;

    UNICODE_STRING secName;
    RtlInitUnicodeString(&secName, L"\\BaseNamedObjects\\RustDVS_AudioShm");

    SECURITY_DESCRIPTOR sd;
    RtlCreateSecurityDescriptor(&sd, SECURITY_DESCRIPTOR_REVISION);
    RtlSetDaclSecurityDescriptor(&sd, TRUE, NULL, FALSE);

    OBJECT_ATTRIBUTES oa;
    InitializeObjectAttributes(&oa, &secName, OBJ_CASE_INSENSITIVE | OBJ_KERNEL_HANDLE | OBJ_OPENIF, NULL, &sd);

    LARGE_INTEGER maxSize;
    maxSize.QuadPart = sizeof(SHARED_AUDIO_SHM);

    NTSTATUS st = ZwCreateSection(
        &g_SectionHandle,
        SECTION_MAP_READ | SECTION_MAP_WRITE,
        &oa,
        &maxSize,
        PAGE_READWRITE,
        SEC_COMMIT,
        NULL
    );
    if (!NT_SUCCESS(st)) return st;

    SIZE_T viewSize = sizeof(SHARED_AUDIO_SHM);
    PVOID baseAddr = NULL;
    st = ZwMapViewOfSection(
        g_SectionHandle,
        ZwCurrentProcess(),
        &baseAddr,
        0,
        viewSize,
        NULL,
        &viewSize,
        ViewUnmap,
        0,
        PAGE_READWRITE
    );
    if (!NT_SUCCESS(st)) {
        ZwClose(g_SectionHandle);
        g_SectionHandle = NULL;
        return st;
    }

    g_ShmPtr = (PSHARED_AUDIO_SHM)baseAddr;
    if (g_ShmPtr->magic != SHM_MAGIC) {
        RtlZeroMemory(g_ShmPtr, sizeof(SHARED_AUDIO_SHM));
        g_ShmPtr->magic = SHM_MAGIC;
        g_ShmPtr->version = SHM_VERSION;
        g_ShmPtr->max_channels = MAX_VAD_CHANNELS;
        g_ShmPtr->frames_per_buffer = VAD_RING_FRAMES;
    }
    InterlockedExchange(&g_ShmPtr->driver_active, 1);
    return STATUS_SUCCESS;
}

void RustDvsShmCleanup(void) {
    if (g_ShmPtr != NULL) {
        InterlockedExchange(&g_ShmPtr->driver_active, 0);
        ZwUnmapViewOfSection(ZwCurrentProcess(), g_ShmPtr);
        g_ShmPtr = NULL;
    }
    if (g_SectionHandle != NULL) {
        ZwClose(g_SectionHandle);
        g_SectionHandle = NULL;
    }
}

void RustDvsReadRegistryConfig(_Out_ PULONG TxCh, _Out_ PULONG RxCh, _Out_ PULONG SampleRate) {
    *TxCh = 16;
    *RxCh = 16;
    *SampleRate = 48000;

    UNICODE_STRING regPath;
    RtlInitUnicodeString(&regPath, L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\RustDVSVAD\\Parameters");
    OBJECT_ATTRIBUTES oa;
    InitializeObjectAttributes(&oa, &regPath, OBJ_CASE_INSENSITIVE | OBJ_KERNEL_HANDLE, NULL, NULL);

    HANDLE hKey = NULL;
    if (!NT_SUCCESS(ZwOpenKey(&hKey, KEY_READ, &oa))) return;

    UCHAR buf[sizeof(KEY_VALUE_PARTIAL_INFORMATION) + sizeof(ULONG)];
    PKEY_VALUE_PARTIAL_INFORMATION kv = (PKEY_VALUE_PARTIAL_INFORMATION)buf;
    ULONG resLen = 0;

    UNICODE_STRING valName;
    RtlInitUnicodeString(&valName, L"TxChannels");
    if (NT_SUCCESS(ZwQueryValueKey(hKey, &valName, KeyValuePartialInformation, kv, sizeof(buf), &resLen)) && kv->DataLength == 4) {
        ULONG v = *(PULONG)kv->Data;
        if (v >= 1 && v <= MAX_VAD_CHANNELS) *TxCh = v;
    }
    RtlInitUnicodeString(&valName, L"RxChannels");
    if (NT_SUCCESS(ZwQueryValueKey(hKey, &valName, KeyValuePartialInformation, kv, sizeof(buf), &resLen)) && kv->DataLength == 4) {
        ULONG v = *(PULONG)kv->Data;
        if (v >= 1 && v <= MAX_VAD_CHANNELS) *RxCh = v;
    }
    RtlInitUnicodeString(&valName, L"SampleRate");
    if (NT_SUCCESS(ZwQueryValueKey(hKey, &valName, KeyValuePartialInformation, kv, sizeof(buf), &resLen)) && kv->DataLength == 4) {
        ULONG v = *(PULONG)kv->Data;
        if (v == 44100 || v == 48000 || v == 96000) *SampleRate = v;
    }
    ZwClose(hKey);
}
