#include "wow/bnet.h"
#include <cstdint>

// 0x141B8D5D0 (100B) - BlzAllocScaled_141B8D5D0
void* BlzAllocScaled_141B8D5D0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C3E008ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x141B8D640 (100B) - BlzAllocScaled_141B8D640
void* BlzAllocScaled_141B8D640(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C3F6B0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x141BEEB90 (163B) - BlzAllocScaled_141BEEB90
void* BlzAllocScaled_141BEEB90(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C48B40ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x141C3E5C0 (100B) - BlzAllocScaled_141C3E5C0
void* BlzAllocScaled_141C3E5C0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C4B600ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 16ULL, 11u, tag, hash, -6, 0u);
}
