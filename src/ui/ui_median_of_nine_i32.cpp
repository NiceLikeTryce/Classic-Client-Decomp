#include "wow/ui.h"

namespace {

struct SortPred16 {
    uint64_t word0;
    uint64_t word1;
};

} // namespace

// 0x14166C5D0
extern "C" int32_t* sub_14166C5D0(int32_t* a, int32_t* b, int32_t* c, const SortPred16* pred);
// 0x1417D9BF0
extern "C" int32_t* sub_1417D9BF0(int32_t* a, int32_t* b, int32_t* c, const SortPred16* pred);

// 0x14166c6a0 (249B) - ui_median_of_nine_i32_a
extern "C" int32_t* sub_14166C6A0(int32_t* first, int32_t* last, const SortPred16* pred) {
    int32_t* tail = last - 1;
    int32_t* mid = first + ((last - first) / 2);
    ptrdiff_t step = (tail - first + 1) / 8;

    SortPred16 p0 = *pred;
    int32_t* lo = sub_14166C5D0(first, first + step, first + step * 2, &p0);
    SortPred16 p1 = *pred;
    int32_t* ce = sub_14166C5D0(mid - step, mid, mid + step, &p1);
    SortPred16 p2 = *pred;
    int32_t* hi = sub_14166C5D0(tail - step * 2, tail - step, tail, &p2);
    SortPred16 p3 = *pred;
    return sub_14166C5D0(lo, ce, hi, &p3);
}

// 0x1417d9cc0 (249B) - ui_median_of_nine_i32_b
extern "C" int32_t* sub_1417D9CC0(int32_t* first, int32_t* last, const SortPred16* pred) {
    int32_t* tail = last - 1;
    int32_t* mid = first + ((last - first) / 2);
    ptrdiff_t step = (tail - first + 1) / 8;

    SortPred16 p0 = *pred;
    int32_t* lo = sub_1417D9BF0(first, first + step, first + step * 2, &p0);
    SortPred16 p1 = *pred;
    int32_t* ce = sub_1417D9BF0(mid - step, mid, mid + step, &p1);
    SortPred16 p2 = *pred;
    int32_t* hi = sub_1417D9BF0(tail - step * 2, tail - step, tail, &p2);
    SortPred16 p3 = *pred;
    return sub_1417D9BF0(lo, ce, hi, &p3);
}
