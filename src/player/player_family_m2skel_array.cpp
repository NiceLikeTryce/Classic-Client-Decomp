#include "wow/player.h"

extern "C" {
extern void* g_m2Log_142f41f90; // 0x142f41f90
extern void sub_14020EAA0(void* ctx, const char* fmt, ...); // 0x14020eaa0
}

static uint32_t PlayerM2SkeletonInitArray(uintptr_t base, uint32_t size, uint32_t elemShift, uint8_t* arr, const int32_t* statusPtr) {
    if (*statusPtr != -1) {
        return 1u;
    }
    uint32_t offset = *reinterpret_cast<const uint32_t*>(arr + 4);
    if (offset > size) {
        if (g_m2Log_142f41f90 != nullptr) {
            sub_14020EAA0(g_m2Log_142f41f90, "M2SkeletonInit M2Array failure, offset():(%d) > size:(%d)", offset, size);
        }
        return 0u;
    }
    uint16_t count = *reinterpret_cast<const uint16_t*>(arr);
    uint32_t bytes = static_cast<uint32_t>(count) << elemShift;
    if (bytes + offset > size) {
        if (g_m2Log_142f41f90 != nullptr) {
            sub_14020EAA0(g_m2Log_142f41f90, "M2SkeletonInit M2Array failure, offset()+bytes():(%d + %d) > size:(%d)", offset, bytes, size);
        }
        return 0u;
    }
    uint64_t ptr = (count != 0u) ? (base + offset) : 0ULL;
    *reinterpret_cast<uint32_t*>(arr + 4) = static_cast<uint32_t>(ptr);
    *reinterpret_cast<uint16_t*>(arr + 2) = static_cast<uint16_t>(ptr >> 32);
    return 1u;
}

// 0x141176060 (153B) - player_m2skel_init_array_2
extern "C" uint32_t sub_141176060(uintptr_t base, uint32_t size, void*, uint8_t* arr, const int32_t* statusPtr) {
    return PlayerM2SkeletonInitArray(base, size, 1u, arr, statusPtr);
}

// 0x141176100 (161B) - player_m2skel_init_array_4
extern "C" uint32_t sub_141176100(uintptr_t base, uint32_t size, void*, uint8_t* arr, const int32_t* statusPtr) {
    return PlayerM2SkeletonInitArray(base, size, 2u, arr, statusPtr);
}

// 0x141177350 (161B) - player_m2skel_init_array_8
extern "C" uint32_t sub_141177350(uintptr_t base, uint32_t size, void*, uint8_t* arr, const int32_t* statusPtr) {
    return PlayerM2SkeletonInitArray(base, size, 3u, arr, statusPtr);
}
