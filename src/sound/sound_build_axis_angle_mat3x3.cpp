// 0x1415A1AD0 (408B) - Sound_BuildAxisAngleMat3x3  [real=0x1415A1AD0]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundAxis3Vec {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SoundAxis3Vec) == 0x0C, "SoundAxis3Vec size");

struct SoundAxisMat3 {
    float m[3][3];
};
static_assert(sizeof(SoundAxisMat3) == 0x24, "SoundAxisMat3 size");

// 0x1415A1AD0 (408B) - Sound_BuildAxisAngleMat3x3
extern "C" SoundAxisMat3* Sound_BuildAxisAngleMat3x3(
    SoundAxisMat3* out,
    float angle,
    const SoundAxis3Vec* axis,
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

    out->m[1][0] = txy - sz;
    out->m[1][1] = y * y * t + c;
    out->m[1][2] = tyz + sx;

    out->m[2][0] = txz + sy;
    out->m[2][1] = tyz - sx;
    out->m[2][2] = z * z * t + c;
    return out;
}
