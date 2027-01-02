#include "wow/render.h"
#include <cstdint>

// 0x140401B40 (100B) - BlzAllocScaled_140401B40
void* BlzAllocScaled_140401B40(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE8C28ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x140401BB0 (100B) - BlzAllocScaled_140401BB0
void* BlzAllocScaled_140401BB0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE8E38ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x140424AD0 (186B) - BlzAllocScaled_140424AD0
void* BlzAllocScaled_140424AD0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEA700ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x140444480 (164B) - BlzAllocScaled_140444480
void* BlzAllocScaled_140444480(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE9290ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 16ULL, 11u, tag, hash, -6, 0u);
}

// 0x140444600 (100B) - BlzAllocScaled_140444600
void* BlzAllocScaled_140444600(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE6768ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x140444750 (100B) - BlzAllocScaled_140444750
void* BlzAllocScaled_140444750(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE9290ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 16ULL, 11u, tag, hash, -6, 0u);
}

// 0x1404447C0 (100B) - BlzAllocScaled_1404447C0
void* BlzAllocScaled_1404447C0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEA960ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x140444830 (100B) - BlzAllocScaled_140444830
void* BlzAllocScaled_140444830(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BE9308ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x1404661A0 (175B) - BlzAllocScaled_1404661A0
void* BlzAllocScaled_1404661A0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEB090ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x14046F8E0 (180B) - BlzAllocScaled_14046F8E0
void* BlzAllocScaled_14046F8E0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEAC70ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x14046F9A0 (175B) - BlzAllocScaled_14046F9A0
void* BlzAllocScaled_14046F9A0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEAC48ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x14046FCD0 (164B) - BlzAllocScaled_14046FCD0
void* BlzAllocScaled_14046FCD0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEB1A0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x14046FD80 (100B) - BlzAllocScaled_14046FD80
void* BlzAllocScaled_14046FD80(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEAB58ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 4ULL, 11u, tag, hash, -6, 0u);
}

// 0x14046FDF0 (100B) - BlzAllocScaled_14046FDF0
void* BlzAllocScaled_14046FDF0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEAB90ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x140499980 (164B) - BlzAllocScaled_140499980
void* BlzAllocScaled_140499980(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEB7F8ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x140499A30 (164B) - BlzAllocScaled_140499A30
void* BlzAllocScaled_140499A30(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEB820ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count, 11u, tag, hash, -6, 0u);
}

// 0x140499AE0 (100B) - BlzAllocScaled_140499AE0
void* BlzAllocScaled_140499AE0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEB7F8ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x140499B50 (100B) - BlzAllocScaled_140499B50
void* BlzAllocScaled_140499B50(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEB820ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}

// 0x140499BC0 (100B) - BlzAllocScaled_140499BC0
void* BlzAllocScaled_140499BC0(void* /*self*/, uint64_t count) {
    const char* tag = reinterpret_cast<const char*>(0x142BEB7C0ULL);
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(tag); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return reinterpret_cast<void* (*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(0x14020B0A0ULL)(
        count * 8ULL, 11u, tag, hash, -6, 0u);
}
