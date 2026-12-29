#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct BloomRenderTargetDesc {
    uint8_t raw[104];
};
static_assert(sizeof(BloomRenderTargetDesc) == 104, "BloomRenderTargetDesc size");

struct BloomDeviceVtable {
    void*  pad0[5];
    void  (*bindSamplerPacked)(void* self, uint8_t stage, uint64_t slot, uint64_t packed);
    void  (*bindSrv)(void* self, uint8_t stage, uint64_t slot, void* srv);
    void*  pad7[3];
    void  (*bindTextureHandle)(void* self, uint8_t stage, uint64_t slot, void* handle);
    void*  pad11[6];
    void  (*setPipelineShader)(void* self, void* shader);
    void  (*bindRenderTarget)(void* self, const BloomRenderTargetDesc* target);
    void*  pad19[2];
    void  (*setRenderTargetClear)(void* self, const BloomRenderTargetDesc* target, uint64_t clearFlags, uint64_t clearColor, float clearDepth, uint8_t clearStencil);
    void*  pad22[16];
    void  (*setIndexBuffer)(void* self, void* ib, uint8_t format);
    void*  pad39;
    void  (*drawIndexed)(void* self, uint64_t primType, uint64_t count);
    void*  pad41[2];
    void* (*mapConstantBuffer)(void* self, uint8_t stage, uint64_t slot, uint64_t size);
    void  (*unmapConstantBuffer)(void* self, uint8_t stage, uint64_t slot);
    void*  pad45;
    void* (*lockVertexBuffer)(void* self, void* vb);
    void  (*unlockVertexBuffer)(void* self, void* vb, uint64_t flags);
    void  (*uploadIndexBuffer)(void* self, void* ib, const void* data, uint64_t bytes, uint32_t flags);
    void*  pad49[2];
    void  (*copyRenderTarget)(void* self, void* src, void* dst);
};
static_assert(offsetof(BloomDeviceVtable, bindSamplerPacked) == 40, "bindSamplerPacked offset");
static_assert(offsetof(BloomDeviceVtable, bindSrv) == 48, "bindSrv offset");
static_assert(offsetof(BloomDeviceVtable, bindTextureHandle) == 80, "bindTextureHandle offset");
static_assert(offsetof(BloomDeviceVtable, setPipelineShader) == 136, "setPipelineShader offset");
static_assert(offsetof(BloomDeviceVtable, bindRenderTarget) == 144, "bindRenderTarget offset");
static_assert(offsetof(BloomDeviceVtable, setRenderTargetClear) == 168, "setRenderTargetClear offset");
static_assert(offsetof(BloomDeviceVtable, setIndexBuffer) == 304, "setIndexBuffer offset");
static_assert(offsetof(BloomDeviceVtable, drawIndexed) == 320, "drawIndexed offset");
static_assert(offsetof(BloomDeviceVtable, mapConstantBuffer) == 344, "mapConstantBuffer offset");
static_assert(offsetof(BloomDeviceVtable, unmapConstantBuffer) == 352, "unmapConstantBuffer offset");
static_assert(offsetof(BloomDeviceVtable, lockVertexBuffer) == 368, "lockVertexBuffer offset");
static_assert(offsetof(BloomDeviceVtable, unlockVertexBuffer) == 376, "unlockVertexBuffer offset");
static_assert(offsetof(BloomDeviceVtable, uploadIndexBuffer) == 384, "uploadIndexBuffer offset");
static_assert(offsetof(BloomDeviceVtable, copyRenderTarget) == 408, "copyRenderTarget offset");

struct BloomRenderDevice {
    const BloomDeviceVtable* vtable;
    uint8_t                  pad8[16];
    uint8_t                  viewportDirty;
    uint8_t                  pad19[3];
    float                    viewport[6];
};
static_assert(offsetof(BloomRenderDevice, viewportDirty) == 24, "viewportDirty offset");
static_assert(offsetof(BloomRenderDevice, viewport) == 28, "viewport offset");

struct BloomResolveHolder {
    uint8_t               pad0[128];
    BloomRenderTargetDesc resolvedTarget;
    uint8_t               padE8[40];
};
static_assert(offsetof(BloomResolveHolder, resolvedTarget) == 128, "resolvedTarget offset");

struct BloomPostContext {
    void*               sourceTarget;
    void*               bloomSourcePool;
    BloomRenderDevice*  device;
    void*               pad18[8];
    BloomResolveHolder* resolveHolder;
};
static_assert(offsetof(BloomPostContext, device) == 16, "device offset");
static_assert(offsetof(BloomPostContext, resolveHolder) == 88, "resolveHolder offset");

// Reconstructed from sub_1414CBB10 (REAL VA 0x1414CC710, 3277 bytes)
void BloomPostProcessRender(BloomPostContext* ctx, uint32_t blurSteps, float glowIntensity);

}  // namespace wow
