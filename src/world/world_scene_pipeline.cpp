#include "wow/world_scene_pipeline.h"

#include <cmath>
#include <cstring>
#include <intrin.h>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void     WorldPipeUpdateFrustum(void* frustum, const void* cullData, const void* envState, uint64_t mode);
float*   WorldPipeExtractMat3(void* outMat3, const WorldPipelineMat4* mat4);
void     WorldPipePrepOverlay(void* overlay, void* scratch);
void     WorldPipeUpdateShadowsA(void* batch, void* gxDev, void* bounds, WorldPipelineMat4* view, int32_t a5, int32_t a6);
void     WorldPipeUpdateShadowsB(void* batch, void* gxDev, void* bounds, WorldPipelineMat4* view, WorldPipelineVec3* camPos, uint32_t quality);
void     WorldPipeFlushShadowState(void* gxDev, uint64_t a2, uint64_t a3);
void     WorldPipeApplyShadowFrustum(void* gxDev, void* batch, void* frustum);
uint64_t WorldPipeGetFeatureFlags();
void     WorldPipeRenderTerrainPrepass(WorldPipelineScene* scene, void* gxDev);
void     WorldPipePrepareLightPass(void* gxDev, WorldPipelineWorldCtx* worldCtx, WorldPipelineViewData* view, void* lightPtr);
void*    WorldPipeGetMainLightList(WorldPipelineViewData* view);
void     WorldPipeRenderLightPass(void* gxDev, WorldPipelineWorldCtx* worldCtx, void* listPtr, WorldPipelineViewData* view, void* lightPtr);
uint32_t WorldPipeGetLightGroupCount();
void*    WorldPipeGetLightGroup(WorldPipelineViewData* view, uint32_t groupIdx);
void*    WorldPipeGetPointLightList(WorldPipelineViewData* view);
uint32_t WorldPipeGetTimestampMs();
const WorldPipelineVec3* WorldPipeGetSunColor(void* lightingMgr);
const WorldPipelineVec3* WorldPipeGetAmbientColor(void* lightingMgr);
void*    WorldPipeGetTransparentObjects(WorldPipelineViewData* view);
void     WorldPipeSortTransparent(void* begin, void* end, uint32_t count, const void* camDesc);
void*    WorldPipeCreateCopyTarget(void* outHandle, const char* name, const uint64_t* key, const void* desc);
void     WorldPipeAssignCopyTarget(void* targetSlot, void* srcHandle);
void     WorldPipeBeginCopyTarget(void* targetSlot);
void     WorldPipeEndCopyTarget(void* targetSlot);
void     WorldPipeReleaseTempTarget(void* tempTarget);
bool     WorldPipeIsDeferredActive();
void     WorldPipeRenderDecals(WorldPipelineScene* scene, void* gxDev);
void     WorldPipeRenderSkyPass(WorldPipelineScene* scene, void* gxDev, void* batch, int32_t a4, void* a5, int32_t a6);
void     WorldPipeBindDepthStencil(WorldPipelineScene* scene, const void* rt, uint8_t flagA, uint8_t flagB);
void     WorldPipePrepareM2Workers(WorldPipelineScene* scene, void* gxDev, void* batch);
void*    WorldPipeGetWorkerContext(WorldPipelineScene* scene, uint64_t workerIdx);
void*    WorldPipeGetWorkerBatchCopy(WorldPipelineScene* scene, uint64_t workerIdx);
void     WorldPipeSetWorkerMode(uint8_t enable);
void     WorldPipeBeginWorkerContext(void* workerCtx);
void     WorldPipeBindWorkerJob(void* slot, const void* jobDesc);
void     WorldPipeRunWorkerJob(int32_t a1, int32_t a2, int32_t a3, int32_t a4, char a5);
void     WorldPipeSubmitWorkerBatch(uint64_t count, void* slots, uint64_t priority);
void     WorldPipeRenderM2SingleThread(WorldPipelineScene* scene, void* gxDev, void* batch);
void     WorldPipeWaitWorkers(void* syncGroup);
void     WorldPipeFinishWorkerPass(WorldPipelineScene* scene, WorldPipelineTargetDesc* target, uint64_t mode);
void     WorldPipeInitTempTarget(void* target);
bool     WorldPipeAcquireRefractionTarget(void* gxDev, void* outTarget, const void* rt);
uint32_t WorldPipeGetWaterQualityLevel();
bool     WorldPipeSupportsWaterReflection(uint8_t envFlags);
bool     WorldPipeHasWaterVolumes(WorldPipelineViewData* view);
void     WorldPipeRenderWaterReflection(void* gxDev, void* envState, void* waterData, void* outTarget, uint32_t flags);
void*    WorldPipeGetDefaultTexture();
void     WorldPipeRenderLiquidSurface(WorldPipelineScene* scene, void* gxDev, void* tex, const void* drawParams);
void     WorldPipeRenderLiquidRefract(WorldPipelineScene* scene, void* gxDev, void* tex, int32_t passIdx, const void* reflTarget, const void* drawParams);
void     WorldPipeRenderM2Layer(void* m2Scene, void* gxDev, void* batch, uint8_t layerId);
void     WorldPipeRenderScreenEffects(void* gxDev, WorldPipelineTargetDesc* target);
bool     WorldPipeHasBloomPass();
bool     WorldPipeHasPostComposite();
void     WorldPipeDispatchPostCallback(const void* ctx, void* fn, const void* userData);
void     WorldPipePostBloomCallback();
void     WorldPipePostCompositeCallback();
void     WorldPipePostRefractionCleanup(WorldPipelineScene* scene);
uint8_t  WorldPipeViewAllowsWeather(WorldPipelineViewData* view);
int64_t  WorldPipeRenderWeather(void* weatherRend, WorldPipelineWorldCtx* worldCtx, WorldPipelineMat4* view, WorldPipelineMat4* proj, void* weatherCtx, uint8_t allow);
int64_t  WorldPipeRunCustomCallbacks(WorldPipelineWorldCtx* worldCtx, uint64_t passType, const void* cbData);
void     WorldPipeRenderPostFx();
int64_t  WorldPipeRenderOverlay(void* overlay, void* gxDev, void* envState, WorldPipelineMat4* view, WorldPipelineMat4* proj, int64_t arg);

extern void* g_worldPipeGxDevice;
}

namespace world_pipe_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

struct LightListEntry {
    void*   light;
    uint8_t meta[32];
};
static_assert(sizeof(LightListEntry) == 40, "LightListEntry size");

struct LightListHeader {
    uint32_t        count;
    uint32_t        pad04;
    LightListEntry* items;
};

struct DrawParamsBlock {
    uint32_t          timestampMs;
    int32_t           passKind;
    uint8_t           flags;
    uint8_t           pad09[3];
    WorldPipelineVec3 cameraPos;
    WorldPipelineVec3 sunDirView;
    WorldPipelineVec3 ambientColor;
    WorldPipelineVec3 sunColor;
    WorldPipelineMat4 viewMatrix;
    WorldPipelineMat4 projMatrix;
    void*             envState;
    void*             particleOverlay;
    void*             extraScenePtr;
};

struct TempRenderTarget {
    uint8_t  storage[208];
    uint16_t validFlag;
    uint8_t  tail[16];
};

struct WorkerTaskSlot {
    uint64_t words[5];
};
static_assert(sizeof(WorkerTaskSlot) == 40, "WorkerTaskSlot size");

static const void* GetRenderTargetOrNull(const WorldPipelineTargetDesc* desc) {
    uint16_t flag = *reinterpret_cast<const uint16_t*>(desc->renderTarget + 20);
    return (flag != 0) ? desc->renderTarget : nullptr;
}

static void BindGxRenderTarget(void* gxDev, const void* rt) {
    using SetRtFn = void(__fastcall*)(void*, const void*);
    reinterpret_cast<SetRtFn>((*reinterpret_cast<void***>(gxDev))[18])(gxDev, rt);
}

static uint64_t GetGxFrameToken(void* gxDev) {
    using GetTokFn = uint64_t(__fastcall*)(void*);
    return reinterpret_cast<GetTokFn>((*reinterpret_cast<void***>(gxDev))[59])(gxDev);
}

static void DestroyTaskSlots(WorkerTaskSlot slots[8]) {
    for (int i = 7; i >= 0; --i) {
        uint64_t addr = (slots[i].words[0] & 1ULL) != 0 ? (slots[i].words[0] & ~1ULL)
                                                        : reinterpret_cast<uint64_t>(&slots[i]);
        if (addr != 0) {
            using DtorFn = void(__fastcall*)(uint64_t, uint64_t);
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(addr))[0])(addr, 0);
            if ((slots[i].words[0] & 1ULL) != 0) {
                TactFreeTagged(reinterpret_cast<void*>(addr), nullptr, kDefaultFreeLine);
            }
            slots[i].words[0] = 1;
        }
    }
}

static void DispatchM2WorkerPass(WorldPipelineScene* scene, void* gxDev, void* batch, bool clampOver4To8) {
    WorldPipePrepareM2Workers(scene, gxDev, batch);
    if (WorldPipeGetWorkerContext(scene, 8) == nullptr) {
        WorldPipeRenderM2SingleThread(scene, gxDev, batch);
        return;
    }

    WorldPipeSetWorkerMode(1);
    uint32_t m2Count = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(scene->m2Scene) + 4152);
    uint32_t workers = m2Count / 50U;
    if (workers == 0) {
        workers = 1;
    } else if (workers > 8) {
        workers = 8;
    }
    if (clampOver4To8 && workers > 4) {
        workers = 8;
    }

    WorkerTaskSlot slots[8]{};
    for (int i = 0; i < 8; ++i) {
        slots[i].words[0] = 1;
    }

    uint64_t frameTok = GetGxFrameToken(g_worldPipeGxDevice);
    uint8_t batchCopyBuf[2416]{};

    for (uint32_t w = 0; w < workers; ++w) {
        void* wCtx = WorldPipeGetWorkerContext(scene, w + 8);
        std::memcpy(batchCopyBuf, scene->sceneBatchState, sizeof(batchCopyBuf));
        std::memcpy(WorldPipeGetWorkerBatchCopy(scene, w + 8), batchCopyBuf, sizeof(batchCopyBuf));
        WorldPipeBeginWorkerContext(wCtx);

        struct WorkerJobPayload {
            void*               fn;
            uint8_t             workerIdx;
            uint8_t             workerCount;
            uint8_t             pad0A[6];
            uint64_t            frameToken;
            uint8_t             rtCopy[104];
            WorldPipelineScene* scene;
        } payload{};
        payload.fn = reinterpret_cast<void*>(&WorldPipeRunWorkerJob);
        payload.workerIdx = static_cast<uint8_t>(w);
        payload.workerCount = static_cast<uint8_t>(workers);
        payload.frameToken = frameTok;
        if (const void* rt = GetRenderTargetOrNull(scene->targetDesc)) {
            std::memcpy(payload.rtCopy, rt, sizeof(payload.rtCopy));
        }
        payload.scene = scene;
        WorldPipeBindWorkerJob(&slots[w], &payload);
    }

    _InterlockedExchangeAdd(&scene->worldCtx->workerPassCount, static_cast<long>(workers));
    WorldPipeSubmitWorkerBatch(workers, slots, 2);
    DestroyTaskSlots(slots);
}

} // namespace world_pipe_detail

int64_t WorldSceneExecuteRenderPipeline(WorldPipelineScene* scene, int32_t passIndex, int64_t overlayArg) {
    WorldPipeUpdateFrustum(scene->shadowFrustum, scene->viewData->cullFrustum, scene->worldCtx->envState, 2);

    void* gxDev = g_worldPipeGxDevice;
    WorldPipelineViewData* view = scene->viewData;
    WorldPipelineWorldCtx* worldCtx = scene->worldCtx;
    void* batchState = scene->sceneBatchState;
    uint32_t flags = view->renderFlags;

    WorldPipelineMat4 viewMat = view->viewMatrix;
    WorldPipelineVec3 sun = worldCtx->sunDirection;
    float invLen = 1.0f / std::sqrt(sun.x * sun.x + sun.y * sun.y + sun.z * sun.z);
    sun.x *= invLen;
    sun.y *= invLen;
    sun.z *= invLen;

    float rot3[12]{};
    float* r = WorldPipeExtractMat3(rot3, &viewMat);
    WorldPipelineVec3 sunView{
        sun.x * r[0] + sun.y * r[3] + sun.z * r[6],
        sun.x * r[1] + sun.y * r[4] + sun.z * r[7],
        sun.x * r[2] + sun.y * r[5] + sun.z * r[8],
    };

    if (scene->particleOverlay != nullptr) {
        uint64_t scratch[2]{};
        WorldPipePrepOverlay(scene->particleOverlay, scratch);
    }

    if ((flags & 0x40000U) != 0) {
        WorldPipeUpdateShadowsA(batchState, gxDev, worldCtx->shadowBounds, &view->viewMatrix, 1, 1);
        WorldPipeUpdateShadowsB(
            batchState, gxDev, worldCtx->shadowBounds, &view->viewMatrix, &view->cameraPos, worldCtx->shadowQuality);
        WorldPipeFlushShadowState(gxDev, 1, 0);
        WorldPipeApplyShadowFrustum(gxDev, batchState, scene->shadowFrustum);
    }

    if ((flags & 0x800000U) != 0 && (WorldPipeGetFeatureFlags() & 0x40ULL) != 0) {
        WorldPipeRenderTerrainPrepass(scene, gxDev);
    }

    if ((flags & 0x80000U) != 0 && (WorldPipeGetFeatureFlags() & 0x80ULL) != 0) {
        WorldPipePrepareLightPass(gxDev, worldCtx, view, nullptr);
        WorldPipeRenderLightPass(gxDev, worldCtx, WorldPipeGetMainLightList(view), view, nullptr);

        uint32_t grpCount = WorldPipeGetLightGroupCount();
        for (uint32_t g = 0; g < grpCount; ++g) {
            auto* list = static_cast<world_pipe_detail::LightListHeader*>(WorldPipeGetLightGroup(view, g));
            for (uint32_t j = 0; j < list->count; ++j) {
                WorldPipePrepareLightPass(gxDev, worldCtx, view, list->items[j].light);
                WorldPipeRenderLightPass(gxDev, worldCtx, list->items[j].meta, view, list->items[j].light);
            }
        }
        auto* ptList = static_cast<world_pipe_detail::LightListHeader*>(WorldPipeGetPointLightList(view));
        for (uint32_t k = 0; k < ptList->count; ++k) {
            WorldPipePrepareLightPass(gxDev, worldCtx, view, ptList->items[k].light);
            WorldPipeRenderLightPass(gxDev, worldCtx, ptList->items[k].meta, view, ptList->items[k].light);
        }
    }

    world_pipe_detail::DrawParamsBlock drawParams{};
    drawParams.timestampMs = WorldPipeGetTimestampMs();
    drawParams.passKind = 3;
    drawParams.flags = 1;
    drawParams.cameraPos = view->cameraPos;
    drawParams.sunDirView = sunView;
    drawParams.sunColor = *WorldPipeGetSunColor(worldCtx->lightingMgr);
    drawParams.ambientColor = *WorldPipeGetAmbientColor(worldCtx->lightingMgr);
    drawParams.viewMatrix = view->viewMatrix;
    drawParams.projMatrix = view->projMatrix;
    drawParams.envState = worldCtx->envState;
    drawParams.particleOverlay = scene->particleOverlay;
    drawParams.extraScenePtr = (worldCtx->extraSceneSlot != nullptr) ? *worldCtx->extraSceneSlot : nullptr;

    uint8_t copyTargetSlot[64]{};
    bool hasCopyTarget = false;
    scene->activeCopyTex = nullptr;

    struct TransparentList {
        uint32_t count;
        uint32_t pad04;
        void**   items;
    };
    auto* transp = static_cast<TransparentList*>(WorldPipeGetTransparentObjects(view));
    if (transp->count != 0) {
        struct SortCam {
            WorldPipelineMat4 viewMat;
            WorldPipelineVec3 camPos;
        } sortCam{view->viewMatrix, view->cameraPos};
        WorldPipeSortTransparent(transp->items, transp->items + transp->count, transp->count, &sortCam);

        if (scene->copyTarget != nullptr) {
            hasCopyTarget = true;
            uint64_t surfKey =
                static_cast<uint64_t>(scene->targetDesc->surfaceKeyLo) |
                (static_cast<uint64_t>(scene->targetDesc->surfaceKeyHi) << 32);
            void* copyTex = *reinterpret_cast<void* const*>(
                reinterpret_cast<const uint8_t*>(scene->targetDesc) + 200);
            scene->activeCopyTex = copyTex;
            uint8_t descCopy[24]{};
            std::memcpy(descCopy, scene->targetDesc->formatDesc, 20);
            *reinterpret_cast<uint32_t*>(descCopy + 4) = 0;
            if ((*reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(copyTex) + 20) & 0xE00000U) != 0) {
                descCopy[14] = 1;
            }
            uint8_t tmpHandle[32]{};
            void* created = WorldPipeCreateCopyTarget(tmpHandle, "ExecuteCopyDiscard", &surfKey, descCopy);
            WorldPipeAssignCopyTarget(copyTargetSlot, created);
            WorldPipeBeginCopyTarget(copyTargetSlot);
            scene->activeCopyView = *reinterpret_cast<void**>(copyTargetSlot + 40);
        }
    }

    int64_t result = 0;
    if (view->deferredMode != 0 || WorldPipeIsDeferredActive()) {
        if ((flags & 0x2000000U) != 0) {
            WorldPipeRenderDecals(scene, gxDev);
        }
        if ((flags & 0x20000000U) != 0) {
            WorldPipeRenderSkyPass(scene, gxDev, batchState, 0, nullptr, 1);
        }
        uint32_t depthMode = flags & 0xAU;
        if (depthMode == 8U) {
            WorldPipeBindDepthStencil(scene, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc), 0, 1);
        }

        bool runM2 = ((flags & 0x410000U) != 0);
        if (runM2) {
            world_pipe_detail::DispatchM2WorkerPass(scene, gxDev, batchState, false);
            if (hasCopyTarget) {
                WorldPipeEndCopyTarget(copyTargetSlot);
            }
        }
        if (depthMode == 8U) {
            WorldPipeBindDepthStencil(scene, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc), 0, 0);
        }

        world_pipe_detail::TempRenderTarget refractTarget{};
        world_pipe_detail::TempRenderTarget reflectTarget{};
        bool hasRefract = false;
        if ((flags & 0x4010U) == 0x4010U) {
            hasRefract = WorldPipeAcquireRefractionTarget(
                gxDev, &refractTarget, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
        }
        if ((flags & 0x10U) != 0 &&
            WorldPipeSupportsWaterReflection(worldCtx->envState[784]) &&
            WorldPipeHasWaterVolumes(view)) {
            void* waterData = *reinterpret_cast<void**>(static_cast<uint8_t*>(scene->waterMgr) + 72);
            WorldPipeRenderWaterReflection(gxDev, worldCtx->envState, waterData, &reflectTarget, 0x3E800000U);
        }
        if ((flags & 0x4000U) != 0) {
            const void* reflPtr = (reflectTarget.validFlag != 0) ? &reflectTarget : nullptr;
            drawParams.passKind = 2;
            if (hasRefract) {
                void* tex = *reinterpret_cast<void**>(refractTarget.storage + 168);
                WorldPipeRenderLiquidSurface(scene, gxDev, tex, &drawParams);
                drawParams.passKind = 1;
                WorldPipeRenderLiquidRefract(scene, gxDev, tex, passIndex, reflPtr, &drawParams);
                WorldPipeReleaseTempTarget(&refractTarget);
            } else {
                void* defTex = WorldPipeGetDefaultTexture();
                WorldPipeRenderLiquidSurface(scene, gxDev, defTex, &drawParams);
                drawParams.passKind = 1;
                WorldPipeRenderLiquidRefract(scene, gxDev, WorldPipeGetDefaultTexture(), passIndex, reflPtr, &drawParams);
            }
        }
        WorldPipeReleaseTempTarget(&reflectTarget);

        world_pipe_detail::BindGxRenderTarget(g_worldPipeGxDevice, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
        if (runM2) {
            WorldPipeRenderM2Layer(scene->m2Scene, gxDev, batchState, 10);
        }
        if (depthMode == 8U) {
            WorldPipeBindDepthStencil(scene, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc), 1, 0);
        }
        if ((flags & 0x40U) != 0) {
            WorldPipeRenderScreenEffects(gxDev, scene->targetDesc);
        }
        if (runM2) {
            WorldPipeRenderM2Layer(scene->m2Scene, gxDev, batchState, 12);
        }
        if ((flags & 0x40U) != 0) {
            if (WorldPipeHasBloomPass()) {
                struct PostCtx { void* dev; WorldPipelineTargetDesc* target; uint64_t zero; int32_t pad; } pctx{
                    g_worldPipeGxDevice, scene->targetDesc, 0, 0};
                WorldPipeDispatchPostCallback(&pctx, reinterpret_cast<void*>(&WorldPipePostBloomCallback), nullptr);
            }
            if (WorldPipeHasPostComposite()) {
                struct PostCtx { void* dev; WorldPipelineTargetDesc* target; uint64_t zero; int32_t pad; } pctx{
                    g_worldPipeGxDevice, scene->targetDesc, 0, 0};
                void* userPair[2]{reinterpret_cast<void*>(overlayArg),
                                  const_cast<void*>(world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc))};
                WorldPipeDispatchPostCallback(&pctx, reinterpret_cast<void*>(&WorldPipePostCompositeCallback), userPair);
            }
            world_pipe_detail::BindGxRenderTarget(gxDev, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
        }
    } else {
        if ((flags & 0x4010U) == 0x4010U && WorldPipeGetWaterQualityLevel() > 1U) {
            world_pipe_detail::TempRenderTarget preTarget{};
            WorldPipeInitTempTarget(&preTarget);
            bool gotPre = WorldPipeAcquireRefractionTarget(
                gxDev, &preTarget, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
            drawParams.passKind = 2;
            if (gotPre) {
                void* tex = *reinterpret_cast<void**>(preTarget.storage + 200);
                WorldPipeRenderLiquidSurface(scene, gxDev, tex, &drawParams);
                WorldPipeReleaseTempTarget(&preTarget);
            } else {
                WorldPipeRenderLiquidSurface(scene, gxDev, WorldPipeGetDefaultTexture(), &drawParams);
            }
        }
        if ((flags & 0x410000U) != 0) {
            WorldPipeRenderM2Layer(scene->m2Scene, gxDev, batchState, 10);
        }

        world_pipe_detail::TempRenderTarget refractTarget{};
        world_pipe_detail::TempRenderTarget reflectTarget{};
        bool hasRefract = false;
        if ((flags & 0x4010U) == 0x4010U) {
            hasRefract = WorldPipeAcquireRefractionTarget(
                gxDev, &refractTarget, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
        }
        if ((flags & 0x10U) != 0 && WorldPipeGetWaterQualityLevel() >= 3U && WorldPipeHasWaterVolumes(view)) {
            void* waterData = *reinterpret_cast<void**>(static_cast<uint8_t*>(scene->waterMgr) + 72);
            WorldPipeRenderWaterReflection(gxDev, worldCtx->envState, waterData, &reflectTarget, 0x3E800000U);
            world_pipe_detail::BindGxRenderTarget(g_worldPipeGxDevice, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
        }
        if ((flags & 0x40U) != 0) {
            WorldPipeRenderScreenEffects(gxDev, scene->targetDesc);
        }
        uint32_t depthMode = flags & 0xAU;
        if (depthMode == 8U) {
            WorldPipeBindDepthStencil(scene, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc), 1, 0);
        }
        if ((flags & 0x4000U) != 0) {
            drawParams.passKind = 1;
            const void* reflPtr = (reflectTarget.validFlag != 0) ? &reflectTarget : nullptr;
            void* tex = *reinterpret_cast<void**>(refractTarget.storage + 168);
            WorldPipeRenderLiquidRefract(scene, gxDev, tex, passIndex, reflPtr, &drawParams);
            if (hasRefract) {
                WorldPipeReleaseTempTarget(&refractTarget);
            }
        }
        WorldPipeReleaseTempTarget(&reflectTarget);

        if ((flags & 0x2000000U) != 0) {
            WorldPipeRenderDecals(scene, gxDev);
        }
        if ((flags & 0x20000000U) != 0) {
            WorldPipeRenderSkyPass(scene, gxDev, batchState, 0, nullptr, 1);
        }
        if (depthMode == 8U) {
            WorldPipeBindDepthStencil(scene, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc), 0, 1);
        }
        if ((flags & 0x410000U) != 0) {
            world_pipe_detail::DispatchM2WorkerPass(scene, gxDev, batchState, true);
            if (hasCopyTarget) {
                WorldPipeEndCopyTarget(copyTargetSlot);
            }
        }

        WorldPipeWaitWorkers(scene->workerSyncGroup);
        WorldPipeFinishWorkerPass(scene, scene->targetDesc, 2);
        if (depthMode == 8U) {
            WorldPipeBindDepthStencil(scene, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc), 0, 0);
        }
        if ((flags & 0x1000000U) != 0) {
            world_pipe_detail::BindGxRenderTarget(gxDev, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
            if (scene->weatherRenderer != nullptr) {
                result = WorldPipeRenderWeather(
                    scene->weatherRenderer, worldCtx, &view->viewMatrix, &view->projMatrix,
                    scene->weatherCtx, WorldPipeViewAllowsWeather(view));
            }
        }
        if ((flags & 0x40U) != 0) {
            WorldPipePostRefractionCleanup(scene);
            world_pipe_detail::BindGxRenderTarget(gxDev, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
        }
    }

    if ((flags & 0x8000U) != 0) {
        struct CustomCbArgs {
            void*                  copyTarget;
            const void*            renderTarget;
            WorldPipelineWorldCtx* worldCtx;
        } cbArgs{scene->copyTarget, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc), worldCtx};
        world_pipe_detail::BindGxRenderTarget(gxDev, cbArgs.renderTarget);
        result = WorldPipeRunCustomCallbacks(worldCtx, 2, &cbArgs);
    }

    if ((flags & 0x4000000U) != 0) {
        if ((WorldPipeGetFeatureFlags() & 0x400ULL) != 0 && view->deferredMode != 0 && scene->postFxSystem != nullptr) {
            WorldPipeRenderPostFx();
        }
        world_pipe_detail::BindGxRenderTarget(gxDev, world_pipe_detail::GetRenderTargetOrNull(scene->targetDesc));
    }

    if ((flags & 0x8000000U) != 0 && WorldPipeViewAllowsWeather(view) != 0 && scene->particleOverlay != nullptr) {
        result = WorldPipeRenderOverlay(
            scene->particleOverlay, gxDev, worldCtx->envState, &view->viewMatrix, &view->projMatrix, overlayArg);
    }

    return result;
}

} // namespace wow
