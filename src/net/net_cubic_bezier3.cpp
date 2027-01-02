#include "wow/net.h"

// 0x14253E1C0 (233B)
float* NetCurve_CubicBezier3_14253E1C0(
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
    outPt[2] = b0 * p0[2] + b1 * p1[2] + b2 * p2[2] + b3 * p3[2];
    return outPt;
}
