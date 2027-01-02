// 0x1415022A0 (768B) - Unit_BuildViewProjBasis3x4  [real=0x1415022A0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern const float* sub_1415002B0(float* outMat, const void* ctx, const void* src); // 0x1415002B0
extern void sub_141596AA0(float* mat, const void* src); // 0x141596AA0
}

namespace {

struct Mat4x4 {
    float m[4][4];
};

static Mat4x4 MulMat4x4(const Mat4x4& a, const Mat4x4& b) {
    Mat4x4 r{};
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            r.m[i][j] =
                a.m[i][0] * b.m[0][j] +
                a.m[i][1] * b.m[1][j] +
                a.m[i][2] * b.m[2][j] +
                a.m[i][3] * b.m[3][j];
        }
    }
    return r;
}

} // namespace

// 0x1415022A0 (768B) - Unit_BuildViewProjBasis3x4
extern "C" void Unit_BuildViewProjBasis3x4(const Mat4x4* viewMat, const void* src, float scale, float* out3x4) {
    Mat4x4 scaleMat = { {
        { scale, 0.0f,  0.0f, 0.0f },
        { 0.0f,  scale, 0.0f, 0.0f },
        { 0.0f,  0.0f,  1.0f, 0.0f },
        { 0.0f,  0.0f,  0.0f, 1.0f },
    } };
    scaleMat.m[3][2] = 1.0f;

    float tempBuf[16]{};
    const auto* basis = reinterpret_cast<const Mat4x4*>(sub_1415002B0(tempBuf, src, src));
    Mat4x4 prod = MulMat4x4(scaleMat, *basis);
    sub_141596AA0(&prod.m[0][0], src);

    for (int row = 0; row < 3; ++row) {
        for (int col = 0; col < 4; ++col) {
            out3x4[row * 4 + col] =
                prod.m[col][0] * viewMat->m[0][row] +
                prod.m[col][1] * viewMat->m[1][row] +
                prod.m[col][2] * viewMat->m[2][row] +
                prod.m[col][3] * viewMat->m[3][row];
        }
    }
}
