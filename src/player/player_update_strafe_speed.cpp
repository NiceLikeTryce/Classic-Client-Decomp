#include "wow/player.h"

namespace {

struct StrafeBody {
    uint8_t pad00[0x34];
    float speed;
    uint8_t pad38[0x20];
    uint32_t moveFlags;
    uint32_t extraFlags;
    uint8_t pad60[0x14];
    float cachedSpeed;
    uint8_t pad78[0x2C];
    float scale;
};

} // namespace

// 0x140546330
extern "C" float sub_140546330(float value);
// 0x141195660
extern "C" bool sub_141195660(void* body, uint32_t mask, float speed, uint8_t force);
// 0x141190C60
extern "C" void sub_141190C60(void* state, uint32_t a, uint32_t b);
// 0x141195740
extern "C" void sub_141195740(void* state, uint32_t a, uint8_t b);

// 0x141194e30 (211B) - player_update_strafe_speed
extern "C" void sub_141194E30(void* rawBody) {
    auto* body = static_cast<StrafeBody*>(rawBody);
    uint32_t flags = body->moveFlags & 0xFF9FFF3Fu;
    body->moveFlags = flags;

    if (((body->extraFlags >> 9) & 1u) != 0) {
        body->cachedSpeed = 0.0f;
        body->speed = 0.0f;
        flags &= ~(1u << 24);
        body->moveFlags = flags;
    } else {
        float base = sub_140546330(body->speed);
        float targetSpeed = -base;
        bool hasFwd = (flags & 3u) != 0;
        bool hasStrafe = (flags & 0xCu) != 0;
        if (hasFwd && hasStrafe) {
            if (((flags >> 1) & 1u) != 0) {
                targetSpeed = base * 0.707106781f;
            }
        } else if (hasStrafe) {
            targetSpeed = 0.0f;
        } else if (((flags >> 1) & 1u) != 0) {
            targetSpeed = base * body->scale;
        }

        if (sub_141195660(body, 0x1000400u, targetSpeed, 1u)) {
            body->extraFlags |= 0x8000u;
            flags = body->moveFlags;
        }
    }

    if (((flags >> 11) & 1u) == 0) {
        sub_141190C60(body, 0, 0);
    }
    sub_141195740(body, 0, true);
}
