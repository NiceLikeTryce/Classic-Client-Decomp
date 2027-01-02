#include "wow/net.h"

#include <cstdint>

// 0x14253D260 (431B)
void NetMat3x4_InvertWithScale(float m[12], const float scale[3]) {
    const float invSx = 1.0f / scale[0];
    const float invSy = 1.0f / scale[1];
    const float invSz = 1.0f / scale[2];

    const float r00 = (invSx * m[0]) * invSx;
    const float r01 = (invSy * m[3]) * invSx;
    const float r02 = (invSz * m[6]) * invSx;
    const float r10 = (invSx * m[1]) * invSy;
    const float r11 = (invSy * m[4]) * invSy;
    const float r12 = (invSz * m[7]) * invSy;
    const float r20 = (invSx * m[2]) * invSz;
    const float r21 = (invSy * m[5]) * invSz;
    const float r22 = (invSz * m[8]) * invSz;

    const float ntx = -m[9];
    const float nty = -m[10];
    const float ntz = -m[11];

    m[0] = r00;
    m[1] = r01;
    m[2] = r02;
    m[3] = r10;
    m[4] = r11;
    m[5] = r12;
    m[6] = r20;
    m[7] = r21;
    m[8] = r22;
    m[9]  = r00 * ntx + r10 * nty + r20 * ntz;
    m[10] = r01 * ntx + r11 * nty + r21 * ntz;
    m[11] = r02 * ntx + r12 * nty + r22 * ntz;
}
