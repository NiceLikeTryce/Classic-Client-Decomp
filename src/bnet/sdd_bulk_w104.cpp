#include "wow/bnet.h"
#include <cstdint>
#include <cstddef>

// 0x141AF67E0 (52B) - ScalarDeletingDtor_141AF67E0
void* ScalarDeletingDtor_141AF67E0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141AF5E50ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x141B05D60 (62B) - ScalarDeletingDtor_141B05D60
void* ScalarDeletingDtor_141B05D60(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141B04C40ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 88ULL);
    }
    return self;
}

// 0x141B05DA0 (52B) - ScalarDeletingDtor_141B05DA0
void* ScalarDeletingDtor_141B05DA0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141B04C40ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 32ULL);
    }
    return self;
}

// 0x141B0FB10 (52B) - ScalarDeletingDtor_141B0FB10
void* ScalarDeletingDtor_141B0FB10(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141B10360ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x141B4E680 (52B) - ScalarDeletingDtor_141B4E680
void* ScalarDeletingDtor_141B4E680(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141B4E450ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x141B559B0 (52B) - ScalarDeletingDtor_141B559B0
void* ScalarDeletingDtor_141B559B0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141B04C40ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 128ULL);
    }
    return self;
}

// 0x141BB1750 (56B) - ScalarDeletingDtor_141BB1750
void* ScalarDeletingDtor_141BB1750(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141E3BC90ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 72ULL);
    }
    return self;
}

// 0x141BD5640 (56B) - ScalarDeletingDtor_141BD5640
void* ScalarDeletingDtor_141BD5640(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141E05580ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x141BD5780 (56B) - ScalarDeletingDtor_141BD5780
void* ScalarDeletingDtor_141BD5780(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141D8FE00ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 96ULL);
    }
    return self;
}

// 0x141C13F90 (76B) - ScalarDeletingDtor_141C13F90
void* ScalarDeletingDtor_141C13F90(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14038D020ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 168ULL);
    }
    return self;
}

// 0x141C37370 (52B) - ScalarDeletingDtor_141C37370
void* ScalarDeletingDtor_141C37370(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141C371B0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 1040ULL);
    }
    return self;
}

// 0x141C3F570 (52B) - ScalarDeletingDtor_141C3F570
void* ScalarDeletingDtor_141C3F570(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141C3F1E0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 48ULL);
    }
    return self;
}

// 0x141C43D70 (52B) - ScalarDeletingDtor_141C43D70
void* ScalarDeletingDtor_141C43D70(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x141C43B70ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 280ULL);
    }
    return self;
}
