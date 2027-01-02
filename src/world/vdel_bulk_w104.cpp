#include "wow/world.h"
#include <cstdint>

// 0x1411C0230 (43B) - VtableDeleteDtor_1411C0230
void* VtableDeleteDtor_1411C0230(void* self, uint32_t flags) {
    *reinterpret_cast<uintptr_t*>(self) = 0x1427BB018ULL;
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 24ULL);
    }
    return self;
}
