#include "wow/math.h"

#include <cmath>
#include <cstdint>

namespace wow {
namespace {

struct Point3 {
    float x;
    float y;
    float z;
};

struct Point2 {
    float x;
    float y;
};

struct Plane4 {
    float nx;
    float ny;
    float nz;
    float d;
};

struct Aabb3 {
    float min[3];
    float max[3];
};

struct Quat4 {
    float x;
    float y;
    float z;
    float w;
};

struct SegmentState {
    std::uint32_t mode;
    Point3 start;
    Point3 end;
    Point3 delta;
};

struct Basis2DState {
    Point3 primary[4];
    Point3 secondary[4];
};

struct Mat3f {
    float m[3][3];
};

static inline float Dot3(const Point3& a, const Point3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Point3 Sub3(const Point3& a, const Point3& b) {
    return Point3{a.x - b.x, a.y - b.y, a.z - b.z};
}

static inline Point3 Cross3(const Point3& a, const Point3& b) {
    return Point3{
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    };
}

} // namespace

// 0x141B87560 (415B)
bool MathGeom_SegmentIntersectsAabb(
    const Aabb3* box,
    const float start[3],
    const float end[3]) {
    constexpr float kEpsilon = 1.0e-5f;
    float maxT[3] = {-1.0f, -1.0f, -1.0f};
    const float dir[3] = {end[0] - start[0], end[1] - start[1], end[2] - start[2]};
    bool inside = true;

    for (unsigned axis = 0; axis < 3; ++axis) {
        float plane = 0.0f;
        if (start[axis] < box->min[axis]) {
            if (box->min[axis] > end[axis]) {
                return false;
            }
            plane = box->min[axis];
        } else {
            if (start[axis] <= box->max[axis]) {
                continue;
            }
            if (box->max[axis] < end[axis]) {
                return false;
            }
            plane = box->max[axis];
        }
        inside = false;
        if (dir[axis] != 0.0f) {
            maxT[axis] = (plane - start[axis]) / dir[axis];
        }
    }

    if (inside) {
        return true;
    }

    unsigned bestAxis = 0;
    if (maxT[1] > maxT[0]) {
        bestAxis = 1;
    }
    if (maxT[2] > maxT[bestAxis]) {
        bestAxis = 2;
    }
    if (maxT[bestAxis] < 0.0f) {
        return false;
    }

    for (unsigned axis = 0; axis < 3; ++axis) {
        if (axis == bestAxis) {
            continue;
        }
        const float coord = start[axis] + dir[axis] * maxT[bestAxis];
        if (coord < box->min[axis] - kEpsilon || coord > box->max[axis] + kEpsilon) {
            return false;
        }
    }
    return true;
}

// 0x141A72640 (374B)
void MathGeom_SolveBasis2D(
    Basis2DState* state,
    Point2 axisU,
    Point2 axisV,
    float targetX,
    float targetY,
    std::int32_t slot) {
    constexpr float kEps = 2.38418579e-7f;
    Point3& p = state->primary[slot];
    const float rhsX = targetX - (p.x * axisU.x + p.y * axisU.y);
    const float rhsY = targetY - (p.x * axisV.x + p.y * axisV.y);
    const float det = axisV.y * axisU.x - axisV.x * axisU.y;
    const bool swapPivot = std::fabs(axisU.x) < kEps;
    const float pivot = swapPivot ? axisV.x : axisU.x;

    if (std::fabs(det) <= kEps || std::fabs(pivot) <= kEps) {
        return;
    }

    const float v = (axisV.x * rhsX - axisU.x * rhsY) / det;
    const float u = (swapPivot ? (-axisV.y * v - rhsY) : (-axisU.y * v - rhsX)) / pivot;

    p.x = u;
    p.y = v;
    state->secondary[slot].x = u;
    state->secondary[slot].y = v;
}

// 0x1414E1A10 (354B)
void MathGeom_UpdateSegment(SegmentState* seg, std::int32_t op, const Point3* value) {
    constexpr float kMinLenSq = -0.0114526367f;
    switch (op) {
    case 7:
        seg->start = *value;
        seg->delta = Sub3(seg->end, seg->start);
        break;
    case 8:
        seg->end = *value;
        seg->delta = Sub3(seg->end, seg->start);
        break;
    case 9:
        seg->delta = *value;
        seg->end = Point3{
            seg->start.x + value->x,
            seg->start.y + value->y,
            seg->start.z + value->z
        };
        break;
    case 10:
        seg->delta = *value;
        seg->start = Sub3(seg->end, *value);
        break;
    default:
        break;
    }

    if (Dot3(seg->delta, seg->delta) < kMinLenSq) {
        seg->delta = Point3{0.0f, 0.0f, 1.0f};
    }
}

// 0x14159D1B0 (277B)
std::int32_t MathFrustum_ClassifyAabb(
    const Plane4 planes[6],
    const Aabb3* box,
    std::uint32_t* outIntersectMask) {
    constexpr float kOutsideEps = 0.0194444433f;
    constexpr float kInsideEps = -0.0194444433f;
    const float* bounds[2] = {box->min, box->max};

    *outIntersectMask = 0;
    std::uint32_t bit = 1u;
    for (int i = 0; i < 6; ++i) {
        const Plane4& p = planes[i];
        const unsigned sx = (p.nx < 0.0f) ? 1u : 0u;
        const unsigned sy = (p.ny < 0.0f) ? 1u : 0u;
        const unsigned sz = (p.nz < 0.0f) ? 1u : 0u;

        const float minDist =
            p.nx * bounds[sx][0] + p.ny * bounds[sy][1] + p.nz * bounds[sz][2] + p.d;
        if (minDist < kInsideEps) {
            return 0;
        }

        const float maxDist =
            p.nx * bounds[sx ^ 1u][0] + p.ny * bounds[sy ^ 1u][1] + p.nz * bounds[sz ^ 1u][2] + p.d;
        if (maxDist > kOutsideEps) {
            *outIntersectMask |= bit;
        }
        bit <<= 1u;
    }
    return 3;
}

// 0x14159D3D0 (274B)
void MathGeom_BuildPlaneFromTriangle(
    Plane4* out,
    const Point3* v0,
    const Point3* v1,
    const Point3* v2) {
    constexpr float kLenSqEps = 2.38418579e-7f;
    Point3 n = Cross3(Sub3(*v1, *v0), Sub3(*v2, *v0));
    const float lenSq = Dot3(n, n);
    if (lenSq > kLenSqEps) {
        const float invLen = 1.0f / std::sqrt(lenSq);
        n.x *= invLen;
        n.y *= invLen;
        n.z *= invLen;
    }
    out->nx = n.x;
    out->ny = n.y;
    out->nz = n.z;
    out->d = -Dot3(n, *v0);
}

// 0x1415AF420 (267B)
float MathGeom_PointToSegmentDistSq3D(
    const Point3 seg[2],
    const Point3* point,
    float* outT) {
    Point3 ap = Sub3(*point, seg[0]);
    Point3 ab = Sub3(seg[1], seg[0]);
    const float proj = Dot3(ab, ap);
    float t = 0.0f;

    if (proj > 0.0f) {
        const float lenSq = Dot3(ab, ab);
        if (proj > lenSq) {
            t = 1.0f;
            ap = Sub3(ap, ab);
        } else {
            t = proj / lenSq;
            ap.x -= ab.x * t;
            ap.y -= ab.y * t;
            ap.z -= ab.z * t;
        }
    }

    if (outT != nullptr) {
        *outT = t;
    }
    return Dot3(ap, ap);
}

// 0x1415A3240 (263B)
void MathQuat_FastNormalize(Quat4* q) {
    constexpr float kC0 = 0.959065974f;
    constexpr float kC1 = 0.532516003f;
    constexpr float kC2 = 1.02143502f;
    constexpr float kThresh1 = 0.915211976f;
    constexpr float kThresh2 = 0.652119696f;

    const float lenSq = q->x * q->x + q->y * q->y + q->z * q->z + q->w * q->w;
    float invLen = kC2 - kC1 * (lenSq - kC0);
    if (lenSq <= kThresh1) {
        invLen *= kC2 - kC1 * (invLen * invLen * lenSq - kC0);
        if (lenSq <= kThresh2) {
            invLen *= kC2 - kC1 * (invLen * invLen * lenSq - kC0);
        }
    }

    q->x *= invLen;
    q->y *= invLen;
    q->z *= invLen;
    q->w *= invLen;
}

// 0x141599100 (252B)
float MathSpline_EvalCatmullRom1D(float t, const float* knots, std::int32_t count) {
    float clamped = t;
    if (clamped < 0.0f) {
        clamped = 0.0f;
    } else if (clamped > 1.0f) {
        clamped = 1.0f;
    }

    const std::uint32_t maxSeg = static_cast<std::uint32_t>(count - 3);
    const float scaled = clamped * static_cast<float>(maxSeg);
    std::uint32_t seg = static_cast<std::uint32_t>(static_cast<std::int32_t>(scaled));
    if (seg > maxSeg) {
        seg = maxSeg;
    }
    const float u = scaled - static_cast<float>(seg);

    const float p0 = knots[seg];
    const float p1 = knots[seg + 1];
    const float p2 = knots[seg + 2];
    const float p3 = knots[seg + 3];

    const float a = -0.5f * p0 + 1.5f * p1 - 1.5f * p2 + 0.5f * p3;
    const float b = p0 - 2.5f * p1 + 2.0f * p2 - 0.5f * p3;
    const float c = -0.5f * p0 + 0.5f * p2;
    return ((a * u + b) * u + c) * u + p1;
}

// 0x1415AAA90 (235B)
bool MathGeom_SegmentsIntersect2D(
    const Point2* a0,
    const Point2* a1,
    const Point2* b0,
    const Point2* b1) {
    const float dx1 = a1->x - a0->x;
    const float dy1 = a1->y - a0->y;
    const float dx2 = b0->x - b1->x;
    const float dy2 = b0->y - b1->y;
    const float rx = a0->x - b0->x;
    const float ry = a0->y - b0->y;

    const float denom = dx2 * dy1 - dy2 * dx1;
    const float numA = rx * dy2 - ry * dx2;
    if (denom > 0.0f) {
        if (numA < 0.0f || numA > denom) {
            return false;
        }
    } else if (denom < 0.0f) {
        if (numA > 0.0f || numA < denom) {
            return false;
        }
    } else {
        return false;
    }

    const float numB = ry * dx1 - rx * dy1;
    if (denom > 0.0f) {
        return numB >= 0.0f && numB <= denom;
    }
    return numB <= 0.0f && numB >= denom;
}

// 0x14159FDC0 (233B)
void MathMat3_TransposeAndInvScaleSq(Mat3f* mat, float scale) {
    constexpr float kEps = 9.53674316e-7f;
    float tmp = mat->m[0][1];
    mat->m[0][1] = mat->m[1][0];
    mat->m[1][0] = tmp;

    tmp = mat->m[0][2];
    mat->m[0][2] = mat->m[2][0];
    mat->m[2][0] = tmp;

    tmp = mat->m[1][2];
    mat->m[1][2] = mat->m[2][1];
    mat->m[2][1] = tmp;

    if (std::fabs(scale - 1.0f) >= kEps) {
        const float invSq = 1.0f / (scale * scale);
        for (int r = 0; r < 3; ++r) {
            for (int c = 0; c < 3; ++c) {
                mat->m[r][c] *= invSq;
            }
        }
    }
}

// 0x14159FCE0 (215B)
void MathMat3_ScaleInverseDiag(Mat3f* mat, const Point3* scale) {
    const float ix = 1.0f / scale->x;
    const float iy = 1.0f / scale->y;
    const float iz = 1.0f / scale->z;

    mat->m[0][0] *= ix * ix;
    mat->m[0][1] *= ix * iy;
    mat->m[0][2] *= ix * iz;
    mat->m[1][0] *= iy * ix;
    mat->m[1][1] *= iy * iy;
    mat->m[1][2] *= iy * iz;
    mat->m[2][0] *= iz * ix;
    mat->m[2][1] *= iz * iy;
    mat->m[2][2] *= iz * iz;
}

// 0x1411B12B0 (203B)
float MathGeom_PointToRayDistSq3D(
    const Point3* point,
    const Point3* origin,
    const Point3* unitDir) {
    const Point3 rel = Sub3(*point, *origin);
    const float proj = Dot3(rel, *unitDir);
    const Point3 closest{
        origin->x + unitDir->x * proj,
        origin->y + unitDir->y * proj,
        origin->z + unitDir->z * proj
    };
    const Point3 diff = Sub3(*point, closest);
    return Dot3(diff, diff);
}

// 0x141B872F0 (202B)
bool MathGeom_TetraVolumeNonPositive(
    const Point3* a,
    const Point3* b,
    const Point3* c,
    const Point3* d) {
    const Point3 ab = Sub3(*b, *a);
    const Point3 ac = Sub3(*c, *a);
    const Point3 ad = Sub3(*d, *a);
    return Dot3(Cross3(ab, ad), ac) <= 0.0f;
}

} // namespace wow
