// 0x1415961F0 (431B) - Sound_BuildAxisAngleMat4x4  [real=0x1415961F0]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundAxisVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SoundAxisVec3) == 0x0C, "SoundAxisVec3 size");

struct SoundAxisMat4 {
    float m[4][4];
};
static_assert(sizeof(SoundAxisMat4) == 0x40, "SoundAxisMat4 size");

// 0x1415961F0 (431B) - Sound_BuildAxisAngleMat4x4
extern "C" SoundAxisMat4* Sound_BuildAxisAngleMat4x4(
    SoundAxisMat4* out,
    float angle,
    const SoundAxisVec3* axis,
    bool normalized)
{
    float x = axis->x;
    float y = axis->y;
    float z = axis->z;
    if (!normalized) {
        float invLen = 1.0f / std::sqrt(x * x + y * y + z * z);
        x *= invLen;
        y *= invLen;
        z *= invLen;
    }

    float s = std::sin(angle);
    float c = std::cos(angle);
    float t = 1.0f - c;

    float sx = x * s;
    float sy = y * s;
    float sz = z * s;

    float txy = x * y * t;
    float txz = x * z * t;
    float tyz = y * z * t;

    out->m[0][0] = x * x * t + c;
    out->m[0][1] = txy + sz;
    out->m[0][2] = txz - sy;
    out->m[0][3] = 0.0f;

    out->m[1][0] = txy - sz;
    out->m[1][1] = y * y * t + c;
    out->m[1][2] = tyz + sx;
    out->m[1][3] = 0.0f;

    out->m[2][0] = txz + sy;
    out->m[2][1] = tyz - sx;
    out->m[2][2] = z * z * t + c;
    out->m[2][3] = 0.0f;

    out->m[3][0] = 0.0f;
    out->m[3][1] = 0.0f;
    out->m[3][2] = 0.0f;
    out->m[3][3] = 1.0f;
    return out;
}
