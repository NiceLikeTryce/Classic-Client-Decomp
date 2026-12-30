// Pure 2D/3D geometric intersection & collision math helpers (0x1415A52E0..0x1415AE540).
// 10 clean zero-overlap zero-dependency functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed GeomVec2/GeomVec3/GeomRay/GeomSphere/GeomAabb structs.
#include "wow/core.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <malloc.h>
#include <xmmintrin.h>

namespace wow {

struct GeomVec2 {
    float x;
    float y;
};
static_assert(sizeof(GeomVec2) == 8, "GeomVec2 size mismatch");

struct GeomVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(GeomVec3) == 12, "GeomVec3 size mismatch");

struct GeomRay {
    GeomVec3 origin;
    GeomVec3 dir;
};
static_assert(sizeof(GeomRay) == 24, "GeomRay size mismatch");

struct GeomSegment3 {
    GeomVec3 a;
    GeomVec3 b;
};
static_assert(sizeof(GeomSegment3) == 24, "GeomSegment3 size mismatch");

struct GeomSegment2 {
    GeomVec2 a;
    GeomVec2 b;
};
static_assert(sizeof(GeomSegment2) == 16, "GeomSegment2 size mismatch");

struct GeomSphere {
    GeomVec3 center;
    float    radius;
};
static_assert(sizeof(GeomSphere) == 16, "GeomSphere size mismatch");

struct GeomAabb {
    GeomVec3 lo;
    GeomVec3 hi;
};
static_assert(sizeof(GeomAabb) == 24, "GeomAabb size mismatch");

extern "C" {
    extern i32 w65g_proj_axis_lut[6]; // 0x142BAE5C8 (dword_142BAD9C8)
}

// 0x1415A52E0 (1169B)
u8 GeomSortPolygon2DRadial(const GeomVec2* pts, u64 count, GeomVec2* outPts) noexcept {
    if (count < 3u) return 0u;
    float x0 = pts[0].x;
    float y0 = pts[0].y;
    float dx = pts[1].x - x0;
    float dy = pts[1].y - y0;
    float lenSq = dx * dx + dy * dy;
    if (lenSq > 2.3841858e-7f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        dx *= invLen;
        dy *= invLen;
    }

    float min1 = 3.4028235e38f;
    float min2 = 3.4028235e38f;
    u32 idx1 = static_cast<u32>(-1);
    u32 idx2 = static_cast<u32>(-1);
    for (u32 i = 0; i < static_cast<u32>(count); ++i) {
        float p = (pts[i].y - y0) * dy + (pts[i].x - x0) * dx;
        if (p < min1) {
            min2 = min1;
            idx2 = idx1;
            min1 = p;
            idx1 = i;
        } else if (p < min2) {
            min2 = p;
            idx2 = i;
        }
    }

    GeomVec2 p1 = pts[idx1];
    GeomVec2 p2 = pts[idx2];
    outPts[0] = p1;
    outPts[1] = p2;
    u32 n = static_cast<u32>(count);
    u32* rem = static_cast<u32*>(_alloca((4uLL * n + 15uLL) & ~15uLL));
    u32 remCnt = 0;
    for (u32 i = 0; i < n; ++i) {
        if (i != idx1 && i != idx2) rem[remCnt++] = i;
    }

    float dirX = p2.x - p1.x;
    float dirY = p2.y - p1.y;
    float dLenSq = dirX * dirX + dirY * dirY;
    if (dLenSq > 2.3841858e-7f) {
        float invLen = 1.0f / std::sqrt(dLenSq);
        dirX *= invLen;
        dirY *= invLen;
    }

    u32 outIdx = 2;
    while (remCnt) {
        float bestDot = -3.4028235e38f;
        u32 bestPos = static_cast<u32>(-1);
        for (u32 i = 0; i < remCnt; ++i) {
            u32 pi = rem[i];
            float vx = pts[pi].x - p1.x;
            float vy = pts[pi].y - p1.y;
            float vlSq = vx * vx + vy * vy;
            if (vlSq > 2.3841858e-7f) {
                float invLen = 1.0f / std::sqrt(vlSq);
                vx *= invLen;
                vy *= invLen;
            }
            float d = vy * dirY + vx * dirX;
            if (d > bestDot) {
                bestDot = d;
                bestPos = i;
            }
        }
        outPts[outIdx++] = pts[rem[bestPos]];
        --remCnt;
        if (bestPos != remCnt) rem[bestPos] = rem[remCnt];
    }
    return 1u;
}

// 0x1415A8940 (1005B)
u8 GeomTestAabbSphereMode(const GeomVec3* lo, const GeomVec3* hi, const GeomVec3* center, float radius, i32 mode) noexcept {
    float rSq = radius * radius;
    float dMin = 0.0f;
    float dMax = 0.0f;

    auto axisMinMax = [&](float c, float a, float b, float& outMin, float& outMax) {
        float da = (c - a) * (c - a);
        float db = (c - b) * (c - b);
        outMax += (da > db) ? da : db;
        if (c < a) outMin += da;
        else if (c > b) outMin += db;
    };

    switch (mode) {
    case 0: {
        bool faceHit = true;
        float dxA = (center->x - lo->x) * (center->x - lo->x);
        float dxB = (center->x - hi->x) * (center->x - hi->x);
        dMax = (dxA > dxB) ? dxA : dxB;
        if (center->x < lo->x) dMin = dxA;
        else if (center->x > hi->x) dMin = dxB;
        else faceHit = (rSq >= ((dxA < dxB) ? dxA : dxB));

        float dyA = (center->y - lo->y) * (center->y - lo->y);
        float dyB = (center->y - hi->y) * (center->y - hi->y);
        dMax += (dyA > dyB) ? dyA : dyB;
        if (center->y < lo->y) dMin += dyA;
        else if (center->y > hi->y) dMin += dyB;
        else if (rSq >= ((dyA < dyB) ? dyA : dyB)) faceHit = true;

        float dzA = (center->z - lo->z) * (center->z - lo->z);
        float dzB = (center->z - hi->z) * (center->z - hi->z);
        dMax += (dzA > dzB) ? dzA : dzB;
        if (center->z < lo->z) dMin += dzA;
        else if (center->z > hi->z) dMin += dzB;
        else if (((dzA < dzB) ? dzA : dzB) > rSq && !faceHit) return 0u;

        return (dMin <= rSq && rSq <= dMax) ? 1u : 0u;
    }
    case 1: {
        float minSq = 0.0f;
        bool nearFace = false;
        auto chk = [&](float c, float a, float b) {
            if (c < a) { minSq += (c - a) * (c - a); nearFace = true; }
            else if (c > b) { minSq += (c - b) * (c - b); nearFace = true; }
            else if ((c - a) <= radius || (b - c) <= radius) { nearFace = true; }
        };
        chk(center->x, lo->x, hi->x);
        chk(center->y, lo->y, hi->y);
        chk(center->z, lo->z, hi->z);
        if (center->z >= lo->z && center->z <= hi->z && !nearFace) return 0u;
        return (minSq <= rSq) ? 1u : 0u;
    }
    case 2:
        axisMinMax(center->x, lo->x, hi->x, dMin, dMax);
        axisMinMax(center->y, lo->y, hi->y, dMin, dMax);
        axisMinMax(center->z, lo->z, hi->z, dMin, dMax);
        return (dMin <= rSq && rSq <= dMax) ? 1u : 0u;
    case 3: {
        float sq = 0.0f;
        if (center->x < lo->x) sq += (center->x - lo->x) * (center->x - lo->x);
        else if (center->x > hi->x) sq += (center->x - hi->x) * (center->x - hi->x);
        if (center->y < lo->y) sq += (center->y - lo->y) * (center->y - lo->y);
        else if (center->y > hi->y) sq += (center->y - hi->y) * (center->y - hi->y);
        if (center->z < lo->z) sq += (center->z - lo->z) * (center->z - lo->z);
        else if (center->z > hi->z) sq += (center->z - hi->z) * (center->z - hi->z);
        return (sq <= rSq) ? 1u : 0u;
    }
    default:
        return 0u;
    }
}

static inline u8 GeomRayTriImpl(const GeomRay* ray, const GeomVec3* v0, const GeomVec3* v1, const GeomVec3* v2, float* outT, u64* outUv) noexcept {
    float e1x = v1->x - v0->x, e1y = v1->y - v0->y, e1z = v1->z - v0->z;
    float e2x = v2->x - v0->x, e2y = v2->y - v0->y, e2z = v2->z - v0->z;
    float px = e2z * ray->dir.y - e2y * ray->dir.z;
    float py = e2x * ray->dir.z - e2z * ray->dir.x;
    float pz = e2y * ray->dir.x - e2x * ray->dir.y;
    float det = px * e1x + py * e1y + pz * e1z;
    if (det < 1.0e-6f) return 0u;

    float tx = ray->origin.x - v0->x;
    float ty = ray->origin.y - v0->y;
    float tz = ray->origin.z - v0->z;
    float u = tx * px + ty * py + tz * pz;
    if (u < 0.0f || u > det) return 0u;

    float qx = ty * e1z - tz * e1y;
    float qy = tz * e1x - tx * e1z;
    float qz = tx * e1y - ty * e1x;
    float v = qx * ray->dir.x + qy * ray->dir.y + qz * ray->dir.z;
    if (v < 0.0f || (u + v) > det) return 0u;

    if (outT || outUv) {
        float invDet = 1.0f / det;
        if (outT) *outT = (qx * e2x + qy * e2y + qz * e2z) * invDet;
        if (outUv) {
            __m128 mu = _mm_set_ss(u * invDet);
            __m128 mv = _mm_set_ss(v * invDet);
            _mm_storel_pi(reinterpret_cast<__m64*>(outUv), _mm_unpacklo_ps(mu, mv));
        }
    }
    return 1u;
}

// 0x1415A8D20 (685B)
u8 GeomRayIntersectTriU16(const GeomRay* ray, const GeomVec3* verts, const u16* tri, float* outT, u64* outUv) noexcept {
    return GeomRayTriImpl(ray, &verts[tri[0]], &verts[tri[1]], &verts[tri[2]], outT, outUv);
}

// 0x1415A8FA0 (685B)
u8 GeomRayIntersectTriU32(const GeomRay* ray, const GeomVec3* verts, const u32* tri, float* outT, u64* outUv) noexcept {
    return GeomRayTriImpl(ray, &verts[tri[0]], &verts[tri[1]], &verts[tri[2]], outT, outUv);
}

// 0x1415A94B0 (1119B)
u32 GeomSegmentIntersectCircle2D(const GeomSegment2* seg, const GeomVec2* center, float radius, float* outT0, float* outT1) noexcept {
    float dx = seg->b.x - seg->a.x;
    float dy = seg->b.y - seg->a.y;
    float lenSq = dx * dx + dy * dy;
    if (lenSq < 1.1920929e-7f) return 0u;

    float fx = seg->a.x - center->x;
    float fy = seg->a.y - center->y;
    float rSq = radius * radius;
    float b = 2.0f * (fx * dx + fy * dy);
    if (b > 0.0f && (fx * fx + fy * fy) > rSq) return 0u;

    float c = (fx * fx + fy * fy) - rSq;
    float disc = b * b - 4.0f * lenSq * c;
    if (disc < 0.0f) return 0u;

    if (disc <= 0.0f) {
        float t = (-0.5f / lenSq) * b;
        if (t >= 0.0f && t <= 1.0f) {
            *outT0 = t;
            *outT1 = t;
            return 1u;
        }
        return 0u;
    }

    float inv2a = 0.5f / lenSq;
    float s = std::sqrt(disc);
    float t0 = (-b - s) * inv2a;
    float t1 = (s - b) * inv2a;
    if (t0 > t1) { float tmp = t0; t0 = t1; t1 = tmp; }
    bool h0 = (t0 >= 0.0f && t0 <= 1.0f);
    bool h1 = (t1 >= 0.0f && t1 <= 1.0f);
    if (!h0 && !h1) return 0u;
    if (h0 && h1) {
        *outT0 = t0;
        *outT1 = t1;
        return 2u;
    }
    *outT0 = h0 ? t0 : t1;
    *outT1 = *outT0;
    return 1u;
}

// 0x1415ABF10 (791B)
u8 GeomUnitRayIntersectSphere(const GeomRay* ray, const GeomSphere* sph, float* outT, GeomVec3* outHit) noexcept {
    float ocx = sph->center.x - ray->origin.x;
    float ocy = sph->center.y - ray->origin.y;
    float ocz = sph->center.z - ray->origin.z;
    float tca = ocx * ray->dir.x + ocy * ray->dir.y + ocz * ray->dir.z;
    float rSq = sph->radius * sph->radius;
    float d2 = ocx * ocx + ocy * ocy + ocz * ocz;
    if (tca < 0.0f && d2 > rSq) return 0u;
    float thcSq = d2 - tca * tca;
    if (thcSq > rSq) return 0u;
    if (!outT) return 1u;

    float thc = std::sqrt(rSq - thcSq);
    float t = (d2 <= rSq) ? (tca + thc) : (tca - thc);
    *outT = t;
    if (outHit) {
        outHit->x = ray->origin.x + t * ray->dir.x;
        outHit->y = ray->origin.y + t * ray->dir.y;
        outHit->z = ray->origin.z + t * ray->dir.z;
    }
    return 1u;
}

// 0x1415AC910 (2461B)
u8 GeomSegmentIntersectSphere(const GeomSegment3* seg, const GeomSphere* sph) noexcept {
    float dx = seg->b.x - seg->a.x;
    float dy = seg->b.y - seg->a.y;
    float dz = seg->b.z - seg->a.z;
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq < 1.1920929e-7f) return 0u;

    float rSq = sph->radius * sph->radius;
    float ax = sph->center.x - seg->a.x;
    float ay = sph->center.y - seg->a.y;
    float az = sph->center.z - seg->a.z;
    float daSq = ax * ax + ay * ay + az * az;
    float bx = sph->center.x - seg->b.x;
    float by = sph->center.y - seg->b.y;
    float bz = sph->center.z - seg->b.z;
    float dbSq = bx * bx + by * by + bz * bz;

    if ((rSq > daSq) != (rSq > dbSq)) return 1u;
    if (rSq > daSq && rSq > dbSq) return 0u;

    float invLen = 1.0f / std::sqrt(lenSq);
    float nx = dx * invLen, ny = dy * invLen, nz = dz * invLen;
    float proj = ax * nx + ay * ny + az * nz;
    if (proj < 0.0f || (proj * proj) > lenSq) return 0u;
    float cx = (seg->a.x + nx * proj) - sph->center.x;
    float cy = (seg->a.y + ny * proj) - sph->center.y;
    float cz = (seg->a.z + nz * proj) - sph->center.z;
    return (rSq >= (cx * cx + cy * cy + cz * cz)) ? 1u : 0u;
}

// 0x1415ACBE0 (1725B)
u8 GeomPointInPolygon3D(const float* pt, const float* verts, u32 count, i32 dropAxis) noexcept {
    if (!count) return 0u;
    i32 u = w65g_proj_axis_lut[2 * dropAxis];
    i32 v = w65g_proj_axis_lut[2 * dropAxis + 1];
    float pu = pt[u];
    float pv = pt[v];
    u32 prev = count - 1u;
    bool prevAbove = (verts[3u * prev + v] >= pv);
    u8 inside = 0u;

    for (u32 i = 0; i < count; ++i) {
        float cv = verts[3u * i + v];
        bool curAbove = (cv >= pv);
        if (prevAbove != curAbove) {
            float cu = verts[3u * i + u];
            float pvu = verts[3u * prev + u];
            float pvv = verts[3u * prev + v];
            float lhs = (pvu - cu) * (cv - pv);
            float rhs = (cu - pu) * (pvv - cv);
            if ((lhs >= rhs) == curAbove) inside ^= 1u;
        }
        prev = i;
        prevAbove = curAbove;
    }
    return inside;
}

// 0x1415AE330 (1184B)
u8 GeomRayIntersectSphere(const GeomRay* ray, const GeomSphere* sph, float* outT, GeomVec3* outHit) noexcept {
    float lenSq = ray->dir.x * ray->dir.x + ray->dir.y * ray->dir.y + ray->dir.z * ray->dir.z;
    float invLen = 1.0f / std::sqrt(lenSq);
    float dx = ray->dir.x * invLen;
    float dy = ray->dir.y * invLen;
    float dz = ray->dir.z * invLen;
    float ocx = ray->origin.x - sph->center.x;
    float ocy = ray->origin.y - sph->center.y;
    float ocz = ray->origin.z - sph->center.z;
    float a = dx * dx + dy * dy + dz * dz;
    float b = 2.0f * (ocx * dx + ocy * dy + ocz * dz);
    float c = (ocx * ocx + ocy * ocy + ocz * ocz) - sph->radius * sph->radius;
    float disc = b * b - 4.0f * a * c;
    if (disc < 0.0f) return 0u;
    if (!outT) return 1u;

    float tNorm = (disc == 0.0f) ? ((-0.5f / a) * b) : ((-b - std::sqrt(disc)) * (0.5f / a));
    float t = invLen * tNorm;
    *outT = t;
    if (outHit) {
        outHit->x = ray->origin.x + t * ray->dir.x;
        outHit->y = ray->origin.y + t * ray->dir.y;
        outHit->z = ray->origin.z + t * ray->dir.z;
    }
    return 1u;
}

// 0x1415AE540 (1606B)
u8 GeomTestAabbTriangle(const GeomAabb* box, const GeomVec3* a, const GeomVec3* b, const GeomVec3* c) noexcept {
    float cx = (box->lo.x + box->hi.x) * 0.5f;
    float cy = (box->lo.y + box->hi.y) * 0.5f;
    float cz = (box->lo.z + box->hi.z) * 0.5f;
    float ex = box->hi.x - cx;
    float ey = box->hi.y - cy;
    float ez = box->hi.z - cz;

    float v0x = a->x - cx, v0y = a->y - cy, v0z = a->z - cz;
    float v1x = b->x - cx, v1y = b->y - cy, v1z = b->z - cz;
    float v2x = c->x - cx, v2y = c->y - cy, v2z = c->z - cz;

    float e0x = v1x - v0x, e0y = v1y - v0y, e0z = v1z - v0z;
    float e1x = v2x - v1x, e1y = v2y - v1y, e1z = v2z - v1z;
    float e2x = v0x - v2x, e2y = v0y - v2y, e2z = v0z - v2z;

    auto satAxis = [&](float p0, float p1, float p2, float r) noexcept -> bool {
        float mn = p0 < p1 ? (p0 < p2 ? p0 : p2) : (p1 < p2 ? p1 : p2);
        float mx = p0 > p1 ? (p0 > p2 ? p0 : p2) : (p1 > p2 ? p1 : p2);
        float m = (mn > -mx) ? mn : -mx;
        return m <= r;
    };

    // 9 edge x box-axis cross-product tests (Moller SAT)
    if (!satAxis(e0z * v0y - e0y * v0z, e0z * v1y - e0y * v1z, e0z * v2y - e0y * v2z, ey * std::fabs(e0z) + ez * std::fabs(e0y))) return 0u;
    if (!satAxis(e1z * v0y - e1y * v0z, e1z * v1y - e1y * v1z, e1z * v2y - e1y * v2z, ey * std::fabs(e1z) + ez * std::fabs(e1y))) return 0u;
    if (!satAxis(e2z * v0y - e2y * v0z, e2z * v1y - e2y * v1z, e2z * v2y - e2y * v2z, ey * std::fabs(e2z) + ez * std::fabs(e2y))) return 0u;

    if (!satAxis(e0x * v0z - e0z * v0x, e0x * v1z - e0z * v1x, e0x * v2z - e0z * v2x, ez * std::fabs(e0x) + ex * std::fabs(e0z))) return 0u;
    if (!satAxis(e1x * v0z - e1z * v0x, e1x * v1z - e1z * v1x, e1x * v2z - e1z * v2x, ez * std::fabs(e1x) + ex * std::fabs(e1z))) return 0u;
    if (!satAxis(e2x * v0z - e2z * v0x, e2x * v1z - e2z * v1x, e2x * v2z - e2z * v2x, ez * std::fabs(e2x) + ex * std::fabs(e2z))) return 0u;

    if (!satAxis(e0y * v0x - e0x * v0y, e0y * v1x - e0x * v1y, e0y * v2x - e0x * v2y, ex * std::fabs(e0y) + ey * std::fabs(e0x))) return 0u;
    if (!satAxis(e1y * v0x - e1x * v0y, e1y * v1x - e1x * v1y, e1y * v2x - e1x * v2y, ex * std::fabs(e1y) + ey * std::fabs(e1x))) return 0u;
    if (!satAxis(e2y * v0x - e2x * v0y, e2y * v1x - e2x * v1y, e2y * v2x - e2x * v2y, ex * std::fabs(e2y) + ey * std::fabs(e2x))) return 0u;

    // 3 box-face normal tests
    auto min3 = [](float x, float y, float z) { return x < y ? (x < z ? x : z) : (y < z ? y : z); };
    auto max3 = [](float x, float y, float z) { return x > y ? (x > z ? x : z) : (y > z ? y : z); };
    if (max3(v0x, v1x, v2x) < -ex || min3(v0x, v1x, v2x) > ex) return 0u;
    if (max3(v0y, v1y, v2y) < -ey || min3(v0y, v1y, v2y) > ey) return 0u;
    if (max3(v0z, v1z, v2z) < -ez || min3(v0z, v1z, v2z) > ez) return 0u;

    // Triangle plane vs AABB test
    float nx = e0y * e1z - e0z * e1y;
    float ny = e0z * e1x - e0x * e1z;
    float nz = e0x * e1y - e0y * e1x;
    float d = nx * v0x + ny * v0y + nz * v0z;
    float r = std::fabs(nx) * ex + std::fabs(ny) * ey + std::fabs(nz) * ez;
    return (r >= std::fabs(d)) ? 1u : 0u;
}

} // namespace wow
