#include "wow/world.h"
#include <cstdint>
#include <cstddef>

// 0x1411C2440 (86B) - BlzAlloc_1411C2440
void* BlzAlloc_1411C2440(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x1427BB440ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, 25, 0u);
}

// 0x1411C24A0 (134B) - BlzAlloc_1411C24A0
void* BlzAlloc_1411C24A0(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x1427BB440ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, 37, 0u);
}
