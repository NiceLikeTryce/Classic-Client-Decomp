#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct UnitSortKey44 {
    uint8_t bytes[0x2C];
    int32_t primary_key() const { return *reinterpret_cast<const int32_t*>(bytes + 0x14); }
    int32_t secondary_key() const { return *reinterpret_cast<const int32_t*>(bytes + 0x18); }
};
static_assert(sizeof(UnitSortKey44) == 0x2C, "UnitSortKey44 size mismatch");

struct UnitSortKey28 {
    uint8_t bytes[0x1C];
    int32_t key() const { return *reinterpret_cast<const int32_t*>(bytes + 0x10); }
};
static_assert(sizeof(UnitSortKey28) == 0x1C, "UnitSortKey28 size mismatch");

using PushHeap44Fn = void (*)(UnitSortKey44*, int64_t, int64_t, UnitSortKey44*, uint8_t);
using Ninther28Fn = UnitSortKey28* (*)(UnitSortKey28*, UnitSortKey28*, uint8_t);

const auto fn_push_heap44 = reinterpret_cast<PushHeap44Fn>(0x141288640ULL);
const auto fn_ninther28 = reinterpret_cast<Ninther28Fn>(0x141288430ULL);

static void swap44(UnitSortKey44& a, UnitSortKey44& b) {
    UnitSortKey44 tmp = a;
    a = b;
    b = tmp;
}

static void swap28(UnitSortKey28& a, UnitSortKey28& b) {
    UnitSortKey28 tmp = a;
    a = b;
    b = tmp;
}

static bool less44(const UnitSortKey44& a, const UnitSortKey44& b) {
    if (a.primary_key() != b.primary_key()) {
        return false;
    }
    return b.secondary_key() < a.secondary_key();
}

static void insertion_sort44(UnitSortKey44* first, UnitSortKey44* last) {
    if (last <= first) {
        return;
    }
    for (UnitSortKey44* cur = first + 1; cur != last; ++cur) {
        UnitSortKey44 val = *cur;
        UnitSortKey44* hole = cur;
        while (hole != first && less44(val, *(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

static void sort_heap44(UnitSortKey44* first, UnitSortKey44* last, uint8_t desc) {
    int64_t count = last - first;
    if (count > 0x20) {
        for (int64_t hole = count / 2 - 1; hole >= 0; --hole) {
            UnitSortKey44 val = first[hole];
            fn_push_heap44(first, hole, count, &val, desc);
        }
        while (last - first > 1) {
            --last;
            UnitSortKey44 val = *last;
            *last = *first;
            fn_push_heap44(first, 0, last - first, &val, desc);
        }
    } else {
        insertion_sort44(first, last);
    }
}

} // namespace

// 0x141287AB0 (1043B) - UnitIntrosortPair44And28
void __fastcall UnitIntrosortPair44And28(
    UnitSortKey44* first44,
    UnitSortKey44* last44,
    UnitSortKey28* first28,
    UnitSortKey28* last28,
    int64_t depth28,
    uint8_t desc) {
    sort_heap44(first44, last44, desc);

    if (last28 - first28 >= 0x39C / 0x1C && depth28 > 0) {
        UnitSortKey28* mid = fn_ninther28(first28, last28, desc);
        UnitSortKey28* pivot_slot = last28 - 1;
        swap28(*mid, *pivot_slot);
        int32_t pivot_key = pivot_slot->key();

        UnitSortKey28* lo = first28;
        UnitSortKey28* hi = pivot_slot;
        UnitSortKey28* eq = first28;
        while (lo < hi) {
            while (lo->key() > pivot_key) {
                ++lo;
            }
            while (hi > first28 && pivot_key > hi->key()) {
                --hi;
            }
            if (lo >= hi) {
                break;
            }
            swap28(*lo, *hi);
            if (lo->key() == pivot_key) {
                swap28(*eq, *lo);
                ++eq;
            }
        }
    }
}

} // namespace wow
