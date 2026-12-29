#pragma once
// WorldScene::RenderMainScene (0x141A6A440, 4,092B)
// Configures main color/depth targets, runs world render passes, handles MSAA
// resolve, resolution scaling, post-effects, and final viewport presentation.

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldSceneSurfaceDesc {
    uint8_t  format;       // +0x00
    uint8_t  pad01[3];     // +0x01
    uint32_t sampleCount;  // +0x04
    uint32_t qualityLevel; // +0x08
    uint8_t  flags0C;      // +0x0C
    uint8_t  flags0D;      // +0x0D
    uint8_t  flags0E;      // +0x0E
    uint8_t  flags0F;      // +0x0F
    uint32_t extraFlags;   // +0x10
};
static_assert(sizeof(WorldSceneSurfaceDesc) == 20, "WorldSceneSurfaceDesc size");

struct WorldSceneTargetHandle {
    uint8_t  pad00[20];    // +0x00
    uint16_t activeFlag;   // +0x14 (20)
    uint8_t  pad16[50];    // +0x16
    uint64_t gpuTexture;   // +0x48 (72)
    uint8_t  pad50[32];    // +0x50
};
static_assert(offsetof(WorldSceneTargetHandle, activeFlag) == 20, "WorldSceneTargetHandle::activeFlag");
static_assert(offsetof(WorldSceneTargetHandle, gpuTexture) == 72, "WorldSceneTargetHandle::gpuTexture");
static_assert(sizeof(WorldSceneTargetHandle) == 112, "WorldSceneTargetHandle size");

struct WorldSceneRenderTarget {
    uint64_t               dimensions;     // +0x000
    WorldSceneSurfaceDesc  colorDesc;      // +0x008 (8)
    uint8_t                pad1C[60];      // +0x01C
    WorldSceneSurfaceDesc  depthDesc;      // +0x058 (88)
    uint32_t               targetWidth;    // +0x06C (108)
    uint32_t               targetHeight;   // +0x070 (112)
    uint8_t                pad74[12];      // +0x074
    WorldSceneTargetHandle handle;         // +0x080 (128)
};
static_assert(offsetof(WorldSceneRenderTarget, colorDesc) == 8, "colorDesc");
static_assert(offsetof(WorldSceneRenderTarget, depthDesc) == 88, "depthDesc");
static_assert(offsetof(WorldSceneRenderTarget, targetWidth) == 108, "targetWidth");
static_assert(offsetof(WorldSceneRenderTarget, handle) == 128, "handle");
static_assert(sizeof(WorldSceneRenderTarget) == 240, "WorldSceneRenderTarget size");

struct WorldSceneRenderTargets {
    WorldSceneRenderTarget targets[4];     // +0x000 (960B)
    uint32_t               clearColor;     // +0x3C0 (960)
    uint8_t                isPrimaryView;  // +0x3C4 (964)
};
static_assert(offsetof(WorldSceneRenderTargets, clearColor) == 960, "clearColor");
static_assert(offsetof(WorldSceneRenderTargets, isPrimaryView) == 964, "isPrimaryView");

struct WorldSceneViewInfo {
    uint32_t flags;       // +0x000
    uint8_t  pad04[352];  // +0x004
    uint8_t  cameraData[508]; // +0x164 (356)
    uint8_t  frustumA[64];    // +0x360 (864)
    uint8_t  frustumB[64];    // +0x3A0 (928)
};
static_assert(offsetof(WorldSceneViewInfo, cameraData) == 356, "cameraData");
static_assert(offsetof(WorldSceneViewInfo, frustumA) == 864, "frustumA");
static_assert(offsetof(WorldSceneViewInfo, frustumB) == 928, "frustumB");

struct WorldSceneContext {
    uint8_t             pad00[40];        // +0x0000
    void*               lightingMgr;      // +0x0028 (40)
    uint8_t             pad30[32];        // +0x0030
    uint8_t*            worldData;        // +0x0050 (80)
    uint8_t             pad58[8];         // +0x0058
    WorldSceneViewInfo* viewInfo;         // +0x0060 (96)
    uint8_t             pad68[16];        // +0x0068
    void*               postUiPass;       // +0x0078 (120)
    uint8_t             pad80[32];        // +0x0080
    uint64_t            sceneState;       // +0x00A0 (160)
    float               viewportRect[4];  // +0x00A8 (168)
    uint8_t             padB8[764];       // +0x00B8
    uint8_t             flag948;          // +0x03B4 (948)
    uint8_t             pad3B5[4267];     // +0x03B5
    void*               shadowSystem;     // +0x1460 (5216)
    uint64_t            postEffectState;  // +0x1468 (5224)
    uint8_t             pad1470[96];      // +0x1470
    void*               activeDepthTex;   // +0x14D0 (5328)
};
static_assert(offsetof(WorldSceneContext, lightingMgr) == 40, "lightingMgr");
static_assert(offsetof(WorldSceneContext, viewInfo) == 96, "viewInfo");
static_assert(offsetof(WorldSceneContext, viewportRect) == 168, "viewportRect");
static_assert(offsetof(WorldSceneContext, flag948) == 948, "flag948");
static_assert(offsetof(WorldSceneContext, shadowSystem) == 5216, "shadowSystem");
static_assert(offsetof(WorldSceneContext, activeDepthTex) == 5328, "activeDepthTex");

struct WorldSceneGxDeviceVtbl {
    void* slots0[7];
    int64_t (*flushFrame)(void* dev);                                                      // +0x038 (56)
    void* slots1[10];
    void (*bindTarget)(void* dev, WorldSceneTargetHandle* handle);                         // +0x090 (144)
    void* slots2[2];
    void (*clearTarget)(void* dev, WorldSceneTargetHandle* handle, uint64_t mask,
                        uint32_t color, uint32_t depthBits, uint8_t stencil);              // +0x0A8 (168)
    void* slots3[27];
    void (*blitTexture)(void* dev, uint64_t srcTex, void* dstTex, const void* srcRect,
                        const void* dstRect, const void* dims, uint32_t p6, uint32_t p7);  // +0x188 (392)
    void* slot400;
    void (*resolveMsaa)(void* dev, uint64_t srcTex, uint64_t dstTex);                      // +0x198 (408)
};
static_assert(offsetof(WorldSceneGxDeviceVtbl, flushFrame) == 56, "flushFrame");
static_assert(offsetof(WorldSceneGxDeviceVtbl, bindTarget) == 144, "bindTarget");
static_assert(offsetof(WorldSceneGxDeviceVtbl, clearTarget) == 168, "clearTarget");
static_assert(offsetof(WorldSceneGxDeviceVtbl, blitTexture) == 392, "blitTexture");
static_assert(offsetof(WorldSceneGxDeviceVtbl, resolveMsaa) == 408, "resolveMsaa");

struct WorldSceneGxDevice {
    WorldSceneGxDeviceVtbl* vtbl;
    uint8_t                 pad08[16];
    uint8_t                 viewportDirty;  // +0x18 (24)
    uint8_t                 pad19[3];
    float                   viewportVals[6];// +0x1C (28..48)
};
static_assert(offsetof(WorldSceneGxDevice, viewportDirty) == 24, "viewportDirty");
static_assert(offsetof(WorldSceneGxDevice, viewportVals) == 28, "viewportVals");

int64_t WorldSceneRenderMainScene(WorldSceneContext* scene,
                                  WorldSceneRenderTargets* targets,
                                  WorldSceneRenderTarget* outputTarget,
                                  const float viewportRect[4],
                                  const uint32_t* cameraPos,
                                  uint32_t renderMode,
                                  uint8_t postFlag);

} // namespace wow
