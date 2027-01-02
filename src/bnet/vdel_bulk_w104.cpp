#include "wow/bnet.h"
#include <cstdint>

// 0x141B04C50 (43B) - VtableDeleteDtor_141B04C50
void* VtableDeleteDtor_141B04C50(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x142831F70ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 24ULL);
    }
    return self;
}

// 0x141BD57C0 (43B) - VtableDeleteDtor_141BD57C0
void* VtableDeleteDtor_141BD57C0(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1425EEB20ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 96ULL);
    }
    return self;
}

// 0x141C13F60 (43B) - VtableDeleteDtor_141C13F60
void* VtableDeleteDtor_141C13F60(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1428365A8ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 16ULL);
    }
    return self;
}

// 0x141C43D40 (43B) - VtableDeleteDtor_141C43D40
void* VtableDeleteDtor_141C43D40(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1425EEB20ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 32ULL);
    }
    return self;
}
