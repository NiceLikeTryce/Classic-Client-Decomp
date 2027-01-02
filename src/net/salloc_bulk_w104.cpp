#include "wow/net.h"
#include <cstdint>

// 0x1424BE6B0 (100B) - BlzAllocScaled_1424BE6B0
void* BlzAllocScaled_1424BE6B0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C527F8ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BE720 (100B) - BlzAllocScaled_1424BE720
void* BlzAllocScaled_1424BE720(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C529E0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BE790 (100B) - BlzAllocScaled_1424BE790
void* BlzAllocScaled_1424BE790(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52608ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BE800 (100B) - BlzAllocScaled_1424BE800
void* BlzAllocScaled_1424BE800(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C527C8ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BE870 (100B) - BlzAllocScaled_1424BE870
void* BlzAllocScaled_1424BE870(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52770ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BE8E0 (100B) - BlzAllocScaled_1424BE8E0
void* BlzAllocScaled_1424BE8E0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52910ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BE950 (100B) - BlzAllocScaled_1424BE950
void* BlzAllocScaled_1424BE950(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52960ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BE9C0 (100B) - BlzAllocScaled_1424BE9C0
void* BlzAllocScaled_1424BE9C0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52828ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BEA30 (100B) - BlzAllocScaled_1424BEA30
void* BlzAllocScaled_1424BEA30(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52870ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BEAA0 (100B) - BlzAllocScaled_1424BEAA0
void* BlzAllocScaled_1424BEAA0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52680ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424BEB10 (100B) - BlzAllocScaled_1424BEB10
void* BlzAllocScaled_1424BEB10(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C527A0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424EDE20 (100B) - BlzAllocScaled_1424EDE20
void* BlzAllocScaled_1424EDE20(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C31B38ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 16ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424FF580 (100B) - BlzAllocScaled_1424FF580
void* BlzAllocScaled_1424FF580(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52C18ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 16ULL, 11u, tag, hash, -6, 0u);
}

// 0x1424FF5F0 (100B) - BlzAllocScaled_1424FF5F0
void* BlzAllocScaled_1424FF5F0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C52A68ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 16ULL, 11u, tag, hash, -6, 0u);
}

// 0x142577320 (175B) - BlzAllocScaled_142577320
void* BlzAllocScaled_142577320(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142C541F0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}
