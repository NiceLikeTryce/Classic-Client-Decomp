#include "wow/net.h"

// 0x14253E330 (217B)
float* NetCurve_CubicBezierDeriv2_14253E330(
    float* outPt,
    float t,
    const float* p0,
    const float* p1,
    const float* p2,
    const float* p3) {
    const float inv = 1.0f - t;
    const float w0 = 3.0f * inv * inv;
    const float w1 = 6.0f * inv * t;
    const float w2 = 3.0f * t * t;

    outPt[0] = w0 * (p1[0] - p0[0]) + w1 * (p2[0] - p1[0]) + w2 * (p3[0] - p2[0]);
    outPt[1] = w0 * (p1[1] - p0[1]) + w1 * (p2[1] - p1[1]) + w2 * (p3[1] - p2[1]);
    return outPt;
}
