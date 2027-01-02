#include "wow/player.h"

namespace {

struct SmallBuffer40 {
    uint8_t bytes[0x28];
};

struct SmallBuffer40Array {
    uint8_t pad00[0x08];
    uint32_t capacity;     // 0x08
    uint32_t count;        // 0x0C
    uint32_t growBy;       // 0x10
    uint32_t pad14;
    SmallBuffer40* items;  // 0x18
};

} // namespace

// 0x1411F44A0
extern "C" void sub_1411F44A0(SmallBuffer40Array* arr, uint32_t newCapacity);

// 0x1411f4810 (226B) - player_assign_buffer40_array
extern "C" uint32_t sub_1411F4810(SmallBuffer40Array* arr, uint32_t dwordCount, const SmallBuffer40* src) {
    uint32_t elemCount = static_cast<uint32_t>((static_cast<uint64_t>(dwordCount) * 4u) / 0x28u);
    uint32_t needed = arr->count + elemCount;
    if (needed > arr->capacity) {
        uint32_t grow = arr->growBy;
        if (grow == 0) {
            if (needed >= 8u) {
                grow = 8u;
                arr->growBy = 8u;
            } else {
                uint32_t prev = needed - 1u;
                if ((prev & needed) != 0) {
                    uint32_t v = prev;
                    while ((v & (v - 1u)) != 0) {
                        v &= (v - 1u);
                    }
                    grow = (v < 1u) ? 1u : v;
                } else {
                    grow = needed;
                }
            }
        }
        uint32_t rem = needed % grow;
        if (rem != 0) {
            needed += grow - rem;
        }
        sub_1411F44A0(arr, needed);
    }

    for (uint32_t i = 0; i < elemCount; ++i) {
        arr->items[i] = src[i];
    }
    arr->count = elemCount;
    return elemCount;
}
