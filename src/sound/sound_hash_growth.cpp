#include "wow/sound.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void sub_141538BB0(void* map, uint64_t newCap);
}

// 0x141538B30 (126B) - sound_hash_maybe_grow_141538B30
extern "C" bool sound_hash_maybe_grow_141538B30(uint8_t* map) {
    uint64_t count = *reinterpret_cast<const uint64_t*>(map + 0x18);
    uint64_t capacity = *reinterpret_cast<const uint64_t*>(map + 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *reinterpret_cast<const float*>(map + 0x20)) {
        sub_141538BB0(map, capacity * 2ull);
        return true;
    }
    return false;
}
