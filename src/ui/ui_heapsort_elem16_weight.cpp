#include "wow/ui.h"

#include <cstdint>

namespace {

struct SortElem16 {
    uint64_t key;
    float weight;
    uint32_t extra;
};

static_assert(sizeof(SortElem16) == 0x10, "SortElem16 size mismatch");

static inline void PushHeapElem16(
    SortElem16* base,
    int64_t hole,
    int64_t top,
    const SortElem16& val) {
    int64_t parent = (hole - 1) >> 1;
    while (hole > top && val.weight > base[parent].weight) {
        base[hole] = base[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    base[hole] = val;
}

static inline void AdjustHeapElem16(
    SortElem16* base,
    int64_t hole,
    int64_t count,
    const SortElem16& val) {
    const int64_t top = hole;
    int64_t idx = hole * 2 + 2;
    while (idx < count) {
        const int64_t pick = (base[idx - 1].weight <= base[idx].weight) ? idx : (idx - 1);
        base[hole] = base[pick];
        hole = pick;
        idx = pick * 2 + 2;
    }
    if (idx == count) {
        base[hole] = base[idx - 1];
        hole = idx - 1;
    }
    PushHeapElem16(base, hole, top, val);
}

}  // namespace

// 0x141B02B10 (517B) - ui_heapsort_elem16_weight
void ui_heapsort_elem16_weight(SortElem16* begin, SortElem16* end) {
    int64_t count = end - begin;
    if (count >= 2) {
        for (int64_t hole = count / 2 - 1; hole >= 0; --hole) {
            const SortElem16 val = begin[hole];
            AdjustHeapElem16(begin, hole, count, val);
        }
    }

    SortElem16* curEnd = end;
    while (count > 1) {
        --curEnd;
        const SortElem16 val = *curEnd;
        *curEnd = *begin;
        count = curEnd - begin;
        AdjustHeapElem16(begin, 0, count, val);
    }
}
