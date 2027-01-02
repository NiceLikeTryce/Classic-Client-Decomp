#include "wow/core.h"
#include <cstdint>

// 0x14023B200 (100B) - BlzAllocScaled_14023B200
void* BlzAllocScaled_14023B200(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE5108ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x1402987F0 (100B) - BlzAllocScaled_1402987F0
void* BlzAllocScaled_1402987F0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE67D0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x140298860 (100B) - BlzAllocScaled_140298860
void* BlzAllocScaled_140298860(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE6888ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 32ULL, 11u, tag, hash, -6, 0u);
}

// 0x1402A8D90 (164B) - BlzAllocScaled_1402A8D90
void* BlzAllocScaled_1402A8D90(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE4B00ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x1402A8E40 (100B) - BlzAllocScaled_1402A8E40
void* BlzAllocScaled_1402A8E40(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE6D28ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 16ULL, 11u, tag, hash, -6, 0u);
}

// 0x1402B3AE0 (155B) - BlzAllocScaled_1402B3AE0
void* BlzAllocScaled_1402B3AE0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE6E30ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x1406D7070 (175B) - BlzAllocScaled_1406D7070
void* BlzAllocScaled_1406D7070(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEDAF8ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}
