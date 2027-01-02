#include "wow/sound.h"

#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

extern "C" __m128 sub_142344D00(float angle);

namespace {

struct Quat4f {
    float x;
    float y;
    float z;
    float w;
};

struct Vec3Tangent {
    float x;
    float y;
    float z;
};

static inline Quat4f quatMul(const Quat4f& a, const Quat4f& b) {
    return {
        a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y,
        a.w * b.y + a.y * b.w + a.z * b.x - a.x * b.z,
        a.w * b.z + a.z * b.w + a.x * b.y - a.y * b.x,
        a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z
    };
}

static inline Vec3Tangent quatLogDelta(const Quat4f& from, const Quat4f& to) {
    float dot = from.x * to.x + from.y * to.y + from.z * to.z + from.w * to.w;
    Quat4f adj = from;
    if (dot < 0.0f) {
        adj.x = -adj.x;
        adj.y = -adj.y;
        adj.z = -adj.z;
        adj.w = -adj.w;
    }
    Quat4f conj = { -adj.x, -adj.y, -adj.z, adj.w };
    Quat4f diff = quatMul(conj, to);

    const float kEps = 4.76837158203125e-07f;
    if (std::fabs(diff.w) < 1.0f) {
        float angle = std::acos(diff.w);
        float s = std::sin(angle);
        if (std::fabs(s) >= kEps) {
            float scale = angle / s;
            return { diff.x * scale, diff.y * scale, diff.z * scale };
        }
    }
    return { diff.x, diff.y, diff.z };
}

static inline Quat4f quatExp(const Vec3Tangent& v) {
    const float kEps = 4.76837158203125e-07f;
    float len = std::sqrt((v.x * v.x + v.y * v.y + v.z * v.z) * 0.25f);
    __m128 sc = sub_142344D00(len);
    float s = _mm_cvtss_f32(sc);
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    if (std::fabs(s) >= kEps) {
        float scale = s / len;
        return { v.x * scale, v.y * scale, v.z * scale, c };
    }
    return { v.x, v.y, v.z, c };
}

} // namespace

// 0x1415A3E60 (1977B) - sound_compute_squad_tangents
extern "C" void sound_compute_squad_tangents(
    const Quat4f* q0,
    const Quat4f* q1,
    const Quat4f* q2,
    float t0,
    float t1,
    float t2,
    float tension,
    float continuity,
    float bias,
    Quat4f* outA,
    Quat4f* outB) {
    Vec3Tangent d0 = { 0.0f, 0.0f, 0.0f };
    Vec3Tangent d1 = { 0.0f, 0.0f, 0.0f };

    if (t0 <= t1) {
        d0 = quatLogDelta(*q0, *q1);
    }
    if (t1 <= t2) {
        d1 = quatLogDelta(*q1, *q2);
    }

    if (t0 > t1) {
        d0 = d1;
    }
    if (t1 > t2) {
        d1 = d0;
    }

    float dt0 = 1.0f;
    float dt1 = 1.0f;
    if (t2 > t0) {
        float invSpan = 2.0f / (t2 - t0);
        float absC = std::fabs(continuity);
        dt0 = (t1 - t0) * invSpan;
        dt1 = (t2 - t1) * invSpan;
        dt0 += (1.0f - dt0) * absC;
        dt1 += (1.0f - dt1) * absC;
    }

    float omt = 1.0f - tension;
    float onePlusC = 1.0f + continuity;
    float oneMinusC = 1.0f - continuity;
    float onePlusB = 1.0f + bias;
    float oneMinusB = 1.0f - bias;

    float wIn0 = omt * oneMinusC * onePlusB * dt1 * 0.5f;
    float wIn1 = omt * onePlusC * oneMinusB * dt1 * 0.5f;
    float wOut0 = omt * onePlusC * onePlusB * dt0 * 0.5f;
    float wOut1 = omt * oneMinusC * oneMinusB * dt0 * 0.5f;

    Vec3Tangent tanIn = {
        (wIn0 * d0.x + (wIn1 - 1.0f) * d1.x) * 0.5f,
        (wIn0 * d0.y + (wIn1 - 1.0f) * d1.y) * 0.5f,
        (wIn0 * d0.z + (wIn1 - 1.0f) * d1.z) * 0.5f
    };

    Vec3Tangent tanOut = {
        ((1.0f - wOut0) * d0.x + wOut1 * d1.x) * 0.5f,
        ((1.0f - wOut0) * d0.y + wOut1 * d1.y) * 0.5f,
        ((1.0f - wOut0) * d0.z + wOut1 * d1.z) * 0.5f
    };

    *outA = quatMul(*q1, quatExp(tanIn));
    *outB = quatMul(*q1, quatExp(tanOut));
}
