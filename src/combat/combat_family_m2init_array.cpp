#include "wow/combat.h"

extern "C" {
extern void* g_m2Log_142f41f90; // 0x142f41f90
extern void sub_14020EAA0(void* ctx, const char* fmt, ...); // 0x14020eaa0
}

static uint32_t CombatM2InitArray(uintptr_t base, uint32_t size, uint32_t elemSize, uint8_t* arr, const uint8_t* header) {
    if (*reinterpret_cast<const int32_t*>(header) != -1 || header[0x40] != 0u) {
        return 1u;
    }
    uint32_t offset = *reinterpret_cast<const uint32_t*>(arr + 4);
    if (offset > size) {
        if (g_m2Log_142f41f90 != nullptr) {
            sub_14020EAA0(g_m2Log_142f41f90, "M2Init M2Array failure, offset():(%d) > size:(%d)", offset, size);
        }
        return 0u;
    }
    uint16_t count = *reinterpret_cast<const uint16_t*>(arr);
    uint32_t bytes = static_cast<uint32_t>(count) * elemSize;
    if (bytes + offset > size) {
        if (g_m2Log_142f41f90 != nullptr) {
            sub_14020EAA0(g_m2Log_142f41f90, "M2Init M2Array failure, offset()+bytes():(%d + %d) > size:(%d)", offset, bytes, size);
        }
        return 0u;
    }
    uint64_t ptr = (count != 0u) ? (base + offset) : 0ULL;
    *reinterpret_cast<uint32_t*>(arr + 4) = static_cast<uint32_t>(ptr);
    *reinterpret_cast<uint16_t*>(arr + 2) = static_cast<uint16_t>(ptr >> 32);
    return 1u;
}

// 0x1411173a0 (174B) - combat_m2_init_array_12
extern "C" uint32_t sub_1411173A0(uintptr_t base, uint32_t size, void*, uint8_t* arr, const uint8_t* header) {
    return CombatM2InitArray(base, size, 12u, arr, header);
}

// 0x141117450 (174B) - combat_m2_init_array_36
extern "C" uint32_t sub_141117450(uintptr_t base, uint32_t size, void*, uint8_t* arr, const uint8_t* header) {
    return CombatM2InitArray(base, size, 36u, arr, header);
}
