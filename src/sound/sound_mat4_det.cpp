// 0x141595440 (584B) - SoundMat4Determinant  [real=0x141596040]
#include "wow/sound.h"

namespace {

struct Mat4x4 {
    float m[4][4];
};

} // namespace

// 0x141595440 (584B) - SoundMat4Determinant
extern "C" float SoundMat4Determinant(const Mat4x4* a) {
    float s0 = a->m[1][0] * a->m[2][1];
    float s1 = a->m[1][0] * a->m[2][2];
    float s2 = a->m[1][0] * a->m[2][3];
    float s3 = a->m[1][1] * a->m[2][2];
    float s4 = a->m[1][1] * a->m[2][3];
    float s5 = a->m[1][2] * a->m[2][3];
    float c5 = a->m[1][3] * a->m[2][2];
    float c4 = a->m[1][3] * a->m[2][1];
    float c3 = a->m[1][3] * a->m[2][0];
    float c2 = a->m[1][2] * a->m[2][1];
    float c1 = a->m[1][2] * a->m[2][0];
    float c0 = a->m[1][1] * a->m[2][0];

    float det0 = a->m[3][1] * (c5 - s5) + a->m[3][2] * (s4 - c4) + a->m[3][3] * (s3 - c2);
    float det1 = a->m[3][0] * (c5 - s5) + a->m[3][2] * (s2 - c3) + a->m[3][3] * (s1 - c1);
    float det2 = a->m[3][0] * (c4 - s4) + a->m[3][1] * (s2 - c3) + a->m[3][3] * (s0 - c0);
    float det3 = a->m[3][0] * (c2 - s3) + a->m[3][1] * (s1 - c1) + a->m[3][2] * (s0 - c0);
    return a->m[0][0] * det0 - a->m[0][1] * det1 + a->m[0][2] * det2 - a->m[0][3] * det3;
}
