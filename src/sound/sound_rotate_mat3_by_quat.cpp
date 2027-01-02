// 0x1415A1710 (369B) - Sound_RotateMat3ByQuat  [real=0x1415A1710]
#include "wow/sound.h"
#include <cstdint>

struct SoundRotQuat {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(SoundRotQuat) == 0x10, "SoundRotQuat size");

struct SoundRotMat3 {
    float m[9];
};
static_assert(sizeof(SoundRotMat3) == 0x24, "SoundRotMat3 size");

extern "C" {
extern const SoundRotMat3* sub_14159F7E0(
    SoundRotMat3* out,
    const SoundRotMat3* lhs,
    const SoundRotMat3* rhs); // 0x14159F7E0
}

// 0x1415A1710 (369B) - Sound_RotateMat3ByQuat
extern "C" void Sound_RotateMat3ByQuat(SoundRotMat3* mat, const SoundRotQuat* q) {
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

    SoundRotMat3 rot = {{
        1.0f - (yy + zz), xy + wz, xz - wy,
        xy - wz, 1.0f - (xx + zz), yz + wx,
        xz + wy, yz - wx, 1.0f - (xx + yy),
    }};

    SoundRotMat3 temp{};
    const SoundRotMat3* res = sub_14159F7E0(&temp, &rot, mat);
    *mat = *res;
}
