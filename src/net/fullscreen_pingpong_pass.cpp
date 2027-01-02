// Fullscreen ping-pong render pass helper in the net/viewport subsystem.
#include "wow/net.h"
#include <cstddef>
#include <cstdint>

namespace wow::net {

struct GpuViewportConst {
    float invW;
    float invH;
    float halfInvW;
    float halfInvH;
    float offsetX;
    float offsetY;
    float pad18;
    float pad1C;
};
static_assert(sizeof(GpuViewportConst) == 0x20, "GpuViewportConst size");

struct GpuDeviceVtbl {
    uint8_t pad00[0x30];
    void (*setTexture)(void* dev, uint8_t stage, uint32_t flags, void* tex);
    void (*flushState)(void* dev);
    uint8_t pad40[0x48];
    void (*setShaderB)(void* dev, void* shader);
    void (*setShaderA)(void* dev, void* shader);
    uint8_t pad98[0x98];
    void (*setIndexBuffer)(void* dev, void* ib, uint8_t flag);
    uint8_t pad138[0x08];
    void (*drawIndexed)(void* dev, uint32_t primType, uint32_t primCount, uint32_t a, uint32_t b, uint8_t c);
    uint8_t pad148[0x10];
    GpuViewportConst* (*lockConst)(void* dev, uint32_t slot, uint32_t count, uint32_t size);
    void (*unlockConst)(void* dev, uint32_t slot, uint32_t count);
    uint8_t pad168[0x08];
    float* (*lockVerts)(void* dev, void* vb);
    void (*unlockVerts)(void* dev, void* vb, uint32_t flags);
    void (*uploadIndices)(void* dev, void* ib, const uint16_t* data, uint32_t byteSize, uint32_t flags);
};
static_assert(offsetof(GpuDeviceVtbl, drawIndexed) == 0x140, "GpuDeviceVtbl::drawIndexed");
static_assert(offsetof(GpuDeviceVtbl, uploadIndices) == 0x180, "GpuDeviceVtbl::uploadIndices");

struct GpuDevice {
    const GpuDeviceVtbl* vtbl;
};

struct PingPongTarget {
    uint8_t data[0x68];
};

extern "C" {
extern GpuDevice* g_gpuDevice; // 0x142CB24C0
extern uint32_t g_ppActiveSlot[4]; // 0x14337DF18
extern float g_ppCurPos[12]; // 0x14337DD20
extern float g_ppPrevPos[12]; // 0x14337DD38
extern float g_ppInvSize[8]; // 0x14337DD50
extern uint32_t g_ppDivisor[4]; // 0x14337DEE8
extern void* g_ppTextures[4]; // 0x14337DEF8
extern PingPongTarget g_ppTargets[4]; // 0x14337DF20
extern void* g_ppPixelShader; // 0x14337E0C8
extern const float kPpMotionEpsSq; // 0x14269F1B8
extern const uint16_t kPpQuadIndices[6]; // 0x142BE2638
void* Gpu_CreateBuffer(GpuDevice* dev, uint8_t isIndex, uint32_t count, uint32_t elemSize); // 0x1403EB060
void Gpu_BindVertexBuffer(GpuDevice* dev, void* vb, uint8_t flag); // 0x1403E95A0
}

// 0x142510490 (779B)
void Viewport_RunPingPongBlurPass(uint32_t channel) {
    uint32_t prevSlot = g_ppActiveSlot[channel];
    uint32_t nextSlot = ((prevSlot - 1u) & 1u) + channel * 2u;
    g_ppActiveSlot[channel] = nextSlot;

    uint32_t posIdx = channel * 3u;
    float dx = g_ppCurPos[posIdx + 0] - g_ppPrevPos[posIdx + 0];
    float dy = g_ppCurPos[posIdx + 1] - g_ppPrevPos[posIdx + 1];
    float offX = 0.0f;
    float offY = 0.0f;
    if (dx * dx + dy * dy >= kPpMotionEpsSq) {
        offX = dx / g_ppInvSize[channel * 2u + 0];
        offY = dy / g_ppInvSize[channel * 2u + 1];
        g_ppPrevPos[posIdx + 0] = g_ppCurPos[posIdx + 0];
        g_ppPrevPos[posIdx + 1] = g_ppCurPos[posIdx + 1];
        g_ppPrevPos[posIdx + 2] = g_ppCurPos[posIdx + 2];
    }

    float inv = 1.0f / static_cast<float>(g_ppDivisor[channel]);
    float halfInv = inv * 0.5f;

    void* vb = Gpu_CreateBuffer(g_gpuDevice, 0, 12, 4);
    float* verts = g_gpuDevice->vtbl->lockVerts(g_gpuDevice, vb);
    verts[0] = -1.0f; verts[1] =  1.0f; verts[2] = 0.0f;
    verts[3] =  1.0f; verts[4] =  1.0f; verts[5] = 0.0f;
    verts[6] = -1.0f; verts[7] = -1.0f; verts[8] = 0.0f;
    verts[9] =  1.0f; verts[10] = -1.0f; verts[11] = 0.0f;
    g_gpuDevice->vtbl->unlockVerts(g_gpuDevice, vb, 0);

    void* ib = Gpu_CreateBuffer(g_gpuDevice, 1, 2, 6);
    g_gpuDevice->vtbl->uploadIndices(g_gpuDevice, ib, kPpQuadIndices, 12, 0);
    Gpu_BindVertexBuffer(g_gpuDevice, vb, 1);
    g_gpuDevice->vtbl->setIndexBuffer(g_gpuDevice, ib, 1);

    GpuViewportConst* cb = g_gpuDevice->vtbl->lockConst(g_gpuDevice, 0, 1, 0x20);
    cb->invW = inv;
    cb->invH = inv;
    cb->halfInvW = halfInv;
    cb->halfInvH = halfInv;
    cb->offsetX = offX;
    cb->offsetY = offY;
    cb->pad18 = 0.0f;
    cb->pad1C = 0.0f;
    g_gpuDevice->vtbl->unlockConst(g_gpuDevice, 0, 1);
    g_gpuDevice->vtbl->flushState(g_gpuDevice);

    g_gpuDevice->vtbl->setShaderA(g_gpuDevice, &g_ppTargets[g_ppActiveSlot[channel]]);
    g_gpuDevice->vtbl->setShaderB(g_gpuDevice, g_ppPixelShader);
    g_gpuDevice->vtbl->setTexture(g_gpuDevice, 2, 0, g_ppTextures[prevSlot]);
    g_gpuDevice->vtbl->setShaderB(g_gpuDevice, g_ppPixelShader);
    g_gpuDevice->vtbl->drawIndexed(g_gpuDevice, 6, 1, 0, 0, 0);
}

} // namespace wow::net
