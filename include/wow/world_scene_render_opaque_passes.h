#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct WorldRenderGpuVtbl {
    uint8_t pad00[144];
    void* (*setRenderTarget)(void* self, const void* targetDesc);                  // +144
    uint8_t pad98[192];
    __m128* (*mapConstantBuffer)(void* self, uint8_t stage, uint64_t slot);        // +344
    void (*unmapConstantBuffer)(void* self, uint8_t stage, uint64_t slot);         // +352
    uint8_t pad168[112];
    uint64_t (*acquireCommandListToken)(void* self);                               // +472
};
static_assert(offsetof(WorldRenderGpuVtbl, setRenderTarget) == 144, "WorldRenderGpuVtbl::setRenderTarget");
static_assert(offsetof(WorldRenderGpuVtbl, mapConstantBuffer) == 344, "WorldRenderGpuVtbl::mapConstantBuffer");
static_assert(offsetof(WorldRenderGpuVtbl, unmapConstantBuffer) == 352, "WorldRenderGpuVtbl::unmapConstantBuffer");
static_assert(offsetof(WorldRenderGpuVtbl, acquireCommandListToken) == 472, "WorldRenderGpuVtbl::acquireCommandListToken");

struct WorldRenderGpuDevice {
    WorldRenderGpuVtbl* vtbl;
};

struct WorldRenderPassData {
    uint32_t flags;             // +0
    uint8_t pad04[20];
    uint8_t frustumData[664];   // +24..687
    float eyePos[3];            // +688..699
    uint8_t pad2BC[164];
    __m128 viewMat[4];          // +864..927 (v5[54..57])
    __m128 projMat[4];          // +928..991 (v94[58..61])
};
static_assert(offsetof(WorldRenderPassData, frustumData) == 24, "WorldRenderPassData::frustumData");
static_assert(offsetof(WorldRenderPassData, eyePos) == 688, "WorldRenderPassData::eyePos");
static_assert(offsetof(WorldRenderPassData, viewMat) == 864, "WorldRenderPassData::viewMat");
static_assert(offsetof(WorldRenderPassData, projMat) == 928, "WorldRenderPassData::projMat");

struct WorldRenderWorldState {
    uint8_t pad00[40];
    void* mapObj;                    // +40
    uint8_t pad30[8];
    void* lightingState;             // +56
    uint8_t pad40[96];
    uint8_t sceneEnvBlock[5056];     // +160..5215
    uint64_t* shadowAtlasPtr;        // +5216
    uint8_t pad1468[68];
    volatile int32_t pendingJobCount;// +5292
};
static_assert(offsetof(WorldRenderWorldState, mapObj) == 40, "WorldRenderWorldState::mapObj");
static_assert(offsetof(WorldRenderWorldState, lightingState) == 56, "WorldRenderWorldState::lightingState");
static_assert(offsetof(WorldRenderWorldState, sceneEnvBlock) == 160, "WorldRenderWorldState::sceneEnvBlock");
static_assert(offsetof(WorldRenderWorldState, shadowAtlasPtr) == 5216, "WorldRenderWorldState::shadowAtlasPtr");
static_assert(offsetof(WorldRenderWorldState, pendingJobCount) == 5292, "WorldRenderWorldState::pendingJobCount");

struct WorldRenderTargetDesc {
    uint8_t raw[104]; // 6 * 16 + 8 = 104 bytes
};
static_assert(sizeof(WorldRenderTargetDesc) == 104, "WorldRenderTargetDesc size mismatch");

struct WorldRenderTargetBundle {
    uint8_t pad00[128];
    WorldRenderTargetDesc targetDesc; // +128 (valid when width != 0 at +148)
};
static_assert(offsetof(WorldRenderTargetBundle, targetDesc) == 128, "WorldRenderTargetBundle::targetDesc");

struct WorldRenderM2BatchMgr {
    uint8_t pad00[4128];
    uint32_t primaryBatchCount;   // +4128
    uint8_t pad1024[332];
    uint32_t secondaryBatchCount; // +4464
    uint8_t pad1174[51532];
    uint64_t activeTargetB;       // +56000
    uint64_t activeTargetA;       // +56008
};
static_assert(offsetof(WorldRenderM2BatchMgr, primaryBatchCount) == 4128, "WorldRenderM2BatchMgr::primaryBatchCount");
static_assert(offsetof(WorldRenderM2BatchMgr, secondaryBatchCount) == 4464, "WorldRenderM2BatchMgr::secondaryBatchCount");
static_assert(offsetof(WorldRenderM2BatchMgr, activeTargetB) == 56000, "WorldRenderM2BatchMgr::activeTargetB");
static_assert(offsetof(WorldRenderM2BatchMgr, activeTargetA) == 56008, "WorldRenderM2BatchMgr::activeTargetA");

struct WorldRenderSceneRenderer {
    uint64_t pad00[8];
    WorldRenderWorldState* worldState;    // +64  (a1[8])
    WorldRenderPassData* passData;        // +72  (a1[9])
    uint64_t pad50;                       // +80  (a1[10])
    WorldRenderM2BatchMgr* m2BatchMgr;    // +88  (a1[11])
    WorldRenderTargetBundle* targetBundle;// +96  (a1[12])
    uint64_t overlayHost;                 // +104 (a1[13])
    uint64_t pad70[146];                  // +112..1279
    void* cameraFocusHost;                // +1280 (a1[160])
    void* renderStateBlock;               // +1288 (a1[161])
    uint64_t pad510[198];                 // +1296..2879
    uint64_t activeTargetA;               // +2880 (a1[360])
    uint64_t activeTargetB;               // +2888 (a1[361])
    uint64_t padB50[65];                  // +2896..3415
    uint8_t terrainRenderCtx[64];         // +3416 (a1 + 427)
};
static_assert(offsetof(WorldRenderSceneRenderer, worldState) == 64, "WorldRenderSceneRenderer::worldState");
static_assert(offsetof(WorldRenderSceneRenderer, passData) == 72, "WorldRenderSceneRenderer::passData");
static_assert(offsetof(WorldRenderSceneRenderer, m2BatchMgr) == 88, "WorldRenderSceneRenderer::m2BatchMgr");
static_assert(offsetof(WorldRenderSceneRenderer, targetBundle) == 96, "WorldRenderSceneRenderer::targetBundle");
static_assert(offsetof(WorldRenderSceneRenderer, cameraFocusHost) == 1280, "WorldRenderSceneRenderer::cameraFocusHost");
static_assert(offsetof(WorldRenderSceneRenderer, renderStateBlock) == 1288, "WorldRenderSceneRenderer::renderStateBlock");
static_assert(offsetof(WorldRenderSceneRenderer, activeTargetA) == 2880, "WorldRenderSceneRenderer::activeTargetA");
static_assert(offsetof(WorldRenderSceneRenderer, terrainRenderCtx) == 3416, "WorldRenderSceneRenderer::terrainRenderCtx");

void* WorldSceneRenderOpaquePasses(WorldRenderSceneRenderer* renderer, uint64_t frameToken);

} // namespace wow
