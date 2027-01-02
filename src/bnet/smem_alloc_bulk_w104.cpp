#include "wow/bnet.h"
#include <cstdint>
#include <cstddef>

// 0x141C3E630 (99B) - BlzAlloc_141C3E630
void* BlzAlloc_141C3E630(void* /*self*/, uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142C4B760ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x141C3FDF0 (122B) - BlzAlloc_141C3FDF0
void* BlzAlloc_141C3FDF0(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x14284E320ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, 150, 0u);
}
