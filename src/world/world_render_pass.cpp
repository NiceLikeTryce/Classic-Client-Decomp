#include "wow/world_render_pass.h"

#include <cmath>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void     WorldPassUpdateCameraUniforms(void* camCtx, WorldRenderUniforms* u, const float viewMat[16], const float projMat[16]);
const uint32_t* WorldPassGetClipPlaneFlag(WorldRenderView* view);
void     WorldPassTransformClipPlane(float plane[4], const float mat[16]);
void     WorldPassSetClipPlane(WorldRenderContext* ctx, uint8_t enabled, const float plane[4]);
void     WorldPassSetContextFlags(WorldRenderContext* ctx, uint8_t flagA, uint8_t flagB);
const float* WorldPassWeatherGetDir(void* weatherMgr);
double   WorldPassWeatherGetIntensity(void* weatherMgr);
const float* WorldPassWeatherGetColor(void* weatherMgr);
float    WorldPassWeatherGetDensity(void* weatherMgr);
void     WorldPassSimdToVec3(float out[3], const __m128* v);
void     WorldPassSetActiveSceneA(void* h);
void     WorldPassSetActiveSceneB(void* h);
void     WorldPassSetActiveSceneC(void* h);
bool     WorldPassWaterEnabled();
void     WorldPassUpdateWater(void* waterMgr, const float viewMat[16], const float projMat[16], const void* viewPos, const void* bounds);
void*    WorldPassGetJobSlot(WorldRenderPassState* pass, uint64_t slotIdx);
void*    WorldPassGetJobUniformDst(WorldRenderPassState* pass, uint64_t slotIdx);
void     WorldPassResetJobScope(uint64_t flags);
void     WorldPassAcquireJobSlot(void* slot);
void     WorldPassSubmitJob(uint64_t queueId, void* closure, uint64_t priority);
void     WorldPassPrepPostFx(void** postFx);
void     WorldPassSetClearColor(void* gxDev, const float color[4]);
void     WorldPassBindMainTarget(WorldRenderPassState* pass, void* gxDev, WorldRenderUniforms* u, uint64_t flags);
void     WorldPassSetCameraOrigin(const uint32_t origin[4]);
void     WorldPassClearSurfaceRef(void* surfRef);
void     WorldPassResetLightGrid(void* lightGrid);
const float* WorldPassGetViewportRect(WorldRenderView* view);
void     WorldPassResetViewport(WorldRenderView* view);
void     WorldPassSetViewportDirty(WorldRenderView* view, uint64_t flag);
void     WorldPassPrepareCullContext(void* cullCtx);
void     WorldPassBuildCullLists(void* cullOut, const void* frustum, const void* lightState, uint64_t flags);
bool     WorldPassPrepareSsr(void* sceneHandle, void* ssrState);
bool     WorldPassPrepareLiquid(void* sceneHandle, void* liquidState);
void     WorldPassUpdateLiquidLights(void* lightGrid, void* sceneHandle, void* liquidState);
void     WorldPassSetLodBias(uint32_t bias);
void     WorldPassDrawOpaqueSync(WorldRenderPassState* pass, void* gxDev, WorldRenderUniforms* u, uint64_t flags);
bool     WorldPassSkyIsOvercast(void* skyMgr, const void* lightState);
float    WorldPassSkyGetParamA(void* skyMgr, const void* lightState);
float    WorldPassSkyGetParamB(void* skyMgr, const void* lightState);
float    WorldPassSkyGetParamC(void* skyMgr, const void* lightState);
uint32_t WorldPassSkyGetParamD(void* skyMgr, const void* lightState);
void     WorldPassRenderSsr(void* gxDev, void* sceneHandle, void* ssrState, const float projMat[16], const void* skyParams);
void     WorldPassRenderLiquid(void* gxDev, void* sceneHandle, void* liquidState, const float viewMat[16], const float projMat[16]);
void     WorldPassFinishOpaqueSync(WorldRenderPassState* pass, void* gxDev);
void     WorldPassBuildShadowReceivers(const void* shadowArgs);
void     WorldPassReleaseSsr(void* ssrState);
void     WorldPassReleaseLiquid(void* liquidState);
const float* WorldPassGetFogColor(void* fogSrc, float out[4]);
void     WorldPassUpdateFogUniforms(WorldRenderPassState* pass, const void* viewPos, const float fogColor[3]);
void     WorldPassFlushGeometryCaches();
bool     WorldPassSsrAvailable();
bool     WorldPassRefractAvailable();
void     WorldPassBeginSsrCompose(void* composeCtx, void* sceneHandle);
void     WorldPassSubmitRenderPhase(WorldRenderContext* ctx, void* gxDev, WorldRenderUniforms* u, uint8_t phase);
bool     WorldPassSkySupportsPostFx(void* skyMgr);
void     WorldPassRunPostFx(
             void** postFx, WorldRenderUniforms* u, void* gxDev,
             const float viewMat[16], const float projMat[16], const void* viewPos,
             const void* shadowCfg, const void* targetSurf, void* sceneHandle,
             uint32_t layerMask, bool skyFlag, void* postFxCb, WorldRenderPassState* pass);
void     WorldPassResolveLighting(WorldRenderPassState* pass, const void* targetSurf, bool simpleMode);
void     WorldPassSubmitOpaqueBucket(WorldRenderPassState* pass, void* bucket);
void     WorldPassReleaseBucket(void* bucket);
void     WorldPassFinalizeLightGrid(void* lightGrid);
void     WorldPassCompositeScene(WorldRenderPassState* pass, const void* depthSurf, const void* auxSurf);
void     WorldPassFlushDecals(void* decalState);
void     WorldPassFinishSsrCompose(const void* composeArgs);
void     WorldPassPrepRefractTarget(WorldRenderTargetGroup* target, void* sceneHandle);
void     WorldPassFinishRefractBounds(void* bounds);
uint8_t  WorldPassExecuteRefract(const void* refractArgs);
int64_t  WorldPassClearActiveSceneC(void* h);

void     WorldPassAsyncJobWater();
void     WorldPassAsyncJobOpaque();
void     WorldPassPostFxCallback();

extern void*    g_worldGxDevice;
extern uint32_t g_worldRenderFlags;
extern float    g_worldPostFxEarlyOrder;
extern float    g_worldLodBiasScale;
extern void*    g_worldJobClosureVtbl;
}

namespace world_pass_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

struct GxDeviceState {
    void**  vtbl;
    uint8_t pad08[16];
    uint8_t viewportDirty; // +0x18 (24)
    uint8_t pad19[3];
    float   vpRect[6];     // +0x1C (28 = float[7..12])
};

struct JobClosure {
    uint64_t taggedVtbl;
    void     (*fn)();
    void*    gxToken;
    WorldRenderPassState* pass;
};

static void FlushGxState(void* gxDev) {
    using Fn = void(__fastcall*)(void*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(gxDev))[7])(gxDev);
}

static void* AcquireGxJobToken(void* gxDev) {
    using Fn = void*(__fastcall*)(void*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(gxDev))[59])(gxDev);
}

static void DispatchAsyncJob(WorldRenderPassState* pass, void (*jobFn)()) {
    JobClosure closure{};
    closure.taggedVtbl = reinterpret_cast<uint64_t>(g_worldJobClosureVtbl);
    closure.fn = jobFn;
    closure.gxToken = AcquireGxJobToken(g_worldGxDevice);
    closure.pass = pass;
    WorldPassSubmitJob(1, &closure, 2);

    uint64_t ptr = ((closure.taggedVtbl & 1ULL) != 0)
                       ? (closure.taggedVtbl & ~1ULL)
                       : reinterpret_cast<uint64_t>(&closure);
    if (ptr != 0) {
        using DtorFn = void(__fastcall*)(void*, uint64_t);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(ptr))[0])(reinterpret_cast<void*>(ptr), 0);
        if ((closure.taggedVtbl & 1ULL) != 0) {
            TactFreeTagged(reinterpret_cast<void*>(ptr), nullptr, kDefaultFreeLine);
        }
    }
}

static void RunOptionalPostFx(WorldRenderPassState* pass, void* gxDev) {
    if ((g_worldRenderFlags & 4U) != 0 &&
        pass->renderCtx != nullptr &&
        pass->owner != nullptr &&
        pass->owner->postFxController != nullptr) {
        bool skyOk = WorldPassSkySupportsPostFx(pass->owner->skyManager);
        const void* targetSurf = (pass->mainTarget->isActive != 0) ? pass->mainTarget->surfaceRef : nullptr;
        WorldPassRunPostFx(
            pass->owner->postFxController,
            pass->uniforms,
            gxDev,
            pass->view->viewMatrix,
            pass->view->projMatrix,
            pass->view->viewPos,
            pass->owner->shadowConfig,
            targetSurf,
            pass->renderCtx->sceneHandle,
            pass->view->viewLayerMask,
            skyOk,
            reinterpret_cast<void*>(&WorldPassPostFxCallback),
            pass);
        pass->uniforms->postFxTexture = *pass->owner->postFxController;
    } else {
        pass->uniforms->postFxTexture = nullptr;
    }
}

} // namespace world_pass_detail

int64_t WorldSceneRenderPassExecute(WorldRenderPassState* pass) {
    auto* gxDev = static_cast<world_pass_detail::GxDeviceState*>(g_worldGxDevice);
    if (pass->owner->postFxController != nullptr) {
        pass->uniforms->postFxTexture = nullptr;
    }

    if ((pass->view->flags & 0x400U) != 0) {
        WorldPassUpdateCameraUniforms(
            pass->view->cameraContext, pass->uniforms, pass->view->viewMatrix, pass->view->projMatrix);
    }

    if (pass->renderCtx != nullptr) {
        pass->renderCtx->clipPlaneTag =
            (*WorldPassGetClipPlaneFlag(pass->view) != 0) ? pass->view->clipPlaneTag : nullptr;

        float plane[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        uint8_t hasClip = 0;
        if ((pass->view->flags & 0x80U) != 0) {
            std::memcpy(plane, pass->view->clipPlane, sizeof(plane));
            WorldPassTransformClipPlane(plane, pass->view->clipMatrix);
            hasClip = 1;
        }
        WorldPassSetClipPlane(pass->renderCtx, hasClip, plane);
        pass->renderCtx->sceneHandle = pass->sceneHandle;
        pass->renderCtx->frameNumber = pass->frameNumber;
        WorldPassSetContextFlags(pass->renderCtx, pass->flagA, pass->flagB);

        const auto* viewCols = reinterpret_cast<const __m128*>(pass->view->viewMatrix);
        const float* weatherDir = WorldPassWeatherGetDir(pass->owner->weatherManager);
        __m128 transformed = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_set1_ps(weatherDir[1]), viewCols[1]),
                _mm_mul_ps(_mm_set1_ps(weatherDir[0]), viewCols[0])),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(weatherDir[2]), viewCols[2]), viewCols[3]));
        float dirView[3]{};
        WorldPassSimdToVec3(dirView, &transformed);

        float intensity = static_cast<float>(WorldPassWeatherGetIntensity(pass->owner->weatherManager));
        const float* color = WorldPassWeatherGetColor(pass->owner->weatherManager);
        float density = WorldPassWeatherGetDensity(pass->owner->weatherManager);

        pass->renderCtx->weatherVecA[0] = color[0];
        pass->renderCtx->weatherVecA[1] = color[1];
        pass->renderCtx->weatherVecA[2] = color[2];
        pass->renderCtx->weatherVecA[3] = density;
        pass->renderCtx->weatherVecB[0] = dirView[0];
        pass->renderCtx->weatherVecB[1] = dirView[1];
        pass->renderCtx->weatherVecB[2] = dirView[2];
        pass->renderCtx->weatherVecB[3] = intensity;
    }

    WorldPassSetActiveSceneA(pass->sceneHandle);
    WorldPassSetActiveSceneB(pass->secondaryHandle);
    WorldPassSetActiveSceneC(pass->tertiaryHandle);

    uint32_t viewFlags = pass->view->flags;
    if ((viewFlags & 2U) == 0 && WorldPassWaterEnabled()) {
        WorldPassUpdateWater(
            pass->owner->waterManager, pass->view->viewMatrix, pass->view->projMatrix,
            pass->view->viewPos, pass->view->viewBounds);
    }

    void* waterJobSlot = WorldPassGetJobSlot(pass, 16);
    if (waterJobSlot != nullptr && WorldPassWaterEnabled() && (viewFlags & 0xAU) == 8U) {
        WorldRenderUniforms snap = *pass->uniforms;
        std::memcpy(WorldPassGetJobUniformDst(pass, 16), &snap, sizeof(snap));
        _InterlockedExchangeAdd(&pass->owner->activeJobCount, 1);
        WorldPassResetJobScope(0);
        WorldPassAcquireJobSlot(waterJobSlot);
        world_pass_detail::DispatchAsyncJob(pass, &WorldPassAsyncJobWater);
    }

    world_pass_detail::FlushGxState(gxDev);
    WorldPassPrepPostFx(pass->owner->postFxController);

    if ((pass->view->flags & 0x1000U) == 0) {
        float clearColor[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        WorldPassSetClearColor(gxDev, clearColor);
    }
    WorldPassBindMainTarget(pass, g_worldGxDevice, pass->uniforms, 0);

    uint32_t camOrigin[4] = {pass->view->viewPos[0], pass->view->viewPos[1], 1183143253U, 938853007U};
    WorldPassSetCameraOrigin(camOrigin);

    int32_t renderMode = pass->view->renderMode;
    WorldPassClearSurfaceRef(pass->gbufSurf);
    WorldPassClearSurfaceRef(pass->auxSurf);
    WorldPassResetLightGrid(pass->lightGridState);

    const float* vp = WorldPassGetViewportRect(pass->view);
    if (vp[3] <= vp[1] || vp[2] <= vp[0]) {
        WorldPassResetViewport(pass->view);
        WorldPassSetViewportDirty(pass->view, 1);
    }
    WorldPassPrepareCullContext(pass->view->cullContext);

    if (renderMode == 0) {
        pass->hasSsrPass = 0;
    } else {
        WorldPassBuildCullLists(pass->cullResults, pass->view->frustumData, pass->owner->lightState, 0);
        pass->hasSsrPass = WorldPassPrepareSsr(pass->sceneHandle, pass->ssrPassState) ? 1 : 0;
        pass->hasLiquidPass = WorldPassPrepareLiquid(pass->sceneHandle, pass->liquidPassState) ? 1 : 0;
        WorldPassUpdateLiquidLights(pass->lightGridState, pass->sceneHandle, pass->liquidPassState);
        WorldPassSetLodBias(static_cast<uint32_t>(8 * (1 - static_cast<int32_t>(g_worldLodBiasScale * -0.24000001f))));

        void* opaqueJobSlot = WorldPassGetJobSlot(pass, 0);
        if (opaqueJobSlot == nullptr) {
            WorldPassDrawOpaqueSync(pass, gxDev, pass->uniforms, 0);
            if (pass->hasSsrPass != 0) {
                struct SkySsrParams {
                    uint8_t  overcast;
                    uint8_t  pad[3];
                    float    pA;
                    float    pC;
                    float    pB;
                    uint32_t pD;
                } skyParams{};
                void* sky = pass->owner->skyManager;
                if (sky != nullptr) {
                    skyParams.overcast = WorldPassSkyIsOvercast(sky, pass->owner->lightState) ? 1 : 0;
                    skyParams.pA = WorldPassSkyGetParamA(sky, pass->owner->lightState);
                    skyParams.pB = WorldPassSkyGetParamB(sky, pass->owner->lightState);
                    skyParams.pC = WorldPassSkyGetParamC(sky, pass->owner->lightState);
                    skyParams.pD = WorldPassSkyGetParamD(sky, pass->owner->lightState);
                }

                float savedVp[6];
                std::memcpy(savedVp, gxDev->vpRect, sizeof(savedVp));
                WorldPassRenderSsr(gxDev, pass->sceneHandle, pass->ssrPassState, pass->view->projMatrix, &skyParams);

                float clamped[6] = {
                    std::fmax(savedVp[0], 0.0f),
                    std::fmin(savedVp[1], 1.0f),
                    std::fmax(savedVp[2], 0.0f),
                    std::fmin(savedVp[3], 1.0f),
                    savedVp[4],
                    savedVp[5],
                };
                if (std::memcmp(clamped, gxDev->vpRect, sizeof(clamped)) != 0) {
                    std::memcpy(gxDev->vpRect, clamped, sizeof(clamped));
                    gxDev->viewportDirty = 1;
                }
            }
            if (pass->hasLiquidPass != 0) {
                WorldPassRenderLiquid(
                    gxDev, pass->sceneHandle, pass->liquidPassState, pass->view->viewMatrix, pass->view->projMatrix);
            }
            WorldPassFinishOpaqueSync(pass, gxDev);
        } else {
            WorldRenderUniforms snap = *pass->uniforms;
            std::memcpy(WorldPassGetJobUniformDst(pass, 0), &snap, sizeof(snap));
            _InterlockedExchangeAdd(&pass->owner->activeJobCount, 1);
            WorldPassAcquireJobSlot(opaqueJobSlot);
            void* extraSlot = WorldPassGetJobSlot(pass, 17);
            if (extraSlot != nullptr) {
                WorldPassAcquireJobSlot(extraSlot);
            }
            world_pass_detail::DispatchAsyncJob(pass, &WorldPassAsyncJobOpaque);
        }

        if ((pass->view->flags & 0x400U) != 0) {
            const void* shadowArgs[8] = {
                pass->shadowBucket,
                pass->sceneHandle,
                (pass->hasSsrPass != 0) ? pass->ssrTexture : nullptr,
                pass->liquidPassState,
                pass->owner->lightState,
                pass->view->viewPos,
                pass->view->viewMatrix,
                pass->view->projMatrix,
            };
            WorldPassBuildShadowReceivers(shadowArgs);
        }
        if (pass->hasSsrPass != 0) {
            WorldPassReleaseSsr(pass->ssrPassState);
        }
        if (pass->hasLiquidPass != 0) {
            WorldPassReleaseLiquid(pass->liquidPassState);
        }

        float fogColor[4]{};
        if (pass->fogSource != nullptr) {
            const float* fc = WorldPassGetFogColor(pass->fogSource, fogColor);
            fogColor[0] = fc[0];
            fogColor[1] = fc[1];
            fogColor[2] = fc[2];
        }
        WorldPassUpdateFogUniforms(pass, pass->view->viewPos, fogColor);
    }

    bool doSsrCompose = false;
    bool doRefract = false;
    bool doOutline = false;
    if (pass->renderCtx != nullptr) {
        WorldPassFlushGeometryCaches();
        if (renderMode != 0 &&
            (viewFlags & 0x10000000U) != 0 &&
            pass->renderCtx->ssrResource != nullptr &&
            WorldPassSsrAvailable()) {
            doSsrCompose = true;
        }
        if ((viewFlags & 0x2000U) != 0 &&
            (pass->renderCtx->refractResA != nullptr || pass->renderCtx->refractResB != nullptr) &&
            WorldPassRefractAvailable()) {
            doRefract = true;
        }
        doOutline = (pass->renderCtx->outlineResource != nullptr);
    }

    struct SsrComposeCtx {
        uint8_t  header[128];
        uint64_t bufInfo[2];
        uint32_t count;
        uint16_t active;
        uint8_t  rest[86];
    } ssrCompose{};

    if (doSsrCompose) {
        WorldPassBeginSsrCompose(&ssrCompose, pass->sceneHandle);
        WorldPassSubmitRenderPhase(pass->renderCtx, g_worldGxDevice, pass->uniforms, 1);
        world_pass_detail::FlushGxState(g_worldGxDevice);
    }

    if (g_worldPostFxEarlyOrder != 0.0f) {
        world_pass_detail::RunOptionalPostFx(pass, gxDev);
    }

    const void* mainSurf = (pass->mainTarget->isActive != 0) ? pass->mainTarget->surfaceRef : nullptr;
    WorldPassResolveLighting(pass, mainSurf, (pass->view->renderMode & ~2) == 0);

    pass->boundLightGrid = pass->lightGridState;
    pass->boundGbuf = (pass->gbufSurfActive != 0) ? pass->gbufSurf : nullptr;

    WorldPassClearSurfaceRef(pass->depthSurf);
    WorldPassSubmitOpaqueBucket(pass, pass->opaqueBucket);
    WorldPassReleaseBucket(pass->shadowBucket);
    WorldPassFinalizeLightGrid(pass->lightGridState);

    if (g_worldPostFxEarlyOrder == 0.0f) {
        world_pass_detail::RunOptionalPostFx(pass, gxDev);
    }

    const void* depthRef = (pass->depthSurfActive != 0) ? pass->depthSurf : nullptr;
    const void* auxRef = (pass->auxSurfActive != 0) ? pass->auxSurf : nullptr;
    WorldPassCompositeScene(pass, depthRef, auxRef);
    WorldPassReleaseBucket(pass->opaqueBucket);
    WorldPassReleaseBucket(pass->transBucket);

    if (doOutline) {
        WorldPassFlushDecals(pass->renderCtx->decalState);
        WorldPassSubmitRenderPhase(pass->renderCtx, g_worldGxDevice, pass->uniforms, 4);
    }

    if (doSsrCompose) {
        const void* composeArgs[4] = {
            (ssrCompose.active != 0) ? ssrCompose.bufInfo : nullptr,
            pass->mainTarget,
            pass->ssrOutput,
            pass->renderCtx->ssrTargetData,
        };
        WorldPassFinishSsrCompose(composeArgs);
        WorldPassReleaseBucket(&ssrCompose);
    }

    if (doRefract) {
        WorldPassPrepRefractTarget(pass->refractTarget, pass->sceneHandle);
        WorldPassSubmitRenderPhase(pass->renderCtx, g_worldGxDevice, pass->uniforms, 2);
        WorldPassSubmitRenderPhase(pass->renderCtx, g_worldGxDevice, pass->uniforms, 3);
        WorldPassFinishRefractBounds(pass->refractBounds);

        struct RefractArgs {
            void*   gxDev;
            void*   refractParam;
            const void* targetSurf;
            void*   sceneHandle;
            uint8_t bounds[16];
        } rArgs{};
        rArgs.gxDev = gxDev;
        rArgs.refractParam = pass->refractParam;
        rArgs.targetSurf = (pass->refractTarget->isActive != 0) ? pass->refractTarget->surfaceRef : nullptr;
        rArgs.sceneHandle = pass->sceneHandle;
        std::memcpy(rArgs.bounds, pass->refractBounds, 16);
        pass->refractResult = WorldPassExecuteRefract(&rArgs);
    }

    WorldPassSetActiveSceneB(nullptr);
    WorldPassSetActiveSceneC(nullptr);
    return WorldPassClearActiveSceneC(nullptr);
}

} // namespace wow
