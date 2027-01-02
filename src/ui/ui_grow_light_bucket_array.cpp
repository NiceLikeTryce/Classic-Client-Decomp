#include "wow/ui.h"

#include <cstdint>

// 0x141A9F4B0 (477B) - ui_grow_light_bucket_array_141A9F4B0

extern "C" {
void sub_141A9CC10(void* arr, uint32_t newCap, const void* tag);
}

namespace {

constexpr uintptr_t kGrowTagVa = 0x142C3CD00u;

#pragma pack(push, 4)
struct LightBucketEntry {
    uint32_t defaultCap;
    uint8_t pad04[0x104];
    uint64_t words[3];
    uint32_t count;
    uint8_t pad124[0x08];
};
#pragma pack(pop)
static_assert(sizeof(LightBucketEntry) == 0x12C, "LightBucketEntry size");

struct LightBucketArray {
    uint32_t count;
    uint32_t pad04;
    LightBucketEntry* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t chunkSize;
};

uint32_t compute_chunk(uint32_t n) {
    if (n >= 8u) {
        return 8u;
    }
    uint32_t p = n - 1u;
    if ((p & n) == 0) {
        return n;
    }
    while ((p & (p - 1u)) != 0) {
        p &= (p - 1u);
    }
    return (p < 1u) ? 1u : p;
}

}  // namespace

void ui_grow_light_bucket_array_141A9F4B0(LightBucketArray* arr, uint32_t newCount) {
    if (newCount <= arr->count) {
        arr->count = newCount;
        return;
    }

    if (newCount > arr->capacity) {
        if (arr->chunkSize == 0) {
            arr->chunkSize = compute_chunk(newCount);
        }
        uint32_t rem = newCount % arr->chunkSize;
        uint32_t newCap = rem ? (newCount + arr->chunkSize - rem) : newCount;
        sub_141A9CC10(arr, newCap, reinterpret_cast<const void*>(kGrowTagVa));
    }

    for (uint32_t i = arr->count; i < newCount; ++i) {
        LightBucketEntry& e = arr->data[i];
        e.defaultCap = 0x40u;
        e.words[0] = 0;
        e.words[1] = 0;
        e.words[2] = 0;
        e.count = 0;
    }
    arr->count = newCount;
}
