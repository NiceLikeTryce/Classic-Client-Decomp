#include "wow/data.h"
#include <cstdint>

// 0x1408737B0 (43B) - VtableDeleteDtor_1408737B0
void* VtableDeleteDtor_1408737B0(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x14275ED70ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 120ULL);
    }
    return self;
}

// 0x142131750 (43B) - VtableDeleteDtor_142131750
void* VtableDeleteDtor_142131750(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x14290A200ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 16ULL);
    }
    return self;
}

// 0x142162C10 (43B) - VtableDeleteDtor_142162C10
void* VtableDeleteDtor_142162C10(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x14290F300ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 8ULL);
    }
    return self;
}

// 0x142164420 (43B) - VtableDeleteDtor_142164420
void* VtableDeleteDtor_142164420(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1425F3F98ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 256ULL);
    }
    return self;
}
