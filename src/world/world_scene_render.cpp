#include "wow/world_scene_render.h"

#include <cstring>

namespace wow {

struct WorldSceneTextureMeta {
    uint8_t  pad00[8];
    uint8_t  format;
    uint8_t  pad09[11];
    uint32_t flags;
};

struct WorldSceneDepthHolder {
    uint8_t                pad00[40];
    WorldSceneTextureMeta* texMeta;
    uint8_t                pad30[16];
};

struct WorldScenePassParams {
    WorldSceneRenderTarget* targets[4];
    uint8_t                 pad20[16];
    int32_t                 passKind;
    uint32_t                camPos[3];
    uint32_t                renderMode;
    uint64_t                outputDims;
    uint64_t                pad48[2];
    uint8_t                 pad58[18];
    uint8_t                 postFlag;
    uint8_t                 hasPostEffects;
};

struct WorldScenePostChainCtx {
    WorldSceneGxDevice*     device;
    WorldSceneRenderTarget* activeTarget;
    void*                   backbufferTex;
    int32_t                 enabled;
};

struct WorldSceneLightingColor {
    uint8_t  pad00[12];
    uint32_t sunMask;
    uint8_t  pad10[28];
    uint8_t  b;
    uint8_t  g;
    uint8_t  r;
    uint8_t  a;
};

extern "C" {
void*                   WorldSceneGetBackbufferPool();
uint8_t                 WorldSceneHasOutlineEffect();
uint8_t                 WorldSceneHasOverlayEffect();
uint8_t                 WorldSceneHasColorBlindFilter();
void                    WorldSceneSetCameraFrustum(WorldSceneGxDevice* dev, void* frustum, uint64_t passKind);
void                    WorldSceneComputeScaledDims(uint64_t* outDims, const uint64_t* baseDims);
void*                   WorldSceneGetSurfaceFormats(void* outBuf, uint64_t passKind);
void                    WorldSceneResetTargetHandle(WorldSceneTargetHandle* handle);
void                    WorldSceneCreateDepthTarget(WorldSceneDepthHolder* outHolder, const char* name, const uint64_t* dims, const WorldSceneSurfaceDesc* desc);
void                    WorldSceneAcquireDepthTexture(WorldSceneDepthHolder* holder);
void                    WorldSceneReleaseDepthTexture(WorldSceneDepthHolder* holder);
void                    WorldSceneBindBackbufferHandle(WorldSceneTargetHandle* handle, uint8_t isSwapchain);
void                    WorldSceneCommitTargetHandle(WorldSceneTargetHandle* handle);
void                    WorldScenePrepareTarget(WorldSceneRenderTarget* target);
void                    WorldSceneReleaseTarget(WorldSceneRenderTarget* target);
void                    WorldSceneCreateAuxTarget(WorldSceneRenderTarget* target, const uint64_t* dims, WorldSceneTargetHandle* refHandle);
void                    WorldSceneSetGxViewport(WorldSceneGxDevice* dev, const float rect[4]);
void                    WorldSceneBuildShadowFrustums(void* shadowData, void* camData);
WorldSceneLightingColor* WorldSceneSampleLighting(void* lightingMgr, void* sceneState, uint64_t p2);
void                    WorldSceneShadowSetSunColor(void* shadowSys, const float rgba[4], uint32_t sunMask);
uint8_t                 WorldSceneGetShadowCascadeCount(WorldSceneViewInfo* viewInfo);
void                    WorldSceneShadowUpdate(void* shadowSys, const uint32_t* camPos, void* shadowData, uint8_t cascades);
void                    WorldSceneSyncFrustums(void* frustumA, void* frustumB);
void                    WorldSceneExecuteRenderPasses(WorldSceneContext* scene, WorldScenePassParams* params);
void                    WorldSceneRenderPostUi(void* postUiPass, WorldSceneGxDevice* dev);
WorldSceneTextureMeta*  WorldSceneGetBackbufferTexture(void* backbufferPool);
void                    WorldSceneAllocateScratchTarget(WorldSceneRenderTarget* target, const uint32_t* dims, const WorldSceneSurfaceDesc* colorDesc, const WorldSceneSurfaceDesc* depthDesc);
void                    WorldSceneAliasTarget(WorldSceneRenderTarget* dst, WorldSceneRenderTarget* src);
void                    WorldSceneCopyTargetMetadata(WorldSceneRenderTarget* target);
void                    WorldSceneApplyColorBlindFilter(WorldSceneRenderTarget* target);
void                    WorldSceneAdoptExternalTexture(WorldSceneRenderTarget* target, uint64_t slot, void* tex);
void                    WorldSceneRunPostEffects(void* postState, WorldSceneGxDevice* dev, void* sceneState, WorldSceneTargetHandle* colorHandle, void* worldPostData, void* frustumB, WorldSceneTargetHandle* auxA, WorldSceneTargetHandle* auxB, WorldSceneTargetHandle* auxC);
void*                   WorldSceneGetUpscaleParams(void* outBuf);
void                    WorldSceneBlitPostQuad(WorldSceneGxDevice* dev, void* sceneState, uint64_t srcTex, uint64_t dstTex, const void* upscaleParams, uint32_t flags);
void                    WorldSceneRunPostCallback(WorldScenePostChainCtx* ctx, void* callbackFn, void* userData);
void                    WorldSceneSetSubViewport(WorldSceneGxDevice* dev, const float rect[4]);
void                    WorldSceneBindOutputTexture(WorldSceneRenderTarget* target, uint64_t slot, void* tex);
void                    WorldSceneOutlineCallback();
void                    WorldSceneOverlayCallback();

extern WorldSceneGxDevice* g_WorldSceneGxDevice;
extern void*               g_WorldSceneActiveAuxHandle;
extern float               g_WorldSceneRenderScale;
extern uint8_t             g_WorldSceneMsaaSamples;
extern uint8_t             g_WorldSceneMsaaQuality;
extern float               g_WorldSceneSharpenAmount;
extern uint32_t            g_WorldSceneRenderFlags;
extern float               g_WorldSceneDefaultViewport[4];
}

static void FillDescFromTextureMeta(WorldSceneSurfaceDesc& desc, const WorldSceneTextureMeta* meta) {
    desc = WorldSceneSurfaceDesc{};
    desc.format = meta->format;
    desc.sampleCount = (meta->flags >> 21) & 7u;
    desc.qualityLevel = (meta->flags >> 24) & 3u;
    desc.flags0C = 1;
    desc.flags0D = (meta->flags & 0x100000u) != 0 ? 1 : 0;
    desc.flags0E = (meta->flags & 0x80000u) != 0 ? 1 : 0;
}

int64_t WorldSceneRenderMainScene(WorldSceneContext* scene,
                                  WorldSceneRenderTargets* targets,
                                  WorldSceneRenderTarget* outputTarget,
                                  const float viewportRect[4],
                                  const uint32_t* cameraPos,
                                  uint32_t renderMode,
                                  uint8_t postFlag)
{
    uint32_t viewFlags = scene->viewInfo->flags;
    void* backbufferPool = targets->isPrimaryView ? WorldSceneGetBackbufferPool() : nullptr;

    bool depthPrePassMode = (g_WorldSceneRenderScale >= 1.0f);
    bool useOutline = (WorldSceneHasOutlineEffect() != 0) && ((viewFlags & 0x40u) != 0);
    bool useResScale = (g_WorldSceneRenderScale != 1.0f) ||
                       (((g_WorldSceneRenderFlags & 0x80u) != 0) && g_WorldSceneSharpenAmount >= 0.0f);
    bool useOverlay = (WorldSceneHasOverlayEffect() != 0) && ((viewFlags & 0x40u) != 0);
    bool useColorBlind = (WorldSceneHasColorBlindFilter() != 0);
    bool isSubViewport = (viewportRect[2] != 0.0f || viewportRect[0] != 0.0f ||
                          viewportRect[3] != 1.0f || viewportRect[1] != 1.0f);

    int32_t finalStage = 7;
    if (targets->isPrimaryView) {
        finalStage = (g_WorldSceneMsaaSamples != 0) ? 1 : 0;
        if (useColorBlind) finalStage = 2;
        if (useResScale)   finalStage = 3;
        if (useOutline)    finalStage = 4;
        if (useOverlay)    finalStage = 5;
        if (isSubViewport) finalStage = 6;
    }

    WorldSceneGxDevice* dev = g_WorldSceneGxDevice;
    WorldSceneSetCameraFrustum(dev, scene->viewInfo->frustumB, 6);
    scene->flag948 = (g_WorldSceneRenderFlags & 0x100000u) != 0 ? 1 : 0;

    uint32_t scaledBaseDims[2];
    scaledBaseDims[0] = static_cast<uint32_t>((viewportRect[1] - viewportRect[0]) * static_cast<float>(outputTarget->targetWidth) + 0.5f);
    scaledBaseDims[1] = static_cast<uint32_t>((viewportRect[3] - viewportRect[2]) * static_cast<float>(outputTarget->targetHeight) + 0.5f);

    uint64_t baseDimsPacked = 0;
    std::memcpy(&baseDimsPacked, scaledBaseDims, sizeof(baseDimsPacked));
    uint64_t targetDims = 0;
    WorldSceneComputeScaledDims(&targetDims, &baseDimsPacked);

    uint8_t fmtBuf[20]{};
    auto* fmtInfo = static_cast<const uint8_t*>(WorldSceneGetSurfaceFormats(fmtBuf, 6));
    uint8_t colorFmt = fmtInfo[0];
    uint8_t depthFmt = fmtInfo[4];

    WorldSceneResetTargetHandle(&targets->targets[0].handle);
    targets->targets[0].dimensions = targetDims;

    WorldSceneSurfaceDesc colorDesc{};
    colorDesc.format = colorFmt;
    colorDesc.sampleCount = g_WorldSceneMsaaSamples;
    colorDesc.qualityLevel = g_WorldSceneMsaaQuality;
    colorDesc.flags0C = 1;
    colorDesc.flags0E = (g_WorldSceneMsaaSamples == 0) ? 1 : 0;
    targets->targets[0].colorDesc = colorDesc;

    WorldSceneSurfaceDesc depthReq{};
    depthReq.format = depthFmt;
    depthReq.sampleCount = g_WorldSceneMsaaSamples;
    depthReq.qualityLevel = g_WorldSceneMsaaQuality;
    depthReq.flags0C = 1;
    depthReq.flags0E = (g_WorldSceneMsaaSamples == 0) ? 1 : 0;
    depthReq.extraFlags = 65537u;

    WorldSceneDepthHolder depthHolder{};
    WorldSceneCreateDepthTarget(&depthHolder, "Main Depth", &targetDims, &depthReq);
    WorldSceneAcquireDepthTexture(&depthHolder);

    FillDescFromTextureMeta(targets->targets[0].depthDesc, depthHolder.texMeta);
    WorldSceneBindBackbufferHandle(&targets->targets[0].handle, 0);
    WorldScenePrepareTarget(&targets->targets[0]);

    WorldSceneResetTargetHandle(&targets->targets[1].handle);
    if ((viewFlags & 0x200u) != 0) {
        WorldSceneTargetHandle* mainHandle = targets->targets[0].handle.activeFlag ? &targets->targets[0].handle : nullptr;
        WorldSceneCreateAuxTarget(&targets->targets[1], &targetDims, mainHandle);
        WorldScenePrepareTarget(&targets->targets[1]);
        g_WorldSceneActiveAuxHandle = targets->targets[1].handle.activeFlag ? &targets->targets[1].handle : nullptr;
    }

    WorldSceneResetTargetHandle(&targets->targets[2].handle);
    WorldSceneResetTargetHandle(&targets->targets[3].handle);
    WorldSceneSetGxViewport(dev, g_WorldSceneDefaultViewport);

    if (dev->viewportVals[0] != 0.0f || dev->viewportVals[1] != 1.0f ||
        dev->viewportVals[2] != 0.0f || dev->viewportVals[3] != 1.0f ||
        dev->viewportVals[4] != 0.0f || dev->viewportVals[5] != 1.0f)
    {
        dev->viewportDirty = 1;
        dev->viewportVals[0] = 0.0f;
        dev->viewportVals[1] = 1.0f;
        dev->viewportVals[2] = 0.0f;
        dev->viewportVals[3] = 1.0f;
        dev->viewportVals[4] = 0.0f;
        dev->viewportVals[5] = 1.0f;
    }

    std::memcpy(scene->viewportRect, g_WorldSceneDefaultViewport, sizeof(scene->viewportRect));

    if (scene->shadowSystem != nullptr && (g_WorldSceneRenderFlags & 4u) != 0) {
        uint8_t shadowData[192]{};
        WorldSceneBuildShadowFrustums(shadowData, scene->viewInfo->cameraData);
        WorldSceneLightingColor* light = WorldSceneSampleLighting(scene->lightingMgr, &scene->sceneState, 0);
        float sunRgba[4] = {
            static_cast<float>(light->r) * 0.0039215689f,
            static_cast<float>(light->g) * 0.0039215689f,
            static_cast<float>(light->b) * 0.0039215689f,
            static_cast<float>(light->a) * 0.0039215689f
        };
        WorldSceneShadowSetSunColor(scene->shadowSystem, sunRgba, light->sunMask);
        uint8_t cascades = WorldSceneGetShadowCascadeCount(scene->viewInfo);
        WorldSceneShadowUpdate(scene->shadowSystem, cameraPos, shadowData, cascades);
    }

    WorldSceneSyncFrustums(scene->viewInfo->frustumA, scene->viewInfo->frustumB);

    WorldScenePassParams pass{};
    pass.targets[0] = &targets->targets[0];
    pass.targets[1] = &targets->targets[1];
    pass.targets[2] = &targets->targets[2];
    pass.targets[3] = &targets->targets[3];
    pass.passKind = 6;
    pass.camPos[0] = cameraPos[0];
    pass.camPos[1] = cameraPos[1];
    pass.camPos[2] = cameraPos[2];
    pass.renderMode = renderMode;
    pass.outputDims = outputTarget->targetWidth | (static_cast<uint64_t>(outputTarget->targetHeight) << 32);
    pass.postFlag = postFlag;
    pass.hasPostEffects = 0;

    WorldSceneExecuteRenderPasses(scene, &pass);

    if (depthPrePassMode) {
        WorldSceneTargetHandle* mainHandle = targets->targets[0].handle.activeFlag ? &targets->targets[0].handle : nullptr;
        dev->vtbl->bindTarget(dev, mainHandle);
        scene->activeDepthTex = nullptr;
        WorldSceneRenderPostUi(scene->postUiPass, dev);
        WorldSceneReleaseDepthTexture(&depthHolder);
    } else {
        scene->activeDepthTex = depthHolder.texMeta;
    }

    WorldSceneRenderTarget resolvedTarget{};
    if (g_WorldSceneMsaaSamples != 0) {
        if (finalStage == 1) {
            WorldSceneTextureMeta* bbTex = WorldSceneGetBackbufferTexture(backbufferPool);
            FillDescFromTextureMeta(resolvedTarget.colorDesc, bbTex);
            WorldSceneBindBackbufferHandle(&resolvedTarget.handle, 1);
        } else {
            WorldSceneSurfaceDesc resDesc = targets->targets[0].colorDesc;
            resDesc.sampleCount = 0;
            resDesc.flags0E = 1;
            WorldSceneSurfaceDesc emptyDepth{};
            emptyDepth.flags0C = 1;
            WorldSceneAllocateScratchTarget(&resolvedTarget, &targets->targets[0].targetWidth, &resDesc, &emptyDepth);
        }
        WorldScenePrepareTarget(&resolvedTarget);
        dev->vtbl->resolveMsaa(dev, targets->targets[0].handle.gpuTexture, resolvedTarget.handle.gpuTexture);
        WorldSceneReleaseTarget(&targets->targets[0]);
    } else if (finalStage != 0) {
        WorldSceneAliasTarget(&resolvedTarget, &targets->targets[0]);
        WorldSceneCopyTargetMetadata(&resolvedTarget);
    } else {
        WorldSceneTextureMeta* bbTex = WorldSceneGetBackbufferTexture(backbufferPool);
        uint64_t zeroRect = 0;
        dev->vtbl->blitTexture(dev, targets->targets[0].handle.gpuTexture, bbTex, &zeroRect, &zeroRect, &targets->targets[0].targetWidth, 0, 0);
        WorldSceneReleaseTarget(&targets->targets[0]);
        FillDescFromTextureMeta(resolvedTarget.colorDesc, bbTex);
        WorldSceneBindBackbufferHandle(&resolvedTarget.handle, 1);
        WorldScenePrepareTarget(&resolvedTarget);
    }

    if (useColorBlind) {
        WorldSceneApplyColorBlindFilter(&resolvedTarget);
        if (finalStage == 2) {
            WorldSceneTextureMeta* bbTex = WorldSceneGetBackbufferTexture(backbufferPool);
            uint64_t zeroRect = 0;
            dev->vtbl->blitTexture(dev, resolvedTarget.handle.gpuTexture, bbTex, &zeroRect, &zeroRect, &targets->targets[0].targetWidth, 0, 0);
            WorldSceneAdoptExternalTexture(&resolvedTarget, 0, bbTex);
        }
    }

    if (pass.hasPostEffects != 0) {
        WorldSceneTargetHandle* aux1 = targets->targets[1].handle.activeFlag ? &targets->targets[1].handle : nullptr;
        WorldSceneTargetHandle* aux2 = targets->targets[2].handle.activeFlag ? &targets->targets[2].handle : nullptr;
        WorldSceneTargetHandle* aux3 = targets->targets[3].handle.activeFlag ? &targets->targets[3].handle : nullptr;
        WorldSceneTargetHandle* resHandle = resolvedTarget.handle.activeFlag ? &resolvedTarget.handle : nullptr;
        WorldSceneRunPostEffects(&scene->postEffectState, dev, &scene->sceneState, resHandle,
                                 scene->worldData + 54680, scene->viewInfo->frustumB, aux2, aux3, aux1);
    }

    WorldSceneReleaseTarget(&targets->targets[3]);
    WorldSceneReleaseTarget(&targets->targets[2]);

    WorldSceneRenderTarget scaledTarget{};
    if (useResScale) {
        uint8_t upscaleBuf[16]{};
        void* upscaleParams = WorldSceneGetUpscaleParams(upscaleBuf);
        if (finalStage == 3) {
            WorldSceneTextureMeta* bbTex = WorldSceneGetBackbufferTexture(backbufferPool);
            FillDescFromTextureMeta(scaledTarget.colorDesc, bbTex);
            WorldSceneBindBackbufferHandle(&scaledTarget.handle, 1);
        } else {
            WorldSceneSurfaceDesc scDesc{};
            scDesc.format = 2;
            scDesc.flags0C = 1;
            scDesc.flags0E = 1;
            WorldSceneSurfaceDesc emptyDepth{};
            emptyDepth.flags0C = 1;
            WorldSceneAllocateScratchTarget(&scaledTarget, scaledBaseDims, &scDesc, &emptyDepth);
        }
        WorldScenePrepareTarget(&scaledTarget);
        uint64_t dstTex = scaledTarget.handle.activeFlag ? scaledTarget.handle.gpuTexture : 0;
        WorldSceneBlitPostQuad(dev, &scene->sceneState, resolvedTarget.handle.gpuTexture, dstTex, upscaleParams, 0);
        WorldSceneReleaseTarget(&resolvedTarget);
    } else {
        WorldSceneAliasTarget(&scaledTarget, &resolvedTarget);
    }

    if (!depthPrePassMode) {
        WorldSceneTargetHandle tempHandle{};
        WorldSceneBindBackbufferHandle(&tempHandle, 1);
        WorldSceneCommitTargetHandle(&tempHandle);
        dev->vtbl->bindTarget(dev, &tempHandle);
        WorldSceneRenderPostUi(scene->postUiPass, dev);
        WorldSceneReleaseDepthTexture(&depthHolder);
    }

    if (useOutline) {
        WorldScenePostChainCtx chain{dev, &scaledTarget, (finalStage == 4) ? WorldSceneGetBackbufferTexture(backbufferPool) : nullptr, 1};
        WorldSceneContext* sceneArg = scene;
        WorldSceneRunPostCallback(&chain, reinterpret_cast<void*>(WorldSceneOutlineCallback), &sceneArg);
    }

    if (useOverlay) {
        WorldScenePostChainCtx chain{dev, &scaledTarget, (finalStage == 5) ? WorldSceneGetBackbufferTexture(backbufferPool) : nullptr, 1};
        WorldSceneRunPostCallback(&chain, reinterpret_cast<void*>(WorldSceneOverlayCallback), nullptr);
    }

    if (targets->targets[1].handle.activeFlag != 0) {
        WorldSceneReleaseTarget(&targets->targets[1]);
        g_WorldSceneActiveAuxHandle = nullptr;
    }

    scene->activeDepthTex = nullptr;
    if (!isSubViewport) {
        WorldSceneAliasTarget(outputTarget, &scaledTarget);
        WorldSceneTargetHandle* outHandle = outputTarget->handle.activeFlag ? &outputTarget->handle : nullptr;
        dev->vtbl->bindTarget(dev, outHandle);
    } else {
        WorldSceneSetSubViewport(dev, viewportRect);
        if (finalStage == 6) {
            WorldSceneTextureMeta* bbTex = WorldSceneGetBackbufferTexture(backbufferPool);
            WorldSceneBindOutputTexture(outputTarget, 0, bbTex);
        }
        WorldScenePrepareTarget(outputTarget);
        WorldSceneTargetHandle* outHandle = outputTarget->handle.activeFlag ? &outputTarget->handle : nullptr;
        dev->vtbl->clearTarget(dev, outHandle, 15, targets->clearColor, 1065353216u, 0);
        uint8_t zeroUpscale[12]{};
        uint64_t outTex = outHandle ? outHandle->gpuTexture : 0;
        WorldSceneBlitPostQuad(dev, &scene->sceneState, scaledTarget.handle.gpuTexture, outTex, zeroUpscale, 0);
        WorldSceneReleaseTarget(&scaledTarget);
    }

    return dev->vtbl->flushFrame(dev);
}

} // namespace wow
