#include <wow/projected_decal.h>

#include <cmath>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace decal_detail {

struct DecalLightingBlock {
    DecalFloat4 distanceVec;
    u64 reserved0;
    u32 reserved1;
    u32 lightingFlags;
};
static_assert(sizeof(DecalLightingBlock) == 32, "DecalLightingBlock must be 32 bytes");

struct DecalDrawState {
    u64 slot0;
    u64 slot1;
};

using GetDecalTimeFn = i32(__fastcall*)(ProjectedDecal* decal);
using FrustumTestBoundsFn = u8(__fastcall*)(DecalCameraState* cam, const u8* bounds);
using SetRenderColorFn = void(__fastcall*)(void* state, const DecalFloat4* color);
using UpdateDecalPassFn = void(__fastcall*)(ProjectedDecal* decal, void* state, i32* outParam);
using SetupVertexStateFn = void(__fastcall*)(void* state, DecalVertexConstBlock* block, u8 flag);
using InvertMat4PrepareFn = void(__fastcall*)(const DecalMat4* mat);
using InvertMat4ComputeFn = void(__fastcall*)(const DecalMat4* src, DecalMat4* dst);
using SetLightingBlockFn = void(__fastcall*)(void* state, const DecalLightingBlock* block);
using BindSceneLightingFn = void(__fastcall*)(void* lightState, DecalDevice* device);
using HasShadowMapFn = u8(__fastcall*)();
using SelectShaderVariantFn = i32(__fastcall*)(DecalRenderContext* ctx, u8 flags, u8 blendMode, bool useNormal);
using ResolveTextureFn = DecalTextureHandle*(__fastcall*)(void* texObj);
using Db2GetRecordFn = u8*(__fastcall*)(void* db2, u32 id, u64 unused, void* outHandle);
using UploadDecalTexturesFn = void(__fastcall*)(ProjectedDecal* decal, DecalTextureHandle** textures, u8* record, u64 baseSlot);
using Db2ReadFloatIdxFn = float(__fastcall*)(u8* recordData, u64 idx);
using Db2ReadU8Fn = u8(__fastcall*)(u8* recordData);
using Db2ReadU32Fn = u32(__fastcall*)(u8* recordData);
using ApplyDecalStateFn = void(__fastcall*)(void* state, u64 arg, u8 flag);
using UploadBlendWeightsFn = void(__fastcall*)(void* state, const DecalFloat4* weights);
using LookupPipelineFn = void*(__fastcall*)(u32 blendMode, u8 cullMode, i32 variant, i32 useBox, DecalDrawState* state);
using CommitRenderStateFn = void(__fastcall*)(void* state, DecalDevice* device, u64 byteSize);
using BindCustomMeshFn = void(__fastcall*)(ProjectedDecal* decal, DecalDevice* device, u8 useBox);
using BindIndexBufferFn = void(__fastcall*)(DecalDevice* device, void* ib, u8 fmt);
using DrawProjectedTerrainFn = void(__fastcall*)(DecalScene* scene, DecalDevice* device, void* state,
                                                 const u8* bounds, i32* passParam, u64 drawFlags,
                                                 i32 layerMask, void* terrainShader, DecalDrawState* drawState);

static __forceinline __m128 LoadF4(const DecalFloat4& f) {
    return _mm_loadu_ps(f.v);
}

static __forceinline void StoreF4(DecalFloat4& dst, __m128 v) {
    _mm_storeu_ps(dst.v, v);
}

static __forceinline __m128 NormalizeVec4(__m128 v) {
    const float x = _mm_cvtss_f32(v);
    const float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 85));
    const float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 170));
    const float w = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 255));
    const float invLen = 1.0f / std::sqrt((x * x + y * y) + (z * z + w * w));
    return _mm_mul_ps(_mm_set1_ps(invLen), v);
}

static __forceinline void TransposeMat4(const DecalMat4& src, DecalMat4& dst) {
    const __m128 r0 = LoadF4(src.row[0]);
    const __m128 r1 = LoadF4(src.row[1]);
    const __m128 r2 = LoadF4(src.row[2]);
    const __m128 r3 = LoadF4(src.row[3]);
    const __m128 t0 = _mm_shuffle_ps(r0, r1, 68);
    const __m128 t1 = _mm_shuffle_ps(r0, r1, 238);
    const __m128 t2 = _mm_shuffle_ps(r2, r3, 68);
    const __m128 t3 = _mm_shuffle_ps(r2, r3, 238);
    StoreF4(dst.row[0], _mm_shuffle_ps(t0, t2, 136));
    StoreF4(dst.row[1], _mm_shuffle_ps(t0, t2, 221));
    StoreF4(dst.row[2], _mm_shuffle_ps(t1, t3, 136));
    StoreF4(dst.row[3], _mm_shuffle_ps(t1, t3, 221));
}

static __forceinline u64 PackSamplerDesc(u32 samplerBits) {
    u64 desc = 0x10100ull;
    auto* bytes = reinterpret_cast<u8*>(&desc);
    bytes[0] = static_cast<u8>(samplerBits & 7u);
    *reinterpret_cast<u32*>(bytes + 3) = (samplerBits >> 10) & 7u;
    const u16 hi = static_cast<u16>(((samplerBits >> 3) & 1u) | (2u * (((samplerBits >> 13) & 0x1Fu) | 0xC000u)));
    *reinterpret_cast<u16*>(bytes + 4) = hi;
    return desc;
}

}  // namespace decal_detail

using namespace decal_detail;

extern GetDecalTimeFn g_getDecalTime;
extern FrustumTestBoundsFn g_frustumTestBounds;
extern SetRenderColorFn g_setRenderColor;
extern UpdateDecalPassFn g_updateDecalPass;
extern SetupVertexStateFn g_setupVertexState;
extern InvertMat4PrepareFn g_invertPrepare;
extern InvertMat4ComputeFn g_invertCompute;
extern SetLightingBlockFn g_setLightingBlock;
extern BindSceneLightingFn g_bindSceneLighting;
extern HasShadowMapFn g_hasShadowMap;
extern SelectShaderVariantFn g_selectShaderVariant;
extern ResolveTextureFn g_resolveTexture;
extern Db2GetRecordFn g_db2GetRecord;
extern UploadDecalTexturesFn g_uploadDecalTextures;
extern Db2ReadFloatIdxFn g_db2ReadFloatIdx;
extern Db2ReadU8Fn g_db2ReadU8_0;
extern Db2ReadU8Fn g_db2ReadU8_1;
extern Db2ReadU8Fn g_db2ReadU8_2;
extern Db2ReadU8Fn g_db2ReadU8_3;
extern Db2ReadU32Fn g_db2ReadFlags;
extern ApplyDecalStateFn g_applyDecalState;
extern UploadBlendWeightsFn g_uploadBlendWeights;
extern LookupPipelineFn g_lookupPipeline;
extern CommitRenderStateFn g_commitRenderState;
extern BindCustomMeshFn g_bindCustomMesh;
extern BindIndexBufferFn g_bindIndexBuffer;
extern DrawProjectedTerrainFn g_drawProjectedTerrain;

extern void* g_decalDb2;
extern void* g_fallbackDecalTexture;
extern void* g_boxIndexBuffer;
extern void* g_boxVertexBuffer;
extern void* g_projectedTerrainShader;
extern u32 g_decalLightingFlags;

void __fastcall RenderProjectedDecal(ProjectedDecal* decal, DecalRenderContext* ctx) {
    float blendFlag0 = 0.0f;

    if (ctx->renderMode == 0) {
        const i32 fadeDur = decal->fadeDuration;
        if (fadeDur <= 0) {
            if (fadeDur >= 0) {
                decal->currentAlpha = 1.0f;
            } else {
                const float elapsed = static_cast<float>(g_getDecalTime(decal) - decal->fadeStartTime) /
                                      static_cast<float>(-decal->fadeDuration);
                const float rem = 1.0f - elapsed;
                decal->currentAlpha = (rem >= 0.0f) ? std::fminf(rem, 1.0f) : 0.0f;
            }
        } else {
            const float elapsed = static_cast<float>(g_getDecalTime(decal) - decal->fadeStartTime) /
                                  static_cast<float>(decal->fadeDuration);
            decal->currentAlpha = (elapsed >= 0.0f) ? std::fminf(elapsed, 1.0f) : 0.0f;
        }
    }

    if (decal->currentAlpha == 0.0f) {
        return;
    }

    if (ctx->renderMode == 1) {
        if (decal->visibleBlend == 0) {
            return;
        }
    } else if (ctx->renderMode == 0) {
        if (decal->visiblePrimary == 0) {
            return;
        }
    }

    if (ctx->frustumCull && !g_frustumTestBounds(ctx->camera, decal->bounds)) {
        return;
    }

    const u8 shapeFlags = decal->shapeFlags;
    const i32 isRadial = (shapeFlags & 8u) >> 3;
    float extX = decal->halfExtentX;
    float extY = decal->halfExtentY;
    float extZ = decal->halfExtentZ;
    if (!isRadial && decal->shapeType != 3 && (shapeFlags & 0x20u) == 0) {
        const float pad = decal->paddingRadius;
        extX += pad;
        extY += pad;
        extZ += pad;
    }

    const i32 shapeType = decal->shapeType;
    const float boxScale = ((static_cast<u8>(shapeType) & 0xFBu) == 0) ? 1.05f : 1.0f;
    i32 shapeMode = 0;
    if (shapeType == 1) {
        shapeMode = 1;
    } else if (shapeType == 3) {
        shapeMode = 3;
    } else if (shapeType == 4) {
        shapeMode = 2;
    }

    const DecalFloat4 whiteColor = {{1.0f, 1.0f, 1.0f, 1.0f}};
    g_setRenderColor(ctx->renderState, &whiteColor);

    i32 passParam = ctx->passParam;
    g_updateDecalPass(decal, ctx->renderState, &passParam);

    DecalCameraState* cam = ctx->camera;
    const __m128 vp0 = LoadF4(cam->viewProj.row[0]);
    const __m128 vp1 = LoadF4(cam->viewProj.row[1]);
    const __m128 vp2 = LoadF4(cam->viewProj.row[2]);
    const __m128 vp3 = LoadF4(cam->viewProj.row[3]);

    DecalMat4 worldViewProj;
    for (int r = 0; r < 4; ++r) {
        const DecalFloat4& mr = decal->localToWorld.row[r];
        const __m128 prod = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(mr.v[0]), vp0), _mm_mul_ps(_mm_set1_ps(mr.v[1]), vp1)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(mr.v[2]), vp2), _mm_mul_ps(_mm_set1_ps(mr.v[3]), vp3)));
        StoreF4(worldViewProj.row[r], prod);
    }

    if ((cam->flags & 0x800u) != 0) {
        auto* vcb = static_cast<DecalVertexConstBlock*>(
            ctx->device->vtbl->MapConstBuffer(ctx->device, 0, 0, sizeof(DecalVertexConstBlock)));
        g_setupVertexState(ctx->renderState, vcb, 1);

        vcb->halfExtentScale = {{boxScale * extX, boxScale * extY, boxScale * extZ, 1.0f}};
        vcb->zeroVec = {{0.0f, 0.0f, 0.0f, 0.0f}};

        DecalMat4 transposedWvp;
        TransposeMat4(worldViewProj, transposedWvp);
        vcb->worldViewRow0 = transposedWvp.row[0];
        vcb->worldViewRow1 = transposedWvp.row[1];
        vcb->worldViewRow2 = transposedWvp.row[2];
        vcb->basisX = {{1.0f, 0.0f, 0.0f, 0.0f}};
        vcb->basisY = {{0.0f, 1.0f, 0.0f, 0.0f}};
        vcb->basisZ = {{0.0f, 0.0f, 1.0f, 0.0f}};

        ctx->device->vtbl->UnmapConstBuffer(ctx->device, 0, 0);
    }

    const bool useNormal = (decal->decalFlags & 2u) != 0;
    if (useNormal) {
        StoreF4(decal->shaderConsts.camAxisZ, NormalizeVec4(vp2));
        StoreF4(decal->shaderConsts.camAxisX, NormalizeVec4(vp0));
        StoreF4(decal->shaderConsts.camAxisY, NormalizeVec4(vp1));
    }

    const float depthFade = decal->depthFadeScale;
    decal->shaderConsts.camAxisX.v[3] = (depthFade == 0.0f) ? 0.1f : (1.0f / depthFade);

    decal->shaderConsts.originPos = {{
        decal->localToWorld.row[3].v[0],
        decal->localToWorld.row[3].v[1],
        decal->localToWorld.row[3].v[2],
        0.0f,
    }};

    DecalMat4 invWvp;
    g_invertPrepare(&worldViewProj);
    g_invertCompute(&worldViewProj, &invWvp);
    TransposeMat4(invWvp, decal->shaderConsts.invWorldViewProj);
    decal->shaderConsts.invWorldViewProj.row[3].v[0] = 0.0f;

    DecalMat4 invCam;
    g_invertPrepare(&cam->viewProj);
    g_invertCompute(&cam->viewProj, &invCam);
    TransposeMat4(invCam, decal->shaderConsts.invCameraViewProj);

    decal->shaderConsts.modeParams = {{
        static_cast<float>(decal->blendMode),
        1.0f,
        static_cast<float>(shapeMode),
        static_cast<float>(isRadial),
    }};

    const float rawNear = decal->fadeNear;
    float fadeFar = decal->fadeFar;
    float fadeNear = rawNear;
    float fadeFactor = 1.0f;
    const bool hasPadFlag = (decal->shapeFlags & 0x20u) != 0;
    if ((decal->shapeFlags & 8u) != 0) {
        fadeFactor = decal->paddingRadius;
        if (!hasPadFlag) {
            fadeFactor = (fadeFar - rawNear) * fadeFactor + rawNear;
        }
    } else if (hasPadFlag) {
        const float pad = decal->paddingRadius;
        fadeFar -= pad;
        fadeNear = pad - rawNear;
    }

    decal->shaderConsts.invHalfExtents = {{1.0f / extX, 1.0f / extY, 1.0f / extZ, fadeFactor}};

    DecalLightingBlock lightBlock{};
    if (!ctx->useCustomDist) {
        lightBlock.distanceVec = {{5.0f, 5.0f, 5.0f, 0.0f}};
    } else {
        const float d = static_cast<float>(passParam);
        lightBlock.distanceVec = {{d, d, d, 0.0f}};
    }
    lightBlock.lightingFlags = g_decalLightingFlags;
    g_setLightingBlock(ctx->renderState, &lightBlock);
    g_bindSceneLighting(ctx->scene->lightingState, ctx->device);

    if (g_hasShadowMap()) {
        ctx->device->vtbl->SetTexture(ctx->device, 2, 10, ctx->targetInfo->shadowTexture, 0);
        ctx->device->vtbl->SetSampler(ctx->device, 2, 10, 0x800200000000ull);
        ctx->device->vtbl->SetShadowResource(ctx->device, 2, 14, ctx->targetInfo->shadowSampler);
    }

    const u8 flags = decal->decalFlags;
    const i32 shaderVariant = g_selectShaderVariant(ctx, flags, decal->blendMode, useNormal);
    const u8 cullMode = ctx->useBoxMesh ? static_cast<u8>((flags & 8u) != 0) : 2u;

    void** texSlots = (ctx->renderMode == 1) ? decal->blendTextures : decal->primaryTextures;
    DecalTextureHandle* resolvedTextures[3];
    for (u32 slot = 0; slot < 3; ++slot) {
        void* texObj = texSlots[slot] ? texSlots[slot] : g_fallbackDecalTexture;
        DecalTextureHandle* handle = g_resolveTexture(texObj);
        resolvedTextures[slot] = handle;
        const u64 samplerDesc = PackSamplerDesc(handle->samplerBits);
        ctx->device->vtbl->SetTexture(ctx->device, 2, slot, handle, 0);
        ctx->device->vtbl->SetSampler(ctx->device, 2, slot, samplerDesc);
    }

    u64 db2Scratch = 0;
    const u32 activeDb2Id = (ctx->renderMode == 1) ? decal->blendDb2Id : decal->primaryDb2Id;
    u8* primaryRec = g_db2GetRecord(g_decalDb2, activeDb2Id, 0, &db2Scratch);
    g_uploadDecalTextures(decal, resolvedTextures, primaryRec, 0);

    u8* recData = primaryRec + 12;
    const float p0 = g_db2ReadFloatIdx(recData, 0);
    const float p3 = g_db2ReadFloatIdx(recData, 3);
    const float p2 = g_db2ReadFloatIdx(recData, 2);
    const float p1 = g_db2ReadFloatIdx(recData, 1);

    DecalFloat4 db2Params = {{p1, p2, p3, p0}};
    DecalFloat4 fadeVec = {{fadeNear, fadeFar, decal->currentAlpha, 0.0f}};
    std::memcpy(&fadeVec.v[3], &decal->extraParam, sizeof(u32));

    DecalFloat4 channelWeights = {{
        static_cast<float>(g_db2ReadU8_0(recData)),
        static_cast<float>(g_db2ReadU8_1(recData)),
        static_cast<float>(g_db2ReadU8_2(recData)),
        static_cast<float>(g_db2ReadU8_3(recData)),
    }};

    u8 secondaryScratch = 0;
    u8* secondaryRec = (ctx->renderMode == 1)
                           ? g_db2GetRecord(g_decalDb2, decal->primaryDb2Id, 0, &secondaryScratch)
                           : nullptr;

    const float primFlag0 = static_cast<float>(g_db2ReadFlags(recData) & 1u);
    const float primFlag1 = static_cast<float>(g_db2ReadFlags(recData) & 2u);
    const float primFlag2 = static_cast<float>(g_db2ReadFlags(recData) & 4u);

    float blendFlag1 = 0.0f;
    float blendFlag2 = 0.0f;
    if (secondaryRec) {
        u8* secData = secondaryRec + 12;
        blendFlag0 = static_cast<float>(g_db2ReadFlags(secData) & 1u);
        blendFlag1 = static_cast<float>(g_db2ReadFlags(secData) & 2u);
        blendFlag2 = static_cast<float>(g_db2ReadFlags(secData) & 4u);
    }

    g_applyDecalState(ctx->renderState, 0, 1);

    const DecalFloat4 weightPair = {{primFlag0, primFlag1, 0.0f, 0.0f}};
    g_uploadBlendWeights(ctx->renderState, &weightPair);
    if (ctx->renderMode == 1) {
        decal->shaderConsts.flagWeights = {{primFlag2, blendFlag0, blendFlag1, blendFlag2}};
    } else {
        decal->shaderConsts.flagWeights = {{primFlag2, 0.0f, 0.0f, 0.0f}};
    }

    DecalDrawState drawState = {0, 0};
    void* pipeline = g_lookupPipeline(decal->blendMode, cullMode, shaderVariant, ctx->useBoxMesh, &drawState);
    ctx->device->vtbl->SetPipeline(ctx->device, pipeline);

    if (ctx->renderMode == 1) {
        if (decal->primaryDb2Id != 0) {
            for (u32 i = 0; i < 3; ++i) {
                void* texObj = decal->primaryTextures[i] ? decal->primaryTextures[i] : g_fallbackDecalTexture;
                DecalTextureHandle* handle = g_resolveTexture(texObj);
                resolvedTextures[i] = handle;
                const u64 samplerDesc = PackSamplerDesc(handle->samplerBits);
                ctx->device->vtbl->SetTexture(ctx->device, 2, 3 + i, handle, 0);
                ctx->device->vtbl->SetSampler(ctx->device, 2, 3 + i, samplerDesc);
            }
            u8* secRec = g_db2GetRecord(g_decalDb2, decal->primaryDb2Id, 0, &db2Scratch);
            g_uploadDecalTextures(decal, resolvedTextures, secRec, 3);
            db2Params.v[3] = g_db2ReadFloatIdx(secRec + 12, 3);
        } else {
            for (u32 slot = 3; slot < 6; ++slot) {
                DecalTextureHandle* handle = g_resolveTexture(g_fallbackDecalTexture);
                const u64 samplerDesc = PackSamplerDesc(handle->samplerBits);
                ctx->device->vtbl->SetTexture(ctx->device, 2, slot, handle, 0);
                ctx->device->vtbl->SetSampler(ctx->device, 2, slot, samplerDesc);
            }
        }
    }

    decal->shaderConsts.db2ColorParams = db2Params;
    decal->shaderConsts.fadeParams = fadeVec;
    decal->shaderConsts.activeTint = (ctx->renderMode == 1) ? decal->blendTint : decal->primaryTint;
    decal->shaderConsts.channelWeights = channelWeights;

    g_commitRenderState(ctx->renderState, ctx->device, 352);

    if (ctx->useBoxMesh) {
        if (decal->shapeType == 3) {
            g_bindCustomMesh(decal, ctx->device, 1);
        } else {
            g_bindIndexBuffer(ctx->device, g_boxIndexBuffer, 2);
            ctx->device->vtbl->SetVertexBuffer(ctx->device, g_boxVertexBuffer, 1);
        }
        void* constBuf = ctx->device->vtbl->MapConstBuffer(ctx->device, 2, 1, sizeof(DecalShaderConstants));
        std::memcpy(constBuf, &decal->shaderConsts, sizeof(DecalShaderConstants));
        ctx->device->vtbl->UnmapConstBuffer(ctx->device, 2, 1);
        ctx->device->vtbl->DrawIndexed(ctx->device, 36, 1);
    } else {
        if (decal->shapeType == 3) {
            g_bindCustomMesh(decal, ctx->device, 0);
        }
        void* constBuf = ctx->device->vtbl->MapConstBuffer(ctx->device, 2, 1, sizeof(DecalShaderConstants));
        std::memcpy(constBuf, &decal->shaderConsts, sizeof(DecalShaderConstants));
        ctx->device->vtbl->UnmapConstBuffer(ctx->device, 2, 1);

        i32 terrainParam = 0;
        const i32 layerMask = ctx->flag51 ? 112 : 48;
        const u64 drawFlags = (ctx->flag48 ? 0x200002ull : 0ull) |
                              (static_cast<u16>(~(cam->flags >> 3)) & 0x100u);
        g_drawProjectedTerrain(ctx->scene, ctx->device, ctx->renderState, decal->bounds,
                               &terrainParam, drawFlags, layerMask, g_projectedTerrainShader, &drawState);
    }
}

}  // namespace wow
