#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct BasisCornerVec3 {
    float x;
    float y;
    float z;
};

struct BasisMat4f {
    float m[16];
};

struct CornerQuadBasis {
    uint8_t pad00[0x60];
    BasisCornerVec3 origin;
    BasisCornerVec3 axisY;
    BasisCornerVec3 axisX;
    BasisCornerVec3 axisZ;
};

} // namespace

extern float sub_141595440(const void* mat);
extern void sub_141595890(const void* mat, void* outInv, float det);

// 0x141B86370 (442B) - ui_build_corner_basis_matrix
extern "C" bool ui_build_corner_basis_matrix(
    const CornerQuadBasis* quad,
    BasisMat4f* outMat,
    bool invert) {
    float ox = quad->origin.x;
    float oy = quad->origin.y;
    float oz = quad->origin.z;

    outMat->m[0] = quad->axisX.x - ox;
    outMat->m[1] = quad->axisX.y - oy;
    outMat->m[2] = quad->axisX.z - oz;
    outMat->m[3] = 0.0f;

    outMat->m[4] = quad->axisY.x - ox;
    outMat->m[5] = quad->axisY.y - oy;
    outMat->m[6] = quad->axisY.z - oz;
    outMat->m[7] = 0.0f;

    outMat->m[8] = quad->axisZ.x - ox;
    outMat->m[9] = quad->axisZ.y - oy;
    outMat->m[10] = quad->axisZ.z - oz;
    outMat->m[11] = 0.0f;

    outMat->m[12] = 0.0f;
    outMat->m[13] = 0.0f;
    outMat->m[14] = 0.0f;
    outMat->m[15] = 1.0f;

    if (!invert) {
        return false;
    }

    outMat->m[12] = ox;
    outMat->m[13] = oy;
    outMat->m[14] = oz;

    float det = sub_141595440(outMat);
    if (std::fabs(det) < 2.384185791015625e-07f) {
        for (int i = 0; i < 16; ++i) {
            outMat->m[i] = 0.0f;
        }
        outMat->m[0] = 1.0f;
        outMat->m[5] = 1.0f;
        outMat->m[10] = 1.0f;
        outMat->m[15] = 1.0f;
        return false;
    }

    BasisMat4f tmp;
    sub_141595890(outMat, &tmp, det);
    *outMat = tmp;
    return true;
}
