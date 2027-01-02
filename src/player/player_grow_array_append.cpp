#include "wow/player.h"

#include <cstdint>

extern "C" {
void sub_1411F5DB0(void* arr, uint32_t newCap); // 0x1411F5DB0
void sub_1411F10B0(void* arr, uint32_t newCap); // 0x1411F10B0
}

namespace {

struct Elem24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct Elem12 {
    uint64_t a;
    uint32_t b;
};

template <typename T>
struct GrowArray {
    uint64_t pad00;
    uint32_t capacity; // +0x08
    uint32_t count;    // +0x0C
    uint32_t step;     // +0x10
    uint32_t pad14;
    T* data; // +0x18
};

static inline uint32_t compute_new_cap(uint32_t needed, uint32_t* step, uint32_t maxPow2) {
    uint32_t s = *step;
    if (s == 0) {
        if (needed < maxPow2) {
            uint32_t p = needed - 1u;
            if ((p & needed) == 0) {
                s = needed;
            } else {
                while ((p & (p - 1u)) != 0) {
                    p &= (p - 1u);
                }
                s = (p < 1u) ? 1u : p;
            }
        } else {
            s = maxPow2;
        }
        *step = s;
    }
    uint32_t rem = needed % s;
    if (rem != 0) {
        needed += (s - rem);
    }
    return needed;
}

} // namespace

// 0x1411F5870 (238B) - player_grow_array24_append
uint32_t player_grow_array24_append(GrowArray<Elem24>* arr, uint32_t byteUnits,
                                    const Elem24* src) {
    uint32_t add = static_cast<uint32_t>((static_cast<uint64_t>(byteUnits) * 4u) / sizeof(Elem24));
    uint32_t needed = arr->count + add;
    if (needed > arr->capacity) {
        sub_1411F5DB0(arr, compute_new_cap(needed, &arr->step, 10u));
    }
    uint32_t start = arr->count;
    for (uint32_t i = 0; i < add; ++i) {
        arr->data[start + i] = src[i];
    }
    arr->count = start + add;
    return start;
}

// 0x1411EE300 (236B) - player_grow_array12_append
uint32_t player_grow_array12_append(GrowArray<Elem12>* arr, uint32_t byteUnits,
                                    const Elem12* src) {
    uint32_t add = static_cast<uint32_t>((static_cast<uint64_t>(byteUnits) * 4u) / sizeof(Elem12));
    uint32_t needed = arr->count + add;
    if (needed > arr->capacity) {
        sub_1411F10B0(arr, compute_new_cap(needed, &arr->step, 21u));
    }
    uint32_t start = arr->count;
    for (uint32_t i = 0; i < add; ++i) {
        arr->data[start + i] = src[i];
    }
    arr->count = start + add;
    return start;
}
