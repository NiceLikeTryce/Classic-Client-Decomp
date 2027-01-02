#include "wow/math.h"

#include <cmath>
#include <cstdint>

namespace wow {
namespace {

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct SphereShape {
    Vec4 center;
    float radius;
};

struct TriangleShape {
    Vec4 v0;
    Vec4 v1;
    Vec4 v2;
    Vec4 neighbor0;
    Vec4 neighbor1;
    Vec4 neighbor2;
    std::uint8_t pad[0x18];
    std::uint8_t hasNeighbor0;
    std::uint8_t hasNeighbor1;
    std::uint8_t hasNeighbor2;
    std::uint8_t pad2[0x09];
    std::uint16_t materialMask;
};

struct PrecomputedTriangle {
    Vec4 v0;
    Vec4 v1;
    Vec4 v2;
    Vec4 facePlane;
    Vec4 edgePlane0;
    Vec4 edgePlane1;
    Vec4 edgePlane2;
    Vec4 centroid;
};

struct EpsilonVec3 {
    float x;
    float y;
    float z;
    float epsilon;
};

static inline Vec4 Sub4(const Vec4& a, const Vec4& b) {
    return Vec4{a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
}

static inline Vec4 Add4(const Vec4& a, const Vec4& b) {
    return Vec4{a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

static inline Vec4 Scale4(const Vec4& a, float s) {
    return Vec4{a.x * s, a.y * s, a.z * s, a.w * s};
}

static inline float Dot3(const Vec4& a, const Vec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Vec4 Cross3(const Vec4& a, const Vec4& b) {
    return Vec4{
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        0.0f
    };
}

static inline Vec4 Normalize3(const Vec4& v) {
    const float lenSq = Dot3(v, v);
    const float invLen = 1.0f / std::sqrt(lenSq);
    return Scale4(v, invLen);
}

static inline Vec4 WithPlaneDist(const Vec4& normal, const Vec4& point) {
    return Vec4{normal.x, normal.y, normal.z, Dot3(normal, point)};
}

static inline bool LessEpsilonVec3(const EpsilonVec3& a, const EpsilonVec3& b) {
    if (std::fabs(a.x - b.x) >= a.epsilon) {
        return a.x < b.x;
    }
    if (std::fabs(a.y - b.y) >= a.epsilon) {
        return a.y < b.y;
    }
    return a.z < b.z;
}

static inline float FloorFloat(float v) {
    const std::int32_t i = static_cast<std::int32_t>(v);
    if (i == static_cast<std::int32_t>(0x80000000u) || static_cast<float>(i) == v) {
        return static_cast<float>(i);
    }
    return static_cast<float>(i - (v < 0.0f ? 1 : 0));
}

static inline float LatticeHash3D(std::int32_t x, std::int32_t y, std::int32_t z) {
    constexpr float kScale = 9.31322575e-10f;
    std::int32_t n = x + y * 57 + z * 149;
    n = (n << 13) ^ n;
    const std::int32_t m = (n * (n * n * 15731 + 789221) - 771171069) & 0x7FFFFFFF;
    return 1.0f - static_cast<float>(m) * kScale;
}

static inline float SmoothStep(float t) {
    return t * t * (3.0f - 2.0f * t);
}

} // namespace

// 0x1423FEB50 (1359B)
bool MathCollision_SphereTriangle(
    const TriangleShape* tri,
    const SphereShape* sphere,
    std::uint16_t maskFilter) {
    if ((tri->materialMask & maskFilter) == 0) {
        return false;
    }

    const float radSq = sphere->radius * sphere->radius;
    const Vec4 a = Sub4(tri->v0, sphere->center);
    const Vec4 b = Sub4(tri->v1, sphere->center);
    const Vec4 c = Sub4(tri->v2, sphere->center);

    const Vec4 ab = Sub4(b, a);
    const Vec4 bc = Sub4(c, b);
    const Vec4 ac = Sub4(c, a);

    const float d1 = -Dot3(ab, a);
    const float d2 = -Dot3(ac, a);
    if (d1 <= 0.0f && d2 <= 0.0f) {
        return Dot3(a, a) < radSq;
    }

    const float d3 = Dot3(ab, b);
    const float d4 = -Dot3(bc, b);
    if (d3 <= 0.0f && d4 <= 0.0f) {
        return Dot3(b, b) < radSq;
    }

    const float d5 = Dot3(ac, c);
    const float d6 = Dot3(bc, c);
    if (d5 <= 0.0f && d6 <= 0.0f) {
        return Dot3(c, c) < radSq;
    }

    const Vec4 normal = Cross3(ac, ab);
    const float vc = Dot3(normal, Cross3(a, b));
    if (d1 > 0.0f && d3 > 0.0f && vc <= 0.0f) {
        const float inv = 1.0f / (d3 + d1);
        const Vec4 p = Add4(Scale4(b, d1 * inv), Scale4(a, d3 * inv));
        return Dot3(p, p) < radSq;
    }

    const float vb = Dot3(normal, Cross3(c, a));
    if (d2 > 0.0f && d5 > 0.0f && vb <= 0.0f) {
        const float inv = 1.0f / (d5 + d2);
        const Vec4 p = Add4(Scale4(c, d2 * inv), Scale4(a, d5 * inv));
        return Dot3(p, p) < radSq;
    }

    const float va = Dot3(normal, Cross3(b, c));
    if (d4 > 0.0f && d6 > 0.0f && va <= 0.0f) {
        const float inv = 1.0f / (d6 + d4);
        const Vec4 p = Add4(Scale4(c, d4 * inv), Scale4(b, d6 * inv));
        return Dot3(p, p) < radSq;
    }

    const float denomSum = va + vb + vc;
    if (denomSum <= 0.0f) {
        return false;
    }
    const float denom = 1.0f / denomSum;
    const Vec4 p = Add4(
        Add4(Scale4(a, va * denom), Scale4(b, vb * denom)),
        Scale4(c, vc * denom));
    return Dot3(p, p) < radSq;
}

// 0x142406BD0 (1124B)
void MathCollision_BuildTrianglePlanes(PrecomputedTriangle* out, const TriangleShape* tri) {
    constexpr float kEpsilon = 1.1920929e-6f;
    const Vec4 e01 = Sub4(tri->v1, tri->v0);
    const Vec4 e12 = Sub4(tri->v2, tri->v1);
    const Vec4 e20 = Sub4(tri->v0, tri->v2);

    const Vec4 faceNormal = Normalize3(Cross3(e12, e01));
    out->facePlane = WithPlaneDist(faceNormal, tri->v0);

    Vec4 n0;
    if (tri->hasNeighbor0 == 1) {
        const Vec4 d = Sub4(tri->neighbor0, tri->v0);
        if (Dot3(d, faceNormal) > kEpsilon) {
            n0 = faceNormal;
        } else {
            n0 = Normalize3(Cross3(e01, d));
        }
    } else {
        n0 = Vec4{-faceNormal.x, -faceNormal.y, -faceNormal.z, -faceNormal.w};
    }
    out->edgePlane0 = WithPlaneDist(n0, tri->v0);

    Vec4 n1;
    if (tri->hasNeighbor1 == 1) {
        const Vec4 d = Sub4(tri->neighbor1, tri->v1);
        if (Dot3(d, faceNormal) > kEpsilon) {
            n1 = faceNormal;
        } else {
            n1 = Normalize3(Cross3(e12, d));
        }
    } else {
        n1 = Vec4{-faceNormal.x, -faceNormal.y, -faceNormal.z, -faceNormal.w};
    }
    out->edgePlane1 = WithPlaneDist(n1, tri->v1);

    Vec4 n2;
    if (tri->hasNeighbor2 == 1) {
        const Vec4 d = Sub4(tri->neighbor2, tri->v2);
        if (Dot3(d, faceNormal) > kEpsilon) {
            n2 = faceNormal;
        } else {
            n2 = Normalize3(Cross3(e20, d));
        }
    } else {
        n2 = Vec4{-faceNormal.x, -faceNormal.y, -faceNormal.z, -faceNormal.w};
    }
    out->edgePlane2 = WithPlaneDist(n2, tri->v2);

    out->v0 = tri->v0;
    out->v1 = tri->v1;
    out->v2 = tri->v2;
    out->centroid = Scale4(Add4(Add4(tri->v0, tri->v1), tri->v2), 0.333333343f);
}

// 0x14159B780 (1024B)
float MathNoise_ValueFbm3D(float x, float y, float z, std::int32_t octave) {
    float amplitude = 1.0f;
    for (std::int32_t i = 0; i < octave - 1; ++i) {
        amplitude *= 0.5f;
    }

    const float freq = static_cast<float>(1 << octave);
    const float sx = x * freq;
    const float sy = y * freq;
    const float sz = z * freq;

    const float fx = FloorFloat(sx);
    const float fy = FloorFloat(sy);
    const float fz = FloorFloat(sz);

    const std::int32_t ix = static_cast<std::int32_t>(fx);
    const std::int32_t iy = static_cast<std::int32_t>(fy);
    const std::int32_t iz = static_cast<std::int32_t>(fz);

    const float tx = sx - fx;
    const float ty = sy - fy;
    const float tz = sz - fz;

    const float u = SmoothStep(tx);
    const float v = SmoothStep(ty);
    const float w = SmoothStep(tz);

    const float c000 = LatticeHash3D(ix, iy, iz);
    const float c100 = LatticeHash3D(ix + 1, iy, iz);
    const float c010 = LatticeHash3D(ix, iy + 1, iz);
    const float c110 = LatticeHash3D(ix + 1, iy + 1, iz);
    const float c001 = LatticeHash3D(ix, iy, iz + 1);
    const float c101 = LatticeHash3D(ix + 1, iy, iz + 1);
    const float c011 = LatticeHash3D(ix, iy + 1, iz + 1);
    const float c111 = LatticeHash3D(ix + 1, iy + 1, iz + 1);

    const float x00 = c000 + (c100 - c000) * u;
    const float x10 = c010 + (c110 - c010) * u;
    const float x01 = c001 + (c101 - c001) * u;
    const float x11 = c011 + (c111 - c011) * u;

    const float y0 = x00 + (x10 - x00) * v;
    const float y1 = x01 + (x11 - x01) * v;
    return (y0 + (y1 - y0) * w) * amplitude;
}

// 0x141B8FDD0 (465B)
const EpsilonVec3* MathVec_MedianOfThreeEpsilon(
    const EpsilonVec3* a,
    const EpsilonVec3* b,
    const EpsilonVec3* c) {
    if (LessEpsilonVec3(*a, *b)) {
        if (LessEpsilonVec3(*b, *c)) {
            return b;
        }
        return LessEpsilonVec3(*a, *c) ? c : a;
    }
    if (LessEpsilonVec3(*a, *c)) {
        return a;
    }
    return LessEpsilonVec3(*b, *c) ? c : b;
}

} // namespace wow
