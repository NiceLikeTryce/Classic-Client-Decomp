#include "wow/combat.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_14020EAA0(void* ctx, const char* fmt, ...); // 0x14020eaa0
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void* sub_1410ACF20(void* outNormalized, const void* raw); // 0x1410acf20
extern void sub_1412EA440(void* caster, const void* targetGuid, uint32_t a, uint32_t b, const void* extra); // 0x1412ea440

extern void* g_combatLogCtx_142F41F90; // 0x142f41f90
}

// 0x1411169d0 (163B) - combat_m2_fixup_array_u16
extern "C" int32_t sub_1411169D0(uint8_t* base, uint32_t totalSize, uint32_t unused,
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
    const uint32_t bytes = static_cast<uint32_t>(count) * 2u;
    if (off + bytes > totalSize) {
        if (g_combatLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_combatLogCtx_142F41F90,
                          "M2Init M2Array failure, offset()+bytes():(%d + %d) > size:(%d)",
                          off, bytes, totalSize);
        }
        return 0;
    }
    const uintptr_t ptr = (count != 0u) ? reinterpret_cast<uintptr_t>(base + off) : 0u;
    *reinterpret_cast<uint32_t*>(m2Array + 4) = static_cast<uint32_t>(ptr);
    *reinterpret_cast<uint16_t*>(m2Array + 2) = static_cast<uint16_t>(ptr >> 32);
    return 1;
}

// 0x1410bbf80 (159B) - combat_spell_c_dispatch_target
extern "C" void sub_1410BBF80(const uint8_t* msg) {
    void* caster = sub_141484770(
        msg + 0x20,
        8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp",
        0x26ebu);
    if (caster == nullptr) {
        return;
    }
    uint64_t targetGuid[2] = {};
    memcpy(targetGuid, msg + 0x38, 16u);
    const uint32_t kind = static_cast<uint32_t>(targetGuid[1] >> 0x3a);
    if (kind != 0x2fu && kind != 0u) {
        uint64_t zero[2] = {0u, 0u};
        uint64_t norm[2] = {0u, 0u};
        sub_1410ACF20(norm, zero);
        memcpy(targetGuid, norm, 16u);
    }
    sub_1412EA440(caster, targetGuid,
                  *reinterpret_cast<const uint32_t*>(msg + 0x58),
                  *reinterpret_cast<const uint32_t*>(msg + 0x30),
                  msg + 0x48);
}
