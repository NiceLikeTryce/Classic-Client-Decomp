// 0x14159FBE0 (253B) - Sound_TransposeAndScaleMat3x3  [real=0x14159FBE0]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundMat3 {
    float m[3][3];
};
static_assert(sizeof(SoundMat3) == 0x24, "SoundMat3 size");

// 0x14159FBE0 (253B) - Sound_TransposeAndScaleMat3x3
extern "C" SoundMat3* Sound_TransposeAndScaleMat3x3(
    const SoundMat3* src,
    SoundMat3* out,
    float scale)
{
    float m00 = src->m[0][0];
    float m01 = src->m[0][1];
    float m02 = src->m[0][2];
    float m10 = src->m[1][0];
    float m11 = src->m[1][1];
    float m12 = src->m[1][2];
    float m20 = src->m[2][0];
    float m21 = src->m[2][1];
    float m22 = src->m[2][2];

    if (std::fabs(scale - 1.0f) >= 9.5367431640625e-07f) {
        float invSq = 1.0f / (scale * scale);
        m00 *= invSq;
        m01 *= invSq;
        m02 *= invSq;
        m10 *= invSq;
        m11 *= invSq;
        m12 *= invSq;
        m20 *= invSq;
        m21 *= invSq;
        m22 *= invSq;
    }

    out->m[0][0] = m00;
    out->m[0][1] = m10;
    out->m[0][2] = m20;
    out->m[1][0] = m01;
    out->m[1][1] = m11;
    out->m[1][2] = m21;
    out->m[2][0] = m02;
    out->m[2][1] = m12;
    out->m[2][2] = m22;
    return out;
}
