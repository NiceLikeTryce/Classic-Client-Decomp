#include "wow/player.h"

extern "C" {
extern uint8_t sub_141192300(void* self, uint32_t flag); // 0x141192300
}

// 0x1411b6d20 (184B) - player_is_movement_blocked
extern "C" bool sub_1411B6D20(uint8_t* self) {
    if ((*reinterpret_cast<const uint32_t*>(self + 0x58) & 0x21100200u) != 0u) {
        return true;
    }
    if (*reinterpret_cast<const void* const*>(self + 0xd8) != nullptr &&
        sub_141192300(self, 0x80u) == 0u &&
        sub_141192300(self, 0x200u) != 0u) {
        return true;
    }
    if (*reinterpret_cast<const void* const*>(self + 0xd8) != nullptr &&
        sub_141192300(self, 0x80u) == 0u &&
        sub_141192300(self, 0x04000000u) != 0u &&
        sub_141192300(self, 2u) != 0u) {
        return true;
    }
    if (*reinterpret_cast<const void* const*>(self + 0xd8) != nullptr &&
        sub_141192300(self, 0x80u) == 0u &&
        sub_141192300(self, 0x40u) != 0u) {
        return true;
    }
    return false;
}
