// 0x14159FCE0 (215B) - Sound_ScaleMat3x3ByInvVec3  [real=0x14159FCE0]
#include "wow/sound.h"
#include <cstdint>

void Sound_ScaleMat3x3ByInvVec3(float mat[9], const float scale[3]) {
    float invX = 1.0f / scale[0];
    float invY = 1.0f / scale[1];
    float invZ = 1.0f / scale[2];

    float m00 = mat[0] * invX;
    float m01 = mat[1] * invX;
    float m02 = mat[2] * invX;
    float m10 = mat[3] * invY;
    float m11 = mat[4] * invY;
    float m12 = mat[5] * invY;
    float m20 = mat[6] * invZ;
    float m21 = mat[7] * invZ;
    float m22 = mat[8] * invZ;

    mat[0] = m00 * invX;
    mat[1] = m10 * invX;
    mat[2] = m20 * invX;
    mat[3] = m01 * invY;
    mat[4] = m11 * invY;
    mat[5] = m21 * invY;
    mat[6] = m02 * invZ;
    mat[7] = m12 * invZ;
    mat[8] = m22 * invZ;
}
