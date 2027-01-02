#include "wow/world.h"
#include <cstdint>
#include <cstddef>

// 0x141111E10 (52B) - ScalarDeletingDtor_141111E10
void* ScalarDeletingDtor_141111E10(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1411121A0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x14112C020 (52B) - ScalarDeletingDtor_14112C020
void* ScalarDeletingDtor_14112C020(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14112BB70ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 1616ULL);
    }
    return self;
}

// 0x1411C01F0 (52B) - ScalarDeletingDtor_1411C01F0
void* ScalarDeletingDtor_1411C01F0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1411C0A10ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 1680ULL);
    }
    return self;
}

// 0x1411C2CE0 (52B) - ScalarDeletingDtor_1411C2CE0
void* ScalarDeletingDtor_1411C2CE0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1411C2A70ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 96ULL);
    }
    return self;
}

// 0x1411D4950 (52B) - ScalarDeletingDtor_1411D4950
void* ScalarDeletingDtor_1411D4950(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1411D40F0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 72ULL);
    }
    return self;
}
