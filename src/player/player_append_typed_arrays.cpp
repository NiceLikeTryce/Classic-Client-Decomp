#include "wow/player.h"

namespace {

struct DwordArray {
    uint8_t pad00[0x08];
    uint32_t capacity;
    uint32_t count;
    uint32_t growth;
    uint8_t pad14[4];
    uint32_t* data;
};

struct QwordArray {
    uint8_t pad00[0x08];
    uint32_t capacity;
    uint32_t count;
    uint32_t growth;
    uint8_t pad14[4];
    uint64_t* data;
};

static inline uint32_t ComputeRoundedCapacity(uint32_t required, uint32_t& growth, uint32_t maxGrowth) {
    if (growth == 0) {
        if (required >= maxGrowth) {
            growth = maxGrowth;
        } else {
            uint32_t g = required;
            uint32_t prev = required - 1;
            while ((prev & g) != 0) {
                g = prev;
                prev = g - 1;
            }
            growth = (g < 1u) ? 1u : g;
        }
    }
    uint32_t rem = required % growth;
    if (rem != 0) {
        required += growth - rem;
    }
    return required;
}

} // namespace

// 0x1411ED2D0
extern "C" void sub_1411ED2D0(DwordArray* arr, uint32_t newCapacity);
// 0x1411ED390
extern "C" void sub_1411ED390(QwordArray* arr, uint32_t newCapacity);
// 0x1411F43E0
extern "C" void sub_1411F43E0(QwordArray* arr, uint32_t newCapacity);

// 0x1411ea910 (210B) - player_append_dword_items
extern "C" uint32_t sub_1411EA910(DwordArray* arr, uint32_t itemCount, const uint32_t* src) {
    uint32_t required = arr->count + itemCount;
    if (required > arr->capacity) {
        sub_1411ED2D0(arr, ComputeRoundedCapacity(required, arr->growth, 0x40u));
    }
    uint32_t start = arr->count;
    uint32_t* dst = arr->data + start;
    for (uint32_t i = 0; i < itemCount; ++i) {
        dst[i] = src[i];
    }
    arr->count = start + itemCount;
    return start;
}

// 0x1411ea9f0 (212B) - player_append_qword_items_a
extern "C" uint32_t sub_1411EA9F0(QwordArray* arr, uint32_t dwordCount, const uint64_t* src) {
    uint32_t itemCount = (dwordCount << 2) >> 3;
    uint32_t required = arr->count + itemCount;
    if (required > arr->capacity) {
        sub_1411ED390(arr, ComputeRoundedCapacity(required, arr->growth, 0x20u));
    }
    uint32_t start = arr->count;
    uint64_t* dst = arr->data + start;
    for (uint32_t i = 0; i < itemCount; ++i) {
        dst[i] = src[i];
    }
    arr->count = start + itemCount;
    return start;
}

// 0x1411f36c0 (212B) - player_append_qword_items_b
extern "C" uint32_t sub_1411F36C0(QwordArray* arr, uint32_t dwordCount, const uint64_t* src) {
    uint32_t itemCount = (dwordCount << 2) >> 3;
    uint32_t required = arr->count + itemCount;
    if (required > arr->capacity) {
        sub_1411F43E0(arr, ComputeRoundedCapacity(required, arr->growth, 0x20u));
    }
    uint32_t start = arr->count;
    uint64_t* dst = arr->data + start;
    for (uint32_t i = 0; i < itemCount; ++i) {
        dst[i] = src[i];
    }
    arr->count = start + itemCount;
    return start;
}
