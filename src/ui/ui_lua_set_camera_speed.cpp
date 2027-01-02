#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern double sub_140592310(void* L, int32_t idx); // 0x140592310
extern void sub_140590F90(void* L, int32_t idx, const char* msg); // 0x140590f90
extern void* sub_141BA0AD0(); // 0x141ba0ad0
extern uint32_t g_uiSpeedTick_142D1E728; // 0x142d1e728
}

// 0x141960230 (183B) - ui_lua_set_camera_speed
extern "C" int32_t sub_141960230(void* L, int32_t axis) {
    const float speed = static_cast<float>(sub_140592310(L, 1));
    if (speed < 0.0f) {
        sub_140590F90(L, 1, "speed cannot be negative");
        return 0;
    }
    uint8_t* cam = static_cast<uint8_t*>(sub_141BA0AD0());
    if ((cam[0xac] & 0x40u) == 0u) {
        const uint32_t bit = 1u << (axis * 2);
        uint32_t mask = *reinterpret_cast<uint32_t*>(cam + 0x1b0);
        if ((mask & bit) == 0u) {
            *reinterpret_cast<uint32_t*>(cam + 0x1b0) = mask | bit;
            reinterpret_cast<uint32_t*>(cam + 0x1b4)[axis] = g_uiSpeedTick_142D1E728;
        }
        reinterpret_cast<float*>(cam + 0x1fc)[axis] = speed;
        reinterpret_cast<uint32_t*>(cam + 0x1e4)[axis] = 0u;
    }
    return 0;
}
