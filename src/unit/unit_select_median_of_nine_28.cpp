// 0x141287830 (364B) - Unit_SelectMedianOfNine28  [real=0x141288430]
#include "wow/unit.h"
#include <cstdint>

namespace {

struct SortItem28 {
    uint8_t pad00[0x10];
    int32_t key;
    uint8_t pad14[0x08];
};
static_assert(sizeof(SortItem28) == 0x1C, "SortItem28 size");

static inline SortItem28* MedianOfThree(SortItem28* a, SortItem28* b, SortItem28* c) {
    if (a->key > b->key) {
        if (b->key > c->key) {
            return b;
        }
        return (a->key > c->key) ? c : a;
    }
    if (a->key > c->key) {
        return a;
    }
    return (b->key > c->key) ? c : b;
}

} // namespace

// 0x141287830 (364B) - Unit_SelectMedianOfNine28
extern "C" void* Unit_SelectMedianOfNine28(void* firstPtr, void* lastPtr) {
    auto* first = static_cast<SortItem28*>(firstPtr);
    auto* last = static_cast<SortItem28*>(lastPtr) - 1;
    int64_t count = (last - first) + 1;
    SortItem28* mid = first + ((static_cast<int64_t>(static_cast<SortItem28*>(lastPtr) - first)) / 2);
    int64_t step = count / 8;

    SortItem28* m1 = MedianOfThree(first, first + step, first + step * 2);
    SortItem28* m2 = MedianOfThree(mid - step, mid, mid + step);
    SortItem28* m3 = MedianOfThree(last - step * 2, last - step, last);
    return MedianOfThree(m1, m2, m3);
}
