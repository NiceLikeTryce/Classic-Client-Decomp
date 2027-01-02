#include "wow/player.h"

#include <cstdint>

extern "C" {
bool sub_1411BC0E0(void* obj, int32_t now, uint8_t flag); // 0x1411BC0E0
bool sub_1411BC170(void* obj, int32_t now, uint8_t flag); // 0x1411BC170
bool sub_1411BC4D0(void* obj, int32_t now, uint8_t flag); // 0x1411BC4D0
void sub_1411BB900(void* obj, int32_t now, uint8_t flag); // 0x1411BB900
void sub_1411BBEA0(void* obj, int32_t now, uint8_t flag); // 0x1411BBEA0
void sub_1411BBE10(void* obj, int32_t now, uint8_t flag); // 0x1411BBE10
void sub_1411BC320(void* obj, int32_t now, uint8_t flag); // 0x1411BC320
}

namespace {

struct TimerStateObj {
    uint8_t pad00[0x5C];
    uint32_t flags; // +0x5C
    uint8_t pad60[0x120];
    int32_t lastTimeA; // +0x180
    int32_t lastTimeB; // +0x184
    uint32_t stateA;   // +0x188
    uint32_t stateB;   // +0x18C
};

} // namespace

// 0x1411A9A30 (237B) - player_update_pending_timers
void player_update_pending_timers(TimerStateObj* obj, int32_t now) {
    if (now - obj->lastTimeA >= 200) {
        bool handled = false;
        switch (obj->stateA) {
        case 1u:
            handled = sub_1411BC0E0(obj, now, 1u);
            break;
        case 2u:
            handled = sub_1411BC170(obj, now, 1u);
            break;
        case 3u:
            handled = sub_1411BC4D0(obj, now, 1u);
            break;
        default:
            break;
        }
        obj->stateA = 0;
        if (!handled && (obj->flags & 0x04000000u) != 0) {
            sub_1411BB900(obj, now, 1u);
        }
    }

    if (now - obj->lastTimeB >= 200) {
        switch (obj->stateB) {
        case 1u:
            sub_1411BBEA0(obj, now, 1u);
            break;
        case 2u:
            sub_1411BBE10(obj, now, 1u);
            break;
        case 3u:
            sub_1411BC320(obj, now, 1u);
            break;
        default:
            break;
        }
        obj->stateB = 0;
    }
}
