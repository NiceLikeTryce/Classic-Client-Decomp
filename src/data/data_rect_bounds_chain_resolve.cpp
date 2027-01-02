#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct NormalizedRect {
    float left;
    float bottom;
    float right;
    float top;
};

struct BoundsEntry {
    u8 pad0[0x10];
    u8 hasBoundsA; // +0x10
    u8 hasBoundsB; // +0x11
    u8 pad12[0x2];
    float minU; // +0x14
    float minV; // +0x18
    float maxU; // +0x1c
    float maxV; // +0x20
};

struct BoundsMapNode {
    BoundsMapNode* next; // +0x00
    i32 key; // +0x08
    i32 pad0c;
    BoundsEntry* entry; // +0x10
};

struct RegionRecord {
    u8 pad0[0x04];
    u32 regionData[1]; // +0x04
};

extern "C" {
i32 data_region_get_parent_id(const void* regionBody); // 0x14165c5b0
i32 data_region_get_db2_key(const void* regionBody); // 0x14165ccf0
RegionRecord* data_db2_lookup_region(void* table, i32 key, i32 flag, void* outHandle); // 0x1408638b0
extern BoundsMapNode** g_regionBoundsBuckets; // 0x142bb6368
extern u64 g_regionBoundsBucketCount; // 0x142bb6360
extern u8 g_regionDb2Table[]; // 0x142cf6d80
extern const NormalizedRect g_defaultUnitRect; // 0x14276f060
}

static inline u64 hashRegionKey(i32 key) {
    u64 h = static_cast<u64>(static_cast<std::int64_t>(key));
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}

static inline BoundsEntry* findBoundsEntry(i32 key) {
    BoundsMapNode** buckets = g_regionBoundsBuckets;
    if (buckets == nullptr) {
        return nullptr;
    }
    const u64 idx = hashRegionKey(key) & (g_regionBoundsBucketCount - 1u);
    BoundsMapNode* node = buckets[idx];
    while (node != nullptr && node->key != key) {
        node = node->next;
    }
    return node != nullptr ? node->entry : nullptr;
}

} // namespace

// 0x14165E800 (601B)
extern "C" NormalizedRect* data_rect_bounds_chain_resolve(NormalizedRect* outRect,
                                                          const RegionRecord* rootRegion,
                                                          const RegionRecord* startRegion) {
    NormalizedRect accum = g_defaultUnitRect;
    const RegionRecord* cur = startRegion;
    if (cur == nullptr) {
        outRect->left = 0.0f;
        outRect->bottom = 0.0f;
        outRect->right = 0.0f;
        outRect->top = 0.0f;
        return outRect;
    }

    const i32 rootId = data_region_get_parent_id(rootRegion->regionData);
    while (cur != nullptr) {
        const i32 curId = data_region_get_parent_id(cur->regionData);
        if (curId == rootId) {
            if (data_region_get_parent_id(cur->regionData) ==
                data_region_get_parent_id(rootRegion->regionData)) {
                *outRect = accum;
                return outRect;
            }
            break;
        }

        BoundsEntry* entry = findBoundsEntry(curId);
        if (entry == nullptr || (entry->hasBoundsA == 0 && entry->hasBoundsB == 0)) {
            break;
        }

        const i32 db2Key = data_region_get_db2_key(cur->regionData);
        u32 handle = 0;
        RegionRecord* next = data_db2_lookup_region(g_regionDb2Table, db2Key, 0, &handle);

        accum.left = (1.0f - accum.left) * entry->minU + accum.left * entry->maxU;
        accum.bottom = (1.0f - accum.bottom) * entry->minV + accum.bottom * entry->maxV;
        accum.right = (1.0f - accum.right) * entry->minU + accum.right * entry->maxU;
        accum.top = (1.0f - accum.top) * entry->minV + accum.top * entry->maxV;
        cur = next;
    }

    outRect->left = 0.0f;
    outRect->bottom = 0.0f;
    outRect->right = 0.0f;
    outRect->top = 0.0f;
    return outRect;
}

} // namespace data
} // namespace wow
