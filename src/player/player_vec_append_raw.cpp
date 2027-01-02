#include "wow/player.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1411F5DB0(void* vec, uint32_t newCap); // 0x1411f5db0
extern void sub_1411F3350(void* vec, uint32_t newCap); // 0x1411f3350
}

namespace {

struct RawGrowVec {
    uint64_t pad00;
    uint32_t cap;         // 0x08
    uint32_t count;       // 0x0C
    uint32_t align;       // 0x10
    uint32_t pad14;
    uint8_t* data;        // 0x18
};

static uint32_t NextGrowCap(uint32_t needed, uint32_t* alignPtr, uint32_t defaultAlign) {
    uint32_t align = *alignPtr;
    if (align == 0u) {
        if (needed < defaultAlign) {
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
            align = defaultAlign;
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

// 0x1411f60e0 (216B) - player_vec24_assign_raw
extern "C" uint32_t sub_1411F60E0(RawGrowVec* vec, uint32_t dwordCount, const uint8_t* src) {
    const uint32_t count = static_cast<uint32_t>((static_cast<uint64_t>(dwordCount) * 4u) / 24u);
    const uint32_t needed = vec->count + count;
    if (needed > vec->cap) {
        sub_1411F5DB0(vec, NextGrowCap(needed, &vec->align, 10u));
    }
    if (count != 0u) {
        memcpy(vec->data, src, static_cast<size_t>(count) * 24u);
    }
    vec->count = count;
    return count;
}

// 0x1411f2a60 (215B) - player_vec32_append_raw
extern "C" void sub_1411F2A60(RawGrowVec* vec, uint32_t dwordCount, const uint8_t* src) {
    const uint32_t count = static_cast<uint32_t>((static_cast<uint64_t>(dwordCount) * 4u) >> 5);
    const uint32_t needed = vec->count + count;
    if (needed > vec->cap) {
        sub_1411F3350(vec, NextGrowCap(needed, &vec->align, 8u));
    }
    const uint32_t cur = vec->count;
    if (count != 0u) {
        memcpy(vec->data + static_cast<size_t>(cur) * 32u, src, static_cast<size_t>(count) * 32u);
    }
    vec->count = cur + count;
}
