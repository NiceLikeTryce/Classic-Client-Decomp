// World WMO batch packing, liquid/visibility mesh emit, MT19937-64 placement, and bucket dispatch.
#include "wow/world.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct WmoGroupSlot {
    u8 raw[0x738];
};

struct WmoGroupData {
    u8 pad00[0x40];
    u32 mainCount;
    u8 pad44[0x124];
    u8* batches[16];
};

struct WmoBatchEntry {
    u32 count;
    u32 pad04;
    u8* buffer;
    u8 pad10[0x10];
};

struct WmoInstance {
    u8 pad00[0x20];
    WmoGroupSlot rootSlot;
    u8 pad758[0x4D0];
    u8 midSlotA[0x368];
    u8 midSlotB[0x368];
    WmoGroupSlot subSlots[0x20];
    u8 tailA[0x2D0];
    u8 tailB[0x290];
    u8 tailC[0x270];
    u8 flagTarget[0x9C];
    u8 visFlags;
    u8 pad10265[0x1AB];
    WmoBatchEntry batchEntries[3];
};

struct WmoTileRect {
    i32 minX;
    i32 minY;
};

struct WmoTileSize {
    i32 width;
    i32 height;
};

struct WmoChunkHeader {
    u8 pad00[0x2C];
    u32 minY;
    u32 minX;
    u32 maxY;
    u32 maxX;
    u8 pad3c[0x0C];
    u8* cellMask;
    u64 bitMaskId;
    u8 pad58[0x08];
    struct {
        u8 pad00[0x18];
        struct {
            u8 pad00[0x550];
            void* bitLookup;
        }* owner;
        u8 pad20[0x58];
        float colorRgb[3];
    }* meta;
    u8 pad68[0x18];
    u8 materialTag;
};

struct WmoMeshBatch {
    float* transform;
    void* vtable;
    void* next;
    void* material;
    u8 pad20[0x08];
    u16* indices;
    u8 pad30[0x08];
    u16 indexCount;
    u16 triCount;
    u16 minIndex;
    u16 maxIndex;
    u8 pad40[0x10];
};

struct WmoMeshArena {
    u8 pad00[0xD800];
    float* matrixPool;
    u16 indexPool[0xC000];
    WmoMeshBatch* batchPool;
    u32 matrixUsed;
    u32 indexUsed;
    u32 pad2d818;
    u32 batchUsed;
    u32 overflowFlags;
};

struct WmoQuadVertex {
    u32 seed;
    u32 corner;
    float pos[3];
};

struct WmoPlacementOut {
    float origin[3];
    WmoQuadVertex corners[4];
    u32 tailSeed;
    u32 tailZero;
};

struct WmoBucketItem {
    u8 pad00[0x48];
    float weight;
    u8 pad4c[0x54];
    void* handle;
    u8 padA8[0x08];
};

} // namespace

extern void wmo_slot_propagate_141b718e0(void* slot, void* target); // 0x141B718E0
extern WmoGroupData* w52b_WmoGetGroupData(WmoGroupSlot* slot); // 0x141B7F730
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void wmo_batch_sort_141b60ad0(void* begin, void* end, u64 count, u8 slotIdx); // 0x141B60AD0
extern bool wmo_batch_validate_141b15fe0(u32 slotIdx, void* buf, u32 count); // 0x141B15FE0
extern const u8* wmo_bitmask_fetch_1425144f0(void* owner, u64 maskId); // 0x1425144F0
extern u32 wmo_render_mode_1414ee830(u32 qualityBits); // 0x1414EE830
struct RenderQualityCfg;
extern const RenderQualityCfg* w56f_GetRenderQuality(); // 0x1403E4190
extern float wmo_view_dist_141596040(const void* cam); // 0x141596040
extern void wmo_view_matrix_141596490(const void* cam, void* outMat); // 0x141596490
extern u8 w56f_IsItemVisible(); // 0x1414C4E00
extern void wmo_bucket_flush_a_141ada200(void* ctx, WmoBucketItem** items, u32 count, u32 row, u32 col, const void* mat); // 0x141ADA200
extern void wmo_bucket_flush_b_141ad9d60(void* ctx, WmoBucketItem** items, u32 count, u32 row, u32 col, const void* mat); // 0x141AD9D60

static u64 g_wmoMtState[312];
static i32 g_wmoMtIndex = 312;
static float g_wmoRandMin = 0.0f;
static float g_wmoRandMax = 1.0f;
static bool g_wmoBatchFailed = false;
static u32 g_wmoRenderCfgBits = 0;
static u8 g_wmoUseFlushA = 0;
static void* g_wmoBatchVtableAnchor = nullptr;

// 0x141B66C80 (1039B) - Propagate WMO slot flags and pack per-tier batch buffers (real 0x141B67880)
void WmoPropagateSlotFlags(WmoInstance* inst) {
    if ((inst->visFlags & 4u) != 0 || (inst->visFlags & 8u) == 0) {
        wmo_slot_propagate_141b718e0(&inst->rootSlot, inst->flagTarget);
    }
    wmo_slot_propagate_141b718e0(inst->pad758, inst->flagTarget);
    wmo_slot_propagate_141b718e0(inst->midSlotA, inst->flagTarget);
    wmo_slot_propagate_141b718e0(inst->midSlotB, inst->flagTarget);
    for (u32 i = 0; i < 0x20; ++i) {
        wmo_slot_propagate_141b718e0(&inst->subSlots[i], inst->flagTarget);
    }
    wmo_slot_propagate_141b718e0(inst->tailA, inst->flagTarget);
    wmo_slot_propagate_141b718e0(inst->tailB, inst->flagTarget);
    wmo_slot_propagate_141b718e0(inst->tailC, inst->flagTarget);
}

void WmoPackSingleBatchTier(WmoInstance* inst, u32 tier) {
    WmoBatchEntry& entry = inst->batchEntries[tier];
    if (entry.count == 0) {
        return;
    }
    constexpr std::size_t kElemSize = 0x58;
    u8* dst = entry.buffer;
    WmoGroupData* root = w52b_WmoGetGroupData(&inst->rootSlot);
    u32 rootCount = reinterpret_cast<const u32*>(root)[(0x160u + tier * 0x20u) / 4u];
    if (rootCount != 0) {
        std::size_t bytes = static_cast<std::size_t>(rootCount) * kElemSize;
        w92_memmove_1404ffe30(dst, root->batches[tier], bytes);
        dst += bytes;
    }
    for (u32 i = 0; i < 0x20; ++i) {
        WmoGroupData* sub = w52b_WmoGetGroupData(&inst->subSlots[i]);
        if (sub->mainCount != 0) {
            u32 subCount = reinterpret_cast<const u32*>(sub)[(0x160u + tier * 0x20u) / 4u];
            std::size_t bytes = static_cast<std::size_t>(subCount) * kElemSize;
            w92_memmove_1404ffe30(dst, sub->batches[tier], bytes);
            dst += bytes;
        }
    }
    std::size_t totalBytes = static_cast<std::size_t>(entry.count) * kElemSize;
    wmo_batch_sort_141b60ad0(entry.buffer, entry.buffer + totalBytes, entry.count, static_cast<u8>(tier));
}

void WmoPackAllBatchTiers(WmoInstance* inst) {
    for (u32 tier = 0; tier < 3; ++tier) {
        WmoPackSingleBatchTier(inst, tier);
        WmoBatchEntry& entry = inst->batchEntries[tier];
        if (entry.count != 0 && !g_wmoBatchFailed) {
            if (!wmo_batch_validate_141b15fe0(tier, entry.buffer, entry.count)) {
                g_wmoBatchFailed = true;
            }
        }
    }
}

// 0x141B52010 (991B) - Emit liquid/visibility mesh triangles into WMO arena (real 0x141B52C10)
bool WmoEmitTileMeshTriangles(
    WmoChunkHeader* chunk,
    WmoMeshArena* arena,
    i32 baseVertex,
    const WmoTileRect* startRect,
    const WmoTileSize* tileSize) {
    const i32 triOffsets[2][3] = {
        { 0, 9, 10 },
        { 10, 1, 0 },
    };
    const i32 rowStride = 9 - tileSize->width;
    const i32 endX = startRect->minX + tileSize->width;
    const i32 endY = startRect->minY + tileSize->height;
    i32 vertBase = startRect->minX + startRect->minY * 9;
    i32 maskIdx = vertBase + baseVertex;
    WmoMeshBatch* batch = nullptr;

    for (i32 y = startRect->minY; y < endY; ++y) {
        for (i32 x = startRect->minX; x < endX; ++x, ++vertBase, ++maskIdx) {
            bool visible = false;
            if (chunk->cellMask != nullptr) {
                visible = (chunk->cellMask[x + y * 8] & 0x0Fu) == 0x0Fu;
            } else {
                if (static_cast<u32>(x) < chunk->minX || static_cast<u32>(y) < chunk->minY ||
                    static_cast<u32>(x) >= chunk->maxX || static_cast<u32>(y) >= chunk->maxY) {
                    continue;
                }
                u32 spanX = chunk->maxX - chunk->minX;
                u32 bitIdx = (static_cast<u32>(y) - chunk->minY) * spanX + (static_cast<u32>(x) - chunk->minX);
                const u8* bits = wmo_bitmask_fetch_1425144f0(chunk->meta->owner->bitLookup, chunk->bitMaskId);
                visible = (bits[bitIdx >> 3] & (1u << (bitIdx & 7u))) != 0;
            }
            if (!visible) {
                continue;
            }
            for (i32 tri = 0; tri < 2; ++tri) {
                const i32* off = triOffsets[tri];
                if (batch == nullptr) {
                    if (arena->batchUsed + 1 >= 0x180) {
                        arena->overflowFlags |= 1u;
                        return false;
                    }
                    batch = &arena->batchPool[arena->batchUsed++];
                    std::memset(batch, 0, sizeof(*batch));
                    batch->minIndex = 0xFFFFu;
                    float* mat = nullptr;
                    if (arena->matrixUsed + 1 < 0x180) {
                        mat = arena->matrixPool + (arena->matrixUsed++ * 16u);
                    } else {
                        arena->overflowFlags |= 1u;
                    }
                    std::memset(mat, 0, 16 * sizeof(float));
                    mat[0] = 1.0f;
                    mat[5] = 1.0f;
                    mat[10] = 1.0f;
                    mat[15] = 1.0f;
                    mat[12] = chunk->meta->colorRgb[0];
                    mat[13] = chunk->meta->colorRgb[1];
                    mat[14] = chunk->meta->colorRgb[2];
                    batch->transform = mat;
                    batch->vtable = &g_wmoBatchVtableAnchor;
                    batch->material = &chunk->materialTag;
                    batch->next = nullptr;
                    u32 neededIdx = static_cast<u32>(tileSize->width * tileSize->height) * 6u;
                    if (arena->indexUsed + neededIdx >= 0xC000u) {
                        arena->overflowFlags |= 1u;
                        batch->indices = nullptr;
                        return false;
                    }
                    batch->indices = &arena->indexPool[arena->indexUsed];
                    arena->indexUsed += neededIdx;
                }
                u16 i0 = static_cast<u16>(vertBase + off[0]);
                u16 i1 = static_cast<u16>(vertBase + off[1]);
                u16 i2 = static_cast<u16>(vertBase + off[2]);
                batch->indices[batch->indexCount++] = i0;
                if (i0 < batch->minIndex) batch->minIndex = i0;
                if (i0 > batch->maxIndex) batch->maxIndex = i0;
                batch->indices[batch->indexCount++] = i1;
                if (i1 < batch->minIndex) batch->minIndex = i1;
                if (i1 > batch->maxIndex) batch->maxIndex = i1;
                batch->indices[batch->indexCount++] = i2;
                if (i2 < batch->minIndex) batch->minIndex = i2;
                if (i2 > batch->maxIndex) batch->maxIndex = i2;
                ++batch->triCount;
            }
        }
        vertBase += rowStride;
        maskIdx += rowStride;
    }
    return batch != nullptr;
}

static void wmoTwistMt64() {
    constexpr u64 kMatrixA = 0xB5026F5AA96619E9ULL;
    for (i32 i = 0; i < 156; ++i) {
        u64 x = (g_wmoMtState[i] & 0xFFFFFFFF80000000ULL) | (g_wmoMtState[i + 1] & 0x7FFFFFFFULL);
        g_wmoMtState[i] = g_wmoMtState[i + 156] ^ (x >> 1) ^ ((x & 1ULL) ? kMatrixA : 0ULL);
    }
    for (i32 i = 156; i < 311; ++i) {
        u64 x = (g_wmoMtState[i] & 0xFFFFFFFF80000000ULL) | (g_wmoMtState[i + 1] & 0x7FFFFFFFULL);
        g_wmoMtState[i] = g_wmoMtState[i - 156] ^ (x >> 1) ^ ((x & 1ULL) ? kMatrixA : 0ULL);
    }
    u64 x = (g_wmoMtState[311] & 0xFFFFFFFF80000000ULL) | (g_wmoMtState[0] & 0x7FFFFFFFULL);
    g_wmoMtState[311] = g_wmoMtState[155] ^ (x >> 1) ^ ((x & 1ULL) ? kMatrixA : 0ULL);
    g_wmoMtIndex = 0;
}

// 0x141B30A50 (653B) - MT19937-64 random quad placement generator (real 0x141B31650)
void* WmoGenerateRandomQuadPlacement(WmoPlacementOut* out, u32 seed) {
    float span = g_wmoRandMax - g_wmoRandMin;
    float coords[3];
    for (i32 axis = 0; axis < 3; ++axis) {
        if (g_wmoMtIndex == 312) {
            wmoTwistMt64();
        }
        u64 y = g_wmoMtState[g_wmoMtIndex++];
        y ^= (y >> 29) & 0x5555555555555555ULL;
        y ^= (y << 17) & 0x71D67FFFEDA60000ULL;
        y ^= (y << 37) & 0xFFF7EEE000000000ULL;
        y ^= (y >> 43);
        u32 mant = static_cast<u32>(y & 0x7FFFFFu);
        coords[axis] = g_wmoRandMin + static_cast<float>(mant) * 1.1920928955078125e-07f * span;
    }
    out->origin[0] = coords[0];
    out->origin[1] = coords[1];
    out->origin[2] = coords[2];
    const u32 cornerIdx[4] = { 0, 1, 2, 3 };
    for (i32 i = 0; i < 4; ++i) {
        out->corners[i].seed = seed;
        out->corners[i].corner = cornerIdx[i];
        out->corners[i].pos[0] = coords[0];
        out->corners[i].pos[1] = coords[1];
        out->corners[i].pos[2] = coords[2];
    }
    out->tailSeed = seed;
    out->tailZero = 0;
    return &out->tailSeed;
}

// 0x141AD8F10 (590B) - Sort and flush WMO items into 2x2 visibility buckets (real 0x141AD9B10)
void WmoSortAndFlushBuckets(void* ctx, WmoBucketItem* items, u32 count, const void* cam) {
    u32 quality = wmo_render_mode_1414ee830((g_wmoRenderCfgBits >> 3) & 3u);
    const RenderQualityCfg* cfg = w56f_GetRenderQuality();
    bool useDepthBucket = (reinterpret_cast<const u8*>(cfg)[0xAF] >= 2) && ((quality & 2u) != 0);

    (void)wmo_view_dist_141596040(cam);
    u8 viewMat[0x40];
    wmo_view_matrix_141596490(cam, viewMat);

    WmoBucketItem* buckets[4][8]{};
    u32 counts[4]{};
    for (u32 i = 0; i < count; ++i) {
        u32 col = (items[i].handle != nullptr && w56f_IsItemVisible() != 0) ? 1u : 0u;
        u32 row = (useDepthBucket && items[i].weight != 0.0f) ? 2u : 0u;
        u32 b = col + row;
        buckets[b][counts[b]++] = &items[i];
    }
    for (u32 row = 0; row < 2; ++row) {
        for (u32 col = 0; col < 2; ++col) {
            u32 b = col + row * 2;
            if (counts[b] == 0) {
                continue;
            }
            if (g_wmoUseFlushA != 0) {
                wmo_bucket_flush_a_141ada200(ctx, buckets[b], counts[b], col, row, viewMat);
            } else {
                wmo_bucket_flush_b_141ad9d60(ctx, buckets[b], counts[b], col, row, viewMat);
            }
        }
    }
}
