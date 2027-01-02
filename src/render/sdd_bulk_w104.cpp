#include "wow/render.h"
#include <cstdint>
#include <cstddef>

// 0x1403BD5C0 (52B) - ScalarDeletingDtor_1403BD5C0
void* ScalarDeletingDtor_1403BD5C0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x1403BD3F0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 120ULL);
    }
    return self;
}

// 0x14040BE70 (52B) - ScalarDeletingDtor_14040BE70
void* ScalarDeletingDtor_14040BE70(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14040A3D0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 13136ULL);
    }
    return self;
}

// 0x14047F080 (52B) - ScalarDeletingDtor_14047F080
void* ScalarDeletingDtor_14047F080(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14047D4F0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 176ULL);
    }
    return self;
}

// 0x14047F0C0 (52B) - ScalarDeletingDtor_14047F0C0
void* ScalarDeletingDtor_14047F0C0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14047D560ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 192ULL);
    }
    return self;
}

// 0x1404A08F0 (52B) - ScalarDeletingDtor_1404A08F0
void* ScalarDeletingDtor_1404A08F0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14049F790ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 976ULL);
    }
    return self;
}

// 0x1404A0930 (52B) - ScalarDeletingDtor_1404A0930
void* ScalarDeletingDtor_1404A0930(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14049F930ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 976ULL);
    }
    return self;
}

// 0x1404A0970 (52B) - ScalarDeletingDtor_1404A0970
void* ScalarDeletingDtor_1404A0970(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14049FAC0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 976ULL);
    }
    return self;
}

// 0x1404A0D80 (52B) - ScalarDeletingDtor_1404A0D80
void* ScalarDeletingDtor_1404A0D80(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14049FAC0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 984ULL);
    }
    return self;
}

// 0x1404A0DC0 (52B) - ScalarDeletingDtor_1404A0DC0
void* ScalarDeletingDtor_1404A0DC0(void* self, uint32_t flags) {
    reinterpret_cast<void (*)(void*)>(0x14049FED0ULL)(self);
    if ((flags & 1u) != 0u) {
        reinterpret_cast<void (*)(void*, uint64_t)>(0x14020A260ULL)(self, 104ULL);
    }
    return self;
}
