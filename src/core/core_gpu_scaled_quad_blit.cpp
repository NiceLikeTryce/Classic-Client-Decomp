#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct QuadVertex2D {
    float x;
    float y;
    u32 rawWidthA;
    u32 rawHeightA;
    u32 rawWidthB;
    u32 rawHeightB;
};

struct GpuViewportSize {
    i32 width;
    i32 height;
};

struct GpuDeviceVtable {
    u8 pad0[0x10];
    void (*setSamplerState)(void* dev, u8 stage, u32 slot, const void* tex, u8 flag); // +0x10
    u8 pad18[0x10];
    void (*setRenderFlag)(void* dev, u8 stage, u32 slot, u64 packedVal); // +0x28
    u8 pad30[0x8];
    void (*beginPass)(void* dev); // +0x38
    void (*endPass)(void* dev); // +0x40
    u8 pad48[0x40];
    void (*setVertexFormat)(void* dev, const void* fmt); // +0x88
    void (*setBlendState)(void* dev, const void* state); // +0x90
    u8 pad98[0xa0];
    void (*drawPrimitives)(void* dev, u32 primType, u32 count, u32 start, u32 base, u8 flag); // +0x138
    u8 pad140[0x18];
    void* (*mapConstantBuf)(void* dev, u8 stage, u32 slot, u32 sizeBytes); // +0x158
    void (*unmapConstantBuf)(void* dev, u8 stage, u32 slot); // +0x160
};

struct GpuDevice {
    GpuDeviceVtable* vtable; // +0x00
    u8 pad08[0x10];
    u8 colorDirty; // +0x18
    u8 pad19[0x3];
    float colorScale[6]; // +0x1c..+0x30
};

struct GpuBlendState {
    u8 raw[0x60];
};

extern "C" {
void core_gpu_blend_state_init(GpuBlendState* state, i32 mode, const void* params); // 0x1403e74b0
void core_gpu_blend_state_finalize(GpuBlendState* state); // 0x1403e7750
void core_gpu_write_quad_verts(u32 mode, const QuadVertex2D* quad, void* dst, float alpha); // 0x140a18e30
extern GpuDevice* g_gpuDevice; // 0x142cb24c0
extern const void* g_quadVertexFormat; // 0x142d1e708
}

} // namespace

// 0x1408BD550 (635B)
extern "C" void core_gpu_scaled_quad_blit(const GpuViewportSize* size, i32 /*unused*/,
                                          const void* srcTex, const void* dstTex,
                                          const void* blendParams) {
    GpuBlendState blendState{};
    core_gpu_blend_state_init(&blendState, 0, blendParams);
    core_gpu_blend_state_finalize(&blendState);

    g_gpuDevice->vtable->beginPass(g_gpuDevice);
    g_gpuDevice->vtable->setBlendState(g_gpuDevice, &blendState);

    GpuDevice* dev = g_gpuDevice;
    if (dev->colorScale[0] != 0.0f || dev->colorScale[1] != 1.0f ||
        dev->colorScale[2] != 0.0f || dev->colorScale[3] != 1.0f ||
        dev->colorScale[4] != 0.0f || dev->colorScale[5] != 1.0f) {
        dev->colorScale[0] = 0.0f;
        dev->colorScale[1] = 1.0f;
        dev->colorScale[2] = 0.0f;
        dev->colorScale[3] = 1.0f;
        dev->colorScale[4] = 0.0f;
        dev->colorScale[5] = 1.0f;
        dev->colorDirty = 1;
    }

    dev->vtable->setSamplerState(dev, 2, 2, dstTex, 1);
    g_gpuDevice->vtable->setSamplerState(g_gpuDevice, 2, 3, srcTex, 0);

    u64 packedFlag = 0;
    u16 hiFlags = 0x8002u;
    packedFlag = static_cast<u64>(hiFlags) << 32;
    g_gpuDevice->vtable->setRenderFlag(g_gpuDevice, 2, 3, packedFlag);
    g_gpuDevice->vtable->setVertexFormat(g_gpuDevice, g_quadVertexFormat);

    QuadVertex2D quad{};
    quad.x = 0.0f;
    quad.y = 0.0f;
    quad.rawWidthA = static_cast<u32>(size->width);
    quad.rawHeightA = static_cast<u32>(size->height);
    quad.rawWidthB = static_cast<u32>(size->width);
    quad.rawHeightB = static_cast<u32>(size->height);

    void* vsBuf = g_gpuDevice->vtable->mapConstantBuf(g_gpuDevice, 0, 1, 0x20);
    core_gpu_write_quad_verts(1, &quad, vsBuf, 1.0f);
    g_gpuDevice->vtable->unmapConstantBuf(g_gpuDevice, 0, 1);

    float* psBuf = reinterpret_cast<float*>(g_gpuDevice->vtable->mapConstantBuf(g_gpuDevice, 2, 1, 0x10));
    psBuf[0] = 1.0f / static_cast<float>(size->width);
    psBuf[1] = 1.0f / static_cast<float>(size->height);
    g_gpuDevice->vtable->unmapConstantBuf(g_gpuDevice, 2, 1);

    g_gpuDevice->vtable->drawPrimitives(g_gpuDevice, 3, 1, 0, 0, 0);
    g_gpuDevice->vtable->endPass(g_gpuDevice);
}

} // namespace core
} // namespace wow
