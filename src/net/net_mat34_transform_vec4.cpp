#include "wow/net.h"

// 0x14253C5F0 (180B)
float* NetMat34_TransformVec4_14253C5F0(float* out, const float* mat, const float* vec) {
    const float x = vec[0];
    const float y = vec[1];
    const float z = vec[2];
    const float w = vec[3];

    out[0] = x * mat[0] + y * mat[1] + z * mat[2];
    out[1] = x * mat[3] + y * mat[4] + z * mat[5];
    out[2] = x * mat[6] + y * mat[7] + z * mat[8];
    out[3] = x * mat[9] + y * mat[10] + z * mat[11] + w;
    return out;
}

// 0x14253E100 (182B)
float* NetCurve_CubicBezier2_14253E100(
    float* outPt,
    float t,
    const float* p0,
    const float* p1,
    const float* p2,
    const float* p3) {
    const float inv = 1.0f - t;
    const float inv2 = inv * inv;
    const float t2 = t * t;

    const float b0 = inv2 * inv;
    const float b1 = 3.0f * inv2 * t;
    const float b2 = 3.0f * inv * t2;
    const float b3 = t2 * t;

    outPt[0] = b0 * p0[0] + b1 * p1[0] + b2 * p2[0] + b3 * p3[0];
    outPt[1] = b0 * p0[1] + b1 * p1[1] + b2 * p2[1] + b3 * p3[1];
    return outPt;
}
