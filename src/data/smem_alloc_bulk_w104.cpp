#include "wow/data.h"
#include <cstdint>
#include <cstddef>

// 0x1405F1FA0 (95B) - BlzAlloc_1405F1FA0
void* BlzAlloc_1405F1FA0(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BECC40ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x1405F21D0 (99B) - BlzAlloc_1405F21D0
void* BlzAlloc_1405F21D0(void* /*self*/, uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BECC68ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x142145790 (95B) - BlzAlloc_142145790
void* BlzAlloc_142145790(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142C4EB90ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}
