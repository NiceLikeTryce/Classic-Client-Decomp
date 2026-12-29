#include "wow/frustum_corners.h"

#include <cmath>
#include <cstring>

namespace wow {

extern "C" {
void         FrustumMatrixNormalize(const FrustumMat4* mat);
void         FrustumMatrixInvert(const FrustumMat4* mat, FrustumMat4* outInv);
FrustumVec3* FrustumHomogeneousToVec3(FrustumVec3* outVec, const FrustumVec4* inVec4);
}

static FrustumVec4 MulMat4Cols(const FrustumVec4& c0, const FrustumVec4& c1,
                               const FrustumVec4& c2, const FrustumVec4& c3,
                               float x, float y, float z, float w)
{
    return FrustumVec4{
        c0.x * x + c1.x * y + c2.x * z + c3.x * w,
        c0.y * x + c1.y * y + c2.y * z + c3.y * w,
        c0.z * x + c1.z * y + c2.z * z + c3.z * w,
        c0.w * x + c1.w * y + c2.w * z + c3.w * w
    };
}

static FrustumVec4 Add4(const FrustumVec4& a, const FrustumVec4& b) {
    return FrustumVec4{a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

static FrustumVec4 Scale4(const FrustumVec4& v, float s) {
    return FrustumVec4{v.x * s, v.y * s, v.z * s, v.w * s};
}

uint32_t CameraFrustumComputeCorners(const FrustumMat4* viewMatrix,
                                     const FrustumMat4* projMatrix,
                                     FrustumVec3 outCorners[8])
{
    FrustumMat4 invView{};
    FrustumMat4 invProj{};
    FrustumMatrixNormalize(viewMatrix);
    FrustumMatrixInvert(viewMatrix, &invView);
    FrustumMatrixNormalize(projMatrix);
    FrustumMatrixInvert(projMatrix, &invProj);

    FrustumVec4 v0{invView.m[0], invView.m[1], invView.m[2], invView.m[3]};
    FrustumVec4 v1{invView.m[4], invView.m[5], invView.m[6], invView.m[7]};
    FrustumVec4 v2{invView.m[8], invView.m[9], invView.m[10], invView.m[11]};
    FrustumVec4 v3{invView.m[12], invView.m[13], invView.m[14], invView.m[15]};

    FrustumVec4 r0 = MulMat4Cols(v0, v1, v2, v3, invProj.m[0], invProj.m[1], invProj.m[2], invProj.m[3]);
    FrustumVec4 r1 = MulMat4Cols(v0, v1, v2, v3, invProj.m[4], invProj.m[5], invProj.m[6], invProj.m[7]);
    FrustumVec4 r2 = MulMat4Cols(v0, v1, v2, v3, invProj.m[8], invProj.m[9], invProj.m[10], invProj.m[11]);
    FrustumVec4 r3 = MulMat4Cols(v0, v1, v2, v3, invProj.m[12], invProj.m[13], invProj.m[14], invProj.m[15]);

    auto storeCorner = [&](int idx, const FrustumVec4& h) {
        FrustumVec3 tmp{};
        FrustumVec3* res = FrustumHomogeneousToVec3(&tmp, &h);
        outCorners[idx] = *res;
    };

    if (std::fabs(projMatrix->m[15] - 1.0f) >= 0.00000023841858f) {
        float m14 = projMatrix->m[14];
        float m10 = projMatrix->m[10];
        float nearScale = m14 / (m10 + 1.0f);
        float farScale = m14 / (m10 - 1.0f);

        FrustumVec4 nearBase = Add4(Scale4(r3, -nearScale), Scale4(r2, nearScale));
        FrustumVec4 nX = Scale4(r0, nearScale);
        FrustumVec4 nY = Scale4(r1, nearScale);
        FrustumVec4 nNegX = Scale4(r0, -nearScale);
        FrustumVec4 nNegY = Scale4(r1, -nearScale);

        storeCorner(0, Add4(Add4(nX, nY), nearBase));
        storeCorner(1, Add4(Add4(nNegY, nX), nearBase));
        storeCorner(2, Add4(Add4(nNegX, nNegY), nearBase));
        storeCorner(3, Add4(Add4(nNegX, nY), nearBase));

        FrustumVec4 farBase = Add4(Scale4(r3, -farScale), Scale4(r2, -farScale));
        FrustumVec4 fX = Scale4(r0, farScale);
        FrustumVec4 fY = Scale4(r1, farScale);
        FrustumVec4 fNegX = Scale4(r0, -farScale);
        FrustumVec4 fNegY = Scale4(r1, -farScale);

        storeCorner(4, Add4(Add4(fX, fY), farBase));
        storeCorner(5, Add4(Add4(fNegY, fX), farBase));
        storeCorner(6, Add4(Add4(fNegX, fNegY), farBase));
        storeCorner(7, Add4(Add4(fNegX, fY), farBase));
    } else {
        FrustumVec4 negR0 = Scale4(r0, -1.0f);
        FrustumVec4 negR1 = Scale4(r1, -1.0f);
        FrustumVec4 nearZ = Add4(Scale4(r2, -1.0f), r3);
        FrustumVec4 farZ = Add4(r2, r3);

        storeCorner(0, Add4(Add4(negR0, negR1), nearZ));
        storeCorner(1, Add4(Add4(negR0, r1), nearZ));
        storeCorner(2, Add4(Add4(r0, r1), nearZ));
        storeCorner(3, Add4(Add4(r0, negR1), nearZ));

        storeCorner(4, Add4(Add4(negR0, negR1), farZ));
        storeCorner(5, Add4(Add4(negR0, r1), farZ));
        storeCorner(6, Add4(Add4(r0, r1), farZ));
        storeCorner(7, Add4(Add4(r0, negR1), farZ));
    }

    uint32_t lastZBits = 0;
    std::memcpy(&lastZBits, &outCorners[7].z, sizeof(lastZBits));
    return lastZBits;
}

} // namespace wow
