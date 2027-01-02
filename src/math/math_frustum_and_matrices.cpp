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

struct QuatXYZW {
    float x;
    float y;
    float z;
    float w;
};

struct Mat3x3 {
    float m[3][3];
};

struct Mat4x4 {
    float m[4][4];
};

struct FrustumPlanes6 {
    Vec4 plane[6];
};

struct TrianglePlaneInfo {
    Vec4 plane;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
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

static inline Vec3 Normalize3(const Vec3& v) {
    const float invLen = 1.0f / std::sqrt(Dot3(v, v));
    return Vec3{v.x * invLen, v.y * invLen, v.z * invLen};
}

static inline Vec4 Negate4(const Vec4& v) {
    return Vec4{-v.x, -v.y, -v.z, -v.w};
}

} // namespace

// 0x140A16EF0 (563B)
void MathFrustum_ExtractPlanesNormalized(const Mat4x4* mat, FrustumPlanes6* out) {
    out->plane[0] = Vec4{
        mat->m[0][0] - mat->m[0][3],
        mat->m[1][0] - mat->m[1][3],
        mat->m[2][0] - mat->m[2][3],
        mat->m[3][0] - mat->m[3][3]
    };
    out->plane[1] = Vec4{
        -mat->m[0][0] - mat->m[0][3],
        -mat->m[1][0] - mat->m[1][3],
        -mat->m[2][0] - mat->m[2][3],
        -mat->m[3][0] - mat->m[3][3]
    };
    out->plane[2] = Vec4{
        mat->m[0][1] - mat->m[0][3],
        mat->m[1][1] - mat->m[1][3],
        mat->m[2][1] - mat->m[2][3],
        mat->m[3][1] - mat->m[3][3]
    };
    out->plane[3] = Vec4{
        -mat->m[0][1] - mat->m[0][3],
        -mat->m[1][1] - mat->m[1][3],
        -mat->m[2][1] - mat->m[2][3],
        -mat->m[3][1] - mat->m[3][3]
    };
    out->plane[4] = Vec4{
        mat->m[0][2] - mat->m[0][3],
        mat->m[1][2] - mat->m[1][3],
        mat->m[2][2] - mat->m[2][3],
        mat->m[3][2] - mat->m[3][3]
    };
    out->plane[5] = Vec4{
        -mat->m[0][2] - mat->m[0][3],
        -mat->m[1][2] - mat->m[1][3],
        -mat->m[2][2] - mat->m[2][3],
        -mat->m[3][2] - mat->m[3][3]
    };

    for (int i = 0; i < 6; ++i) {
        const float lenSq =
            out->plane[i].x * out->plane[i].x +
            out->plane[i].y * out->plane[i].y +
            out->plane[i].z * out->plane[i].z;
        const float invLen = 1.0f / std::sqrt(lenSq);
        out->plane[i].x *= invLen;
        out->plane[i].y *= invLen;
        out->plane[i].z *= invLen;
        out->plane[i].w *= invLen;
    }
}

// 0x142299210 (553B)
Mat4x4* MathMat_FromTrs(
    Mat4x4* out,
    const Vec4* translation,
    const QuatXYZW* rotation,
    const Vec4* scale) {
    const float x2 = rotation->x + rotation->x;
    const float y2 = rotation->y + rotation->y;
    const float z2 = rotation->z + rotation->z;

    const float xx = rotation->x * x2;
    const float xy = rotation->x * y2;
    const float xz = rotation->x * z2;
    const float yy = rotation->y * y2;
    const float yz = rotation->y * z2;
    const float zz = rotation->z * z2;
    const float wx = rotation->w * x2;
    const float wy = rotation->w * y2;
    const float wz = rotation->w * z2;

    out->m[0][0] = (1.0f - yy - zz) * scale->x;
    out->m[0][1] = (xy + wz) * scale->x;
    out->m[0][2] = (xz - wy) * scale->x;
    out->m[0][3] = 0.0f;

    out->m[1][0] = (xy - wz) * scale->y;
    out->m[1][1] = (1.0f - xx - zz) * scale->y;
    out->m[1][2] = (yz + wx) * scale->y;
    out->m[1][3] = 0.0f;

    out->m[2][0] = (xz + wy) * scale->z;
    out->m[2][1] = (yz - wx) * scale->z;
    out->m[2][2] = (1.0f - xx - yy) * scale->z;
    out->m[2][3] = 0.0f;

    out->m[3][0] = translation->x;
    out->m[3][1] = translation->y;
    out->m[3][2] = translation->z;
    out->m[3][3] = 1.0f;
    return out;
}

// 0x1423B6850 (401B)
QuatXYZW MathQuat_FromMat3RowsNormalized(const Vec4 rows[3]) {
    const float m00 = rows[0].x;
    const float m01 = rows[0].y;
    const float m02 = rows[0].z;
    const float m10 = rows[1].x;
    const float m11 = rows[1].y;
    const float m12 = rows[1].z;
    const float m20 = rows[2].x;
    const float m21 = rows[2].y;
    const float m22 = rows[2].z;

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

    const float lenSq = x * x + y * y + z * z + w * w;
    const float invLen = 1.0f / std::sqrt(lenSq);
    return QuatXYZW{x * invLen, y * invLen, z * invLen, w * invLen};
}

// 0x142299080 (398B)
Mat4x4* MathMat_BuildLookAtNegDir(
    Mat4x4* out,
    const Vec4* eye,
    const Vec4* negForward,
    const Vec4* upHint) {
    const Vec3 zAxis = Normalize3(Vec3{-negForward->x, -negForward->y, -negForward->z});
    const Vec3 xAxis = Normalize3(Cross3(Vec3{upHint->x, upHint->y, upHint->z}, zAxis));
    const Vec3 yAxis = Cross3(zAxis, xAxis);
    const Vec3 negEye{-eye->x, -eye->y, -eye->z};

    out->m[0][0] = xAxis.x; out->m[0][1] = yAxis.x; out->m[0][2] = zAxis.x; out->m[0][3] = 0.0f;
    out->m[1][0] = xAxis.y; out->m[1][1] = yAxis.y; out->m[1][2] = zAxis.y; out->m[1][3] = 0.0f;
    out->m[2][0] = xAxis.z; out->m[2][1] = yAxis.z; out->m[2][2] = zAxis.z; out->m[2][3] = 0.0f;
    out->m[3][0] = Dot3(negEye, xAxis);
    out->m[3][1] = Dot3(negEye, yAxis);
    out->m[3][2] = Dot3(negEye, zAxis);
    out->m[3][3] = 1.0f;
    return out;
}

// 0x1422989C0 (395B)
Mat4x4* MathMat_BuildLookAtVec4(
    Mat4x4* out,
    const Vec4* eye,
    const Vec4* forward,
    const Vec4* upHint) {
    const Vec3 zAxis = Normalize3(Vec3{forward->x, forward->y, forward->z});
    const Vec3 xAxis = Normalize3(Cross3(Vec3{upHint->x, upHint->y, upHint->z}, zAxis));
    const Vec3 yAxis = Cross3(zAxis, xAxis);
    const Vec3 negEye{-eye->x, -eye->y, -eye->z};

    out->m[0][0] = xAxis.x; out->m[0][1] = yAxis.x; out->m[0][2] = zAxis.x; out->m[0][3] = 0.0f;
    out->m[1][0] = xAxis.y; out->m[1][1] = yAxis.y; out->m[1][2] = zAxis.y; out->m[1][3] = 0.0f;
    out->m[2][0] = xAxis.z; out->m[2][1] = yAxis.z; out->m[2][2] = zAxis.z; out->m[2][3] = 0.0f;
    out->m[3][0] = Dot3(negEye, xAxis);
    out->m[3][1] = Dot3(negEye, yAxis);
    out->m[3][2] = Dot3(negEye, zAxis);
    out->m[3][3] = 1.0f;
    return out;
}

// 0x14159F6A0 (314B)
Mat3x3* MathQuat_ToMat3x3(Mat3x3* out, const QuatXYZW* q) {
    const float x2 = q->x + q->x;
    const float y2 = q->y + q->y;
    const float z2 = q->z + q->z;

    const float xx = q->x * x2;
    const float xy = q->x * y2;
    const float xz = q->x * z2;
    const float yy = q->y * y2;
    const float yz = q->y * z2;
    const float zz = q->z * z2;
    const float wx = q->w * x2;
    const float wy = q->w * y2;
    const float wz = q->w * z2;

    out->m[0][0] = 1.0f - (yy + zz);
    out->m[0][1] = xy + wz;
    out->m[0][2] = xz - wy;
    out->m[1][0] = xy - wz;
    out->m[1][1] = 1.0f - (xx + zz);
    out->m[1][2] = yz + wx;
    out->m[2][0] = xz + wy;
    out->m[2][1] = yz - wx;
    out->m[2][2] = 1.0f - (xx + yy);
    return out;
}

// 0x1415A6A60 (323B)
void MathTriangle_BuildPlaneInfo(
    TrianglePlaneInfo* out,
    const Vec3* v0,
    const Vec3* v1,
    const Vec3* v2) {
    constexpr float kLenSqEps = 2.38418579e-7f;
    out->v0 = *v0;
    out->v1 = *v1;
    out->v2 = *v2;

    Vec3 n = Cross3(Sub3(*v1, *v0), Sub3(*v2, *v0));
    const float lenSq = Dot3(n, n);
    if (lenSq > kLenSqEps) {
        const float invLen = 1.0f / std::sqrt(lenSq);
        n.x *= invLen;
        n.y *= invLen;
        n.z *= invLen;
    }

    out->plane.x = n.x;
    out->plane.y = n.y;
    out->plane.z = n.z;
    out->plane.w = -Dot3(n, *v0);
}

// 0x1415AF530 (317B)
float MathGeom_PointToSegmentDistSq2D(const float a[2], const float b[2], const float p[2]) {
    constexpr float kEps = 2.38418579e-7f;
    const float abx = b[0] - a[0];
    const float aby = b[1] - a[1];
    const float apx = p[0] - a[0];
    const float apy = p[1] - a[1];
    const float lenSq = abx * abx + aby * aby;

    if (std::fabs(lenSq) < kEps) {
        return apx * apx + apy * apy;
    }

    const float t = (abx * apx + aby * apy) / lenSq;
    if (t < 0.0f) {
        return apx * apx + apy * apy;
    }
    if (t > 1.0f) {
        const float dx = p[0] - b[0];
        const float dy = p[1] - b[1];
        return dx * dx + dy * dy;
    }

    const float dx = p[0] - (a[0] + abx * t);
    const float dy = p[1] - (a[1] + aby * t);
    return dx * dx + dy * dy;
}

} // namespace wow
