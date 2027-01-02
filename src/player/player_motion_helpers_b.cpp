#include "wow/player.h"

#include <cmath>
#include <cstdint>

extern "C" {
extern float sub_141598B10(float angle); // 0x141598b10
extern void sub_141195740(void* state, uint32_t a, uint8_t b); // 0x141195740
extern float g_playerYawThreshold_142BA64DC; // 0x142ba64dc
}

// 0x141194440 (165B) - player_update_movement_facing
extern "C" uint8_t sub_141194440(uint8_t* state, float angle) {
    uint8_t notify = 0u;
    if (std::fabs(angle - *reinterpret_cast<float*>(state + 0x34)) >= 9.5367431640625e-07f) {
        *reinterpret_cast<float*>(state + 0x34) = sub_141598B10(angle);
        const uint32_t flags = *reinterpret_cast<uint32_t*>(state + 0x58);
        if ((flags & 0x1100000u) != 0u) {
            sub_141195740(state, 0u, 1u);
        } else if (((flags >> 0x1a) & 1u) != 0u &&
                   (flags & 0x60080fu) == 0u &&
                   ((*reinterpret_cast<uint32_t*>(state + 0x5c) >> 6) & 1u) == 0u &&
                   g_playerYawThreshold_142BA64DC >= angle) {
            notify = 1u;
        }
    }
    *reinterpret_cast<uint32_t*>(state + 0x58) &= 0xffffff3fu;
    return notify;
}
