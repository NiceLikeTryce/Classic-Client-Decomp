#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern uint8_t* sub_141655080(void* map, uint32_t hash, uint32_t hint); // 0x141655080
}

// 0x141656600 (184B) - ui_hashmap_insert_u64_fnv1a
extern "C" uint8_t* sub_141656600(void* map, const uint8_t* keyBytes, uint32_t hint) {
    uint32_t h = 0x811c9dc5u;
    for (int i = 0; i < 8; ++i) {
        h = (h ^ keyBytes[i]) * 0x01000193u;
    }
    uint8_t* node = sub_141655080(map, h, hint);
    *reinterpret_cast<uint32_t*>(node + 0x28) = h;
    *reinterpret_cast<uint64_t*>(node + 0x30) = *reinterpret_cast<const uint64_t*>(keyBytes);
    return node;
}
