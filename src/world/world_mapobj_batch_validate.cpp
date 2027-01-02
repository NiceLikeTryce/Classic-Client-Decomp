// Clean Tier 2 world reconstruction: MapObjRender vertex/index batch validation.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct MapObjBatchDesc {
    void* vertexBuffer;
    void* bufferMeta08;
    void* bufferMeta10;
    void* bufferMeta18;
    void* indexBuffer;
    void* colorBuffer;
    void* texCoordBuffer;
    u8 pad38[0x10];
    u32 flags48;
    u32 indexCount;
    u16 materialIdx;
    u8 primCountA;
    u8 primCountB;
    u32 pad54;
};
static_assert(offsetof(MapObjBatchDesc, indexBuffer) == 0x20, "indexBuffer");
static_assert(offsetof(MapObjBatchDesc, colorBuffer) == 0x28, "colorBuffer");
static_assert(offsetof(MapObjBatchDesc, texCoordBuffer) == 0x30, "texCoordBuffer");
static_assert(offsetof(MapObjBatchDesc, indexCount) == 0x4C, "indexCount");
static_assert(offsetof(MapObjBatchDesc, primCountA) == 0x52, "primCountA");
static_assert(offsetof(MapObjBatchDesc, primCountB) == 0x53, "primCountB");
static_assert(sizeof(MapObjBatchDesc) == 0x58, "MapObjBatchDesc");

struct MapObjScopedLogCtx {
    void* reserved00;
    void* reserved08;
    const MapObjBatchDesc* failingBatch;
    void* reserved18;
};

extern const char g_mapObjRenderTag[];
extern const char g_mapObjRenderFmt[];
extern "C" void MapObjReportCallback(); // 0x141B10750
extern "C" void MapObjScopedCtxPush(MapObjScopedLogCtx* ctx, void (*callback)()); // 0x14020FA30
extern "C" void MapObjScopedCtxPop(MapObjScopedLogCtx* ctx); // 0x14020FA90
extern "C" void MapObjLogValidationError(
    u32 severityHash,
    const char* fmt,
    u32 line,
    u32 flag,
    u32 one,
    u64 zero,
    const char* tag,
    u32 batchGroupId,
    void* vb,
    void* trackValue08,
    void* metaPtr10,
    void* metaPtr18,
    void* ib,
    void* cb,
    void* tcb,
    u32 flags48,
    u32 indexCount,
    u32 materialIdx,
    u32 primCountA,
    u32 primCountB); // 0x140202C60

// 0x141B15FE0 (341B)
bool ValidateMapObjRenderBatches(u32 batchGroupId, const MapObjBatchDesc* batches, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        const MapObjBatchDesc& b = batches[i];
        if (b.primCountA == 0 ||
            b.primCountB == 0 ||
            b.vertexBuffer == nullptr ||
            b.colorBuffer == nullptr ||
            b.indexBuffer == nullptr ||
            b.indexCount == 0 ||
            b.texCoordBuffer == nullptr) {
            MapObjScopedLogCtx ctx{};
            MapObjScopedCtxPush(&ctx, &MapObjReportCallback);
            ctx.failingBatch = &b;
            MapObjLogValidationError(
                0x8512008Bu,
                g_mapObjRenderFmt,
                0x555u,
                1u,
                1u,
                0u,
                g_mapObjRenderTag,
                batchGroupId,
                b.vertexBuffer,
                b.bufferMeta08,
                b.bufferMeta10,
                b.bufferMeta18,
                b.indexBuffer,
                b.colorBuffer,
                b.texCoordBuffer,
                b.flags48,
                b.indexCount,
                b.materialIdx,
                b.primCountA,
                b.primCountB);
            MapObjScopedCtxPop(&ctx);
            return false;
        }
    }
    return true;
}
