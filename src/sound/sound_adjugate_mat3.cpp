#include "wow/sound.h"

#include <cstdint>

namespace {

struct Mat3f {
    float m[3][3];
};

} // namespace

// 0x14159FEB0 (339B) - sound_adjugate_mat3
extern "C" Mat3f* sound_adjugate_mat3(const Mat3f* src, Mat3f* outAdj) {
    float m00 = src->m[0][0], m01 = src->m[0][1], m02 = src->m[0][2];
    float m10 = src->m[1][0], m11 = src->m[1][1], m12 = src->m[1][2];
    float m20 = src->m[2][0], m21 = src->m[2][1], m22 = src->m[2][2];

    outAdj->m[0][0] = m11 * m22 - m12 * m21;
    outAdj->m[0][1] = m20 * m12 - m10 * m22;
    outAdj->m[0][2] = m10 * m21 - m20 * m11;
    outAdj->m[1][0] = m02 * m21 - m01 * m22;
    outAdj->m[1][1] = m00 * m22 - m02 * m20;
    outAdj->m[1][2] = m01 * m20 - m00 * m21;
    outAdj->m[2][0] = m01 * m12 - m02 * m11;
    outAdj->m[2][1] = m02 * m10 - m00 * m12;
    outAdj->m[2][2] = m00 * m11 - m01 * m10;
    return outAdj;
}
