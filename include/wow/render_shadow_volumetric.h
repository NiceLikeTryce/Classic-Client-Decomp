#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ShadowVolVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(ShadowVolVec4) == 16, "ShadowVolVec4 size mismatch");

struct ShadowVolMat4 {
    ShadowVolVec4 rows[4];
};
static_assert(sizeof(ShadowVolMat4) == 64, "ShadowVolMat4 size mismatch");

struct ShadowVolLightEntry {
    ShadowVolVec4 constantBlock[8];     // +0x00..0x7F (128 bytes)
    uint64_t frustumDataA;              // +0x80 (128)
    uint64_t frustumDataB;              // +0x88 (136)
    uint8_t pad90[16];
    void* cookieTextureHandle;          // +0xA0 (160 = qword 20)
};
static_assert(offsetof(ShadowVolLightEntry, frustumDataA) == 128, "frustumDataA offset mismatch");
static_assert(offsetof(ShadowVolLightEntry, cookieTextureHandle) == 160, "cookieTextureHandle offset mismatch");

struct ShadowVolDepthGroup {
    uint8_t pad00[64];
    void* rwTexture;                    // +0x40 (64)
    void* depthSrv;                     // +0x48 (72)
    void* colorSrv;                     // +0x50 (80)
};
static_assert(offsetof(ShadowVolDepthGroup, rwTexture) == 64, "rwTexture offset mismatch");
static_assert(offsetof(ShadowVolDepthGroup, depthSrv) == 72, "depthSrv offset mismatch");
static_assert(offsetof(ShadowVolDepthGroup, colorSrv) == 80, "colorSrv offset mismatch");

struct ShadowVolRenderTargetDesc {
    uint8_t data[20];
    uint16_t valid;                     // +0x14
    uint8_t tail[90];
};
static_assert(offsetof(ShadowVolRenderTargetDesc, valid) == 20, "valid offset mismatch");
static_assert(sizeof(ShadowVolRenderTargetDesc) == 112, "ShadowVolRenderTargetDesc size mismatch");

struct ShadowVolPassState {
    uint8_t pad00[136];
    ShadowVolRenderTargetDesc compositeTarget; // +0x88 (136, valid at +156)
    uint8_t padF8[40];                         // +0xF8..0x11F
    void* blurredShadowTex;                    // +0x120 (288)
    uint64_t pad128;
    ShadowVolDepthGroup* fullResDepth;         // +0x130 (304)
    uint8_t pad138[136];
    ShadowVolRenderTargetDesc initialTarget;   // +0x1C0 (448, valid at +468)
    void* computeInitialUav;                   // +0x230 (560)
    void* blurTempA;                           // +0x238 (568)
    void* blurTempB;                           // +0x240 (576)
    ShadowVolDepthGroup* halfResDepth;         // +0x248 (584)
    uint8_t passParams[9];                     // +0x250 (592)
    uint8_t blurKernelIndex;                   // +0x259 (601)
    uint8_t pad25A[6];
};
static_assert(offsetof(ShadowVolPassState, compositeTarget) == 136, "compositeTarget offset mismatch");
static_assert(offsetof(ShadowVolPassState, blurredShadowTex) == 288, "blurredShadowTex offset mismatch");
static_assert(offsetof(ShadowVolPassState, fullResDepth) == 304, "fullResDepth offset mismatch");
static_assert(offsetof(ShadowVolPassState, initialTarget) == 448, "initialTarget offset mismatch");
static_assert(offsetof(ShadowVolPassState, computeInitialUav) == 560, "computeInitialUav offset mismatch");
static_assert(offsetof(ShadowVolPassState, halfResDepth) == 584, "halfResDepth offset mismatch");
static_assert(offsetof(ShadowVolPassState, blurKernelIndex) == 601, "blurKernelIndex offset mismatch");

struct ShadowVolViewParams {
    uint8_t pad00[24];
    ShadowVolVec4 viewConsts;           // +0x18 (24)
    ShadowVolVec4 vsConsts;             // +0x28 (40)
    uint8_t pad38[112];
    float projMatCols[16];              // +0xA8 (a5[42..57] as float)
};
static_assert(offsetof(ShadowVolViewParams, viewConsts) == 24, "viewConsts offset mismatch");
static_assert(offsetof(ShadowVolViewParams, vsConsts) == 40, "vsConsts offset mismatch");
static_assert(offsetof(ShadowVolViewParams, projMatCols) == 42 * 4, "projMatCols offset mismatch");

struct ShadowVolDeviceVtable {
    void* slot00[2];
    void (*BindTexture)(void* self, uint8_t stage, uint64_t slot, void* tex, uint8_t isUav);     // +0x10 (16)
    void* slot18[2];
    void (*BindSampler)(void* self, uint8_t stage, uint64_t slot, uint64_t samplerId);           // +0x28 (40)
    void (*BindCookieTexture)(void* self, uint8_t stage, uint64_t slot, void* tex);              // +0x30 (48)
    void* slot38[3];
    void (*BindBufferSrv)(void* self, uint8_t stage, uint64_t slot, void* srv);                  // +0x50 (80)
    void* slot58[6];
    void (*SetPixelShader)(void* self, void* ps);                                                // +0x88 (136)
    void (*SetRenderTarget)(void* self, const void* rtDesc);                                     // +0x90 (144)
    void* slot98[2];
    void (*SetAndClearTarget)(void* self, const void* rtDesc, uint64_t mask, uint64_t zero, float depth, uint8_t flags); // +0xA8 (168)
    void* slotB0[18];
    void (*Draw)(void* self, uint64_t vertCount, uint64_t instCount, uint32_t startVert, uint32_t a, uint32_t b, uint8_t c); // +0x140 (320)
    void* slot148[2];
    void* (*MapConstants)(void* self, uint8_t stage, uint64_t slot, uint64_t sizeBytes);         // +0x158 (344)
    void (*UnmapConstants)(void* self, uint8_t stage, uint64_t slot);                            // +0x160 (352)
    void* slot168[10];
    void (*BeginCompute)(void* self);                                                            // +0x1B8 (440)
    void (*EndCompute)(void* self);                                                              // +0x1C0 (448)
    void (*SetComputeShader)(void* self, void* cs);                                              // +0x1C8 (456)
    void (*Dispatch)(void* self, uint32_t x, uint32_t y, uint32_t z);                            // +0x1D0 (464)
};
static_assert(offsetof(ShadowVolDeviceVtable, BindTexture) == 16, "BindTexture offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, BindSampler) == 40, "BindSampler offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, BindCookieTexture) == 48, "BindCookieTexture offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, BindBufferSrv) == 80, "BindBufferSrv offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, SetPixelShader) == 136, "SetPixelShader offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, SetRenderTarget) == 144, "SetRenderTarget offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, SetAndClearTarget) == 168, "SetAndClearTarget offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, Draw) == 320, "Draw offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, MapConstants) == 344, "MapConstants offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, UnmapConstants) == 352, "UnmapConstants offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, BeginCompute) == 440, "BeginCompute offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, EndCompute) == 448, "EndCompute offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, SetComputeShader) == 456, "SetComputeShader offset mismatch");
static_assert(offsetof(ShadowVolDeviceVtable, Dispatch) == 464, "Dispatch offset mismatch");

struct ShadowVolDevice {
    ShadowVolDeviceVtable* vtable;
};

struct ShadowVolTileExtent {
    uint32_t width;
    uint32_t height;
};

struct ShadowVolCookieTex {
    uint8_t pad00[7];
    uint8_t readyFlag;
};

struct ShadowVolPassEnv {
    void* csInitialShadow;
    void* psInitialShadow;
    void* const* csBlurHorizontal;
    void* const* csBlurVertical;
    void* const* psComposite; // indexed by 2 * useCookie
    void* defaultCookieHandle;

    void (*PrepareShadowBatch)(ShadowVolDevice* dev, const ShadowVolViewParams* view, const ShadowVolLightEntry* const* lights, uint32_t count);
    void (*ComputeLightTileAndConsts)(
        ShadowVolVec4 outConsts[12],
        const ShadowVolViewParams* view,
        const void* passParams,
        const void* frustumA,
        const void* frustumB,
        ShadowVolTileExtent* outExtent);
    void* (*ResolveDepthSrv)(void* rwTex, uint64_t mipOrSlice);
    void (*BindShadowExtraResources)(ShadowVolDevice* dev, uint8_t stage, uint64_t slot);
    void (*UnbindShadowExtraResources)(ShadowVolDevice* dev, uint8_t stage, uint64_t slot);
    bool (*IsCookieProjectionEnabled)();
    void (*ReadCookieQuat)(ShadowVolVec4* outQuat);
    void (*QuatToMat4)(ShadowVolMat4* outMat, const ShadowVolVec4* quat);
    ShadowVolCookieTex* (*ResolveCookieTexture)(void* handle);
};

void RenderShadowVolumetricPass(
    ShadowVolDevice* device,
    const ShadowVolLightEntry* const* lights,
    uint32_t lightCount,
    const ShadowVolPassState* passState,
    const ShadowVolViewParams* viewParams,
    const ShadowVolPassEnv* env);

} // namespace wow
