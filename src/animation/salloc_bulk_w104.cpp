#include "wow/animation.h"
#include <cstdint>

// 0x140E73C30 (100B) - BlzAllocScaled_140E73C30
void* BlzAllocScaled_140E73C30(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE67A8ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}
