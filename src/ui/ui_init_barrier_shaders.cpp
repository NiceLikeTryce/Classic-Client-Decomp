#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_1414C1C10(uint32_t shaderId, uint64_t flags, const void* defines,
                    uint32_t zero, uint32_t one, uint8_t b); // 0x1414C1C10
const uint8_t* sub_1414FD4C0(const uint32_t* key, uint32_t six); // 0x1414FD4C0
void* sub_1403E4910(const void* desc, const char* name); // 0x1403E4910
void sub_1405B78A0(void* defines); // 0x1405B78A0

extern const char g_uiShaderDefTag_1425E5A90[]; // 0x1425E5A90
uint8_t g_uiGfxSampleCount_142BABE44; // 0x142BABE44
uint32_t g_uiGfxCaps_142BABE68; // 0x142BABE68
void* g_uiBarrierShaderA_143248660; // 0x143248660
void* g_uiBarrierShaderB_143248668; // 0x143248668
void* g_uiBarrierPsoZFill_143248670; // 0x143248670
void* g_uiBarrierPsoRender_143248678; // 0x143248678
}

namespace {

struct ShaderDefines {
    const char* tag; // +0x00
    void* begin;     // +0x08
    void* end;       // +0x10
    uint64_t cap;    // +0x18
    uint32_t pad20;  // +0x20
    uint32_t pad24;
};

struct PipelineDesc {
    uint32_t zero00;     // +0x00
    uint8_t pad04;       // +0x04
    uint8_t zero05;      // +0x05
    uint8_t primType;    // +0x06
    uint8_t sampleCount; // +0x07
    uint32_t depthState; // +0x08
    uint32_t blendState; // +0x0C
    uint64_t rasterState; // +0x10
    uint8_t formatBytes[5]; // +0x18..+0x1C
    uint8_t zero1D;         // +0x1D
    uint8_t pad1E[0x02];
    uint64_t targetCount; // +0x20
    uint32_t shaderSlot;  // +0x28
    uint8_t stride;       // +0x2C
};

} // namespace

// 0x141AF4EC0 (401B) - ui_init_barrier_shaders
void ui_init_barrier_shaders() {
    ShaderDefines defines = {};
    defines.tag = g_uiShaderDefTag_1425E5A90;
    defines.begin = &defines.begin;
    defines.end = &defines.begin;
    defines.cap = 0;
    defines.pad20 = 0;

    g_uiBarrierShaderA_143248660 =
        sub_1414C1C10(0x53FE8u, 0x82001ULL, &defines, 0u, 1u, 0u);
    g_uiBarrierShaderB_143248668 =
        sub_1414C1C10(0x53FE7u, 0x82091ULL, &defines, 0u, 1u, 0u);

    PipelineDesc desc = {};
    desc.zero00 = 0;
    desc.zero05 = 0;
    desc.primType = 3u;
    desc.sampleCount = g_uiGfxSampleCount_142BABE44;

    uint32_t depthFlags = ((g_uiGfxCaps_142BABE68 >> 0x14) & 1u) * 2u | 1u;
    desc.depthState = depthFlags << 16;
    desc.blendState = 3u;
    desc.rasterState = (uint64_t(7u) << 32) | 0x15u;
    desc.targetCount = 5u;
    desc.shaderSlot = 0x19u;
    desc.stride = 9u;

    uint32_t key = 0;
    const uint8_t* fmt = sub_1414FD4C0(&key, 6u);
    for (int i = 0; i < 5; ++i) {
        desc.formatBytes[i] = fmt[i];
    }
    desc.zero1D = 0;

    g_uiBarrierPsoZFill_143248670 = sub_1403E4910(&desc, "Barrier ZFill");

    desc.rasterState = (uint64_t(7u) << 32) | 0x11u;
    desc.blendState = (0x0Fu << 16) | 3u;
    g_uiBarrierPsoRender_143248678 = sub_1403E4910(&desc, "Barrier Render");

    sub_1405B78A0(&defines);
}
