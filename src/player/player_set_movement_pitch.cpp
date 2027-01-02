#include "wow/player.h"

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct MotionBody {
    uint8_t pad00[0x58];
    uint32_t moveFlags;
    uint8_t pad5C[0x20];
    Vec3f direction;
    uint8_t pad88[0x1C];
    float speed;
    uint8_t padA8[0x10];
    float pitch;
};

} // namespace

// 0x141193B20
extern "C" void sub_141193B20(void* state, const void* vec, uint8_t flag);
// 0x141195740
extern "C" void sub_141195740(void* state, uint32_t a, uint8_t b);
// 0x141190C60
extern "C" void sub_141190C60(void* state, uint32_t a, uint32_t b);

// 0x141190200 (212B) - player_set_movement_pitch
extern "C" bool sub_141190200(MotionBody* body, float pitch) {
    float diff = pitch - body->pitch;
    if (diff < 0.0f) {
        diff = -diff;
    }
    if (diff < 2.384185791e-7f) {
        return false;
    }

    uint32_t flags = body->moveFlags;
    bool shouldApplyVel = false;
    if ((flags & 0x60000Fu) != 0 && ((flags >> 24) & 1u) == 0 && (flags & 0x100002u) == 0x100002u) {
        shouldApplyVel = true;
    }

    Vec3f velocity{
        body->speed * body->direction.x,
        body->speed * body->direction.y,
        body->speed * body->direction.z,
    };
    body->pitch = pitch;

    if (shouldApplyVel) {
        sub_141193B20(body, &velocity, 1u);
    }
    sub_141195740(body, 0, true);
    if (((body->moveFlags >> 11) & 1u) == 0) {
        sub_141190C60(body, 0, 0);
    }
    return true;
}
