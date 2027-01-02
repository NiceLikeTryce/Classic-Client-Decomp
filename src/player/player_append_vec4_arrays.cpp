#include "wow/player.h"

namespace {

struct Vec4Array {
    uint8_t pad00[0x08];
    uint32_t capacity;
    uint32_t count;
    uint32_t growth;
    uint8_t pad14[4];
    uint8_t* data;
};

static inline uint32_t ComputeRoundedCapacity16(uint32_t required, uint32_t& growth) {
    if (growth == 0) {
        if (required >= 0x10u) {
            growth = 0x10u;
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

static inline void CopyVec4Range(uint8_t* dst, const uint8_t* src, uint32_t count) {
    for (uint32_t i = 0; i < count * 16u; ++i) {
        dst[i] = src[i];
    }
}

} // namespace

// 0x1411ED450
extern "C" void sub_1411ED450(Vec4Array* arr, uint32_t newCapacity);
// 0x1411F0F30
extern "C" void sub_1411F0F30(Vec4Array* arr, uint32_t newCapacity);

// 0x1411eaad0 (207B) - player_append_vec4_items_a
extern "C" void sub_1411EAAD0(Vec4Array* arr, uint32_t dwordCount, const uint8_t* src) {
    uint32_t itemCount = (dwordCount << 2) >> 4;
    uint32_t required = arr->count + itemCount;
    if (required > arr->capacity) {
        sub_1411ED450(arr, ComputeRoundedCapacity16(required, arr->growth));
    }
    CopyVec4Range(arr->data + static_cast<size_t>(arr->count) * 16u, src, itemCount);
    arr->count += itemCount;
}

// 0x1411ee150 (207B) - player_append_vec4_items_b
extern "C" void sub_1411EE150(Vec4Array* arr, uint32_t dwordCount, const uint8_t* src) {
    uint32_t itemCount = (dwordCount << 2) >> 4;
    uint32_t required = arr->count + itemCount;
    if (required > arr->capacity) {
        sub_1411F0F30(arr, ComputeRoundedCapacity16(required, arr->growth));
    }
    CopyVec4Range(arr->data + static_cast<size_t>(arr->count) * 16u, src, itemCount);
    arr->count += itemCount;
}
