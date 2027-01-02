#include "wow/sound.h"

#include <cmath>
#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

} // namespace

extern "C" {
Mat4f* sub_1415939B0(const Mat4f* src, Mat4f* outAdjugate);
}

// 0x1415964F0 (901B) - sound_invert_mat4
extern "C" void sound_invert_mat4(const Mat4f* src, Mat4f* outInv) {
    float a00 = src->m[1][0], a01 = src->m[1][1], a02 = src->m[1][2], a03 = src->m[1][3];
    float b00 = src->m[2][0], b01 = src->m[2][1], b02 = src->m[2][2], b03 = src->m[2][3];
    float c00 = src->m[3][0], c01 = src->m[3][1], c02 = src->m[3][2], c03 = src->m[3][3];

    float det0 = (a01 * (b02 * c03 - b03 * c02) -
                  a02 * (b01 * c03 - b03 * c01) +
                  a03 * (b01 * c02 - b02 * c01));
    float det1 = (a00 * (b02 * c03 - b03 * c02) -
                  a02 * (b00 * c03 - b03 * c00) +
                  a03 * (b00 * c02 - b02 * c00));
    float det2 = (a00 * (b01 * c03 - b03 * c01) -
                  a01 * (b00 * c03 - b03 * c00) +
                  a03 * (b00 * c01 - b01 * c00));
    float det3 = (a00 * (b01 * c02 - b02 * c01) -
                  a01 * (b00 * c02 - b02 * c00) +
                  a02 * (b00 * c01 - b01 * c00));

    float det = src->m[0][0] * det0 - src->m[0][1] * det1 +
                src->m[0][2] * det2 - src->m[0][3] * det3;

    if (std::fabs(det) < 9.999999974752427e-07f) {
        *outInv = Mat4f{};
        outInv->m[0][0] = 1.0f;
        outInv->m[1][1] = 1.0f;
        outInv->m[2][2] = 1.0f;
        outInv->m[3][3] = 1.0f;
        return;
    }

    Mat4f adj{};
    sub_1415939B0(src, &adj);
    float invDet = 1.0f / det;
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            outInv->m[r][c] = adj.m[r][c] * invDet;
        }
    }
}
