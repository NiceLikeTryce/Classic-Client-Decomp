#include "wow/ui.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Mat4f {
    float m[4][4];
};

struct ShadowProjInput {
    uint8_t pad00[0x08];
    Vec3f targetPos;
    Vec3f viewOffset;
    float width;
    float height;
    uint8_t pad28[0x04];
    float depthScale;
};

Mat4f make_identity() {
    Mat4f r{};
    r.m[0][0] = 1.0f;
    r.m[1][1] = 1.0f;
    r.m[2][2] = 1.0f;
    r.m[3][3] = 1.0f;
    return r;
}

Mat4f mul_mat4(const Mat4f& a, const Mat4f& b) {
    Mat4f r{};
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            r.m[i][j] = a.m[i][0] * b.m[0][j] + a.m[i][1] * b.m[1][j] +
                        a.m[i][2] * b.m[2][j] + a.m[i][3] * b.m[3][j];
        }
    }
    return r;
}

} // namespace

extern "C" {
void sub_141596880(Mat4f* mat, const Vec3f* scale);
void sub_141596A10(Mat4f* mat, const Vec3f* offset);
void sub_140A17E40(const Vec3f* eye, const Vec3f* target, const Vec3f* up, Mat4f* outView);
}

// 0x141B39700 (1358B) - ui_build_shadow_ortho_matrix
extern "C" Mat4f* ui_build_shadow_ortho_matrix(const ShadowProjInput* input, Mat4f* outMat) {
    Mat4f invExtent = make_identity();
    Vec3f invScale{1.0f / input->width, -1.0f / input->height, 1.0f};
    sub_141596880(&invExtent, &invScale);

    Mat4f biasMat = make_identity();
    Vec3f biasOff{0.5f, 0.5f, 0.0f};
    sub_141596A10(&biasMat, &biasOff);

    Mat4f viewMat = make_identity();
    Vec3f eye{
        input->targetPos.x + input->viewOffset.x,
        input->targetPos.y + input->viewOffset.y,
        input->targetPos.z + input->viewOffset.z,
    };
    Vec3f up{0.0f, 0.0f, 1.0f};
    sub_140A17E40(&input->targetPos, &eye, &up, &viewMat);

    Mat4f depthMat = make_identity();
    Vec3f depthVec{input->depthScale, input->depthScale, 1.0f};
    sub_141596880(&depthMat, &depthVec);

    *outMat = mul_mat4(mul_mat4(mul_mat4(viewMat, invExtent), biasMat), depthMat);
    return outMat;
}
