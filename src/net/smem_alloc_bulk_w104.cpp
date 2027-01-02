#include "wow/net.h"
#include <cstdint>
#include <cstddef>

// 0x14256A500 (95B) - BlzAlloc_14256A500
void* BlzAlloc_14256A500(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142C53EC0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x14256C890 (95B) - BlzAlloc_14256C890
void* BlzAlloc_14256C890(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142C53E28ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}
