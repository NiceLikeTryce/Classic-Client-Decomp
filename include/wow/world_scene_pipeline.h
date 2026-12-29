#pragma once
// WoW/Source/WorldClient2/ — World Scene Multi-Pass Render Pipeline
// WorldSceneExecuteRenderPipeline (0x141AE2260, 6,210B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldPipelineVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(WorldPipelineVec3) == 12, "WorldPipelineVec3 size");

struct WorldPipelineMat4 {
    float m[16];
};
static_assert(sizeof(WorldPipelineMat4) == 64, "WorldPipelineMat4 size");

struct WorldPipelineTargetDesc {
    uint8_t  pad00[8];
    uint8_t  formatDesc[20]; // +0x008 (8..27)
    uint8_t  pad1C[80];
    uint32_t surfaceKeyLo;   // +0x06C (108)
    uint32_t surfaceKeyHi;   // +0x070 (112)
    uint8_t  pad74[12];
    uint8_t  renderTarget[104]; // +0x080 (128..231)
};
static_assert(offsetof(WorldPipelineTargetDesc, surfaceKeyLo) == 108, "surfaceKeyLo");
static_assert(offsetof(WorldPipelineTargetDesc, renderTarget) == 128, "renderTarget");

struct WorldPipelineViewData {
    uint32_t          renderFlags;     // +0x000 (0)
    uint8_t           pad04[20];
    uint8_t           cullFrustum[664];// +0x018 (24)
    WorldPipelineVec3 cameraPos;       // +0x2B0 (688)
    uint8_t           pad2BC[164];
    WorldPipelineMat4 viewMatrix;      // +0x360 (864)
    WorldPipelineMat4 projMatrix;      // +0x3A0 (928)
    uint8_t           pad3E0[128];
    uint32_t          deferredMode;    // +0x460 (1120)
};
static_assert(offsetof(WorldPipelineViewData, cameraPos) == 688, "cameraPos");
static_assert(offsetof(WorldPipelineViewData, viewMatrix) == 864, "viewMatrix");
static_assert(offsetof(WorldPipelineViewData, projMatrix) == 928, "projMatrix");
static_assert(offsetof(WorldPipelineViewData, deferredMode) == 1120, "deferredMode");

struct WorldPipelineWorldCtx {
    uint8_t           pad00[56];
    void*             lightingMgr;     // +0x0038 (56)
    uint8_t           pad40[96];
    uint8_t           envState[2096];  // +0x00A0 (160)
    uint8_t           shadowBounds[148];// +0x08D0 (2256)
    WorldPipelineVec3 sunDirection;    // +0x0964 (2404)
    uint8_t           pad970[2800];
    void**            extraSceneSlot;  // +0x1460 (5216)
    uint8_t           pad1468[68];
    volatile long     workerPassCount; // +0x14AC (5292)
    uint8_t           pad14B0[24];
    uint32_t          shadowQuality;   // +0x14C8 (5320)
};
static_assert(offsetof(WorldPipelineWorldCtx, lightingMgr) == 56, "lightingMgr");
static_assert(offsetof(WorldPipelineWorldCtx, envState) == 160, "envState");
static_assert(offsetof(WorldPipelineWorldCtx, shadowBounds) == 2256, "shadowBounds");
static_assert(offsetof(WorldPipelineWorldCtx, sunDirection) == 2404, "sunDirection");
static_assert(offsetof(WorldPipelineWorldCtx, extraSceneSlot) == 5216, "extraSceneSlot");
static_assert(offsetof(WorldPipelineWorldCtx, workerPassCount) == 5292, "workerPassCount");
static_assert(offsetof(WorldPipelineWorldCtx, shadowQuality) == 5320, "shadowQuality");

struct WorldPipelineScene {
    uint8_t                  pad00[64];
    WorldPipelineWorldCtx*   worldCtx;         // +0x0040 (qword 8)
    WorldPipelineViewData*   viewData;         // +0x0048 (qword 9)
    uint64_t                 pad50;
    void*                    m2Scene;          // +0x0058 (qword 11)
    WorldPipelineTargetDesc* targetDesc;       // +0x0060 (qword 12)
    void*                    copyTarget;       // +0x0068 (qword 13)
    void*                    waterMgr;         // +0x0070 (qword 14)
    uint8_t                  pad78[416];
    uint8_t                  weatherCtx[728];  // +0x0218 (qword 67)
    void*                    postFxSystem;     // +0x04F0 (qword 158)
    void*                    weatherRenderer;  // +0x04F8 (qword 159)
    void*                    particleOverlay;  // +0x0500 (qword 160)
    void*                    sceneBatchState;  // +0x0508 (qword 161)
    uint8_t                  pad510[1464];
    void*                    activeCopyTex;    // +0x0AC8 (qword 345)
    void*                    activeCopyView;   // +0x0AD0 (qword 346)
    uint8_t                  padAD8[120];
    void*                    workerSyncGroup;  // +0x0B50 (qword 362)
    uint8_t                  padB58[704];
    uint8_t                  shadowFrustum[128]; // +0x0E18 (qword 451)
};
static_assert(offsetof(WorldPipelineScene, worldCtx) == 8 * 8, "worldCtx");
static_assert(offsetof(WorldPipelineScene, viewData) == 9 * 8, "viewData");
static_assert(offsetof(WorldPipelineScene, m2Scene) == 11 * 8, "m2Scene");
static_assert(offsetof(WorldPipelineScene, targetDesc) == 12 * 8, "targetDesc");
static_assert(offsetof(WorldPipelineScene, copyTarget) == 13 * 8, "copyTarget");
static_assert(offsetof(WorldPipelineScene, waterMgr) == 14 * 8, "waterMgr");
static_assert(offsetof(WorldPipelineScene, weatherCtx) == 67 * 8, "weatherCtx");
static_assert(offsetof(WorldPipelineScene, postFxSystem) == 158 * 8, "postFxSystem");
static_assert(offsetof(WorldPipelineScene, weatherRenderer) == 159 * 8, "weatherRenderer");
static_assert(offsetof(WorldPipelineScene, particleOverlay) == 160 * 8, "particleOverlay");
static_assert(offsetof(WorldPipelineScene, sceneBatchState) == 161 * 8, "sceneBatchState");
static_assert(offsetof(WorldPipelineScene, activeCopyTex) == 345 * 8, "activeCopyTex");
static_assert(offsetof(WorldPipelineScene, workerSyncGroup) == 362 * 8, "workerSyncGroup");
static_assert(offsetof(WorldPipelineScene, shadowFrustum) == 451 * 8, "shadowFrustum");

int64_t WorldSceneExecuteRenderPipeline(WorldPipelineScene* scene, int32_t passIndex, int64_t overlayArg);

} // namespace wow
