#include "wow/ui.h"

#include <cstdint>

namespace {

struct SortNodeU64 {
    uint64_t pad00;
    uint64_t sortKey;
};

struct SortNodeU32 {
    uint32_t sortKey;
};

SortNodeU64** med3_u64(SortNodeU64** a, SortNodeU64** b, SortNodeU64** c) {
    if ((*a)->sortKey < (*b)->sortKey) {
        if ((*b)->sortKey < (*c)->sortKey) return b;
        return ((*a)->sortKey < (*c)->sortKey) ? c : a;
    }
    if ((*a)->sortKey < (*c)->sortKey) return a;
    return ((*b)->sortKey < (*c)->sortKey) ? c : b;
}

SortNodeU32** med3_u32(SortNodeU32** a, SortNodeU32** b, SortNodeU32** c) {
    if ((*a)->sortKey < (*b)->sortKey) {
        if ((*b)->sortKey < (*c)->sortKey) return b;
        return ((*a)->sortKey < (*c)->sortKey) ? c : a;
    }
    if ((*a)->sortKey < (*c)->sortKey) return a;
    return ((*b)->sortKey < (*c)->sortKey) ? c : b;
}

} // namespace

// 0x141A7DA10 (369B) - ui_median_of_9_ptr_u64
extern "C" SortNodeU64** ui_median_of_9_ptr_u64(SortNodeU64** first, SortNodeU64** last) {
    int64_t count = last - first;
    SortNodeU64** mid = first + (count / 2);
    SortNodeU64** back = last - 1;
    int64_t step = (back - first + 1) / 8;

    SortNodeU64** m0 = med3_u64(first, first + step, first + step * 2);
    SortNodeU64** m1 = med3_u64(mid - step, mid, mid + step);
    SortNodeU64** m2 = med3_u64(back - step * 2, back - step, back);
    return med3_u64(m0, m1, m2);
}

// 0x141ACFD60 (349B) - ui_median_of_9_ptr_u32
extern "C" SortNodeU32** ui_median_of_9_ptr_u32(SortNodeU32** first, SortNodeU32** last) {
    int64_t count = last - first;
    SortNodeU32** mid = first + (count / 2);
    SortNodeU32** back = last - 1;
    int64_t step = (back - first + 1) / 8;

    SortNodeU32** m0 = med3_u32(first, first + step, first + step * 2);
    SortNodeU32** m1 = med3_u32(mid - step, mid, mid + step);
    SortNodeU32** m2 = med3_u32(back - step * 2, back - step, back);
    return med3_u32(m0, m1, m2);
}
