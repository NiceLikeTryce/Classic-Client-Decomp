#include "wow/m2_batch_projected.h"

#include <algorithm>
#include <cmath>

namespace wow {

extern int32_t g_m2BlendModeTable[];
extern int32_t g_m2ProjectionLayoutMode;

extern void M2DebugScopePushFmt(void* scope, void* callback);
extern void M2DebugScopePushObj(void* scope, void* callback);
extern void M2DebugScopePopObj(void* scope);
extern int64_t M2DebugScopePopFmt(void* scope);
extern void M2DebugMarkerBegin(void* renderDevice, const char* fmt, const char* modelName, int32_t batchIndex);
extern uint32_t M2BatchPrepareLayers(M2BatchProjContext* ctx);
extern void M2BatchConfigureBlend(M2BatchProjContext* ctx, uint8_t blendGroup, uint8_t flag);
extern void M2BatchBindTextures(M2BatchProjContext* ctx);
extern void M2BatchBindShaders(M2BatchProjContext* ctx);
extern uint32_t M2ModelComputeProjectedBounds(
    M2BatchProjModelInstance* modelInst,
    void* skinSection,
    const float* viewProjMat,
    float* outBounds6,
    float* outModelMat16);
extern void M2ShaderSetProjectionVectors(void* shaderBlock, const float* uvRows8, const float* depthPlane4);
extern void M2ShaderUploadConstants(void* shaderBlock, void* renderDevice, uint64_t sizeBytes);
extern void M2DebugFormatBatchScope();
extern void M2DebugFormatModelScope();

namespace {

uint8_t ClampColorByte(float v) {
    if (v <= 0.0f) {
        return 0;
    }
    const float clamped = std::fmin(v, 1.0f);
    return static_cast<uint8_t>(static_cast<int32_t>(clamped * 255.0f));
}

uint32_t ComputeBatchTintBgra(const M2BatchProjContext* ctx) {
    const M2BatchProjModelInstance* inst = ctx->modelInst;
    float r = inst->baseColorR;
    float g = inst->baseColorG;
    float b = inst->baseColorB;

    const uint16_t colorIdx = ctx->activeSubMesh->colorIndex;
    if (colorIdx < ctx->modelHeader->colorTrackCount) {
        const M2BatchProjColorTrack& track = inst->colorTracks[colorIdx];
        r *= track.r;
        g *= track.g;
        b *= track.b;
    }

    r += inst->addColorR;
    g += inst->addColorG;
    b += inst->addColorB;

    const uint32_t cr = ClampColorByte(r);
    const uint32_t cg = ClampColorByte(g);
    const uint32_t cb = ClampColorByte(b);
    return (0xFFu << 24) | (cr << 16) | (cg << 8) | cb;
}

} // namespace

int64_t M2RenderProjectedBatch(M2BatchProjContext* ctx) {
    struct BatchDebugScope {
        uint8_t header[16];
        const char* fmt;
        uint16_t materialIndex;
        uint16_t skinSectionId;
        int32_t batchIndex;
        int32_t modelId;
    } fmtScope{};

    struct ModelDebugScope {
        uint8_t header[16];
        M2BatchProjModelInstance* modelInst;
    } objScope{};

    const M2BatchProjDesc* desc = ctx->batchDesc;
    const M2BatchProjSubMesh* subMesh = desc->subMesh;
    const int32_t modelId = ctx->modelInst->vtable->getModelId(ctx->modelInst);

    M2DebugScopePushFmt(&fmtScope, reinterpret_cast<void*>(&M2DebugFormatBatchScope));
    fmtScope.fmt = "M2 BatchProj: model=%d batch=%u skinSection=%u material=%u";
    fmtScope.materialIndex = subMesh->materialIndex;
    fmtScope.skinSectionId = subMesh->skinSectionId;
    fmtScope.batchIndex = desc->batchIndex;
    fmtScope.modelId = modelId;

    M2DebugScopePushObj(&objScope, reinterpret_cast<void*>(&M2DebugFormatModelScope));
    objScope.modelInst = ctx->modelInst;

    if ((ctx->modelInst->modelFlagsA & 0x10001u) != 0x10000u) {
        const char* modelName = ctx->modelInst->vtable->getModelName(ctx->modelInst);
        M2DebugMarkerBegin(ctx->renderDevice, "BatchProj: model=%s index=%d", modelName, desc->batchIndex);

        ctx->activeSubMesh = desc->subMesh;
        ctx->activeSkinSection = desc->skinSection;

        const uint64_t matBase = static_cast<uint64_t>(ctx->modelHeader->matPtrLo)
            | (static_cast<uint64_t>(ctx->modelHeader->matPtrHi) << 32);
        ctx->activeMaterial = reinterpret_cast<M2BatchProjMaterial*>(
            matBase + 4ULL * subMesh->materialIndex);

        if (ctx->skinRuntime->materialFlagPairs) {
            const uint16_t idx = subMesh->materialIndex;
            if (ctx->skinRuntime->materialFlagPairs[2 * idx] != 0
                || ctx->skinRuntime->materialFlagPairs[2 * idx + 1] != 0)
            {
                ctx->hasSpecialMaterial = 1;
            }
        }

        const uint32_t layerCount = M2BatchPrepareLayers(ctx);
        M2BatchConfigureBlend(ctx, ctx->blendGroupIndex, 1);
        M2BatchBindTextures(ctx);
        M2BatchBindShaders(ctx);

        const int32_t resolvedBlend = g_m2BlendModeTable[8 * ctx->blendGroupIndex + ctx->activeMaterial->blendMode];
        const int32_t allowBlend = (resolvedBlend != 5) ? 1 : 0;
        const int32_t multiLayer = (resolvedBlend != 5 && layerCount >= 2u) ? 1 : 0;

        float bounds[6]{};
        float modelMat[16]{
            1.0f, 0.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f, 0.0f,
            0.0f, 0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 0.0f, 1.0f
        };

        const M2BatchProjRenderState* rs = ctx->renderState;
        if (M2ModelComputeProjectedBounds(ctx->modelInst, ctx->activeSkinSection, rs->projMat, bounds, modelMat)) {
            const float radiusScale = ctx->modelInst->boundsScale;
            const bool isLargeProj = (ctx->modelInst->modelFlagsA & 0x8000000u) != 0;
            const float* pm = rs->projMat;

            float uvRows[8]{};
            float depthPlane[4]{};

            if (rs->projectionAxisMode >= 0) {
                float depthExtent = 0.0f;
                float depthOrigin = 0.0f;
                if (isLargeProj) {
                    const float pad = radiusScale * 0.28f;
                    bounds[2] -= pad;
                    bounds[5] += pad;
                    const float maxSpan = std::fmax(
                        std::fmax(bounds[3] - bounds[0], bounds[4] - bounds[1]),
                        bounds[5] - bounds[2]) - pad;
                    depthExtent = maxSpan + (bounds[5] - bounds[2]);
                    depthOrigin = (pm[14] - bounds[2]) + maxSpan * 0.5f;
                } else {
                    const float pad = radiusScale * 0.5f;
                    bounds[2] -= pad;
                    bounds[5] += pad;
                    depthExtent = bounds[5] - bounds[2];
                    depthOrigin = pm[14] - bounds[2];
                }

                const float invDepth = 1.0f / depthExtent;
                uvRows[0] = modelMat[0] * pm[0] + modelMat[4] * pm[1] + modelMat[8] * pm[2];
                uvRows[1] = modelMat[0] * pm[4] + modelMat[4] * pm[5] + modelMat[8] * pm[6];
                uvRows[2] = modelMat[0] * pm[8] + modelMat[4] * pm[9] + modelMat[8] * pm[10];
                uvRows[3] = modelMat[12];
                uvRows[4] = modelMat[1] * pm[0] + modelMat[5] * pm[1] + modelMat[9] * pm[2];
                uvRows[5] = modelMat[1] * pm[4] + modelMat[5] * pm[5] + modelMat[9] * pm[6];
                uvRows[6] = modelMat[1] * pm[8] + modelMat[5] * pm[9] + modelMat[9] * pm[10];
                uvRows[7] = modelMat[13];

                depthPlane[0] = invDepth * pm[2];
                depthPlane[1] = invDepth * pm[6];
                depthPlane[2] = invDepth * pm[10];
                depthPlane[3] = depthOrigin * invDepth;
            } else {
                float depthExtent = 0.0f;
                float depthOrigin = 0.0f;
                if (isLargeProj) {
                    const float pad = radiusScale * 10.08f;
                    bounds[1] -= pad;
                    bounds[4] += pad;
                    const float ySpan = bounds[4] - bounds[1];
                    const float maxSpan = std::fmax(
                        std::fmax(bounds[3] - bounds[0], ySpan),
                        bounds[5] - bounds[2]) - pad;
                    depthOrigin = (pm[13] - bounds[1]) + maxSpan * 0.5f;
                    depthExtent = ySpan + maxSpan;
                } else {
                    const float pad = radiusScale * 18.0f;
                    bounds[1] -= pad;
                    bounds[4] += pad;
                    depthOrigin = pm[13] - bounds[1];
                    depthExtent = bounds[4] - bounds[1];
                }

                const float invDepth = 1.0f / depthExtent;
                if (g_m2ProjectionLayoutMode == 2) {
                    for (int c = 0; c < 4; ++c) {
                        uvRows[c] = modelMat[0] * pm[c] + modelMat[1] * pm[4 + c] + modelMat[2] * pm[8 + c];
                        uvRows[4 + c] = modelMat[8] * pm[c] + modelMat[9] * pm[4 + c] + modelMat[10] * pm[8 + c];
                    }
                } else if (g_m2ProjectionLayoutMode == 1) {
                    for (int r = 0; r < 4; ++r) {
                        const float m0 = modelMat[r * 4 + 0];
                        const float m1 = modelMat[r * 4 + 1];
                        const float m2 = modelMat[r * 4 + 2];
                        uvRows[r] = m0 * pm[0] + m1 * pm[4] + m2 * pm[8];
                        uvRows[4 + r] = m0 * pm[2] + m1 * pm[6] + m2 * pm[10];
                    }
                } else {
                    uvRows[0] = modelMat[0] * pm[0] + modelMat[4] * pm[1] + modelMat[8] * pm[2];
                    uvRows[1] = modelMat[0] * pm[4] + modelMat[4] * pm[5] + modelMat[8] * pm[6];
                    uvRows[2] = modelMat[0] * pm[8] + modelMat[4] * pm[9] + modelMat[8] * pm[10];
                    uvRows[3] = modelMat[12];
                    uvRows[4] = modelMat[2] * pm[0] + modelMat[6] * pm[1] + modelMat[10] * pm[2];
                    uvRows[5] = modelMat[2] * pm[4] + modelMat[6] * pm[5] + modelMat[10] * pm[6];
                    uvRows[6] = modelMat[2] * pm[8] + modelMat[6] * pm[9] + modelMat[10] * pm[10];
                    uvRows[7] = modelMat[14];
                }

                depthPlane[0] = invDepth * pm[1];
                depthPlane[1] = invDepth * pm[5];
                depthPlane[2] = invDepth * pm[9];
                depthPlane[3] = depthOrigin * invDepth;
            }

            M2ShaderSetProjectionVectors(ctx->shaderStateBlock, uvRows, depthPlane);
            M2ShaderUploadConstants(ctx->shaderStateBlock, ctx->renderDevice, 352);

            M2BatchProjDrawPacket packet{};
            packet.callbackUserData = rs->callbackUserData;
            packet.passContext = rs->passContext;
            packet.renderDevice = ctx->renderDevice;
            packet.shaderBlock = ctx->shaderStateBlock;
            packet.batchDesc = ctx->batchDesc;
            for (int i = 0; i < 3; ++i) {
                packet.boundsMin[i] = bounds[i];
                packet.boundsMax[i] = bounds[3 + i];
            }
            packet.tintBgra = ComputeBatchTintBgra(ctx);
            packet.hasBoneWeights = (ctx->hasBoneWeights != 0) ? 1 : 0;
            packet.flagBit0 = static_cast<int32_t>(ctx->modelInst->modelFlagsA & 1u);
            packet.flagBit27 = static_cast<int32_t>((ctx->modelInst->modelFlagsA >> 27) & 1u);
            packet.allowBlend = allowBlend;
            packet.multiLayer = multiLayer;
            packet.flagB14 = static_cast<int32_t>((ctx->modelInst->modelFlagsB >> 14) & 1u);

            if (rs->drawCallback) {
                rs->drawCallback(&packet);
            }
        }
    }

    M2DebugScopePopObj(&objScope);
    return M2DebugScopePopFmt(&fmtScope);
}

} // namespace wow
