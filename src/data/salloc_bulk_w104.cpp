#include "wow/data.h"
#include <cstdint>

// 0x140601B80 (164B) - BlzAllocScaled_140601B80
void* BlzAllocScaled_140601B80(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BED100ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x1406170E0 (100B) - BlzAllocScaled_1406170E0
void* BlzAllocScaled_1406170E0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE5050ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x140617150 (100B) - BlzAllocScaled_140617150
void* BlzAllocScaled_140617150(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BED3F8ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 16ULL, 11u, tag, hash, -6, 0u);
}

// 0x14061B010 (175B) - BlzAllocScaled_14061B010
void* BlzAllocScaled_14061B010(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BECA70ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x14086B5E0 (164B) - BlzAllocScaled_14086B5E0
void* BlzAllocScaled_14086B5E0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE7068ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x14086BC30 (100B) - BlzAllocScaled_14086BC30
void* BlzAllocScaled_14086BC30(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C15E88ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}
