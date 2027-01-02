#include "wow/math.h"

#include <cmath>
#include <cstdint>

namespace wow {
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct QuatXYZW {
    float x;
    float y;
    float z;
    float w;
};

struct Mat4x4 {
    float m[4][4];
};

static inline Vec3 Cross3(const Vec3& a, const Vec3& b) {
    return Vec3{
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    };
}

static inline float Dot3(const Vec3& a, const Vec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Vec3 Normalize3(const Vec3& v) {
    const float invLen = 1.0f / std::sqrt(Dot3(v, v));
    return Vec3{v.x * invLen, v.y * invLen, v.z * invLen};
}

} // namespace

// 0x1415A3560 (580B)
QuatXYZW* MathQuat_FastSlerp(QuatXYZW* out, float t, const QuatXYZW* q0, const QuatXYZW* q1) {
    constexpr float kHalf = 0.5f;
    constexpr float kC0 = 0.822796881f;
    constexpr float kC1 = 0.585492194f;
    constexpr float kThree = 3.0f;
    constexpr float kRsqrtC0 = 0.959065974f;
    constexpr float kRsqrtC1 = 0.532516003f;
    constexpr float kRsqrtC2 = 1.02143502f;
    constexpr float kThresh1 = 0.915211976f;
    constexpr float kThresh2 = 0.652119696f;

    const float dot = q0->x * q1->x + q0->y * q1->y + q0->z * q1->z + q0->w * q1->w;
    const float oneMinusHalfDot = 1.0f - dot * kHalf;
    const float k = kC1 * oneMinusHalfDot * oneMinusHalfDot;

    float blend;
    if (t <= kHalf) {
        blend = ((t * 2.0f - kThree) * (k * t) + 1.0f + k) * t;
    } else {
        const float u = 1.0f - t;
        blend = 1.0f - ((u * 2.0f - kThree) * (k * u) + 1.0f + k) * u;
    }

    const float x = q0->x + (q1->x - q0->x) * blend;
    const float y = q0->y + (q1->y - q0->y) * blend;
    const float z = q0->z + (q1->z - q0->z) * blend;
    const float w = q0->w + (q1->w - q0->w) * blend;
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = w;

    const float lenSq = x * x + y * y + z * z + w * w;
    float invLen = kRsqrtC2 - kRsqrtC1 * (lenSq - kRsqrtC0);
    if (lenSq <= kThresh1) {
        invLen *= kRsqrtC2 - kRsqrtC1 * (invLen * invLen * lenSq - kRsqrtC0);
        if (lenSq <= kThresh2) {
            invLen *= kRsqrtC2 - kRsqrtC1 * (invLen * invLen * lenSq - kRsqrtC0);
        }
    }

    out->x = x * invLen;
    out->y = y * invLen;
    out->z = z * invLen;
    out->w = w * invLen;
    return out;
}

// 0x1422987F0 (453B)
Mat4x4* MathMat_BuildLookAt(
    Mat4x4* out,
    const Vec3* eye,
    const Vec3* forward,
    const Vec3* upHint) {
    const Vec3 zAxis = Normalize3(*forward);
    const Vec3 xAxis = Normalize3(Cross3(*upHint, zAxis));
    const Vec3 yAxis = Cross3(zAxis, xAxis);
    const Vec3 negEye{-eye->x, -eye->y, -eye->z};

    out->m[0][0] = xAxis.x;
    out->m[0][1] = yAxis.x;
    out->m[0][2] = zAxis.x;
    out->m[0][3] = 0.0f;

    out->m[1][0] = xAxis.y;
    out->m[1][1] = yAxis.y;
    out->m[1][2] = zAxis.y;
    out->m[1][3] = 0.0f;

    out->m[2][0] = xAxis.z;
    out->m[2][1] = yAxis.z;
    out->m[2][2] = zAxis.z;
    out->m[2][3] = 0.0f;

    out->m[3][0] = Dot3(negEye, xAxis);
    out->m[3][1] = Dot3(negEye, yAxis);
    out->m[3][2] = Dot3(negEye, zAxis);
    out->m[3][3] = 1.0f;
    return out;
}

} // namespace wow
