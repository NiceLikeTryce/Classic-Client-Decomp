#include "wow/world.h"
#include <cstdint>

// 0x14110B990 (100B) - BlzAllocScaled_14110B990
void* BlzAllocScaled_14110B990(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C25948ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x141168D00 (164B) - BlzAllocScaled_141168D00
void* BlzAllocScaled_141168D00(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE6768ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x141168DB0 (157B) - BlzAllocScaled_141168DB0
void* BlzAllocScaled_141168DB0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x1426B2870ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, 198, 0u);
}
