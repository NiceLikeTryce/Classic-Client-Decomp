// 0x14159F6A0 (314B) - Sound_QuatToMatrix3x3  [real=0x14159F6A0]
#include "wow/sound.h"
#include <cstdint>

struct SoundQuatXYZW {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(SoundQuatXYZW) == 0x10, "SoundQuatXYZW size");

struct SoundMat3x3 {
    float m[9];
};
static_assert(sizeof(SoundMat3x3) == 0x24, "SoundMat3x3 size");

// 0x14159F6A0 (314B) - Sound_QuatToMatrix3x3
extern "C" SoundMat3x3* Sound_QuatToMatrix3x3(SoundMat3x3* out, const SoundQuatXYZW* q) {
    float x2 = q->x + q->x;
    float y2 = q->y + q->y;
    float z2 = q->z + q->z;

    float xx = q->x * x2;
    float yy = q->y * y2;
    float zz = q->z * z2;

    float xy = q->x * y2;
    float xz = q->x * z2;
    float yz = q->y * z2;

    float wx = q->w * x2;
    float wy = q->w * y2;
    float wz = q->w * z2;

    out->m[0] = 1.0f - (yy + zz);
    out->m[1] = xy + wz;
    out->m[2] = xz - wy;
    out->m[3] = xy - wz;
    out->m[4] = 1.0f - (xx + zz);
    out->m[5] = yz + wx;
    out->m[6] = xz + wy;
    out->m[7] = yz - wx;
    out->m[8] = 1.0f - (xx + yy);
    return out;
}
