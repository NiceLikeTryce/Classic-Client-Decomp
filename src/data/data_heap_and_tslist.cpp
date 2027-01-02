#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

struct DataU64Pair16 {
    std::uint64_t key;
    std::uint64_t value;
};
static_assert(sizeof(DataU64Pair16) == 0x10, "DataU64Pair16 size");

inline void PopHeapU64Pair16(
    DataU64Pair16* first,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    DataU64Pair16 val) {
    const std::ptrdiff_t topHole = hole;
    std::ptrdiff_t idx = hole;
    const std::ptrdiff_t maxSeqNonLeaf = (bottom - 1) / 2;

    while (idx < maxSeqNonLeaf) {
        idx = 2 * idx + 2;
        if (first[idx].key < first[idx - 1].key) {
            --idx;
        }
        first[hole] = first[idx];
        hole = idx;
    }

    if (idx == maxSeqNonLeaf && bottom % 2 == 0) {
        first[hole] = first[bottom - 1];
        hole = bottom - 1;
    }

    while (topHole < hole) {
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (!(first[parent].key < val.key)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}

struct TsLinkData {
    TsLinkData* prev;
    std::uintptr_t next;
};

struct TsListHeadData {
    std::int32_t linkOffset;
    std::uint32_t pad04;
    TsLinkData sentinel;
};

inline bool IsSentinelData(std::uintptr_t val) {
    return (val & 1u) != 0 || val == 0;
}

} // namespace

// 0x1421658D0 (239B)
void DataSort_HeapSortU64Pair16_1421658D0(void* firstPtr, void* lastPtr) {
    auto* first = reinterpret_cast<DataU64Pair16*>(firstPtr);
    auto* last = reinterpret_cast<DataU64Pair16*>(lastPtr);

    while (last - first > 1) {
        --last;
        const DataU64Pair16 val = *last;
        *last = *first;
        PopHeapU64Pair16(first, 0, last - first, val);
    }
}

// 0x1405D65E0 (226B)
void DataTsList_SpliceAll_1405D65E0(void* dstListPtr, void* srcListPtr) {
    auto* dst = reinterpret_cast<TsListHeadData*>(dstListPtr);
    auto* src = reinterpret_cast<TsListHeadData*>(srcListPtr);

    std::uintptr_t curRaw = IsSentinelData(reinterpret_cast<TsLinkData*>(src->sentinel.next)->prev->next)
                                ? 0u
                                : reinterpret_cast<TsLinkData*>(src->sentinel.next)->prev->next;

    while (curRaw != 0) {
        auto* curLink = reinterpret_cast<TsLinkData*>(curRaw);
        TsLinkData* prev = curLink->prev;
        const std::uintptr_t nextRaw = reinterpret_cast<TsLinkData*>(prev->next)->next;
        const std::uintptr_t nextVal = IsSentinelData(nextRaw) ? 0u : nextRaw;

        TsLinkData* nextLink = nullptr;
        if (IsSentinelData(curLink->next)) {
            nextLink = reinterpret_cast<TsLinkData*>(curLink->next & ~static_cast<std::uintptr_t>(1u));
        } else {
            const std::int32_t off =
                static_cast<std::int32_t>(curRaw) - static_cast<std::int32_t>(prev->next);
            nextLink = reinterpret_cast<TsLinkData*>(curLink->next + static_cast<std::int64_t>(off));
        }
        nextLink->prev = prev;
        prev->next = curLink->next;

        curLink->prev = &dst->sentinel;
        curLink->next = dst->sentinel.next;
        const std::uintptr_t dstTailRaw = dst->sentinel.next;
        if (IsSentinelData(dstTailRaw)) {
            auto* dstTail = reinterpret_cast<TsLinkData*>(dstTailRaw & ~static_cast<std::uintptr_t>(1u));
            dstTail->prev = curLink;
        } else {
            std::int32_t off = dst->linkOffset;
            if (off < 0) {
                off = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(&dst->sentinel)) -
                      static_cast<std::int32_t>(dst->sentinel.prev->next);
            }
            auto* dstTail = reinterpret_cast<TsLinkData*>(dstTailRaw + static_cast<std::int64_t>(off));
            dstTail->prev = curLink;
        }
        dst->sentinel.next = curRaw;
        curRaw = nextVal;
    }
}
