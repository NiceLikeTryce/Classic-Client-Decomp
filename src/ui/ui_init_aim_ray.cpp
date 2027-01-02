#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
float sub_142344D00(float angle); // 0x142344D00
void sub_1419557A0(void* self, const float* dir, const float* up); // 0x1419557A0
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct AimRay {
    uint8_t pad00[0x10];
    Vec3 origin; // +0x10
};

} // namespace

// 0x141961800 (241B) - ui_init_aim_ray
void ui_init_aim_ray(AimRay* ray, const Vec3* start, const Vec3* target, float angle) {
    float dx = target->x - start->x;
    float dy = target->y - start->y;
    float dz = target->z - start->z;
    float dir[3] = {dx, dy, dz};

    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq > 2.384185791e-07f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        dir[0] = dx * invLen;
        dir[1] = dy * invLen;
        dir[2] = dz * invLen;
    }

    float up[3];
    up[0] = 0.0f;
    float trig = sub_142344D00(angle);
    up[1] = trig;
    up[2] = trig;

    ray->origin = *start;
    sub_1419557A0(ray, dir, up);
}
