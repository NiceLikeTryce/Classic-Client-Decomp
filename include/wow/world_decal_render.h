#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldDecalMat4 {
    float m[16];
};
static_assert(sizeof(WorldDecalMat4) == 64, "WorldDecalMat4 size");

struct WorldDecalDeviceVtable {
    void*  pad0[2];
    void  (*bindTextureObj)(void* self, uint8_t stage, uint32_t slot, void* texObj, uint8_t flag);
    void*  pad3[2];
    void  (*bindSamplerPacked)(void* self, uint8_t stage, uint32_t slot, uint64_t packed);
    void  (*bindSrv)(void* self, uint8_t stage, uint32_t slot, void* srv);
    void*  pad7[10];
    void  (*setPipelineShader)(void* self, void* shader);
    void*  pad18[20];
    void  (*setIndexBuffer)(void* self, void* ib, uint8_t format);
    void*  pad39;
    void  (*drawIndexed)(void* self, uint64_t count, uint64_t instances);
    void*  pad41[2];
    void* (*mapConstantBuffer)(void* self, uint8_t stage, uint64_t slot, uint64_t size);
    void  (*unmapConstantBuffer)(void* self, uint8_t stage, uint64_t slot);
};
static_assert(offsetof(WorldDecalDeviceVtable, bindTextureObj) == 16, "bindTextureObj offset");
static_assert(offsetof(WorldDecalDeviceVtable, bindSamplerPacked) == 40, "bindSamplerPacked offset");
static_assert(offsetof(WorldDecalDeviceVtable, bindSrv) == 48, "bindSrv offset");
static_assert(offsetof(WorldDecalDeviceVtable, setPipelineShader) == 136, "setPipelineShader offset");
static_assert(offsetof(WorldDecalDeviceVtable, setIndexBuffer) == 304, "setIndexBuffer offset");
static_assert(offsetof(WorldDecalDeviceVtable, drawIndexed) == 320, "drawIndexed offset");
static_assert(offsetof(WorldDecalDeviceVtable, mapConstantBuffer) == 344, "mapConstantBuffer offset");
static_assert(offsetof(WorldDecalDeviceVtable, unmapConstantBuffer) == 352, "unmapConstantBuffer offset");

struct WorldDecalDevice {
    const WorldDecalDeviceVtable* vtable;
};

struct WorldDecalDepthResources {
    uint8_t pad0[72];
    void*   depthTexture;
    void*   extraSrv;
};
static_assert(offsetof(WorldDecalDepthResources, depthTexture) == 72, "depthTexture offset");
static_assert(offsetof(WorldDecalDepthResources, extraSrv) == 80, "extraSrv offset");

struct WorldDecalCamera {
    uint32_t       flags;
    uint8_t        pad4[796];
    WorldDecalMat4 viewMatrix;
};
static_assert(offsetof(WorldDecalCamera, viewMatrix) == 800, "viewMatrix offset");

struct WorldDecalScene {
    uint8_t pad0[5216];
    void*   terrainPatchMgr;
};
static_assert(offsetof(WorldDecalScene, terrainPatchMgr) == 5216, "terrainPatchMgr offset");

struct WorldDecalRenderCtx {
    WorldDecalDepthResources* depthRes;
    WorldDecalCamera*         camera;
    WorldDecalScene*          scene;
    WorldDecalDevice*         device;
    void*                     lightingState;
    int32_t                   overrideLightVal;
    uint32_t                  pad2C;
    uint8_t                   flag48;
    uint8_t                   isDeferredBox;
    uint8_t                   checkVisibility;
    uint8_t                   flag51;
    uint8_t                   useOverrideLight;
};
static_assert(offsetof(WorldDecalRenderCtx, camera) == 8, "camera offset");
static_assert(offsetof(WorldDecalRenderCtx, scene) == 16, "scene offset");
static_assert(offsetof(WorldDecalRenderCtx, device) == 24, "device offset");
static_assert(offsetof(WorldDecalRenderCtx, lightingState) == 32, "lightingState offset");
static_assert(offsetof(WorldDecalRenderCtx, overrideLightVal) == 40, "overrideLightVal offset");
static_assert(offsetof(WorldDecalRenderCtx, isDeferredBox) == 49, "isDeferredBox offset");
static_assert(offsetof(WorldDecalRenderCtx, checkVisibility) == 50, "checkVisibility offset");
static_assert(offsetof(WorldDecalRenderCtx, useOverrideLight) == 52, "useOverrideLight offset");

struct WorldDecalDrawItem {
    WorldDecalMat4* uvMatrices;
    void*           textures[3];
    int32_t         uvMatIndex0;
    int32_t         uvMatIndex1;
    uint16_t        samplerWrapModes[3];
    uint16_t        pad2E;
    uint8_t*        flipbookDims;
    float           colorTint0[4];
    float           colorTint1[4];
    WorldDecalMat4* worldMatrix;
    float*          boundsCenter;
    float           boundsExtents[3];
    uint32_t        pad74;
    float*          scaleFactors;
    void*           decalBatchData;
    uint8_t         colorTintPacked[3];
    uint8_t         opacityByte;
    uint8_t         blendModeRaw;
    uint8_t         useHighDetail;
    uint8_t         normalMode;
    uint8_t         drawForward;
};
static_assert(offsetof(WorldDecalDrawItem, textures) == 8, "textures offset");
static_assert(offsetof(WorldDecalDrawItem, uvMatIndex0) == 32, "uvMatIndex0 offset");
static_assert(offsetof(WorldDecalDrawItem, uvMatIndex1) == 36, "uvMatIndex1 offset");
static_assert(offsetof(WorldDecalDrawItem, samplerWrapModes) == 40, "samplerWrapModes offset");
static_assert(offsetof(WorldDecalDrawItem, flipbookDims) == 48, "flipbookDims offset");
static_assert(offsetof(WorldDecalDrawItem, colorTint0) == 56, "colorTint0 offset");
static_assert(offsetof(WorldDecalDrawItem, worldMatrix) == 88, "worldMatrix offset");
static_assert(offsetof(WorldDecalDrawItem, boundsCenter) == 96, "boundsCenter offset");
static_assert(offsetof(WorldDecalDrawItem, boundsExtents) == 104, "boundsExtents offset");
static_assert(offsetof(WorldDecalDrawItem, scaleFactors) == 120, "scaleFactors offset");
static_assert(offsetof(WorldDecalDrawItem, decalBatchData) == 128, "decalBatchData offset");
static_assert(offsetof(WorldDecalDrawItem, opacityByte) == 139, "opacityByte offset");
static_assert(offsetof(WorldDecalDrawItem, blendModeRaw) == 140, "blendModeRaw offset");
static_assert(offsetof(WorldDecalDrawItem, useHighDetail) == 141, "useHighDetail offset");
static_assert(offsetof(WorldDecalDrawItem, normalMode) == 142, "normalMode offset");
static_assert(offsetof(WorldDecalDrawItem, drawForward) == 143, "drawForward offset");

// Reconstructed from sub_141A74210 (REAL VA 0x141A74E10, 3275 bytes)
int64_t WorldDecalRenderBatch(const WorldDecalDrawItem* item, const WorldDecalRenderCtx* ctx);

}  // namespace wow
