#include "wow/m2_render_batches.h"

#include <cfloat>
#include <cmath>
#include <cstring>

namespace wow {

extern uint8_t g_m2BlendRequiresAlphaCheck[8];
extern uint8_t g_m2BucketSupportsMultiPass[16];
extern uint32_t g_m2BucketBlendModeTable[128];
extern uint8_t g_m2BlendWritesDepth[8];
extern uint8_t g_m2GlobalEnableOit;
extern uint8_t g_m2GlobalEnableParticleSubmit;

extern uint8_t M2ModelIsReadyToRender(M2BatchModel* model);
extern const M2BatchMat4* M2ModelGetBoneMatrices(M2BatchModel* model);
extern uint32_t M2ModelGetBoneCount(M2BatchModel* model);
extern double M2ModelGetOutlineOpacity(M2BatchModel* model);
extern uint32_t M2ModelGetOutlineMode(M2BatchModel* model);
extern void M2Vec4ProjectToVec3(M2BatchVec3* outVec, const M2BatchVec4* inVec);
extern void M2DeferredBatchInit(M2BatchModel* model, const void* ctx, M2BatchDeferredEntry* entry);
extern void M2DeferredBatchBuild(M2BatchModel* model, const void* ctx, M2BatchDeferredEntry* entry);
extern uint8_t M2DeferredBatchNeedsUpdate(M2BatchModel* model, const void* ctx, M2BatchDeferredEntry* entry);
extern uint8_t M2DeferredBatchCommit(M2BatchModel* model, const void* ctx, M2BatchDeferredEntry* entry);
extern uint8_t M2OutlineAllowsOpaque(uint32_t outlineMode);
extern void* M2SceneGetDefaultEffect(M2BatchSceneConfig* config);
extern uint32_t M2ShaderUsesCustomEffect(uint16_t texCount, uint16_t shaderId);
extern void M2BatchItemVecReserve(M2BatchItemVec* vec, uint64_t newCap);
extern void M2BatchU32VecReserve(M2BatchU32Vec* vec, uint64_t newCap);
extern uint32_t M2BatchCanUsePrepass(M2BatchModel* model, const M2BatchTexUnit* batch);
extern void M2DrawItemInit(
    M2BatchDrawItem* item,
    int32_t passType,
    uint16_t matLayer,
    M2BatchModel* model,
    const M2BatchSubmesh* submesh,
    float alpha,
    float sortDist1,
    float sortDist2,
    int32_t priorityPlane,
    int32_t extraFlags);
extern void M2DrawItemSetBatchInfo(
    M2BatchDrawItem* item,
    uint32_t batchIndex,
    const M2BatchTexUnit* batch,
    const M2BatchMaterial* material);
extern void M2DrawItemSetTransparent(M2BatchDrawItem* item, bool transparent);
extern uint16_t M2ResolveBlendStateKey(bool depthWrite);
extern uint16_t M2ResolveRasterStateKey(uint8_t additiveFlag, uint8_t depthWriteFlag, bool alphaTest);
extern void M2SelectShaderPermutation(
    M2BatchModel* model,
    M2BatchSceneView* view,
    uint8_t shadowPassFlag,
    uint16_t blendMode,
    uint16_t renderFlags,
    uint8_t oitEnabled,
    uint8_t texCountBits,
    uint8_t bucket,
    uint32_t drawFlags,
    uint32_t passVariant,
    uint32_t instancingMode,
    uint32_t* outVsKey,
    uint32_t* outPsKey,
    uint32_t* outGsKey);
extern void* M2PipelineCreateOrGet(
    void* effectObj,
    uint16_t blendKey,
    uint16_t rasterKey,
    uint32_t vsKey,
    uint32_t psKey,
    uint32_t gsKey,
    uint32_t vertexFmt,
    uint32_t topoType,
    uint32_t shaderVariantId,
    void* extra);
extern void M2DrawItemSetPipeline(M2BatchDrawItem* item, void* pipeline);
extern void M2BuildStandardBatchPipeline(
    M2BatchScene* scene,
    M2BatchDrawItem* item,
    int32_t shadowMode,
    bool faded,
    void* effectObj,
    uint8_t bucket,
    int32_t maxLights,
    int32_t* outBlendKey,
    uint16_t* outRasterKey);
extern int32_t M2SceneClassifyClipPlane(M2BatchScene* scene, const void* bounds);
extern void M2SceneInsertInstancedBucket(M2BatchScene* scene, M2BatchRenderList* list, uint8_t bucket, uint32_t itemId);
extern void M2SceneFinalizeInstancedItem(M2BatchScene* scene, M2BatchDrawItem* item);
extern void M2SceneInsertBucket(M2BatchScene* scene, M2BatchRenderList* list, uint8_t bucket, uint32_t itemId);
extern void M2BindEffectTextures(void* effect, void* pipeline, void** outBinding);
extern uint32_t M2SubmitOutlinePasses(
    M2BatchScene* scene,
    M2BatchRenderList* list,
    M2BatchDrawItem* baseItem,
    uint32_t* ioItemId,
    float outlineOpacity,
    uint32_t outlineMode,
    bool aboveWater,
    bool belowWater,
    uint32_t matFlag2048,
    uint8_t bucket,
    void* effectObj,
    int32_t blendKey,
    uint16_t rasterKey,
    void* outHighlightCtx,
    uint8_t* outHandled);
extern void* M2EffectGetDescriptor(void* effectObj);
extern uint8_t M2HighlightSystemActive();
extern void M2BuildHighlightBatch(
    M2BatchScene* scene,
    M2BatchDrawItem* item,
    const M2BatchMaterial* material,
    uint8_t bucket,
    bool allowColor,
    bool faded,
    void* highlightCtx);
extern void M2BuildShadowBatch(M2BatchScene* scene, M2BatchDrawItem* item, uint32_t faded, void* extra);
extern void M2LockAcquire(void* lock);
extern void M2LockRelease(void* lock);
extern uint32_t M2RibbonIsEmpty(void* ribbonEmitter);
extern void M2DrawItemSetRibbonIndex(M2BatchDrawItem* item, uint32_t ribbonIndex);
extern void M2SubmitParticleEmitters(M2BatchScene* scene, M2BatchRenderList* list, M2BatchModel* model);
extern void M2SubmitLightsAndProjectors(M2BatchScene* scene, M2BatchRenderList* list, M2BatchModel* model);

namespace {

static inline uintptr_t Unpack48BitPtr(uint32_t lo, uint16_t hi) {
    return static_cast<uintptr_t>(lo) | (static_cast<uintptr_t>(hi) << 32);
}

static inline M2BatchVec4 TransformPointByMat4(const M2BatchMat4& m, float x, float y, float z) {
    M2BatchVec4 out;
    out.x = m.rows[0].x * x + m.rows[1].x * y + m.rows[2].x * z + m.rows[3].x;
    out.y = m.rows[0].y * x + m.rows[1].y * y + m.rows[2].y * z + m.rows[3].y;
    out.z = m.rows[0].z * x + m.rows[1].z * y + m.rows[2].z * z + m.rows[3].z;
    out.w = m.rows[0].w * x + m.rows[1].w * y + m.rows[2].w * z + m.rows[3].w;
    return out;
}

static inline M2BatchMat4 MultiplyMat4(const M2BatchMat4& a, const M2BatchMat4& b) {
    M2BatchMat4 out{};
    for (int32_t r = 0; r < 4; ++r) {
        out.rows[r].x = a.rows[r].x * b.rows[0].x + a.rows[r].y * b.rows[1].x +
                        a.rows[r].z * b.rows[2].x + a.rows[r].w * b.rows[3].x;
        out.rows[r].y = a.rows[r].x * b.rows[0].y + a.rows[r].y * b.rows[1].y +
                        a.rows[r].z * b.rows[2].y + a.rows[r].w * b.rows[3].y;
        out.rows[r].z = a.rows[r].x * b.rows[0].z + a.rows[r].y * b.rows[1].z +
                        a.rows[r].z * b.rows[2].z + a.rows[r].w * b.rows[3].z;
        out.rows[r].w = a.rows[r].x * b.rows[0].w + a.rows[r].y * b.rows[1].w +
                        a.rows[r].z * b.rows[2].w + a.rows[r].w * b.rows[3].w;
    }
    return out;
}

static M2BatchDrawItem* AllocDrawItem(M2BatchRenderList* list, uint32_t* outItemId) {
    uint64_t cap = list->items.capAndFlags & 0x7FFFFFFFFFFFFFFFull;
    if (list->items.count == cap) {
        M2BatchItemVecReserve(&list->items, cap + 1);
    }
    M2BatchDrawItem* item = &list->items.data[list->items.count];
    item->reserved24 = 0;
    item->drawFlags = 0;
    item->pipelineState = nullptr;
    item->materialEffect = nullptr;
    item->extraData104 = nullptr;
    item->extraData112 = nullptr;
    ++list->items.count;
    *outItemId = list->nextItemId++;
    return item;
}

static void PushU32(M2BatchU32Vec* vec, uint32_t val) {
    uint64_t cap = vec->capAndFlags & 0x7FFFFFFFFFFFFFFFull;
    if (vec->count == cap) {
        M2BatchU32VecReserve(vec, cap + 1);
    }
    vec->data[vec->count++] = val;
}

struct M2DeferredBuildCtx {
    M2BatchModel* model;
    const M2BatchTexUnit* batch;
    const M2BatchSubmesh* submesh;
    const M2BatchModelHeader* header;
    float combinedAlpha;
};

} // namespace

int64_t M2ModelSubmitRenderBatches(M2BatchScene* scene, M2BatchRenderList* list, M2BatchSubmitArgs* args) {
    M2BatchModel* model = args->model;
    uint32_t passFlags = list->passFlags;
    bool shadowPass = (passFlags & 1u) != 0;

    model->flags8 &= ~8u;
    model->stateFlags936 &= ~0x40u;
    model->sortKey = -1;

    if (!M2ModelIsReadyToRender(model) || (model->flags8 & 0x400000u) != 0) {
        return 1;
    }

    M2BatchSharedModel* shared = model->sharedModel;
    if (shared->asyncPending != nullptr) {
        return 1;
    }

    M2BatchModelHeader* header = shared->header;
    M2BatchFrustum* frustum = model->frustumData;
    const M2BatchMat4* boneMatrices = M2ModelGetBoneMatrices(model);

    bool aboveWater = (frustum->planeFlags & 0x20u) != 0;
    bool belowWater = (frustum->planeFlags & 0x40u) != 0;
    if (aboveWater && belowWater) {
        float cx = (header->bboxMin.x + header->bboxMax.x) * 0.5f;
        float cy = (header->bboxMin.y + header->bboxMax.y) * 0.5f;
        float cz = (header->bboxMin.z + header->bboxMax.z) * 0.5f;
        float scaleX = std::sqrt(
            model->worldMatrix.rows[0].x * model->worldMatrix.rows[0].x +
            model->worldMatrix.rows[0].y * model->worldMatrix.rows[0].y +
            model->worldMatrix.rows[0].z * model->worldMatrix.rows[0].z);
        float worldRadius = scaleX * header->boundingRadius;

        M2BatchVec4 worldCenter4 = TransformPointByMat4(model->worldMatrix, cx, cy, cz);
        M2BatchVec3 worldCenter{};
        M2Vec4ProjectToVec3(&worldCenter, &worldCenter4);
        float planeDist = worldCenter.x * frustum->clipPlane[0] +
                          worldCenter.y * frustum->clipPlane[1] +
                          worldCenter.z * frustum->clipPlane[2] +
                          frustum->clipPlane[3];
        aboveWater = (planeDist >= -worldRadius);
        belowWater = (planeDist <= worldRadius);
        if ((scene->config->featureFlags & 2u) == 0 && aboveWater && belowWater) {
            bool viewerBelow = (scene->view->belowWaterPlane != 0);
            aboveWater = !viewerBelow;
            belowWater = viewerBelow;
        }
    }

    uint8_t lodIdx = model->activeLodIndex;
    M2BatchLodSlot& lodSlot = shared->lods[lodIdx];
    M2BatchSkinOverride* skinOverride = model->skinOverride;

    bool allowDualPass =
        ((scene->config->featureFlags & 1u) != 0) &&
        ((model->renderFlags124 & 1u) == 0) &&
        ((model->stateFlags936 & 4u) != 0);

    uint32_t batchCount = (skinOverride != nullptr)
        ? skinOverride->batchCount
        : *reinterpret_cast<const uint16_t*>(static_cast<const uint8_t*>(lodSlot.skinProfile) + 36);

    const M2BatchMaterial* materials = reinterpret_cast<const M2BatchMaterial*>(
        Unpack48BitPtr(header->materialPtrLo, header->materialPtrHi));
    const uint16_t* transLookup = reinterpret_cast<const uint16_t*>(
        Unpack48BitPtr(header->transLookupPtrLo, header->transLookupPtrHi));

    uint32_t deferredCursor = 0;

    for (uint32_t batchIdx = 0; batchIdx < batchCount; ++batchIdx) {
        const M2BatchTexUnit* batch = nullptr;
        const M2BatchSubmesh* submesh = nullptr;
        if (skinOverride != nullptr) {
            batch = &skinOverride->batches[batchIdx];
            submesh = &skinOverride->submeshes[batch->submeshIndex];
        } else {
            const uint8_t* skinBytes = static_cast<const uint8_t*>(lodSlot.skinProfile);
            uint16_t ptrHi = *reinterpret_cast<const uint16_t*>(skinBytes + 38);
            uint32_t ptrLo = *reinterpret_cast<const uint32_t*>(skinBytes + 40);
            const M2BatchTexUnit* skinBatches =
                reinterpret_cast<const M2BatchTexUnit*>(Unpack48BitPtr(ptrLo, ptrHi));
            batch = &skinBatches[batchIdx];
            uint32_t subIdx = batch->submeshIndex;
            submesh = &lodSlot.submeshes[subIdx];
            const uint8_t* visMask = model->submeshVisMasks[lodIdx];
            if ((visMask[subIdx >> 3] & (1u << (subIdx & 7u))) == 0) {
                continue;
            }
        }

        float alpha = model->modelAlpha;
        float outlineOpacity = static_cast<float>(M2ModelGetOutlineOpacity(model));
        uint32_t outlineMode = M2ModelGetOutlineMode(model);

        if (batch->colorIndex < header->colorCount) {
            alpha *= model->colorStates[batch->colorIndex].alpha;
        }
        if (batch->textureCount != 0 && (batch->flags & 0x40u) == 0) {
            uint16_t transIdx = transLookup[batch->transparencyComboIndex];
            alpha *= model->transStates[transIdx].weight;
        }

        M2DeferredBuildCtx deferredCtx{model, batch, submesh, header, alpha * model->fadeAlpha};

        if (shadowPass && (batch->flags2 & 2u) != 0) {
            if (deferredCursor < model->deferredBatchCount) {
                M2BatchDeferredEntry* defEntry = &model->deferredBatches[deferredCursor];
                if (!defEntry->initialized) {
                    M2DeferredBatchInit(model, &deferredCtx, defEntry);
                    M2DeferredBatchBuild(model, &deferredCtx, defEntry);
                    defEntry->initialized = 1;
                }
                if (M2DeferredBatchNeedsUpdate(model, &deferredCtx, defEntry) &&
                    !M2DeferredBatchCommit(model, &deferredCtx, defEntry)) {
                    defEntry->visible = 0;
                }
            }
            ++deferredCursor;
            continue;
        }

        bool skipByOutline = (outlineOpacity > 0.0f) && (outlineMode != 4u) &&
                             (batch->materialLayer != 0 ||
                              ((static_cast<uint32_t>(submesh->geoId) |
                                (static_cast<uint32_t>(submesh->geoFlags) << 16)) <= 6u));
        if (skipByOutline) {
            continue;
        }

        const M2BatchMaterial* mat = &materials[batch->materialIndex];
        bool isSpecialShader = ((batch->flags & 4u) != 0) || ((batch->flags2 & 2u) != 0);
        uint32_t matFlag2048 = mat->renderFlags & 0x800u;
        const M2BatchMaterial* baseMat = (batch->materialLayer != 0)
            ? &materials[batch->materialIndex - batch->materialLayer]
            : mat;

        if (g_m2BlendRequiresAlphaCheck[baseMat->blendMode] != 0 && alpha < 0.0001f) {
            continue;
        }

        uint8_t bucket = 8u;
        if (baseMat->blendMode <= 1u && alpha >= 0.99999f &&
            (outlineOpacity <= 0.00001f || M2OutlineAllowsOpaque(outlineMode) != 0)) {
            bucket = ((model->renderFlags124 & 8u) == 0) ? 7u : 6u;
        }

        int32_t extraFlags = 0;
        void* effectObj = nullptr;
        if (skinOverride == nullptr) {
            effectObj = lodSlot.batchEffects[batchIdx];
        } else if ((batch->flags2 & 1u) != 0) {
            effectObj = M2SceneGetDefaultEffect(scene->config);
            extraFlags = 1024;
            if (model->customTexSet->overrideTex != nullptr &&
                (scene->renderFlags & 0x400u) != 0 &&
                (model->stateFlags936 & 0x20000000u) != 0) {
                extraFlags = 3072;
            }
            if (model->blendOverride != nullptr && model->blendWeight > 0.0f && model->blendWeight < 1.0f &&
                model->customTexSet->blendTex != nullptr) {
                extraFlags |= 0x2000;
            }
        } else if ((batch->flags2 & 4u) != 0 && model->customTexSet->emissiveTex != nullptr) {
            effectObj = (M2ShaderUsesCustomEffect(batch->textureCount, batch->shaderId) != 0)
                ? skinOverride->batchEffects[batchIdx]
                : M2SceneGetDefaultEffect(scene->config);
            extraFlags = 4096;
            if (model->blendOverride != nullptr && model->blendWeight > 0.0f && model->blendWeight < 1.0f) {
                extraFlags = 12288;
            }
        } else {
            effectObj = skinOverride->batchEffects[batchIdx];
        }

        if (effectObj == nullptr) {
            continue;
        }

        uint32_t itemId = 0;
        M2BatchDrawItem* item = AllocDrawItem(list, &itemId);

        int32_t passType = 2;
        if (isSpecialShader) {
            passType = 0;
            if (outlineMode != 4u) {
                outlineOpacity = 0.0f;
            }
        } else if (g_m2BucketSupportsMultiPass[bucket] != 0 && outlineMode == 0 &&
                   M2BatchCanUsePrepass(model, batch) != 0) {
            passType = 3;
        }

        if (shadowPass && ((alpha >= 0.99999f && (outlineOpacity <= 0.00001f || outlineMode == 4u)) || outlineMode == 5u)) {
            if (!isSpecialShader) {
                extraFlags |= 0x20;
            }
        }
        if (bucket == 8u && aboveWater && belowWater && !isSpecialShader) {
            extraFlags |= 2;
        }
        if (skinOverride != nullptr) {
            extraFlags |= 4;
        }
        if ((scene->renderFlags & 0x800u) != 0 && (model->flags12 & 8u) != 0) {
            extraFlags |= 0x8000;
        }

        float itemAlpha = (bucket >= 8u) ? (alpha * model->fadeAlpha) : alpha;
        M2DrawItemInit(
            item, passType, batch->materialLayer, model, submesh,
            itemAlpha, 0.0f, 0.0f, batch->priorityPlane, extraFlags);
        M2DrawItemSetBatchInfo(item, batchIdx, batch, baseMat);
        M2DrawItemSetTransparent(item, bucket >= 8u);

        // Compute sorting distances for transparent or forced-bucket-11 submeshes.
        if ((model->renderFlags124 & 0x10u) != 0) {
            bucket = 11u;
        }
        if (bucket >= 8u) {
            uint16_t boneIdx = (submesh->centerBoneIndex < M2ModelGetBoneCount(model))
                ? submesh->centerBoneIndex
                : 0u;
            const M2BatchMat4& boneMat = boneMatrices[boneIdx];
            float sortDist = 0.0f;
            float primaryDist = model->cameraDistSq;

            if ((header->globalFlags & 0x10u) != 0) {
                M2BatchMat4 combined = MultiplyMat4(boneMat, model->worldMatrix);
                M2BatchVec4 pos4 = TransformPointByMat4(
                    combined, submesh->sortCenter.x, submesh->sortCenter.y, submesh->sortCenter.z);
                M2BatchVec3 pos3{};
                M2Vec4ProjectToVec3(&pos3, &pos4);
                sortDist = pos3.x * pos3.x + pos3.y * pos3.y + pos3.z * pos3.z;
                item->sortDistSecondary = sortDist;
                primaryDist = model->cameraDistSq;
            } else {
                if ((batch->flags & 3u) == 0) {
                    M2BatchMat4 combined = MultiplyMat4(boneMat, model->worldMatrix);
                    M2BatchVec4 pos4 = TransformPointByMat4(
                        combined, submesh->sortCenter.x, submesh->sortCenter.y, submesh->sortCenter.z);
                    M2BatchVec3 pos3{};
                    M2Vec4ProjectToVec3(&pos3, &pos4);
                    sortDist = pos3.x * pos3.x + pos3.y * pos3.y + pos3.z * pos3.z;
                } else {
                    M2BatchVec4 local4 = TransformPointByMat4(
                        boneMat, submesh->sortCenter.x, submesh->sortCenter.y, submesh->sortCenter.z);
                    M2BatchVec3 local3{};
                    M2Vec4ProjectToVec3(&local3, &local4);
                    M2BatchVec4 world4 = TransformPointByMat4(model->worldMatrix, local3.x, local3.y, local3.z);
                    M2BatchVec3 world3{};
                    M2Vec4ProjectToVec3(&world3, &world4);

                    float lenSq = world3.x * world3.x + world3.y * world3.y + world3.z * world3.z;
                    float nx = world3.x;
                    float ny = world3.y;
                    float nz = world3.z;
                    if (lenSq > 2.3841858e-7f) {
                        float invLen = 1.0f / std::sqrt(lenSq);
                        nx *= invLen;
                        ny *= invLen;
                        nz *= invLen;
                    }
                    float boneScale = std::sqrt(
                        boneMat.rows[0].x * boneMat.rows[0].x +
                        boneMat.rows[0].y * boneMat.rows[0].y +
                        boneMat.rows[0].z * boneMat.rows[0].z);
                    float radiusBias = boneScale * submesh->sortRadius;
                    float sign = ((batch->flags & 1u) != 0) ? -1.0f : 1.0f;
                    world3.x += sign * nx * radiusBias;
                    world3.y += sign * ny * radiusBias;
                    world3.z += sign * nz * radiusBias;

                    sortDist = world3.x * world3.x + world3.y * world3.y + world3.z * world3.z;
                    if (world3.z < 0.0f) {
                        sortDist = -sortDist;
                    }
                }
                item->sortDistSecondary = sortDist;
                if (!allowDualPass || isSpecialShader || (mat->renderFlags & 0x10u) != 0) {
                    primaryDist = ((model->stateFlags940 & 4u) != 0) ? model->cameraDistSq : sortDist;
                } else {
                    primaryDist = model->cameraDistSq;
                }
            }
            item->sortDistPrimary = primaryDist;
        } else {
            item->sortDistSecondary = model->cameraDistSq;
            item->sortDistPrimary = model->cameraDistSq;
        }

        // Build pipeline state.
        int32_t blendKey = 0;
        uint16_t rasterKey = 0;
        if (isSpecialShader) {
            uint8_t additiveFlag = (g_m2BucketBlendModeTable[8u * bucket + mat->blendMode] == 7u) ? 1u : 0u;
            bool depthWrite = ((mat->renderFlags & 1u) == 0) && (g_m2BlendWritesDepth[mat->blendMode] != 0);
            blendKey = M2ResolveBlendStateKey(depthWrite);
            bool alphaTest = (mat->blendMode == 1u) && (alpha * 0.50196081f > 0.0f);
            rasterKey = M2ResolveRasterStateKey(additiveFlag, depthWrite ? 1u : 0u, alphaTest);

            uint32_t vsKey = 0;
            uint32_t psKey = 0;
            uint32_t gsKey = 0;
            uint8_t texBits = static_cast<uint8_t>((item->shaderParams >> 32) & 0xFu);
            uint32_t instMode = static_cast<uint32_t>((item->packedKey >> 31) & 0xFu);
            M2SelectShaderPermutation(
                model, scene->view, static_cast<uint8_t>((scene->renderFlags >> 3) & 1u),
                mat->blendMode, mat->renderFlags, g_m2GlobalEnableOit, texBits, bucket,
                item->drawFlags, item->passVariant, instMode, &vsKey, &psKey, &gsKey);
            void* pipeline = M2PipelineCreateOrGet(
                effectObj, static_cast<uint16_t>(blendKey), rasterKey,
                vsKey, psKey, gsKey, 20u, 3u, scene->shaderVariantId, nullptr);
            M2DrawItemSetPipeline(item, pipeline);
            item->materialEffect = effectObj;
        } else {
            M2BuildStandardBatchPipeline(
                scene, item, 0, model->fadeAlpha < 1.0f, effectObj, bucket, 8, &blendKey, &rasterKey);
        }

        // Reflection clip-plane classification for transparent bucket 8.
        if (scene->reflectionClipPlane != nullptr && bucket == 8u && (model->flags8 & 5u) == 5u) {
            if ((model->stateFlags940 & 0x10000u) == 0 && (header->globalFlags & 0x2000000u) == 0) {
                if ((model->stateFlags940 & 0x20000u) != 0 || (header->globalFlags & 0x4000000u) != 0) {
                    bucket = 9u;
                } else {
                    int32_t side = M2SceneClassifyClipPlane(scene, args->boundsData);
                    if (side == 1) {
                        bucket = 9u;
                    } else if (side == 2) {
                        bucket = 8u;
                    } else if (side == 3) {
                        if (((item->packedKey >> 31) & 0xFu) == 3u) {
                            PushU32(&list->instancedClipIndices, itemId);
                        } else {
                            PushU32(&list->transClipIndices, itemId);
                        }
                    }
                }
            }
        }

        // Enqueue primary draw item into render bucket.
        if (((item->packedKey >> 31) & 0xFu) == 3u) {
            M2SceneInsertInstancedBucket(scene, list, bucket, itemId);
            M2SceneFinalizeInstancedItem(scene, &list->items.data[itemId]);
        } else if (bucket != 8u && bucket != 9u) {
            M2SceneInsertBucket(scene, list, bucket, itemId);
        } else if (isSpecialShader) {
            if (!belowWater) {
                M2BindEffectTextures(item->materialEffect, item->pipelineState, &item->extraData104);
                M2SceneInsertBucket(scene, list, bucket, itemId);
            } else {
                PushU32(&list->transBelowIndices, itemId);
            }
        } else if ((model->flags12 & 1u) != 0) {
            PushU32(&list->foregroundIndices, itemId);
        } else {
            if (aboveWater) {
                M2SceneInsertBucket(scene, list, bucket, itemId);
            }
            if (belowWater) {
                PushU32(&list->transBelowIndices, itemId);
            }
        }

        // Optional outline/highlight passes.
        bool needsHighlightClone = false;
        uint8_t highlightCtx[16] = {};
        if (outlineOpacity > 0.0f && outlineMode != 0) {
            uint8_t handled = 0;
            uint32_t outlineItemId = itemId;
            if (!M2SubmitOutlinePasses(
                    scene, list, &list->items.data[itemId], &outlineItemId, outlineOpacity, outlineMode,
                    aboveWater, belowWater, matFlag2048, bucket, effectObj, blendKey, rasterKey,
                    highlightCtx, &handled)) {
                return 0;
            }
            needsHighlightClone = (handled == 0 && outlineMode == 5u && mat->blendMode != 4u);
        }

        // Dual-pass transparent depth pre-pass / OIT clone if needed.
        bool wantDualPass =
            (allowDualPass && !isSpecialShader && ((bucket - 8u) & 0xFDu) == 0 &&
             ((mat->renderFlags & 0x4010u) != 0x10u || needsHighlightClone)) ||
            (g_m2GlobalEnableOit != 0 && needsHighlightClone);

        if (wantDualPass) {
            list->items.data[itemId].sortDistSecondary = FLT_MAX;
            uint8_t cloneBuckets[2] = {};
            uint32_t cloneCount = 0;
            if (((bucket - 8u) & 0xFDu) != 0) {
                cloneBuckets[cloneCount++] = 5u;
            } else {
                if (aboveWater) {
                    cloneBuckets[cloneCount++] = static_cast<uint8_t>(4u * ((model->flags12 & 1u) | 2u));
                }
                if (belowWater) {
                    cloneBuckets[cloneCount++] = 10u;
                }
            }

            for (uint32_t c = 0; c < cloneCount; ++c) {
                uint32_t cloneId = 0;
                M2BatchDrawItem* cloneItem = AllocDrawItem(list, &cloneId);
                *cloneItem = list->items.data[itemId];
                cloneItem->pipelineState = nullptr;
                cloneItem->drawFlags |= 1u;
                cloneItem->passVariant = (outlineMode == 6u) ? 6u : 0u;
                M2BuildStandardBatchPipeline(
                    scene, cloneItem, 0, model->fadeAlpha < 1.0f, effectObj, bucket, 8, nullptr, nullptr);

                if (scene->highlightBuffer != nullptr && outlineMode == 5u) {
                    void* effDesc = M2EffectGetDescriptor(cloneItem->effectObj);
                    if (effDesc != nullptr &&
                        (static_cast<const uint8_t*>(effDesc)[116] & 0x10u) != 0 &&
                        M2HighlightSystemActive() != 0) {
                        cloneItem->drawFlags &= ~0x20u;
                        cloneItem->pipelineState = nullptr;
                        cloneItem->passVariant = 5u;
                        M2BuildHighlightBatch(
                            scene, cloneItem, mat, cloneBuckets[c], true, model->fadeAlpha < 1.0f, highlightCtx);
                    }
                }
                M2SceneInsertBucket(scene, list, cloneBuckets[c], cloneId);
            }
        }

        // Shadow caster pass clone for opaque/alpha-test buckets (6 or 7).
        if (shadowPass && !isSpecialShader && (bucket == 6u || bucket == 7u) &&
            ((mat->renderFlags & 0x10u) == 0 || outlineMode == 5u) &&
            batch->materialLayer == 0) {
            uint32_t shadowId = 0;
            M2BatchDrawItem* shadowItem = AllocDrawItem(list, &shadowId);
            *shadowItem = list->items.data[itemId];
            shadowItem->passVariant = 0;
            shadowItem->pipelineState = nullptr;
            shadowItem->drawFlags |= 8u * (passFlags & 2u);
            bool faded = model->fadeAlpha < 1.0f;

            bool usedCustomShadow = false;
            if (outlineMode == 5u) {
                void* effDesc = M2EffectGetDescriptor(shadowItem->effectObj);
                if (effDesc != nullptr &&
                    (static_cast<const uint8_t*>(effDesc)[116] & 0x10u) != 0 &&
                    M2HighlightSystemActive() != 0 &&
                    scene->highlightBuffer != nullptr &&
                    outlineOpacity > 0.00001f) {
                    shadowItem->passVariant = 5u;
                    M2BuildHighlightBatch(scene, shadowItem, mat, 0, true, faded, highlightCtx);
                    usedCustomShadow = true;
                }
            }
            if (!usedCustomShadow) {
                if (mat->blendMode == 0) {
                    M2BuildShadowBatch(scene, shadowItem, faded ? 1u : 0u, nullptr);
                } else {
                    M2BuildStandardBatchPipeline(scene, shadowItem, 1, faded, effectObj, 0, 8, nullptr, nullptr);
                }
            }

            if (((shadowItem->packedKey >> 31) & 0xFu) == 3u) {
                PushU32(&list->instancedShadowIndices, shadowId);
                M2SceneFinalizeInstancedItem(scene, &list->items.data[itemId]);
            } else {
                PushU32(&list->shadowIndices, shadowId);
            }
        }
    }

    // Flush deferred batch callback if registered.
    if (model->deferredBatchCount != 0 && scene->deferredCallback != nullptr) {
        M2LockAcquire(scene->deferredLock);
        scene->deferredCallback(&model->deferredBatchCount, scene->deferredUserData);
        M2LockRelease(scene->deferredLock);
    }

    // Submit ribbon emitters.
    const M2BatchRibbonDef* ribbonDefs = reinterpret_cast<const M2BatchRibbonDef*>(
        Unpack48BitPtr(header->ribbonPtrLo, header->ribbonPtrHi));
    for (uint32_t r = 0; r < header->ribbonCount; ++r) {
        if (M2RibbonIsEmpty(model->ribbonEmitters[r]) != 0) {
            continue;
        }
        float rAlpha = model->ribbonAlpha;
        if (ribbonDefs[r].hasAlphaTrack != 0) {
            rAlpha *= model->ribbonStates[r].alpha;
        }
        float finalAlpha = rAlpha * model->fadeAlpha;
        if (finalAlpha < 0.0001f) {
            continue;
        }

        uint32_t ribItemId = 0;
        M2BatchDrawItem* ribItem = AllocDrawItem(list, &ribItemId);
        M2DrawItemInit(
            ribItem, 4, 0, model, nullptr, finalAlpha,
            model->cameraDistSq, model->cameraDistSq, ribbonDefs[r].priorityPlane, 0);
        M2DrawItemSetRibbonIndex(ribItem, r);

        if (!aboveWater) {
            PushU32(&list->transBelowIndices, ribItemId);
        } else if (scene->reflectionClipPlane == nullptr) {
            PushU32(&list->transAboveIndices, ribItemId);
        } else {
            uint8_t boundsScratch[192];
            const void* bounds = model->vtable->getWorldBounds(model, boundsScratch);
            int32_t side = M2SceneClassifyClipPlane(scene, bounds);
            if (side == 1) {
                PushU32(&list->transClipIndices, ribItemId);
            } else if (side == 2) {
                PushU32(&list->transAboveIndices, ribItemId);
            } else if (side == 3) {
                PushU32(&list->transClipIndices, ribItemId);
                PushU32(&list->transAboveIndices, ribItemId);
            }
        }
    }

    // Submit particle emitters & lights/projectors.
    if (g_m2GlobalEnableParticleSubmit != 0) {
        if ((model->flags8 & 0x20000u) != 0 || ((model->flags8 & 0x40000u) != 0 && model->parentModel != nullptr)) {
            M2SubmitParticleEmitters(scene, list, model);
        }
    }
    if ((model->stateFlags936 & 0x100000u) != 0 ||
        ((model->stateFlags940 & 0x10u) != 0 && model->parentModel != nullptr)) {
        M2SubmitLightsAndProjectors(scene, list, model);
    }

    // Submit custom overlay draw item if attached.
    if (model->customOverlay != nullptr) {
        uint32_t ovItemId = 0;
        M2BatchDrawItem* ovItem = AllocDrawItem(list, &ovItemId);
        M2DrawItemInit(
            ovItem, 7, 0, model, nullptr, 1.0f,
            model->cameraDistSq, model->cameraDistSq, 0, 0);

        uint8_t ovBucket = ((model->flags12 & 1u) != 0)
            ? 12u
            : (*model->customOverlay)->getRenderBucket(model->customOverlay);

        if (ovBucket != 6u && ovBucket != 11u && ovBucket != 12u && ovBucket != 13u) {
            if (aboveWater) {
                ovBucket = 8u;
                if (scene->reflectionClipPlane != nullptr) {
                    uint8_t boundsScratch[192];
                    const void* bounds = model->vtable->getWorldBounds(model, boundsScratch);
                    int32_t side = M2SceneClassifyClipPlane(scene, bounds);
                    if (side == 1) {
                        ovBucket = 9u;
                    } else if (side == 3) {
                        M2SceneInsertBucket(scene, list, 9u, ovItemId);
                    }
                }
            } else {
                ovBucket = 10u;
            }
        }
        M2SceneInsertBucket(scene, list, ovBucket, ovItemId);
    }

    return 1;
}

} // namespace wow
