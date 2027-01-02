#include "wow/player.h"

#include <cstdint>
#include <cstring>

struct QwordArray;
extern "C" {
extern void sub_1411F43E0(QwordArray* arr, uint32_t newCapacity); // 0x1411f43e0
extern void sub_1411F5E70(void* arr, uint32_t newCapacity); // 0x1411f5e70
}

namespace {

struct AssignRawVec {
    uint64_t pad00;
    uint32_t cap;         // 0x08
    uint32_t count;       // 0x0C
    uint32_t align;       // 0x10
    uint32_t pad14;
    uint8_t* data;        // 0x18
};

static uint32_t ComputeAlignedCap(uint32_t needed, uint32_t* alignPtr, uint32_t maxAlign) {
    uint32_t align = *alignPtr;
    if (align == 0u) {
        if (needed < maxAlign) {
            align = needed;
            if ((needed & (needed - 1u)) != 0u) {
                uint32_t v = needed - 1u;
                while ((v & (v - 1u)) != 0u) {
                    v &= (v - 1u);
                }
                align = v;
            }
            if (align < 1u) {
                align = 1u;
            }
        } else {
            align = maxAlign;
            *alignPtr = align;
        }
    }
    const uint32_t rem = needed % align;
    if (rem != 0u) {
        needed += align - rem;
    }
    return needed;
}

} // namespace

// 0x1411f4750 (188B) - player_vec8_assign_raw
extern "C" uint32_t sub_1411F4750(AssignRawVec* vec, uint32_t dwordCount, const uint8_t* src) {
    const uint32_t count = static_cast<uint32_t>((static_cast<uint64_t>(dwordCount) * 4u) >> 3);
    const uint32_t needed = vec->count + count;
    if (needed > vec->cap) {
        sub_1411F43E0(reinterpret_cast<QwordArray*>(vec), ComputeAlignedCap(needed, &vec->align, 0x20u));
    }
    if (count != 0u) {
        memcpy(vec->data, src, static_cast<size_t>(count) * 8u);
    }
    vec->count = count;
    return count;
}

// 0x1411f61c0 (188B) - player_vec16_assign_raw
extern "C" uint32_t sub_1411F61C0(AssignRawVec* vec, uint32_t dwordCount, const uint8_t* src) {
    const uint32_t count = static_cast<uint32_t>((static_cast<uint64_t>(dwordCount) * 4u) >> 4);
    const uint32_t needed = vec->count + count;
    if (needed > vec->cap) {
        sub_1411F5E70(vec, ComputeAlignedCap(needed, &vec->align, 0x10u));
    }
    if (count != 0u) {
        memcpy(vec->data, src, static_cast<size_t>(count) * 16u);
    }
    vec->count = count;
    return count;
}
