#include "wow/player.h"

#include <cstdint>

namespace {

struct Mat4x4 {
    float m[4][4];
};

struct DrawBatchRow {
    float cols[4];
};

struct DrawBatchHeader {
    uint32_t boneCount;
    uint32_t zero04;
    uint32_t zero08;
    uint32_t zero0C;
    uint8_t pad10[0x20];
};

struct BoneTableHeader {
    uint8_t pad00[0x7A];
    uint16_t hiPtr;
    uint32_t loPtr;
};

struct ModelSkeletonData {
    uint8_t pad00[0x1D8];
    BoneTableHeader* boneTable;
};

struct PlayerModelRef {
    uint8_t pad00[0x341];
    uint8_t batchBucket;
    uint8_t pad342[0x8E];
    ModelSkeletonData* skeletonData;
    uint8_t pad3D8[0x88];
    uint16_t* boneLookup;
};

struct RenderSubMesh {
    uint16_t pad00;
    uint16_t indexCountHi;
    uint32_t pad04;
    uint16_t baseVertex;
    uint16_t boneStart;
    uint16_t boneCount;
    uint16_t boneLookupOffset;
    uint8_t pad10;
    uint8_t flags11;
};

struct DrawListEntry {
    uint16_t pad00;
    uint16_t pad02;
    uint8_t pad04[0x06];
    uint16_t skinIndex;
};

struct MeshHeader {
    uint8_t pad00[0x72];
    uint16_t hiPtr;
    uint32_t loPtr;
};

struct MeshContainer {
    uint8_t pad00[0x40];
    DrawListEntry* drawList;
    RenderSubMesh* subMesh;
    void* vertexInfo;
};

struct RenderDeviceVtbl {
    uint8_t pad00[0x88];
    void (*setVertexInfo)(void* device, void* vertexInfo);
    uint8_t pad90[0xB0];
    void (*drawIndexed)(
        void* device,
        uint32_t drawParam,
        uint32_t instanceCount,
        uint32_t batchParam,
        uint32_t zeroA,
        uint32_t zeroB,
        uint8_t flag);
    uint8_t pad148[0x10];
    uint8_t* (*mapBuffer)(void* device, uint32_t zeroA, uint32_t zeroB, uint32_t byteCount);
    void (*unmapBuffer)(void* device, uint32_t zeroA, uint32_t zeroB);
};

struct RenderDevice {
    RenderDeviceVtbl* vtbl;
};

struct SkinInstanceNode {
    uint8_t pad00[0x0E];
    uint16_t isInvalid;
    uint8_t pad10[0x70];
    Mat4x4 worldMat;
};

struct SkinInstanceSlot {
    uint8_t pad00[0x10];
    SkinInstanceNode* node;
    uint8_t pad18[0x70];
};

struct SkinBucketTable {
    uint8_t pad00[0x262];
};

struct SkinnedBatchContext {
    RenderDevice* device;
    uint8_t pad08[0x58];
    MeshHeader* meshHeader;
    uint8_t pad68[0x08];
    uint8_t renderPass;
    uint8_t pad71[0x07];
    MeshContainer* container;
    uint8_t pad80[0x10];
    PlayerModelRef* model;
    uint8_t pad98[0x08];
    uint8_t* bucketTable;
    uint8_t padA8[0x30];
    void* passHandle;
    uint8_t padE0[0x08];
    DrawListEntry* drawList;
    uint8_t padF0[0x08];
    RenderSubMesh* subMesh;
    uint8_t pad100[0x08];
    uint64_t drawListEnd;
    uint8_t pad110[0x10];
    uint8_t bufferState[0x160];
};

static inline void StoreTransposed3x4(DrawBatchRow* dst, const Mat4x4& mat) {
    for (int col = 0; col < 4; ++col) {
        dst[col].cols[0] = mat.m[0][col];
        dst[col].cols[1] = mat.m[1][col];
        dst[col].cols[2] = mat.m[2][col];
        dst[col].cols[3] = mat.m[3][col];
    }
}

static inline uint16_t* ResolveBoneLookup(PlayerModelRef* model) {
    if (model->boneLookup != nullptr) {
        return model->boneLookup;
    }
    BoneTableHeader* bt = model->skeletonData->boneTable;
    const uint64_t addr = (static_cast<uint64_t>(bt->hiPtr) << 32) | bt->loPtr;
    return reinterpret_cast<uint16_t*>(addr);
}

static inline void PackDrawParams(
    const RenderSubMesh* subMesh,
    uint32_t* outParamA,
    uint32_t* outParamB) {
    uint16_t aLo = subMesh->baseVertex;
    uint16_t aHi = subMesh->indexCountHi;
    *outParamA = static_cast<uint32_t>(aLo) | (static_cast<uint32_t>(aHi) << 16);
    *outParamB = static_cast<uint32_t>(subMesh->boneStart) |
        (static_cast<uint32_t>(subMesh->flags11) << 16);
}

}  // namespace

extern "C" {
void* sub_141125E60(void* bucketTable, uint32_t skinIndex);
void sub_1411650C0(void* ctx, uint32_t pass, uint32_t zero);
void sub_141164F90(void* ctx);
void sub_141165850(void* ctx);
void sub_1411669C0(void* ctx);
void sub_1414FCEB0(void* bufState, RenderDevice* device, uint32_t size);
void sub_14112A890(void* bucketTable, RenderDevice* device, uint32_t bucket);
void sub_14112A900(void* bucketTable, RenderDevice* device, uint32_t bucket);
void sub_1414FB650(void* bufState, uint8_t* mapped, uint8_t flag);
const Mat4x4* sub_141138E90(SkinInstanceNode* node);
}

// 0x14115C350 (980B) - player_build_skinned_draw_batches
void player_build_skinned_draw_batches(
    SkinnedBatchContext* ctx,
    const SkinInstanceSlot* instances,
    uint32_t instanceCount,
    const uint32_t* instanceIndices) {
    MeshContainer* container = ctx->container;
    DrawListEntry* drawList = container->drawList;
    ctx->drawList = drawList;
    ctx->subMesh = container->subMesh;

    MeshHeader* hdr = ctx->meshHeader;
    const uint64_t listBase = (static_cast<uint64_t>(hdr->hiPtr) << 32) | hdr->loPtr;
    ctx->drawListEnd = listBase + static_cast<uint64_t>(drawList->skinIndex) * 4ULL;
    ctx->passHandle = sub_141125E60(ctx->bucketTable, drawList->skinIndex);

    const uint32_t bucket = ctx->model->batchBucket;
    sub_1411650C0(ctx, ctx->renderPass, 0);
    sub_141164F90(ctx);
    sub_141165850(ctx);
    sub_1411669C0(ctx);
    sub_1414FCEB0(ctx->bufferState, ctx->device, 0x160);

    const uint16_t maxBatchSize = *reinterpret_cast<const uint16_t*>(
        ctx->bucketTable + static_cast<uint64_t>(bucket) * 0x48ULL + 0x262);
    sub_14112A890(ctx->bucketTable, ctx->device, bucket);
    sub_14112A900(ctx->bucketTable, ctx->device, bucket);

    uint32_t drawParamA = 0;
    uint32_t drawParamB = 0;
    PackDrawParams(ctx->subMesh, &drawParamB, &drawParamA);
    ctx->device->vtbl->setVertexInfo(ctx->device, ctx->container->vertexInfo);

    for (uint32_t start = 0; start < instanceCount; start += maxBatchSize) {
        uint32_t batchCount = instanceCount - start;
        if (batchCount >= maxBatchSize) {
            batchCount = maxBatchSize;
        }
        const uint32_t bonesPerInst = static_cast<uint32_t>(ctx->subMesh->boneCount) + 1U;
        const uint32_t byteSize = (bonesPerInst * batchCount) * 0x30U + 0x110U;
        uint8_t* mapped = ctx->device->vtbl->mapBuffer(ctx->device, 0, 0, byteSize);
        sub_1414FB650(ctx->bufferState, mapped, 1);

        DrawBatchHeader* batchHdr = reinterpret_cast<DrawBatchHeader*>(mapped);
        batchHdr->boneCount = bonesPerInst;
        batchHdr->zero04 = 0;
        batchHdr->zero08 = 0;
        batchHdr->zero0C = 0;

        DrawBatchRow* outRow = reinterpret_cast<DrawBatchRow*>(mapped + 0x30);
        for (uint32_t i = 0; i < batchCount; ++i) {
            const uint32_t instIdx = instanceIndices[start + i];
            SkinInstanceNode* node = instances[instIdx].node;
            SkinInstanceNode* validNode = (node->isInvalid == 0) ? node : nullptr;
            const Mat4x4* bones = sub_141138E90(validNode);

            StoreTransposed3x4(outRow, validNode->worldMat);
            outRow += 3;

            const uint16_t* lookup = ResolveBoneLookup(ctx->model);
            for (uint32_t b = 0; b < ctx->subMesh->boneCount; ++b) {
                const uint16_t boneIdx = lookup[ctx->subMesh->boneLookupOffset + b];
                StoreTransposed3x4(outRow, bones[boneIdx]);
                outRow += 3;
            }
        }

        ctx->device->vtbl->unmapBuffer(ctx->device, 0, 0);
        ctx->device->vtbl->drawIndexed(ctx->device, drawParamA, batchCount, drawParamB, 0, 0, 0);
    }
}

// 0x14115C000 (839B) - player_build_single_skinned_batches
void player_build_single_skinned_batches(
    SkinnedBatchContext* ctx,
    const SkinInstanceSlot* instances,
    uint32_t instanceCount,
    const uint32_t* instanceIndices) {
    MeshContainer* container = ctx->container;
    DrawListEntry* drawList = container->drawList;
    ctx->drawList = drawList;
    ctx->subMesh = container->subMesh;

    MeshHeader* hdr = ctx->meshHeader;
    const uint64_t listBase = (static_cast<uint64_t>(hdr->hiPtr) << 32) | hdr->loPtr;
    ctx->drawListEnd = listBase + static_cast<uint64_t>(drawList->skinIndex) * 4ULL;
    ctx->passHandle = sub_141125E60(ctx->bucketTable, drawList->skinIndex);

    const uint32_t bucket = ctx->model->batchBucket;
    sub_1411650C0(ctx, ctx->renderPass, 0);
    sub_141164F90(ctx);
    sub_141165850(ctx);
    sub_1411669C0(ctx);
    sub_1414FCEB0(ctx->bufferState, ctx->device, 0x160);
    sub_14112A890(ctx->bucketTable, ctx->device, bucket);
    sub_14112A900(ctx->bucketTable, ctx->device, bucket);

    uint32_t drawParamA = 0;
    uint32_t drawParamB = 0;
    PackDrawParams(ctx->subMesh, &drawParamB, &drawParamA);
    ctx->device->vtbl->setVertexInfo(ctx->device, ctx->container->vertexInfo);

    for (uint32_t i = 0; i < instanceCount; ++i) {
        const uint32_t byteSize = static_cast<uint32_t>(ctx->subMesh->boneCount) * 0x30U + 0x110U;
        uint8_t* mapped = ctx->device->vtbl->mapBuffer(ctx->device, 0, 0, byteSize);
        sub_1414FB650(ctx->bufferState, mapped, 1);

        const uint32_t instIdx = instanceIndices[i];
        SkinInstanceNode* node = instances[instIdx].node;
        SkinInstanceNode* validNode = (node->isInvalid == 0) ? node : nullptr;
        const Mat4x4* bones = sub_141138E90(validNode);

        DrawBatchRow* outRow = reinterpret_cast<DrawBatchRow*>(mapped);
        StoreTransposed3x4(outRow, validNode->worldMat);
        outRow += 3;

        const uint16_t* lookup = ResolveBoneLookup(ctx->model);
        for (uint32_t b = 0; b < ctx->subMesh->boneCount; ++b) {
            const uint16_t boneIdx = lookup[ctx->subMesh->boneLookupOffset + b];
            StoreTransposed3x4(outRow, bones[boneIdx]);
            outRow += 3;
        }

        ctx->device->vtbl->unmapBuffer(ctx->device, 0, 0);
        ctx->device->vtbl->drawIndexed(ctx->device, drawParamA, 1, drawParamB, 0, 0, 0);
    }
}
