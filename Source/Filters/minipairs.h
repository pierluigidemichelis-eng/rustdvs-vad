#ifndef _VIRTUALAUDIODRIVER_MINIPAIRS_H_
#define _VIRTUALAUDIODRIVER_MINIPAIRS_H_

#include "speakertopo.h"
#include "speakertoptable.h"
#include "speakerwavtable.h"
#include "micarraytopo.h"
#include "micarray1toptable.h"
#include "micarraywavtable.h"

NTSTATUS CreateMiniportWaveRTVirtualAudioDriver(_Out_ PUNKNOWN*, _In_ REFCLSID, _In_opt_ PUNKNOWN, _In_ POOL_FLAGS, _In_ PUNKNOWN, _In_opt_ PVOID, _In_ PENDPOINT_MINIPAIR);
NTSTATUS CreateMiniportTopologyVirtualAudioDriver(_Out_ PUNKNOWN*, _In_ REFCLSID, _In_opt_ PUNKNOWN, _In_ POOL_FLAGS, _In_ PUNKNOWN, _In_opt_ PVOID, _In_ PENDPOINT_MINIPAIR);

static PHYSICALCONNECTIONTABLE SpeakerTopologyPhysicalConnections[] = {
    { KSPIN_TOPO_WAVEOUT_SOURCE, KSPIN_WAVE_RENDER3_SOURCE, CONNECTIONTYPE_WAVE_OUTPUT }
};

static PHYSICALCONNECTIONTABLE MicArray1TopologyPhysicalConnections[] = {
    { KSPIN_TOPO_BRIDGE, KSPIN_WAVE_BRIDGE, CONNECTIONTYPE_TOPOLOGY_OUTPUT }
};

static ENDPOINT_MINIPAIR OutMiniports_1_2 = {
    eRustDvsOut1_2, L"TopologyOut1_2", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut1_2", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_3_4 = {
    eRustDvsOut3_4, L"TopologyOut3_4", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut3_4", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_5_6 = {
    eRustDvsOut5_6, L"TopologyOut5_6", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut5_6", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_7_8 = {
    eRustDvsOut7_8, L"TopologyOut7_8", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut7_8", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_9_10 = {
    eRustDvsOut9_10, L"TopologyOut9_10", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut9_10", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_11_12 = {
    eRustDvsOut11_12, L"TopologyOut11_12", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut11_12", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_13_14 = {
    eRustDvsOut13_14, L"TopologyOut13_14", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut13_14", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_15_16 = {
    eRustDvsOut15_16, L"TopologyOut15_16", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut15_16", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_17_18 = {
    eRustDvsOut17_18, L"TopologyOut17_18", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut17_18", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_19_20 = {
    eRustDvsOut19_20, L"TopologyOut19_20", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut19_20", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_21_22 = {
    eRustDvsOut21_22, L"TopologyOut21_22", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut21_22", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_23_24 = {
    eRustDvsOut23_24, L"TopologyOut23_24", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut23_24", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_25_26 = {
    eRustDvsOut25_26, L"TopologyOut25_26", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut25_26", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_27_28 = {
    eRustDvsOut27_28, L"TopologyOut27_28", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut27_28", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_29_30 = {
    eRustDvsOut29_30, L"TopologyOut29_30", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut29_30", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR OutMiniports_31_32 = {
    eRustDvsOut31_32, L"TopologyOut31_32", NULL,
    CreateMiniportTopologyVirtualAudioDriver, &SpeakerTopoMiniportFilterDescriptor, 0, NULL,
    L"WaveOut31_32", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &SpeakerWaveMiniportFilterDescriptor, 0, NULL,
    SPEAKER_DEVICE_MAX_CHANNELS, SpeakerPinDeviceFormatsAndModes, SIZEOF_ARRAY(SpeakerPinDeviceFormatsAndModes),
    SpeakerTopologyPhysicalConnections, SIZEOF_ARRAY(SpeakerTopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_1_2 = {
    eRustDvsIn1_2, L"TopologyIn1_2", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn1_2", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_3_4 = {
    eRustDvsIn3_4, L"TopologyIn3_4", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn3_4", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_5_6 = {
    eRustDvsIn5_6, L"TopologyIn5_6", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn5_6", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_7_8 = {
    eRustDvsIn7_8, L"TopologyIn7_8", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn7_8", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_9_10 = {
    eRustDvsIn9_10, L"TopologyIn9_10", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn9_10", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_11_12 = {
    eRustDvsIn11_12, L"TopologyIn11_12", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn11_12", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_13_14 = {
    eRustDvsIn13_14, L"TopologyIn13_14", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn13_14", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_15_16 = {
    eRustDvsIn15_16, L"TopologyIn15_16", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn15_16", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_17_18 = {
    eRustDvsIn17_18, L"TopologyIn17_18", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn17_18", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_19_20 = {
    eRustDvsIn19_20, L"TopologyIn19_20", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn19_20", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_21_22 = {
    eRustDvsIn21_22, L"TopologyIn21_22", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn21_22", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_23_24 = {
    eRustDvsIn23_24, L"TopologyIn23_24", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn23_24", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_25_26 = {
    eRustDvsIn25_26, L"TopologyIn25_26", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn25_26", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_27_28 = {
    eRustDvsIn27_28, L"TopologyIn27_28", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn27_28", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_29_30 = {
    eRustDvsIn29_30, L"TopologyIn29_30", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn29_30", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static ENDPOINT_MINIPAIR InMiniports_31_32 = {
    eRustDvsIn31_32, L"TopologyIn31_32", NULL,
    CreateMicArrayMiniportTopology, &MicArray1TopoMiniportFilterDescriptor, 0, NULL,
    L"WaveIn31_32", NULL,
    CreateMiniportWaveRTVirtualAudioDriver, &MicArrayWaveMiniportFilterDescriptor, 0, NULL,
    MICARRAY_DEVICE_MAX_CHANNELS, MicArrayPinDeviceFormatsAndModes, SIZEOF_ARRAY(MicArrayPinDeviceFormatsAndModes),
    MicArray1TopologyPhysicalConnections, SIZEOF_ARRAY(MicArray1TopologyPhysicalConnections), ENDPOINT_NO_FLAGS
};

static PENDPOINT_MINIPAIR g_RenderEndpoints[] = {
    &OutMiniports_1_2,
    &OutMiniports_3_4,
    &OutMiniports_5_6,
    &OutMiniports_7_8,
    &OutMiniports_9_10,
    &OutMiniports_11_12,
    &OutMiniports_13_14,
    &OutMiniports_15_16,
    &OutMiniports_17_18,
    &OutMiniports_19_20,
    &OutMiniports_21_22,
    &OutMiniports_23_24,
    &OutMiniports_25_26,
    &OutMiniports_27_28,
    &OutMiniports_29_30,
    &OutMiniports_31_32
};
#define g_cRenderEndpoints (SIZEOF_ARRAY(g_RenderEndpoints))

static PENDPOINT_MINIPAIR g_CaptureEndpoints[] = {
    &InMiniports_1_2,
    &InMiniports_3_4,
    &InMiniports_5_6,
    &InMiniports_7_8,
    &InMiniports_9_10,
    &InMiniports_11_12,
    &InMiniports_13_14,
    &InMiniports_15_16,
    &InMiniports_17_18,
    &InMiniports_19_20,
    &InMiniports_21_22,
    &InMiniports_23_24,
    &InMiniports_25_26,
    &InMiniports_27_28,
    &InMiniports_29_30,
    &InMiniports_31_32
};
#define g_cCaptureEndpoints (SIZEOF_ARRAY(g_CaptureEndpoints))

#define g_MaxMiniports ((g_cRenderEndpoints + g_cCaptureEndpoints) * 2)
#endif
