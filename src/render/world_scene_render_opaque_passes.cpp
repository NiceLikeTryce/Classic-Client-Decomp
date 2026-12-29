#include "wow/world_scene_render_opaque_passes.h"

#include <cmath>
#include <cstring>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace wow {

struct WorldRenderJobClosure {
    uint64_t words[5]; // 40 bytes (tagged function object)
};

struct WorldRenderSimpleJobArgs {
    void* jobFn;
    uint64_t cmdToken;
    WorldRenderTargetDesc targetDesc;
    WorldRenderSceneRenderer* renderer;
};

struct WorldRenderShardJobArgs {
    void* jobFn;
    uint8_t shardIdx;
    uint8_t shardCount;
    uint8_t pad0A[6];
    uint64_t cmdToken;
    WorldRenderTargetDesc targetDesc;
    WorldRenderSceneRenderer* renderer;
};

struct WorldRenderWaterPassParams {
    uint32_t timestampMs;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[3];
    float eyePos[3];
    float viewDir[3];
    float sunDir[3];
    float sunColor[3];
    __m128 viewMat[4];
    __m128 projMat[4];
    void* sceneEnvBlock;
    void* mapObj;
    uint64_t shadowAtlas;
};

struct WorldRenderDrawList {
    uint32_t count;
    uint32_t pad04;
    uint64_t* items;
};

extern WorldRenderGpuDevice* g_worldRenderGpuDevice;
extern uint8_t g_worldRenderEnableEarlyM2Pass;

extern const float* WorldRenderGetSunDirection(void* lightingState);
extern float WorldRenderGetSunIntensity(void* lightingState);
extern const float* WorldRenderGetSunColor(void* lightingState);
extern void WorldRenderNormalizeVec3(float outDir[3], const __m128* inVec);
extern void* WorldRenderDrawM2Pass(WorldRenderM2BatchMgr* mgr, WorldRenderGpuDevice* gpu, void* stateBlock, uint8_t passId);
extern void WorldRenderPrepareTerrainCtx(void* terrainCtx, const void* frustumData, const void* sceneEnvBlock, uint64_t flag);
extern void* WorldRenderGetWorkerChannel(WorldRenderSceneRenderer* renderer, uint64_t channelIdx);
extern void* WorldRenderGetChannelStateBlock(WorldRenderSceneRenderer* renderer, uint64_t channelIdx);
extern void WorldRenderNotifyParallelStart(uint8_t flag);
extern void WorldRenderBeginChannelRecord(void* channel);
extern void WorldRenderWrapSimpleJob(WorldRenderJobClosure* outClosure, const WorldRenderSimpleJobArgs* args);
extern void WorldRenderWrapShardJob(WorldRenderJobClosure* outClosure, const WorldRenderShardJobArgs* args);
extern void* WorldRenderSubmitJobs(uint64_t jobCount, WorldRenderJobClosure* closures, uint64_t priority);
extern void* WorldRenderFreeJobMem(void* ptr, void* tag, uint64_t line);
extern void WorldRenderDrawTerrainInline(WorldRenderSceneRenderer* renderer, WorldRenderGpuDevice* gpu, void* stateBlock);
extern void WorldRenderDrawTerrainLayerA(WorldRenderGpuDevice* gpu, void* stateBlock, void* terrainCtx);
extern void WorldRenderDrawTerrainLayerB(WorldRenderGpuDevice* gpu, void* stateBlock, void* terrainCtx);
extern void WorldRenderDrawFoliageInline(WorldRenderSceneRenderer* renderer, WorldRenderGpuDevice* gpu, void* stateBlock);
extern void WorldRenderDrawExtraGeoPass(WorldRenderSceneRenderer* renderer, WorldRenderGpuDevice* gpu, void* stateBlock);
extern const float* WorldRenderGetCameraFocus(void* focusHost, float outFocus[3]);
extern const float* WorldRenderExtractMat3x3(float outMat3[9], const __m128 inMat4[4]);
extern uint32_t WorldRenderGetTimestampMs(uint64_t unused);
extern void WorldRenderSetWaterPassState(WorldRenderSceneRenderer* renderer, WorldRenderGpuDevice* gpu, void* stateBlock, uint8_t active);
extern void WorldRenderExecuteWaterPass(WorldRenderGpuDevice* gpu, const WorldRenderWaterPassParams* params);
extern uint32_t WorldRenderIsPostOpaqueEnabled();
extern uint8_t WorldRenderCheckPostOpaquePass(WorldRenderPassData* passData);
extern void WorldRenderExecutePostOpaquePass(WorldRenderGpuDevice* gpu, WorldRenderTargetBundle* targets, void* cb, const void* ctx);
extern WorldRenderDrawList* WorldRenderGetAlphaListA(WorldRenderPassData* passData);
extern WorldRenderDrawList* WorldRenderGetAlphaListB(WorldRenderPassData* passData);
extern void WorldRenderSortAlphaListA(uint64_t* begin, uint64_t* end, uint64_t count, uint8_t hint);
extern void WorldRenderSortAlphaListB(uint64_t* begin, uint64_t* end, uint64_t count, uint8_t hint);
extern void* WorldRenderDrawBlendedPass(
    WorldRenderSceneRenderer* renderer,
    WorldRenderGpuDevice* gpu,
    void* stateBlock,
    uint64_t targetA,
    uint64_t targetB,
    int32_t flags);
extern void* WorldRenderDrawOverlayPass(WorldRenderWorldState* worldState, uint64_t mode, const void* params);

extern void WorldRenderWorkerTerrainJob();
extern void WorldRenderWorkerWmoJob();
extern void WorldRenderWorkerFoliageJob();
extern void WorldRenderWorkerM2ShardJob();
extern void WorldRenderPostOpaqueCallback();

namespace {

inline const WorldRenderTargetDesc* GetValidTargetDesc(const WorldRenderTargetBundle* bundle) {
    uint16_t width = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(bundle) + 148);
    return (width != 0) ? &bundle->targetDesc : nullptr;
}

inline void AtomicAddPendingJobs(volatile int32_t* counter, int32_t delta) {
#if defined(_MSC_VER)
    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(counter), delta);
#else
    *counter += delta;
#endif
}

inline void DestroyJobClosure(WorldRenderJobClosure* closure) {
    using DestroyFn = void (*)(void*, uint64_t);
    uintptr_t first = closure->words[0];
    void* obj = ((first & 1u) != 0) ? reinterpret_cast<void*>(first & ~uintptr_t(1)) : static_cast<void*>(closure);
    if (obj) {
        auto** vtbl = *reinterpret_cast<DestroyFn**>(obj);
        vtbl[0](obj, 0);
        if ((first & 1u) != 0) {
            WorldRenderFreeJobMem(obj, nullptr, 4294967290ULL);
        }
    }
}

inline void DispatchSingleChannelJob(
    WorldRenderSceneRenderer* renderer,
    uint64_t channelIdx,
    void* channel,
    void* jobFn,
    bool& needNotifyParallel) {
    uint8_t stateCopy[2416];
    std::memcpy(stateCopy, renderer->renderStateBlock, sizeof(stateCopy));
    std::memcpy(WorldRenderGetChannelStateBlock(renderer, channelIdx), stateCopy, sizeof(stateCopy));

    AtomicAddPendingJobs(&renderer->worldState->pendingJobCount, 1);
    if (needNotifyParallel) {
        WorldRenderNotifyParallelStart(1);
        needNotifyParallel = false;
    }
    WorldRenderBeginChannelRecord(channel);

    WorldRenderSimpleJobArgs args{};
    args.jobFn = jobFn;
    args.cmdToken = g_worldRenderGpuDevice->vtbl->acquireCommandListToken(g_worldRenderGpuDevice);
    if (const WorldRenderTargetDesc* td = GetValidTargetDesc(renderer->targetBundle)) {
        args.targetDesc = *td;
    }
    args.renderer = renderer;

    WorldRenderJobClosure closure{};
    WorldRenderWrapSimpleJob(&closure, &args);
    WorldRenderSubmitJobs(1, &closure, 2);
    DestroyJobClosure(&closure);
}

} // namespace

void* WorldSceneRenderOpaquePasses(WorldRenderSceneRenderer* renderer, uint64_t frameToken) {
    void* stateBlock = renderer->renderStateBlock;
    WorldRenderGpuDevice* gpu = g_worldRenderGpuDevice;
    WorldRenderPassData* pass = renderer->passData;
    WorldRenderWorldState* world = renderer->worldState;

    __m128 viewMat[4] = {pass->viewMat[0], pass->viewMat[1], pass->viewMat[2], pass->viewMat[3]};
    const float* sunDir = WorldRenderGetSunDirection(world->lightingState);
    __m128 sunView = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_set1_ps(sunDir[1]), viewMat[1]),
            _mm_mul_ps(_mm_set1_ps(sunDir[0]), viewMat[0])),
        _mm_add_ps(
            _mm_mul_ps(_mm_set1_ps(sunDir[2]), viewMat[2]),
            viewMat[3]));

    float sunDirNorm[3]{};
    WorldRenderNormalizeVec3(sunDirNorm, &sunView);

    float sunIntensity = WorldRenderGetSunIntensity(world->lightingState);
    const float* sunColor = WorldRenderGetSunColor(world->lightingState);

    __m128* cb7 = gpu->vtbl->mapConstantBuffer(gpu, 2, 7);
    cb7[0] = _mm_set_ps(sunIntensity, sunDirNorm[2], sunDirNorm[1], sunDirNorm[0]);
    cb7[1] = _mm_set_ps(1.0f, sunColor[2], sunColor[1], sunColor[0]);
    gpu->vtbl->unmapConstantBuffer(gpu, 2, 7);

    uint32_t passFlags = pass->flags;
    if (renderer->m2BatchMgr) {
        renderer->m2BatchMgr->activeTargetA = renderer->activeTargetA;
        renderer->m2BatchMgr->activeTargetB = renderer->activeTargetB;
        if (g_worldRenderEnableEarlyM2Pass != 0) {
            WorldRenderDrawM2Pass(renderer->m2BatchMgr, gpu, stateBlock, 5);
        }
    }

    bool needNotifyParallel = true;

    if ((passFlags & 0x40000u) != 0) {
        WorldRenderPrepareTerrainCtx(renderer->terrainRenderCtx, pass->frustumData, world->sceneEnvBlock, 1);
        void* ch6 = WorldRenderGetWorkerChannel(renderer, 6);
        if (ch6) {
            DispatchSingleChannelJob(renderer, 6, ch6, reinterpret_cast<void*>(&WorldRenderWorkerTerrainJob), needNotifyParallel);
        } else {
            WorldRenderDrawTerrainInline(renderer, gpu, stateBlock);
            WorldRenderDrawTerrainLayerA(gpu, stateBlock, renderer->terrainRenderCtx);
            WorldRenderDrawTerrainLayerB(gpu, stateBlock, renderer->terrainRenderCtx);
        }
    }

    if ((passFlags & 0x410000u) != 0) {
        void* ch1 = WorldRenderGetWorkerChannel(renderer, 1);
        if (ch1) {
            DispatchSingleChannelJob(renderer, 1, ch1, reinterpret_cast<void*>(&WorldRenderWorkerWmoJob), needNotifyParallel);
        } else {
            WorldRenderDrawM2Pass(renderer->m2BatchMgr, gpu, stateBlock, 6);
            needNotifyParallel = true;
        }
    }

    if ((passFlags & 0x220000u) != 0) {
        void* ch7 = WorldRenderGetWorkerChannel(renderer, 7);
        if (ch7) {
            DispatchSingleChannelJob(renderer, 7, ch7, reinterpret_cast<void*>(&WorldRenderWorkerFoliageJob), needNotifyParallel);
        } else {
            WorldRenderDrawFoliageInline(renderer, gpu, stateBlock);
        }
    }

    if ((passFlags & 0x100000u) != 0) {
        WorldRenderDrawExtraGeoPass(renderer, gpu, stateBlock);
    }

    if ((passFlags & 0x4000u) != 0) {
        float focusBuf[3]{};
        const float* focus = WorldRenderGetCameraFocus(renderer->cameraFocusHost, focusBuf);
        float dx = focus[0] - pass->eyePos[0];
        float dy = focus[1] - pass->eyePos[1];
        float dz = focus[2] - pass->eyePos[2];
        float invLen = 1.0f / std::sqrt(dx * dx + dy * dy + dz * dz);
        dx *= invLen;
        dy *= invLen;
        dz *= invLen;

        float view3x3Buf[9]{};
        const float* v3 = WorldRenderExtractMat3x3(view3x3Buf, viewMat);

        WorldRenderWaterPassParams waterParams{};
        waterParams.timestampMs = WorldRenderGetTimestampMs(0);
        waterParams.flags = 1;
        waterParams.eyePos[0] = pass->eyePos[0];
        waterParams.eyePos[1] = pass->eyePos[1];
        waterParams.eyePos[2] = pass->eyePos[2];
        waterParams.viewDir[0] = dx * v3[0] + dy * v3[3] + dz * v3[6];
        waterParams.viewDir[1] = dx * v3[1] + dy * v3[4] + dz * v3[7];
        waterParams.viewDir[2] = dx * v3[2] + dy * v3[5] + dz * v3[8];

        const float* sc = WorldRenderGetSunColor(world->lightingState);
        const float* sd = WorldRenderGetSunDirection(world->lightingState);
        waterParams.sunColor[0] = sc[0];
        waterParams.sunColor[1] = sc[1];
        waterParams.sunColor[2] = sc[2];
        waterParams.sunDir[0] = sd[0];
        waterParams.sunDir[1] = sd[1];
        waterParams.sunDir[2] = sd[2];
        waterParams.sceneEnvBlock = world->sceneEnvBlock;
        waterParams.mapObj = world->mapObj;
        waterParams.shadowAtlas = world->shadowAtlasPtr ? *world->shadowAtlasPtr : 0;
        for (int i = 0; i < 4; ++i) {
            waterParams.viewMat[i] = pass->viewMat[i];
            waterParams.projMat[i] = pass->projMat[i];
        }

        WorldRenderSetWaterPassState(renderer, gpu, stateBlock, 1);
        WorldRenderExecuteWaterPass(gpu, &waterParams);
        WorldRenderSetWaterPassState(renderer, gpu, stateBlock, 0);
    }

    void* result = nullptr;
    if (WorldRenderIsPostOpaqueEnabled() != 0 &&
        WorldRenderCheckPostOpaquePass(pass) != 0 &&
        (passFlags & 0x10u) != 0) {
        uint64_t postCtx[2] = {reinterpret_cast<uint64_t>(renderer), frameToken};
        WorldRenderExecutePostOpaquePass(gpu, renderer->targetBundle, reinterpret_cast<void*>(&WorldRenderPostOpaqueCallback), postCtx);
        result = gpu->vtbl->setRenderTarget(gpu, GetValidTargetDesc(renderer->targetBundle));
    }

    if ((passFlags & 0x410000u) != 0) {
        void* ch2 = WorldRenderGetWorkerChannel(renderer, 2);
        if (ch2) {
            uint32_t primaryCnt = renderer->m2BatchMgr->primaryBatchCount;
            uint32_t totalCnt = primaryCnt + renderer->m2BatchMgr->secondaryBatchCount;
            if (totalCnt != 0) {
                WorldRenderNotifyParallelStart(1);
                uint32_t shardCount = (primaryCnt != 0 && (totalCnt / 50u) != 0) ? (totalCnt / 50u) : 1u;
                if (shardCount > 4u) {
                    shardCount = 4u;
                }

                WorldRenderJobClosure closures[4]{};
                for (int i = 0; i < 4; ++i) {
                    closures[i].words[0] = 1;
                }

                uint64_t cmdToken = gpu->vtbl->acquireCommandListToken(gpu);
                for (uint32_t s = 0; s < shardCount; ++s) {
                    void* ch = WorldRenderGetWorkerChannel(renderer, s + 2);
                    uint8_t stateCopy[2416];
                    std::memcpy(stateCopy, renderer->renderStateBlock, sizeof(stateCopy));
                    std::memcpy(WorldRenderGetChannelStateBlock(renderer, s + 2), stateCopy, sizeof(stateCopy));
                    WorldRenderBeginChannelRecord(ch);

                    WorldRenderShardJobArgs args{};
                    args.jobFn = reinterpret_cast<void*>(&WorldRenderWorkerM2ShardJob);
                    args.shardIdx = static_cast<uint8_t>(s);
                    args.shardCount = static_cast<uint8_t>(shardCount);
                    args.cmdToken = cmdToken;
                    if (const WorldRenderTargetDesc* td = GetValidTargetDesc(renderer->targetBundle)) {
                        args.targetDesc = *td;
                    }
                    args.renderer = renderer;
                    WorldRenderWrapShardJob(&closures[s], &args);
                }

                AtomicAddPendingJobs(&world->pendingJobCount, static_cast<int32_t>(shardCount));
                result = WorldRenderSubmitJobs(shardCount, closures, 2);

                for (int i = 3; i >= 0; --i) {
                    DestroyJobClosure(&closures[i]);
                    closures[i].words[0] = 1;
                }
            }
        } else {
            result = WorldRenderDrawM2Pass(renderer->m2BatchMgr, gpu, stateBlock, 7);
        }
    }

    if ((passFlags & 0x20000000u) != 0) {
        WorldRenderDrawList* listA = WorldRenderGetAlphaListA(pass);
        WorldRenderDrawList* listB = WorldRenderGetAlphaListB(pass);
        if (listA->count + listB->count != 0) {
            if (listA->count != 0) {
                WorldRenderSortAlphaListA(listA->items, listA->items + listA->count, listA->count, static_cast<uint8_t>(passFlags));
            }
            if (listB->count != 0) {
                WorldRenderSortAlphaListB(listB->items, listB->items + listB->count, listB->count, static_cast<uint8_t>(passFlags));
            }
        }
        if ((pass->flags & 0x800u) != 0) {
            result = WorldRenderDrawBlendedPass(renderer, gpu, stateBlock, renderer->activeTargetA, renderer->activeTargetB, 0);
        }
    }

    if ((passFlags & 0x8000u) != 0) {
        struct {
            uint64_t overlayHost;
            const WorldRenderTargetDesc* targetDesc;
            WorldRenderWorldState* worldState;
        } overlayParams{renderer->overlayHost, GetValidTargetDesc(renderer->targetBundle), world};
        return WorldRenderDrawOverlayPass(world, 1, &overlayParams);
    }

    return result;
}

} // namespace wow
