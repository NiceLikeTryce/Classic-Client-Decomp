#include "wow/render.h"
#include <cstdint>
#include <cstddef>

// 0x140401C20 (99B) - BlzAlloc_140401C20
void* BlzAlloc_140401C20(void* /*self*/, uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BE86D0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x1404180A0 (105B) - BlzAlloc_1404180A0
void* BlzAlloc_1404180A0(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x1426B69E0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, 2385, 0u);
}
