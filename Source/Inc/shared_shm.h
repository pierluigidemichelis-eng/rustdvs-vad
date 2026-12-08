#pragma once
#include <ntddk.h>

#define SHM_MAGIC          0x52445653u // "RDVS"
#define SHM_VERSION        1u
#define MAX_VAD_CHANNELS   32u
#define VAD_RING_FRAMES    4800u       // 100 ms @ 48 kHz

#pragma pack(push, 1)
typedef struct _SHARED_AUDIO_SHM {
    ULONG magic;
    ULONG version;
    ULONG max_channels;
    ULONG sample_rate;
    ULONG tx_channels;
    ULONG rx_channels;
    ULONG frames_per_buffer;
    volatile LONG driver_active;
    volatile LONGLONG tx_write_frame;
    volatile LONGLONG tx_read_frame;
    volatile LONGLONG rx_write_frame;
    volatile LONGLONG rx_read_frame;
    LONG tx_samples[MAX_VAD_CHANNELS * VAD_RING_FRAMES]; // Render (App -> Dante TX)
    LONG rx_samples[MAX_VAD_CHANNELS * VAD_RING_FRAMES]; // Capture (Dante RX -> App)
} SHARED_AUDIO_SHM, *PSHARED_AUDIO_SHM;
#pragma pack(pop)

NTSTATUS RustDvsShmInit(void);
void RustDvsShmCleanup(void);
PSHARED_AUDIO_SHM RustDvsShmGet(void);
void RustDvsReadRegistryConfig(_Out_ PULONG TxCh, _Out_ PULONG RxCh, _Out_ PULONG SampleRate);
