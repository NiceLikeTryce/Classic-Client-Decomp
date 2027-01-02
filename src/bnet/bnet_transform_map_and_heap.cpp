#include "wow/bnet.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace {

struct BnetVec3 {
    float x;
    float y;
    float z;
};

struct BnetMat4 {
    float rows[4][4];
};

struct BnetRenderTransform {
    std::uint8_t pad00[0x90];
    BnetVec3 pos;        // 0x90
    std::uint8_t pad9C[0x10];
    std::uint32_t tag;   // 0xAC
    std::uint8_t padB0[0x10];
    BnetVec3 basisX;     // 0xC0
    std::uint8_t padCC[0x04];
    BnetVec3 basisY;     // 0xD0
    std::uint8_t padDC[0x1D4];
    BnetMat4 combined;   // 0x2B0
    std::uint8_t pad2F0[0x40];
    BnetMat4 transposed; // 0x330
};
static_assert(offsetof(BnetRenderTransform, combined) == 0x2B0, "combined offset");
static_assert(offsetof(BnetRenderTransform, transposed) == 0x330, "transposed offset");

struct BnetOwnerTag {
    std::uint8_t pad00[0x24];
    std::uint32_t tag; // 0x24
};

struct BnetExtraPos {
    std::uint8_t pad00[0x10];
    BnetVec3 pos; // 0x10
};

struct BnetTileLeaf {
    std::uint8_t pad00[0x78];
    const void* entries[4]; // 0x78
};

struct BnetTileBlock {
    std::uint8_t pad00[0x598];
    const BnetTileLeaf* leaves[64]; // 0x598
};

struct BnetChunkCell {
    std::uint8_t pad00[0x01];
    std::uint8_t flags[2]; // 0x01, 0x02
    std::uint8_t pad03[0x05];
    const BnetTileBlock* blocks[2]; // 0x08
    std::uint8_t pad18[0x28];
};
static_assert(sizeof(BnetChunkCell) == 0x40, "BnetChunkCell size");

struct BnetMapLayer {
    std::uint8_t pad00[0x398];
    std::int32_t minY;  // 0x398
    std::int32_t minX;  // 0x39C
    std::int32_t maxY;  // 0x3A0
    std::int32_t maxX;  // 0x3A4
    std::int32_t stride;// 0x3A8
    std::int32_t height;// 0x3AC
    std::uint8_t pad3B0[0x08];
    const BnetChunkCell* cells; // 0x3B8
};

struct BnetGridIndex {
    std::uint8_t flags;
    std::uint8_t layerIdx;
};

struct BnetWorldMap {
    std::uint8_t pad00[0x24];
    std::uint8_t flags;              // 0x24
    std::uint8_t pad25[0x03];
    const BnetMapLayer* layers[25];  // 0x28
    std::int32_t minY;               // 0xF0
    std::int32_t minX;               // 0xF4
    std::int32_t maxY;               // 0xF8
    std::int32_t maxX;               // 0xFC
    std::int32_t stride;             // 0x100
    std::int32_t height;             // 0x104
    std::uint8_t pad108[0x08];
    const BnetGridIndex* grid;       // 0x110
};
static_assert(offsetof(BnetWorldMap, minY) == 0xF0, "minY offset");
static_assert(offsetof(BnetWorldMap, grid) == 0x110, "grid offset");

struct BnetBounds {
    float maxY; // 0x00
    float maxX; // 0x04
    float pad08;
    float minY; // 0x0C
    float minX; // 0x10
};

struct BnetHeapItem58 {
    std::uint64_t key[4];
    std::uint8_t payload[0x38];
};
static_assert(sizeof(BnetHeapItem58) == 0x58, "BnetHeapItem58 size");

inline bool HeapKeyLess(const BnetHeapItem58& a, const BnetHeapItem58& b) {
    for (int i = 0; i < 4; ++i) {
        if (a.key[i] != b.key[i]) {
            return a.key[i] < b.key[i];
        }
    }
    return false;
}

inline __m128 MulRow4(__m128 r, __m128 b0, __m128 b1, __m128 b2, __m128 b3) {
    __m128 res = _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), b0);
    res = _mm_add_ps(res, _mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), b1));
    res = _mm_add_ps(res, _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), b2));
    res = _mm_add_ps(res, _mm_mul_ps(_mm_shuffle_ps(r, r, 0xFF), b3));
    return res;
}

} // namespace

// 0x141AA5790 (612B)
void BnetTransform_ComposeAndStore_141AA5790(
    const void* ownerPtr,
    void* outTransformPtr,
    void* optExtraPtr,
    const float* matAPtr,
    const float* matBPtr,
    const float* posPtr,
    const float* optPosPtr) {
    const auto* owner = reinterpret_cast<const BnetOwnerTag*>(ownerPtr);
    auto* out = reinterpret_cast<BnetRenderTransform*>(outTransformPtr);
    const auto* pos = reinterpret_cast<const BnetVec3*>(posPtr);

    __m128 b0 = _mm_loadu_ps(matBPtr + 0);
    __m128 b1 = _mm_loadu_ps(matBPtr + 4);
    __m128 b2 = _mm_loadu_ps(matBPtr + 8);
    __m128 b3 = _mm_loadu_ps(matBPtr + 12);

    __m128 c0 = MulRow4(_mm_loadu_ps(matAPtr + 0), b0, b1, b2, b3);
    __m128 c1 = MulRow4(_mm_loadu_ps(matAPtr + 4), b0, b1, b2, b3);
    __m128 c2 = MulRow4(_mm_loadu_ps(matAPtr + 8), b0, b1, b2, b3);
    __m128 c3 = MulRow4(_mm_loadu_ps(matAPtr + 12), b0, b1, b2, b3);
    _MM_TRANSPOSE4_PS(c0, c1, c2, c3);
    _mm_storeu_ps(out->combined.rows[0], c0);
    _mm_storeu_ps(out->combined.rows[1], c1);
    _mm_storeu_ps(out->combined.rows[2], c2);
    _mm_storeu_ps(out->combined.rows[3], c3);

    __m128 a0 = _mm_loadu_ps(matAPtr + 0);
    __m128 a1 = _mm_loadu_ps(matAPtr + 4);
    __m128 a2 = _mm_loadu_ps(matAPtr + 8);
    __m128 a3 = _mm_loadu_ps(matAPtr + 12);
    _MM_TRANSPOSE4_PS(a0, a1, a2, a3);
    _mm_storeu_ps(out->transposed.rows[0], a0);
    _mm_storeu_ps(out->transposed.rows[1], a1);
    _mm_storeu_ps(out->transposed.rows[2], a2);
    _mm_storeu_ps(out->transposed.rows[3], a3);

    out->pos = *pos;
    out->basisX.x = out->transposed.rows[0][0];
    out->basisX.y = out->transposed.rows[0][1];
    out->basisX.z = out->transposed.rows[0][2];
    out->basisY.x = out->transposed.rows[1][0];
    out->basisY.y = out->transposed.rows[1][1];
    out->basisY.z = out->transposed.rows[1][2];
    out->tag = owner->tag;

    if (optExtraPtr != nullptr) {
        auto* extra = reinterpret_cast<BnetExtraPos*>(optExtraPtr);
        extra->pos = *reinterpret_cast<const BnetVec3*>(optPosPtr);
    }
}

// 0x141AFE070 (585B)
bool BnetMap_AreAllTilesLoaded_141AFE070(const void* mapPtr, const void* boundsPtr) {
    constexpr float kWorldHalf = 17066.666f;
    constexpr float kTileScale = 0.03f;
    const auto* map = reinterpret_cast<const BnetWorldMap*>(mapPtr);
    const auto* bounds = reinterpret_cast<const BnetBounds*>(boundsPtr);

    const std::int32_t y0 = static_cast<std::int32_t>((kWorldHalf - bounds->minY) * kTileScale);
    const std::int32_t y1 = static_cast<std::int32_t>((kWorldHalf - bounds->maxY) * kTileScale);
    const std::int32_t x0 = static_cast<std::int32_t>((kWorldHalf - bounds->minX) * kTileScale);
    const std::int32_t x1 = static_cast<std::int32_t>((kWorldHalf - bounds->maxX) * kTileScale);

    const bool singleLayer = (map->flags & 0x20u) != 0u;
    for (std::int32_t ty = y0; ty <= y1; ++ty) {
        const std::int32_t cy = ty >> 4;
        for (std::int32_t tx = x0; tx <= x1; ++tx) {
            const std::int32_t cx = tx >> 4;
            const BnetMapLayer* layer = nullptr;
            if (singleLayer) {
                layer = map->layers[0];
            } else {
                if (map->stride == 0 || map->height == 0) return false;
                if (cx < map->minX || cx > map->maxX || cy < map->minY || cy > map->maxY) return false;
                const std::int32_t gIdx = (cy - map->minY) * map->stride + (cx - map->minX);
                const BnetGridIndex& gi = map->grid[gIdx];
                if ((gi.flags & 1u) == 0u) return false;
                layer = map->layers[gi.layerIdx];
            }

            if (layer == nullptr || layer->stride == 0 || layer->height == 0) return false;
            if (cx < layer->minX || cx > layer->maxX || cy < layer->minY || cy > layer->maxY) return false;
            const std::int32_t cIdx = (cy - layer->minY) * layer->stride + (cx - layer->minX);
            const BnetChunkCell& cell = layer->cells[cIdx];

            const BnetTileBlock* block = nullptr;
            if (cell.blocks[0] != nullptr && (cell.flags[0] & 2u) != 0u) {
                block = cell.blocks[0];
            } else {
                return false;
            }
            if (block == nullptr) return false;

            const std::int32_t leafIdx = ((ty & 0x0E) << 2) + ((tx & 0x0F) >> 1);
            const BnetTileLeaf* leaf = block->leaves[leafIdx];
            if (leaf == nullptr) return false;
            const std::int32_t entryIdx = ((ty & 1) << 1) + (tx & 1);
            if (leaf->entries[entryIdx] == nullptr) return false;
        }
    }
    return true;
}

// 0x141B60A70 (502B)
void BnetHeap_Adjust58_141B60A70(
    void* basePtr,
    std::int64_t holeIdx,
    std::int64_t bottomIdx,
    const void* valPtr) {
    auto* arr = reinterpret_cast<BnetHeapItem58*>(basePtr);
    const auto* val = reinterpret_cast<const BnetHeapItem58*>(valPtr);
    const std::int64_t topIdx = holeIdx;
    std::int64_t idx = holeIdx * 2 + 2;

    while (idx < bottomIdx) {
        if (HeapKeyLess(arr[idx], arr[idx - 1])) {
            --idx;
        }
        arr[holeIdx] = arr[idx];
        holeIdx = idx;
        idx = idx * 2 + 2;
    }
    if (idx == bottomIdx) {
        arr[holeIdx] = arr[bottomIdx - 1];
        holeIdx = bottomIdx - 1;
    }

    for (std::int64_t parent = (holeIdx - 1) >> 1;
         holeIdx > topIdx && HeapKeyLess(arr[parent], *val);
         holeIdx = parent, parent = (holeIdx - 1) >> 1) {
        arr[holeIdx] = arr[parent];
    }
    arr[holeIdx] = *val;
}
