#include "wow/net.h"
#include <cstdint>
#include <cstddef>

// 0x14249E500 (52B) - ScalarDeletingDtor_14249E500
void* ScalarDeletingDtor_14249E500(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14249E860ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x1424DAE90 (56B) - ScalarDeletingDtor_1424DAE90
void* ScalarDeletingDtor_1424DAE90(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1424DAC40ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 96ULL);
    }
    return self;
}

// 0x1424E6CD0 (56B) - ScalarDeletingDtor_1424E6CD0
void* ScalarDeletingDtor_1424E6CD0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1424A7F70ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 96ULL);
    }
    return self;
}

// 0x1424E6D70 (56B) - ScalarDeletingDtor_1424E6D70
void* ScalarDeletingDtor_1424E6D70(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1424E6370ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 1064ULL);
    }
    return self;
}

// 0x1424EFC00 (56B) - ScalarDeletingDtor_1424EFC00
void* ScalarDeletingDtor_1424EFC00(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1424F0850ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 56ULL);
    }
    return self;
}

// 0x1424F19E0 (56B) - ScalarDeletingDtor_1424F19E0
void* ScalarDeletingDtor_1424F19E0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1424DA050ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 776ULL);
    }
    return self;
}

// 0x1424FA2F0 (56B) - ScalarDeletingDtor_1424FA2F0
void* ScalarDeletingDtor_1424FA2F0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1424E2270ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 96ULL);
    }
    return self;
}

// 0x1424FA330 (56B) - ScalarDeletingDtor_1424FA330
void* ScalarDeletingDtor_1424FA330(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1424FF220ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 96ULL);
    }
    return self;
}

// 0x142513E40 (52B) - ScalarDeletingDtor_142513E40
void* ScalarDeletingDtor_142513E40(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x142514480ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x1425162F0 (52B) - ScalarDeletingDtor_1425162F0
void* ScalarDeletingDtor_1425162F0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x142516440ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 80ULL);
    }
    return self;
}

// 0x1425429C0 (52B) - ScalarDeletingDtor_1425429C0
void* ScalarDeletingDtor_1425429C0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x142545900ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 72ULL);
    }
    return self;
}

// 0x14256E7B0 (52B) - ScalarDeletingDtor_14256E7B0
void* ScalarDeletingDtor_14256E7B0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x142578A00ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 96ULL);
    }
    return self;
}
