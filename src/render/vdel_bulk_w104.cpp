#include "wow/render.h"
#include <cstdint>

// 0x1403E0840 (43B) - VtableDeleteDtor_1403E0840
void* VtableDeleteDtor_1403E0840(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1426B0690ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 8ULL);
    }
    return self;
}

// 0x1404746B0 (43B) - VtableDeleteDtor_1404746B0
void* VtableDeleteDtor_1404746B0(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1426BC8C0ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 32ULL);
    }
    return self;
}

// 0x14047F320 (43B) - VtableDeleteDtor_14047F320
void* VtableDeleteDtor_14047F320(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1426BE300ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 24ULL);
    }
    return self;
}

// 0x14047F350 (43B) - VtableDeleteDtor_14047F350
void* VtableDeleteDtor_14047F350(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1426BE300ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 8ULL);
    }
    return self;
}
