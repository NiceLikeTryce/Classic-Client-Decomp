#include "wow/bnet.h"

#include <cmath>
#include <cstdint>

namespace {

struct BnetHeapVecItem {
    float x;       // 0x00
    float y;       // 0x04
    float z;       // 0x08
    float eps;     // 0x0C
    std::uint8_t extra[0x18];
};
static_assert(sizeof(BnetHeapVecItem) == 0x28, "BnetHeapVecItem size");

inline bool HeapVecItemLess(const BnetHeapVecItem& a, const BnetHeapVecItem& b) {
    if (std::fabs(a.x - b.x) >= a.eps) {
        return a.x < b.x;
    }
    if (std::fabs(a.y - b.y) >= a.eps) {
        return a.y < b.y;
    }
    return a.z < b.z;
}

struct BnetAabb {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};
static_assert(sizeof(BnetAabb) == 0x18, "BnetAabb size");

struct BnetSpatialEntry {
    std::uint8_t pad00[0x64];
    BnetAabb bounds; // 0x64
};

struct BnetSpatialNode {
    std::uint8_t pad00[0x10];
    std::uint8_t flags;             // 0x10 (0x40 = queryable)
    std::uint8_t pad11[0xAB];
    BnetAabb bounds;                // 0xBC..0xD3
    std::uint8_t padD4[0xAC];
    BnetSpatialEntry** entries;     // 0x180
    std::uint8_t pad188[0x08];
    std::uint32_t entryCount;       // 0x190
};
static_assert(offsetof(BnetSpatialNode, bounds) == 0xBC, "bounds offset");
static_assert(offsetof(BnetSpatialNode, entries) == 0x180, "entries offset");
static_assert(offsetof(BnetSpatialNode, entryCount) == 0x190, "entryCount offset");

struct BnetSpatialList {
    std::uint8_t pad00[0x180];
    std::int32_t linkOffset; // 0x180
    std::uint8_t pad184[0x0C];
    std::uintptr_t head;     // 0x190
};

inline bool AabbOverlaps(const BnetAabb& a, const BnetAabb& b) {
    return a.maxX >= b.minX && a.maxY >= b.minY && a.maxZ >= b.minZ &&
           a.minX <= b.maxX && a.minY <= b.maxY && a.minZ <= b.maxZ;
}

} // namespace

// 0x141B90730 (495B)
void BnetHeap_AdjustVecItem_141B90730(
    void* basePtr,
    std::int64_t holeIdx,
    std::int64_t bottomIdx,
    const void* valPtr) {
    auto* arr = reinterpret_cast<BnetHeapVecItem*>(basePtr);
    const auto* val = reinterpret_cast<const BnetHeapVecItem*>(valPtr);
    const std::int64_t topIdx = holeIdx;
    std::int64_t idx = holeIdx * 2 + 2;

    while (idx < bottomIdx) {
        if (HeapVecItemLess(arr[idx], arr[idx - 1])) {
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
         holeIdx > topIdx && HeapVecItemLess(arr[parent], *val);
         holeIdx = parent, parent = (holeIdx - 1) >> 1) {
        arr[holeIdx] = arr[parent];
    }
    arr[holeIdx] = *val;
}

// 0x141AB1650 (473B)
std::uint32_t BnetSpatial_CollectBounds_141AB1650(
    const void* listPtr,
    const void* queryBoxPtr,
    void* outBoxesPtr,
    std::uint32_t maxBoxes) {
    const auto* list = reinterpret_cast<const BnetSpatialList*>(listPtr);
    const auto* query = reinterpret_cast<const BnetAabb*>(queryBoxPtr);
    auto* out = reinterpret_cast<BnetAabb*>(outBoxesPtr);

    std::uint32_t count = 0u;
    std::uintptr_t cur = ((list->head & 1u) == 0u && list->head != 0u) ? list->head : 0u;
    while (cur != 0u && (cur & 1u) == 0u) {
        const auto* node = reinterpret_cast<const BnetSpatialNode*>(cur);
        const std::uintptr_t next = *reinterpret_cast<const std::uintptr_t*>(cur + list->linkOffset + 8);
        if ((node->flags & 0x40u) != 0u && AabbOverlaps(node->bounds, *query)) {
            for (std::uint32_t i = 0u; i < node->entryCount; ++i) {
                const BnetSpatialEntry* entry = node->entries[i];
                if (entry != nullptr && AabbOverlaps(entry->bounds, *query)) {
                    out[count++] = entry->bounds;
                    if (count == maxBoxes) {
                        return count;
                    }
                }
            }
        }
        cur = next;
    }
    return count;
}
