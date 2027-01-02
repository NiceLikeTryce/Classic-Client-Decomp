#include "wow/player.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct MotionSubState {
    uint8_t pad00[0x18];
    uint32_t flags;
};

struct MotionController {
    uint8_t pad00[0x58];
    uint32_t flags;          // 0x58
    uint8_t pad5C[0x20];
    Vec3 dir;                // 0x7C
    uint8_t pad88[0x1C];
    float speed;             // 0xA4
    uint8_t padA8[0x30];
    MotionSubState* subState; // 0xD8
};

} // namespace

// 0x141190C60
extern "C" void sub_141190C60(void* state, uint32_t a, uint32_t b);
// 0x141195740
extern "C" void sub_141195740(void* state, uint32_t a, uint8_t b);
// 0x141193B20
extern "C" void sub_141193B20(void* state, const void* vec, uint8_t flag);
// 0x1411955D0
extern "C" void sub_1411955D0(MotionController* ctrl);

// 0x141190d90 (222B) - player_stop_and_clear_motion
extern "C" void sub_141190D90(MotionController* ctrl, bool notifyStop) {
    uint32_t prevFlags = ctrl->flags;
    Vec3 velocity = {
        ctrl->dir.x * ctrl->speed,
        ctrl->dir.y * ctrl->speed,
        ctrl->dir.z * ctrl->speed,
    };

    ctrl->flags = prevFlags & 0xFFFFDFFCu;
    sub_141190C60(ctrl, 0, 0);
    sub_141195740(ctrl, 0, true);

    if ((prevFlags & 3u) != 0) {
        uint8_t invBit13 = static_cast<uint8_t>(((prevFlags >> 13) ^ 1u) & 1u);
        sub_141193B20(ctrl, &velocity, invBit13);
    }

    MotionSubState* sub = ctrl->subState;
    if (sub != nullptr && ((sub->flags >> 7) & 1u) == 0) {
        sub->flags |= (1u << 7);
        if (notifyStop && ((sub->flags >> 9) & 1u) != 0) {
            sub_1411955D0(ctrl);
        }
    }
}
