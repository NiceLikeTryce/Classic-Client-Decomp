#include "wow/ui.h"

struct WaterFogStateDesc {
    uint16_t slotA;
    uint8_t pad02;
    uint8_t flagsA;
    uint32_t pad04;
    uint8_t slotB;
    uint8_t pad09;
    uint8_t flagsB;
    uint8_t pad0B[0x04];
    uint8_t flagC;
};

struct WaterFogPipelineDesc {
    uint8_t header[6];
    uint8_t blendMode;        // 0x06
    uint8_t sampleMode;       // 0x07
    uint32_t stateHigh;       // 0x08
    uint32_t stateLow;        // 0x0C
    uint64_t formatPair;      // 0x10
    uint32_t nameToken;       // 0x18
    uint8_t nameExtra;        // 0x1C
    uint8_t pad1D[0x03];
    uint64_t stride;          // 0x20
    uint32_t vertexFormat;    // 0x28
    uint8_t primMode;         // 0x2C
};

extern void* g_waterFogPipeline_143248600;       // 0x143248600
extern uint64_t g_waterFogBlendKey_143248608;    // 0x143248608
extern uint32_t g_waterFogLowState_143248610;    // 0x143248610
extern uint32_t g_waterFogHighState_143248614;   // 0x143248614
extern uint8_t g_waterFogSampleMode_142BABE44;   // 0x142BABE44

// 0x1414FD4C0
extern "C" const uint8_t* sub_1414FD4C0(const void* desc, uint32_t flag);
// 0x1403E4910
extern "C" void* sub_1403E4910(const void* desc, uintptr_t modeOrName);

// 0x141adfeb0 (252B) - ui_init_water_fog_poly
extern "C" void sub_141ADFEB0() {
    uint32_t pair[2] = {0x15u, 7u};
    g_waterFogBlendKey_143248608 = *reinterpret_cast<uint64_t*>(pair);

    WaterFogStateDesc state = {};
    state.slotA = 0;
    state.pad02 = 1;
    state.pad04 = 0;
    state.flagsB = 0x0Fu;
    state.flagC = 1u;

    g_waterFogHighState_143248614 = *reinterpret_cast<const uint32_t*>(&state);
    g_waterFogLowState_143248610 = state.slotB;

    uint32_t formatPair[2] = {0x11u, 7u};
    WaterFogPipelineDesc pipeline = {};
    pipeline.formatPair = *reinterpret_cast<uint64_t*>(formatPair);
    pipeline.stateLow = g_waterFogLowState_143248610;
    pipeline.stateHigh = g_waterFogHighState_143248614;
    pipeline.stride = 0xA8u;
    pipeline.vertexFormat = 0x10Du;
    pipeline.blendMode = 3u;
    pipeline.primMode = 0x0Bu;

    const uint8_t* nameToken = sub_1414FD4C0(&state, 0u);
    pipeline.nameToken = *reinterpret_cast<const uint32_t*>(nameToken);
    pipeline.nameExtra = nameToken[4];
    pipeline.sampleMode = g_waterFogSampleMode_142BABE44;

    g_waterFogPipeline_143248600 = sub_1403E4910(&pipeline, 6u);
}
