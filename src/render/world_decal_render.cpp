#include "wow/world_decal_render.h"

#include <cstring>

namespace wow {

extern const float g_worldDecalIdentRow0[4];
extern const float g_worldDecalIdentRow1[4];
extern const float g_worldDecalIdentRow2[4];
extern const float g_worldDecalDefaultLight[4];
extern const float g_worldDecalNormalMode3[4];
extern const float g_worldDecalAlphaDefault[4];
extern uint32_t    g_worldDecalLightMode;
extern void*       g_worldDecalDefaultWhiteTex;
extern void*       g_worldDecalBoxVb;
extern void*       g_worldDecalBoxIb;
extern void*       g_worldDecalForwardShaderParam;

extern uint8_t WorldDecalIsVisible(WorldDecalCamera* camera, void* batchData);
extern void    WorldDecalInitPixelConstants(void* outBlock);
extern void*   WorldDecalUnpackColor(float outVec[4], const uint8_t packed[3]);
extern void    WorldDecalSetLightingTint(void* lightState, const void* colorVec);
extern void    WorldDecalWriteLightingVertexBlock(void* lightState, void* dst, uint8_t flag);
extern void    WorldDecalInvertAffine(WorldDecalMat4* mat);
extern void    WorldDecalBuildInverse(const WorldDecalMat4* src, WorldDecalMat4* dst);
extern void    WorldDecalSetFlipbookParams(void* lightState, const float params[4]);
extern void    WorldDecalSetLightIntensity(void* lightState, const void* params);
extern uint8_t WorldDecalUseDepthBuffer(void);
extern void    WorldDecalBindTerrainShadows(void* terrainMgr, WorldDecalDevice* dev);
extern int32_t WorldDecalSelectShaderVariant(const WorldDecalRenderCtx* ctx, uint32_t detailLevel, uint8_t blendIdx, uint64_t zero);
extern void*   WorldDecalGetPipelineShader(uint8_t blendIdx, uint8_t passType, int32_t variant, uint8_t isDeferred, uint64_t* outPermKey);
extern void*   WorldDecalResolveTextureObj(void* texHandle);
extern void    WorldDecalPrepareLightingUpload(void* lightState, uint64_t a2, uint8_t flag);
extern int64_t WorldDecalUploadLightingConstants(void* lightState, WorldDecalDevice* dev, uint64_t size);
extern void    WorldDecalBindVertexBuffer(WorldDecalDevice* dev, void* vb, uint8_t streamFmt);
extern int64_t WorldDecalRenderForwardSurface(WorldDecalScene* scene, WorldDecalDevice* dev, void* lightState, void* batchData, int32_t* zeroArg, uint32_t flags, int32_t extraFlags, void* shaderParam, uint64_t* permKey);

namespace {

struct WorldDecalPixelConstants {
    float invModelView[16];
    float worldOrigin[4];
    float alphaColor[4];
    float opacityParams[4];
    float invScale[4];
    float normalModeVec[4];
    float uvMat0Row0[4];
    float uvMat0Row1[4];
    float uvMat1Row0[4];
    float uvMat1Row1[4];
    float uvMat2Row0[4];
    float uvMat2Row1[4];
    uint8_t pad160[96];
    float tint0[4];
    float tint1[4];
    float invViewMat[16];
    float blendIndexFloat;
    int32_t reserved224;
    float extraFlag;
    float extraPad;
    uint8_t pad230[128];
    int32_t flipbookEnabled;
    float flipbookCols;
    float flipbookRows;
    int32_t flipbookPad;
};
static_assert(sizeof(WorldDecalPixelConstants) == 592, "WorldDecalPixelConstants size");

static void MultiplyMat4(const WorldDecalMat4& a, const WorldDecalMat4& b, WorldDecalMat4& out) {
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            out.m[r * 4 + c] =
                a.m[r * 4 + 0] * b.m[0 * 4 + c] +
                a.m[r * 4 + 1] * b.m[1 * 4 + c] +
                a.m[r * 4 + 2] * b.m[2 * 4 + c] +
                a.m[r * 4 + 3] * b.m[3 * 4 + c];
        }
    }
}

static void TransposeMat4(const WorldDecalMat4& src, float dst[16]) {
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            dst[r * 4 + c] = src.m[c * 4 + r];
        }
    }
}

static uint64_t PackDecalSampler(const void* texObj, uint16_t wrapOverride) {
    uint32_t flags = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(texObj) + 20);
    uint64_t packed = static_cast<uint64_t>(flags & 7u);
    packed |= static_cast<uint64_t>(wrapOverride) << 8;
    packed |= static_cast<uint64_t>((flags >> 10) & 7u) << 24;
    uint16_t high = static_cast<uint16_t>(((flags >> 3) & 1u) | (2u * (((flags >> 13) & 0x1Fu) | 0xC000u)));
    packed |= static_cast<uint64_t>(high) << 32;
    return packed;
}

}  // namespace

int64_t WorldDecalRenderBatch(const WorldDecalDrawItem* item, const WorldDecalRenderCtx* ctx) {
    if (ctx->checkVisibility && !WorldDecalIsVisible(ctx->camera, item->decalBatchData)) {
        return 0;
    }

    WorldDecalPixelConstants psConsts;
    WorldDecalInitPixelConstants(&psConsts);

    uint8_t blendIdx = 0;
    if (item->blendModeRaw == 3) {
        blendIdx = 1;
    } else if (item->blendModeRaw == 13) {
        blendIdx = 2;
    }

    uint32_t detailLevel = item->useHighDetail ? 12u : 8u;

    WorldDecalMat4 modelView;
    MultiplyMat4(*item->worldMatrix, ctx->camera->viewMatrix, modelView);

    float tintColor[4] = {};
    void* unpackedTint = WorldDecalUnpackColor(tintColor, item->colorTintPacked);
    WorldDecalSetLightingTint(ctx->lightingState, unpackedTint);

    if ((ctx->camera->flags & 0x800u) != 0) {
        auto* vsBuf = static_cast<uint8_t*>(ctx->device->vtable->mapConstantBuffer(ctx->device, 0, 0, 272));
        WorldDecalWriteLightingVertexBlock(ctx->lightingState, vsBuf, 1);

        auto* centerDst = reinterpret_cast<float*>(vsBuf + 128);
        centerDst[0] = item->boundsCenter[0];
        centerDst[1] = item->boundsCenter[1];
        centerDst[2] = item->boundsCenter[2];
        centerDst[3] = 1.0f;

        auto* extDst = reinterpret_cast<float*>(vsBuf + 144);
        extDst[0] = item->boundsExtents[0];
        extDst[1] = item->boundsExtents[1];
        extDst[2] = item->boundsExtents[2];
        extDst[3] = 1.0f;

        float mvTransposed[16];
        TransposeMat4(modelView, mvTransposed);
        std::memcpy(vsBuf + 176, mvTransposed, 48);
        std::memcpy(vsBuf + 224, g_worldDecalIdentRow0, 16);
        std::memcpy(vsBuf + 240, g_worldDecalIdentRow1, 16);
        std::memcpy(vsBuf + 256, g_worldDecalIdentRow2, 16);
        ctx->device->vtable->unmapConstantBuffer(ctx->device, 0, 0);
    }

    psConsts.worldOrigin[0] = item->worldMatrix->m[12];
    psConsts.worldOrigin[1] = item->worldMatrix->m[13];
    psConsts.worldOrigin[2] = item->worldMatrix->m[14];
    psConsts.worldOrigin[3] = 0.0f;

    WorldDecalMat4 invMvRaw = modelView;
    WorldDecalInvertAffine(&invMvRaw);
    WorldDecalMat4 invMv = {};
    WorldDecalBuildInverse(&invMvRaw, &invMv);
    TransposeMat4(invMv, psConsts.invModelView);
    psConsts.invModelView[12] = 1.0f;

    WorldDecalMat4 invViewRaw = ctx->camera->viewMatrix;
    WorldDecalInvertAffine(&invViewRaw);
    WorldDecalMat4 invView = {};
    WorldDecalBuildInverse(&invViewRaw, &invView);
    TransposeMat4(invView, psConsts.invViewMat);

    if (item->flipbookDims) {
        float fbVec[4] = {
            static_cast<float>(item->flipbookDims[0]),
            static_cast<float>(item->flipbookDims[1]),
            0.0f,
            0.0f};
        WorldDecalSetFlipbookParams(ctx->lightingState, fbVec);
        psConsts.flipbookEnabled = 0;
        psConsts.flipbookCols = static_cast<float>(item->flipbookDims[0]);
        psConsts.flipbookRows = static_cast<float>(item->flipbookDims[1]);
        psConsts.flipbookPad = 0;
    } else {
        float zeroVec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        WorldDecalSetFlipbookParams(ctx->lightingState, zeroVec);
    }

    psConsts.blendIndexFloat = static_cast<float>(blendIdx);
    psConsts.reserved224 = 0;
    psConsts.extraFlag = 1.0f;
    psConsts.extraPad = 0.0f;

    float sx = (item->scaleFactors[0] != 0.0f) ? item->scaleFactors[0] : 1.0f;
    float sy = (item->scaleFactors[1] != 0.0f) ? item->scaleFactors[1] : 1.0f;
    float sz = (item->scaleFactors[2] != 0.0f) ? item->scaleFactors[2] : 1.0f;
    psConsts.invScale[0] = 1.0f;
    psConsts.invScale[1] = 1.0f / sx;
    psConsts.invScale[2] = 1.0f / sy;
    psConsts.invScale[3] = 1.0f / sz;

    struct LightParamsBlock {
        float    color[4];
        uint32_t zero[3];
        uint32_t mode;
        uint32_t pad[4];
    } lightParams = {};
    if (ctx->useOverrideLight) {
        float v = static_cast<float>(ctx->overrideLightVal);
        lightParams.color[0] = v;
        lightParams.color[1] = v;
        lightParams.color[2] = v;
        lightParams.color[3] = 0.0f;
    } else {
        std::memcpy(lightParams.color, g_worldDecalDefaultLight, 16);
    }
    lightParams.mode = g_worldDecalLightMode;
    WorldDecalSetLightIntensity(ctx->lightingState, &lightParams);

    if (WorldDecalUseDepthBuffer()) {
        ctx->device->vtable->bindTextureObj(ctx->device, 2, 10, ctx->depthRes->depthTexture, 0);
        ctx->device->vtable->bindSamplerPacked(ctx->device, 2, 10, 0x800200000000ULL);
        ctx->device->vtable->bindSrv(ctx->device, 2, 14, ctx->depthRes->extraSrv);
    }

    WorldDecalBindTerrainShadows(ctx->scene->terrainPatchMgr, ctx->device);

    int32_t shaderVariant = WorldDecalSelectShaderVariant(ctx, detailLevel, blendIdx, 0);
    uint64_t permKey[4] = {};
    uint8_t passType = (ctx->isDeferredBox == 0) ? 2u : 1u;
    void* shader = WorldDecalGetPipelineShader(blendIdx, passType, shaderVariant, ctx->isDeferredBox, permKey);
    ctx->device->vtable->setPipelineShader(ctx->device, shader);

    for (uint32_t t = 0; t < 3; ++t) {
        void* texObj = nullptr;
        uint64_t sampler = 0;
        if (item->textures[t]) {
            texObj = WorldDecalResolveTextureObj(item->textures[t]);
            sampler = PackDecalSampler(texObj, item->samplerWrapModes[t]);
        } else {
            texObj = WorldDecalResolveTextureObj(g_worldDecalDefaultWhiteTex);
            sampler = PackDecalSampler(texObj, 257u);
        }
        ctx->device->vtable->bindTextureObj(ctx->device, 2, t, texObj, 0);
        ctx->device->vtable->bindSamplerPacked(ctx->device, 2, t, sampler);
    }

    if (item->uvMatIndex0 == -1) {
        std::memcpy(psConsts.uvMat0Row0, g_worldDecalIdentRow0, 16);
        std::memcpy(psConsts.uvMat0Row1, g_worldDecalIdentRow1, 16);
    } else {
        const float* m = item->uvMatrices[item->uvMatIndex0].m;
        psConsts.uvMat0Row0[0] = m[0]; psConsts.uvMat0Row0[1] = m[4]; psConsts.uvMat0Row0[2] = m[8];  psConsts.uvMat0Row0[3] = m[12];
        psConsts.uvMat0Row1[0] = m[1]; psConsts.uvMat0Row1[1] = m[5]; psConsts.uvMat0Row1[2] = m[9];  psConsts.uvMat0Row1[3] = m[13];
    }

    if (item->uvMatIndex1 == -1) {
        std::memcpy(psConsts.uvMat1Row0, g_worldDecalIdentRow0, 16);
        std::memcpy(psConsts.uvMat1Row1, g_worldDecalIdentRow1, 16);
    } else {
        const float* m = item->uvMatrices[item->uvMatIndex1].m;
        psConsts.uvMat1Row0[0] = m[0]; psConsts.uvMat1Row0[1] = m[4]; psConsts.uvMat1Row0[2] = m[8];  psConsts.uvMat1Row0[3] = m[12];
        psConsts.uvMat1Row1[0] = m[1]; psConsts.uvMat1Row1[1] = m[5]; psConsts.uvMat1Row1[2] = m[9];  psConsts.uvMat1Row1[3] = m[13];
    }

    std::memcpy(psConsts.uvMat2Row0, g_worldDecalIdentRow0, 16);
    std::memcpy(psConsts.uvMat2Row1, g_worldDecalIdentRow1, 16);
    std::memcpy(psConsts.tint0, item->colorTint0, 16);
    std::memcpy(psConsts.tint1, item->colorTint1, 16);

    if (item->normalMode == 3) {
        std::memcpy(psConsts.normalModeVec, g_worldDecalNormalMode3, 16);
    } else {
        float nm = static_cast<float>(item->normalMode);
        psConsts.normalModeVec[0] = nm;
        psConsts.normalModeVec[1] = nm;
        psConsts.normalModeVec[2] = nm;
        psConsts.normalModeVec[3] = nm;
    }

    float opacity = static_cast<float>(item->opacityByte) * 0.0039215689f;
    WorldDecalPrepareLightingUpload(ctx->lightingState, 0, 1);

    std::memcpy(psConsts.alphaColor, g_worldDecalAlphaDefault, 16);
    psConsts.opacityParams[0] = 1.0f;
    psConsts.opacityParams[1] = 1.0f;
    psConsts.opacityParams[2] = opacity;
    psConsts.opacityParams[3] = 1.0f;

    int64_t result = WorldDecalUploadLightingConstants(ctx->lightingState, ctx->device, 352);

    if (ctx->isDeferredBox) {
        WorldDecalBindVertexBuffer(ctx->device, g_worldDecalBoxVb, 2);
        ctx->device->vtable->setIndexBuffer(ctx->device, g_worldDecalBoxIb, 1);
        void* cb = ctx->device->vtable->mapConstantBuffer(ctx->device, 2, 1, sizeof(WorldDecalPixelConstants));
        std::memcpy(cb, &psConsts, sizeof(WorldDecalPixelConstants));
        ctx->device->vtable->unmapConstantBuffer(ctx->device, 2, 1);
        ctx->device->vtable->drawIndexed(ctx->device, 36, 1);
        return 0;
    }

    if (item->drawForward) {
        int32_t extraFlags = ctx->flag51 ? 112 : 48;
        uint32_t drawFlags = (ctx->flag48 ? 0x200002u : 0u) | (~static_cast<uint16_t>(ctx->camera->flags >> 3) & 0x100u);
        void* cb = ctx->device->vtable->mapConstantBuffer(ctx->device, 2, 1, sizeof(WorldDecalPixelConstants));
        std::memcpy(cb, &psConsts, sizeof(WorldDecalPixelConstants));
        ctx->device->vtable->unmapConstantBuffer(ctx->device, 2, 1);

        int32_t zeroArg = 0;
        return WorldDecalRenderForwardSurface(
            ctx->scene,
            ctx->device,
            ctx->lightingState,
            item->decalBatchData,
            &zeroArg,
            drawFlags,
            extraFlags,
            g_worldDecalForwardShaderParam,
            permKey);
    }

    return result;
}

}  // namespace wow
