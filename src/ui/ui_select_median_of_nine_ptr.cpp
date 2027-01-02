// UI MedianOfNinePtr twins (2 functions, 722B)
#include "wow/ui.h"
#include <cstdint>

namespace {

struct KeyAt12 {
    uint8_t pad00[0x0C];
    int32_t key;
};

struct KeyAt8 {
    uint8_t pad00[0x08];
    int32_t key;
};

template <typename T>
static inline T* const* Median3Ptr(T* const* a, T* const* b, T* const* c) {
    int32_t ka = (*a)->key;
    int32_t kb = (*b)->key;
    int32_t kc = (*c)->key;
    if (ka < kb) {
        if (kb < kc) {
            return b;
        }
        return (ka < kc) ? c : a;
    }
    if (ka < kc) {
        return a;
    }
    return (kb < kc) ? c : b;
}

template <typename T>
static inline T* const* Median9Ptr(T* const* first, T* const* lastExcl) {
    T* const* last = lastExcl - 1;
    int64_t count = last - first + 1;
    T* const* mid = first + ((lastExcl - first) / 2);
    int64_t step = count / 8;

    T* const* m1 = Median3Ptr(first, first + step, first + step * 2);
    T* const* m2 = Median3Ptr(mid - step, mid, mid + step);
    T* const* m3 = Median3Ptr(last - step * 2, last - step, last);
    return Median3Ptr(m1, m2, m3);
}

} // namespace

// 0x14169FB80 (361B) - UI_SelectMedianOfNineKey12  [real=0x1416A0780]
extern "C" void* UI_SelectMedianOfNineKey12(void* first, void* lastExcl) {
    return const_cast<void*>(static_cast<const void*>(
        Median9Ptr(static_cast<KeyAt12* const*>(first), static_cast<KeyAt12* const*>(lastExcl))));
}

// 0x141875700 (361B) - UI_SelectMedianOfNineKey8  [real=0x141876300]
extern "C" void* UI_SelectMedianOfNineKey8(void* first, void* lastExcl) {
    return const_cast<void*>(static_cast<const void*>(
        Median9Ptr(static_cast<KeyAt8* const*>(first), static_cast<KeyAt8* const*>(lastExcl))));
}
