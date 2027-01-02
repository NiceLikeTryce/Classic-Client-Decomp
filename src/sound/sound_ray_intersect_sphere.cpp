// 0x1415AD730 (489B) - SoundRayIntersectSphere  [real=0x1415AE330]
#include "wow/sound.h"
#include <cmath>

extern "C" {
extern float g_rayOne_1425E53F8; // 0x1425E53F8
extern float g_rayFour_1425EA1A0; // 0x1425EA1A0
extern float g_rayNegHalf_1425E8E70; // 0x1425E8E70
extern float g_rayNegOne_1425E8168; // 0x1425E8168
}

namespace {

struct SoundVec3 {
    float x;
    float y;
    float z;
};

struct SoundRay {
    SoundVec3 origin;
    SoundVec3 dir;
};

struct SoundSphere {
    SoundVec3 center;
    float     radius;
};

} // namespace

// 0x1415AD730 (489B) - SoundRayIntersectSphere
extern "C" bool SoundRayIntersectSphere(
    const SoundRay* ray,
    const SoundSphere* sphere,
    float* outT,
    SoundVec3* outHit) {
    float dx = ray->origin.x - sphere->center.x;
    float dy = ray->origin.y - sphere->center.y;
    float dz = ray->origin.z - sphere->center.z;

    float len = std::sqrt(ray->dir.x * ray->dir.x + ray->dir.y * ray->dir.y + ray->dir.z * ray->dir.z);
    float invLen = g_rayOne_1425E53F8 / len;
    float nx = ray->dir.x * invLen;
    float ny = ray->dir.y * invLen;
    float nz = ray->dir.z * invLen;

    float a = nx * nx + ny * ny + nz * nz;
    float b = 2.0f * (dx * nx + dy * ny + dz * nz);
    float c = dx * dx + dy * dy + dz * dz - sphere->radius * sphere->radius;
    float disc = b * b - g_rayFour_1425EA1A0 * a * c;
    if (disc < 0.0f) {
        return false;
    }

    if (outT) {
        float t;
        if (disc == 0.0f) {
            t = (g_rayNegHalf_1425E8E70 / a) * b;
        } else {
            float root = std::sqrt(disc);
            t = ((-b) - root) * (g_rayNegOne_1425E8168 / a);
        }
        *outT = invLen * t;
        if (outHit) {
            float hitT = *outT;
            outHit->x = ray->origin.x + hitT * ray->dir.x;
            outHit->y = ray->origin.y + hitT * ray->dir.y;
            outHit->z = ray->origin.z + hitT * ray->dir.z;
        }
    }
    return true;
}
