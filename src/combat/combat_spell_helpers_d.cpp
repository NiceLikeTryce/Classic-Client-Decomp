#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern void sub_14020EAA0(void* ctx, const char* fmt, ...); // 0x14020eaa0
extern void sub_1403E2200(void* sub); // 0x1403e2200
extern void* sub_14041FD70(); // 0x14041fd70
extern void sub_1403E4C00(void* member); // 0x1403e4c00
extern void sub_141112F60(void* p); // 0x141112f60

extern void* g_combatLogCtx_142F41F90; // 0x142f41f90
}

// 0x141116930 (156B) - combat_m2_fixup_array_u8
extern "C" int32_t sub_141116930(uint8_t* base, uint32_t totalSize, uint32_t unused,
                                 uint8_t* m2Array, const uint8_t* state) {
    (void)unused;
    if (*reinterpret_cast<const int32_t*>(state) != -1 || state[0x40] != 0u) {
        return 1;
    }
    const uint32_t off = *reinterpret_cast<uint32_t*>(m2Array + 4);
    if (off > totalSize) {
        if (g_combatLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_combatLogCtx_142F41F90,
                          "M2Init M2Array failure, offset():(%d) > size:(%d)",
                          off, totalSize);
        }
        return 0;
    }
    const uint16_t count = *reinterpret_cast<uint16_t*>(m2Array);
    if (off + count > totalSize) {
        if (g_combatLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_combatLogCtx_142F41F90,
                          "M2Init M2Array failure, offset()+bytes():(%d + %d) > size:(%d)",
                          off, static_cast<uint32_t>(count), totalSize);
        }
        return 0;
    }
    const uintptr_t ptr = (count != 0u) ? reinterpret_cast<uintptr_t>(base + off) : 0u;
    *reinterpret_cast<uint32_t*>(m2Array + 4) = static_cast<uint32_t>(ptr);
    *reinterpret_cast<uint16_t*>(m2Array + 2) = static_cast<uint16_t>(ptr >> 32);
    return 1;
}

// 0x141124540 (148B) - combat_release_four_render_slots
extern "C" void sub_141124540(uint8_t* self) {
    uint8_t* slot = self + 0x298;
    for (int i = 0; i < 4; ++i, slot += 0x48) {
        sub_1403E2200(slot - 0x18);
        sub_1403E2200(slot - 0x10);
        const int32_t handle = *reinterpret_cast<int32_t*>(slot);
        if (handle != -1) {
            void* mgr = sub_14041FD70();
            using RelFn = void (*)(void*, int32_t);
            auto** vtbl = *reinterpret_cast<void***>(mgr);
            reinterpret_cast<RelFn>(vtbl[0x18 / 8])(mgr, handle);
            *reinterpret_cast<int32_t*>(slot) = -1;
        }
        if (*reinterpret_cast<void**>(slot + 8) != nullptr) {
            sub_1403E4C00(slot + 8);
            *reinterpret_cast<void**>(slot + 8) = nullptr;
        }
        if (void* p = *reinterpret_cast<void**>(slot - 8)) {
            sub_141112F60(p);
            *reinterpret_cast<void**>(slot - 8) = nullptr;
        }
    }
}
