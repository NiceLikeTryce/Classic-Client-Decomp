#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x141AA5790 (612B) - ui_mul_and_transpose_mat4_141AA5790

namespace {

struct Mat4 {
    float m[4][4];
};

struct TransformOut {
    uint8_t pad00[0x90];
    float pos[3];
    uint8_t pad9C[0x10];
    uint32_t tag;
    uint8_t padB0[0x10];
    float col0[3];
    uint32_t padCC;
    float col1[3];
    uint8_t padDC[0x1D4];
    Mat4 productT;
    uint8_t pad2F0[0x40];
    Mat4 matT;
};

struct ExtraOut {
    uint8_t pad00[0x10];
    float vec[3];
};

void transpose_mat4(const Mat4* src, Mat4* dst) {
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            dst->m[c][r] = src->m[r][c];
        }
    }
}

void mul_mat4_transposed(const Mat4* a, const Mat4* b, Mat4* dst) {
    Mat4 prod{};
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            prod.m[r][c] = a->m[r][0] * b->m[0][c] +
                         a->m[r][1] * b->m[1][c] +
                         a->m[r][2] * b->m[2][c] +
                         a->m[r][3] * b->m[3][c];
        }
    }
    transpose_mat4(&prod, dst);
}

}  // namespace

void ui_mul_and_transpose_mat4_141AA5790(const uint8_t* srcMeta, TransformOut* dst,
                                         ExtraOut* optExtra, const Mat4* matA,
                                         const Mat4* matB, const float* pos,
                                         const float* extraVec) {
    mul_mat4_transposed(matA, matB, &dst->productT);
    transpose_mat4(matA, &dst->matT);

    std::memcpy(dst->pos, pos, sizeof(float) * 3);
    std::memcpy(dst->col0, dst->matT.m[0], sizeof(float) * 3);
    std::memcpy(dst->col1, dst->matT.m[1], sizeof(float) * 3);
    dst->tag = *reinterpret_cast<const uint32_t*>(srcMeta + 0x24);

    if (optExtra) {
        std::memcpy(optExtra->vec, extraVec, sizeof(float) * 3);
    }
}
