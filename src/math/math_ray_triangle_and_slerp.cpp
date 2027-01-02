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

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct RaySegment {
    Vec3 origin;
    Vec3 direction;
};

struct TriangleVerts {
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
};

struct Mat3x4Rows {
    Vec4 row[3];
};

struct Mat4x4Rows {
    Vec4 row[4];
};

struct Plane4 {
    float nx;
    float ny;
    float nz;
    float d;
};

static inline Vec3 Sub3(const Vec3& a, const Vec3& b) {
    return Vec3{a.x - b.x, a.y - b.y, a.z - b.z};
}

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

} // namespace

// 0x1415AB8C0 (642B)
bool MathRay_IntersectTriangleTwoSided(
    const RaySegment* ray,
    const TriangleVerts* tri,
    float* outT,
    float* outBarycentricUV,
    float epsilon) {
    constexpr float kDetEps = 9.99999997e-7f;
    const float negEps = -epsilon;
    const float onePlusEps = epsilon + 1.0f;

    const Vec3 edge1 = Sub3(tri->v1, tri->v0);
    const Vec3 edge2 = Sub3(tri->v2, tri->v0);
    const Vec3 pvec = Cross3(ray->direction, edge2);
    const float det = Dot3(edge1, pvec);

    if (det > -kDetEps && det < kDetEps) {
        return false;
    }

    const float invDet = 1.0f / det;
    const Vec3 tvec = Sub3(ray->origin, tri->v0);
    const float u = Dot3(tvec, pvec) * invDet;
    if (u < negEps || u > onePlusEps) {
        return false;
    }

    const Vec3 qvec = Cross3(tvec, edge1);
    const float v = Dot3(ray->direction, qvec) * invDet;
    if (v < negEps || (u + v) > onePlusEps) {
        return false;
    }

    if (outT != nullptr) {
        *outT = Dot3(edge2, qvec) * invDet;
    }
    if (outBarycentricUV != nullptr) {
        outBarycentricUV[0] = u;
        outBarycentricUV[1] = v;
    }
    return true;
}

// 0x1415A8120 (638B)
bool MathRay_IntersectIndexedTriangleU16(
    const RaySegment* ray,
    const Vec3* vertices,
    const std::uint16_t* indices,
    float* outT,
    float* outBarycentricUV) {
    constexpr float kDetEps = 9.99999997e-7f;
    const Vec3& v0 = vertices[indices[0]];
    const Vec3& v1 = vertices[indices[1]];
    const Vec3& v2 = vertices[indices[2]];

    const Vec3 edge1 = Sub3(v1, v0);
    const Vec3 edge2 = Sub3(v2, v0);
    const Vec3 pvec = Cross3(ray->direction, edge2);
    const float det = Dot3(edge1, pvec);
    if (det < kDetEps) {
        return false;
    }

    const Vec3 tvec = Sub3(ray->origin, v0);
    const float u = Dot3(tvec, pvec);
    if (u < 0.0f || u > det) {
        return false;
    }

    const Vec3 qvec = Cross3(tvec, edge1);
    const float v = Dot3(ray->direction, qvec);
    if (v < 0.0f || (u + v) > det) {
        return false;
    }

    if (outT != nullptr || outBarycentricUV != nullptr) {
        const float invDet = 1.0f / det;
        if (outT != nullptr) {
            *outT = Dot3(edge2, qvec) * invDet;
        }
        if (outBarycentricUV != nullptr) {
            outBarycentricUV[0] = u * invDet;
            outBarycentricUV[1] = v * invDet;
        }
    }
    return true;
}

// 0x1415A83A0 (635B)
bool MathRay_IntersectIndexedTriangleU32(
    const RaySegment* ray,
    const Vec3* vertices,
    const std::uint32_t* indices,
    float* outT,
    float* outBarycentricUV) {
    constexpr float kDetEps = 9.99999997e-7f;
    const Vec3& v0 = vertices[indices[0]];
    const Vec3& v1 = vertices[indices[1]];
    const Vec3& v2 = vertices[indices[2]];

    const Vec3 edge1 = Sub3(v1, v0);
    const Vec3 edge2 = Sub3(v2, v0);
    const Vec3 pvec = Cross3(ray->direction, edge2);
    const float det = Dot3(edge1, pvec);
    if (det < kDetEps) {
        return false;
    }

    const Vec3 tvec = Sub3(ray->origin, v0);
    const float u = Dot3(tvec, pvec);
    if (u < 0.0f || u > det) {
        return false;
    }

    const Vec3 qvec = Cross3(tvec, edge1);
    const float v = Dot3(ray->direction, qvec);
    if (v < 0.0f || (u + v) > det) {
        return false;
    }

    if (outT != nullptr || outBarycentricUV != nullptr) {
        const float invDet = 1.0f / det;
        if (outT != nullptr) {
            *outT = Dot3(edge2, qvec) * invDet;
        }
        if (outBarycentricUV != nullptr) {
            outBarycentricUV[0] = u * invDet;
            outBarycentricUV[1] = v * invDet;
        }
    }
    return true;
}

// 0x1415AD4C0 (589B)
bool MathRay_IntersectTriangleOneSided(
    const RaySegment* ray,
    const TriangleVerts* tri,
    float* outT,
    float* outBarycentricUV) {
    constexpr float kDetEps = 9.99999997e-7f;
    const Vec3 edge1 = Sub3(tri->v1, tri->v0);
    const Vec3 edge2 = Sub3(tri->v2, tri->v0);
    const Vec3 pvec = Cross3(ray->direction, edge2);
    const float det = Dot3(edge1, pvec);
    if (det < kDetEps) {
        return false;
    }

    const Vec3 tvec = Sub3(ray->origin, tri->v0);
    const float u = Dot3(tvec, pvec);
    if (u < 0.0f || u > det) {
        return false;
    }

    const Vec3 qvec = Cross3(tvec, edge1);
    const float v = Dot3(ray->direction, qvec);
    if (v < 0.0f || (u + v) > det) {
        return false;
    }

    if (outT != nullptr || outBarycentricUV != nullptr) {
        const float invDet = 1.0f / det;
        if (outT != nullptr) {
            *outT = Dot3(edge2, qvec) * invDet;
        }
        if (outBarycentricUV != nullptr) {
            outBarycentricUV[0] = u * invDet;
            outBarycentricUV[1] = v * invDet;
        }
    }
    return true;
}

// 0x14159CFD0 (470B)
std::uint8_t MathFrustum_ComputePointClipMask(
    const Plane4 planes[6],
    const Vec3* point,
    std::uint8_t* outMask) {
    constexpr float kThreshold = -0.0194444433f;
    std::uint8_t mask = 0;
    *outMask = 0;

    for (std::uint32_t i = 0; i < 6; ++i) {
        const float dist = planes[i].nx * point->x + planes[i].ny * point->y + planes[i].nz * point->z + planes[i].d;
        if (dist < kThreshold) {
            mask = static_cast<std::uint8_t>(mask | (1u << i));
            *outMask = mask;
        }
    }
    return mask;
}

// 0x1415AA8E0 (426B)
bool MathGeom_IntersectSegmentCircle2D(
    const float segment[4],
    const float circle[3],
    float* outT) {
    constexpr float kLenEps = 1.1920929e-7f;
    const float dx = segment[2] - segment[0];
    const float dy = segment[3] - segment[1];
    const float a = dx * dx + dy * dy;
    if (a < kLenEps) {
        return false;
    }

    const float fx = segment[0] - circle[0];
    const float fy = segment[1] - circle[1];
    const float rSq = circle[2] * circle[2];
    const float b = 2.0f * (fx * dx + fy * dy);
    if (b > 0.0f && (fx * fx + fy * fy) > rSq) {
        return false;
    }

    const float c = (segment[0] * segment[0] + segment[1] * segment[1]) +
                    (circle[0] * circle[0] + circle[1] * circle[1]) -
                    2.0f * (segment[0] * circle[0] + segment[1] * circle[1]) - rSq;
    const float disc = b * b - 4.0f * a * c;
    if (disc < 0.0f) {
        return false;
    }

    const float sqrtDisc = (disc > kLenEps) ? std::sqrt(disc) : 0.0f;
    float num = -b - sqrtDisc;
    if (num < 0.0f) {
        num = sqrtDisc - b;
    }

    const float t = num / a;
    if (t < 0.0f || t > 1.0f) {
        return false;
    }

    if (outT != nullptr) {
        *outT = t;
    }
    return true;
}

// 0x142299440 (419B)
Vec4 MathQuat_FromRotationMatrix3x3(const Mat3x4Rows* m) {
    const float m00 = m->row[0].x;
    const float m01 = m->row[0].y;
    const float m02 = m->row[0].z;
    const float m10 = m->row[1].x;
    const float m11 = m->row[1].y;
    const float m12 = m->row[1].z;
    const float m20 = m->row[2].x;
    const float m21 = m->row[2].y;
    const float m22 = m->row[2].z;

    const float trace = m00 + m11 + m22 + 1.0f;
    float x, y, z, w;
    if (trace >= 1.0f) {
        w = trace;
        x = m12 - m21;
        y = m20 - m02;
        z = m01 - m10;
    } else if (m00 > m11 && m00 > m22) {
        x = m00 - m11 - m22 + 1.0f;
        y = m10 + m01;
        z = m20 + m02;
        w = m12 - m21;
    } else if (m11 > m22) {
        x = m10 + m01;
        y = m11 - m22 - m00 + 1.0f;
        z = m21 + m12;
        w = m20 - m02;
    } else {
        x = m20 + m02;
        y = m21 + m12;
        z = m22 - m00 - m11 + 1.0f;
        w = m01 - m10;
    }

    const float invLen = 1.0f / std::sqrt(x * x + y * y + z * z + w * w);
    return Vec4{x * invLen, y * invLen, z * invLen, w * invLen};
}

} // namespace wow
