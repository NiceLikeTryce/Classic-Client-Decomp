#include "wow/core.h"
#include <cstdint>
#include <cstddef>

// 0x1402138F0 (95B) - BlzAlloc_1402138F0
void* BlzAlloc_1402138F0(void* /*self*/, uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BE49A0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x1402988D0 (99B) - BlzAlloc_1402988D0
void* BlzAlloc_1402988D0(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BE6800ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x1406C3390 (88B) - BlzAlloc_1406C3390
void* BlzAlloc_1406C3390(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x1426ED5E0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, 46, 0u);
}

// 0x1406EFD30 (95B) - BlzAlloc_1406EFD30
void* BlzAlloc_1406EFD30(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BE74A0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x1406F3890 (95B) - BlzAlloc_1406F3890
void* BlzAlloc_1406F3890(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BF1260ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x1406F8600 (95B) - BlzAlloc_1406F8600
void* BlzAlloc_1406F8600(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BF1040ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x1406FBB00 (95B) - BlzAlloc_1406FBB00
void* BlzAlloc_1406FBB00(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BF0F10ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}

// 0x1406FE050 (95B) - BlzAlloc_1406FE050
void* BlzAlloc_1406FE050(uint64_t size) {
    const char* tag = reinterpret_cast<const char*>(0x142BF0E80ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        size, 11u, tag, hash, -6, 0u);
}
