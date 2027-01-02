#include "wow/data.h"
#include <cstdint>
#include <cstddef>

// 0x140617BE0 (52B) - ScalarDeletingDtor_140617BE0
void* ScalarDeletingDtor_140617BE0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1406C5110ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 224ULL);
    }
    return self;
}

// 0x140701520 (52B) - ScalarDeletingDtor_140701520
void* ScalarDeletingDtor_140701520(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x140705450ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x14070E840 (52B) - ScalarDeletingDtor_14070E840
void* ScalarDeletingDtor_14070E840(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14070EA40ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 56ULL);
    }
    return self;
}

// 0x14070E880 (52B) - ScalarDeletingDtor_14070E880
void* ScalarDeletingDtor_14070E880(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14070EA40ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 72ULL);
    }
    return self;
}

// 0x14070E990 (52B) - ScalarDeletingDtor_14070E990
void* ScalarDeletingDtor_14070E990(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14070EA40ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x140879070 (52B) - ScalarDeletingDtor_140879070
void* ScalarDeletingDtor_140879070(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x140881D50ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 168ULL);
    }
    return self;
}

// 0x140879960 (52B) - ScalarDeletingDtor_140879960
void* ScalarDeletingDtor_140879960(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x140881DD0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 168ULL);
    }
    return self;
}

// 0x1421090A0 (62B) - ScalarDeletingDtor_1421090A0
void* ScalarDeletingDtor_1421090A0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141C52010ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 8ULL);
    }
    return self;
}

// 0x14213C720 (52B) - ScalarDeletingDtor_14213C720
void* ScalarDeletingDtor_14213C720(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14213C290ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 112ULL);
    }
    return self;
}

// 0x14214E500 (52B) - ScalarDeletingDtor_14214E500
void* ScalarDeletingDtor_14214E500(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14214DF60ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 240ULL);
    }
    return self;
}

// 0x142162BB0 (90B) - ScalarDeletingDtor_142162BB0
void* ScalarDeletingDtor_142162BB0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14020A400ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 144ULL);
    }
    return self;
}
