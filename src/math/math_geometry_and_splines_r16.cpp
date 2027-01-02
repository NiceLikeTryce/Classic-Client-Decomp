#include "wow/math.h"
#include <cmath>
#include <cstdint>
#include <cstring>

struct MathVec2 { float x, y; };
struct MathVec3 { float x, y, z; };
struct MathVec4 { float x, y, z, w; };
struct MathAabb3 { MathVec3 minPt, maxPt; };
struct MathRay3 { MathVec3 origin, dir; };
struct MathSphere3 { MathVec3 center; float radius; };
struct MathMat4 { float m[16]; };
struct MathPlane4 { float nx, ny, nz, d; };

struct MathHeapEntry144 {
    std::uint8_t pad00[0x1C];
    float keyMid;       // +0x1C
    std::uint8_t pad20[0x64];
    std::int32_t keyId; // +0x84
    float keyDist;      // +0x88
    std::uint8_t pad8C[0x04];
};
static_assert(sizeof(MathHeapEntry144) == 0x90, "HeapEntry144 size");

static bool MathHeapEntry_Less(const MathHeapEntry144& a, const MathHeapEntry144& b) {
    if (a.keyId != b.keyId) return a.keyId < b.keyId;
    if (a.keyMid != b.keyMid) return a.keyMid > b.keyMid;
    return a.keyDist < b.keyDist;
}

// 0x1414F2DB0 (775B)
void Math_HeapAdjust144_1414F2DB0(MathHeapEntry144* heap, std::int64_t hole, std::int64_t count, const MathHeapEntry144* val) {
    std::int64_t top = hole;
    std::int64_t idx = 2 * hole + 2;
    while (idx < count) {
        if (MathHeapEntry_Less(heap[idx], heap[idx - 1])) {
            --idx;
        }
        heap[hole] = heap[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == count) {
        heap[hole] = heap[count - 1];
        hole = count - 1;
    }
    while (hole > top) {
        std::int64_t parent = (hole - 1) >> 1;
        if (!MathHeapEntry_Less(heap[parent], *val)) break;
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *val;
}

// 0x1415A7AA0 (671B)
bool Math_BoxCircleTest2D_1415A7AA0(const MathVec2* bmin, const MathVec2* bmax, const MathVec2* center, float radius, int mode) {
    float r2 = radius * radius;
    if (mode == 0) {
        float minD = 0.0f;
        float maxD = 0.0f;
        int insideAny = 0;
        float dx0 = center->x - bmin->x;
        float dx1 = center->x - bmax->x;
        float d0 = dx0 * dx0;
        float d1 = dx1 * dx1;
        maxD += (d1 > d0) ? d1 : d0;
        if (center->x < bmin->x) minD += d0;
        else if (center->x > bmax->x) minD += d1;
        else if (((d1 < d0) ? d1 : d0) <= r2) insideAny = 1;
        float dy0 = center->y - bmin->y;
        float dy1 = center->y - bmax->y;
        float e0 = dy0 * dy0;
        float e1 = dy1 * dy1;
        maxD += (e1 > e0) ? e1 : e0;
        if (center->y < bmin->y) minD += e0;
        else if (center->y > bmax->y) minD += e1;
        else if (((e1 < e0) ? e1 : e0) > r2 && !insideAny) return false;
        return (minD <= r2) && (r2 <= maxD);
    }
    if (mode == 1) {
        float minD = 0.0f;
        int insideAny = 0;
        if (center->x < bmin->x) {
            float d = center->x - bmin->x;
            minD += d * d;
        } else if (center->x > bmax->x) {
            float d = center->x - bmax->x;
            minD += d * d;
        } else if ((center->x - bmin->x) > radius && (bmax->x - center->x) > radius) {
            insideAny = 1;
        }
        if (center->y < bmin->y) {
            float d = center->y - bmin->y;
            minD += d * d;
        } else if (center->y > bmax->y) {
            float d = center->y - bmax->y;
            minD += d * d;
        } else if ((center->y - bmin->y) > radius && (bmax->y - center->y) > radius && !insideAny) {
            return false;
        }
        return minD <= r2;
    }
    if (mode == 2) {
        float minD = 0.0f;
        float maxD = 0.0f;
        float dx0 = center->x - bmin->x;
        float dx1 = center->x - bmax->x;
        float d0 = dx0 * dx0;
        float d1 = dx1 * dx1;
        maxD += (d1 > d0) ? d1 : d0;
        if (center->x < bmin->x) minD += d0;
        else if (center->x > bmax->x) minD += d1;
        float dy0 = center->y - bmin->y;
        float dy1 = center->y - bmax->y;
        float e0 = dy0 * dy0;
        float e1 = dy1 * dy1;
        maxD += (e1 > e0) ? e1 : e0;
        if (center->y < bmin->y) minD += e0;
        else if (center->y > bmax->y) minD += e1;
        return (minD <= r2) && (r2 <= maxD);
    }
    if (mode == 3) {
        float distSq = 0.0f;
        if (center->x < bmin->x) {
            float d = center->x - bmin->x;
            distSq += d * d;
        } else if (center->x > bmax->x) {
            float d = center->x - bmax->x;
            distSq += d * d;
        }
        if (center->y < bmin->y) {
            float d = center->y - bmin->y;
            distSq += d * d;
        } else if (center->y > bmax->y) {
            float d = center->y - bmax->y;
            distSq += d * d;
        }
        return distSq <= r2;
    }
    return false;
}

static float MathNoiseHash2D(std::int32_t n) {
    n = (n << 13) ^ n;
    std::uint32_t h = static_cast<std::uint32_t>(n * (n * n * 0x3D73 + 0xC0AE5) - 0x2DF722FD);
    h &= 0x7FFFFFFFu;
    return static_cast<float>(static_cast<std::int32_t>(h));
}

// 0x14159BB80 (659B)
float Math_SmoothNoise2D_14159BB80(std::int32_t x, std::int32_t y) {
    std::int32_t base = y * 57 + x;
    constexpr float kCornerScale = 1.0f / 8589934592.0f; // 1.1641532e-10f
    constexpr float kSideScale   = 1.0f / 17179869184.0f; // 5.8207661e-11f
    constexpr float kCenterScale = 1.0f / 4294967296.0f;  // 2.3283064e-10f
    float sides =
        (0.125f - MathNoiseHash2D(base + 57) * kCornerScale) +
        (0.125f - MathNoiseHash2D(base - 57) * kCornerScale) +
        (0.125f - MathNoiseHash2D(base + 1)  * kCornerScale) +
        (0.125f - MathNoiseHash2D(base - 1)  * kCornerScale);
    float corners =
        (0.0625f - MathNoiseHash2D(base + 58) * kSideScale) +
        (0.0625f - MathNoiseHash2D(base + 56) * kSideScale) +
        (0.0625f - MathNoiseHash2D(base - 56) * kSideScale) +
        (0.0625f - MathNoiseHash2D(base - 58) * kSideScale);
    float center = 0.25f - MathNoiseHash2D(base) * kCenterScale;
    return sides + corners + center;
}

// 0x1414CE710 (606B)
MathVec3* Math_CatmullRomVec3_1414CE710(MathVec3* out, const MathVec3* p0, const MathVec3* p1, const MathVec3* p2, const MathVec3* p3, float t) {
    auto eval = [t](float a, float b, float c, float d) -> float {
        float c0 = 2.0f * b;
        float c1 = (c - a) * t;
        float c2 = (2.0f * a - 5.0f * b + 4.0f * c - d) * t * t;
        float c3 = (3.0f * b - a - 3.0f * c + d) * t * t * t;
        return 0.5f * (c0 + c1 + c2 + c3);
    };
    out->x = eval(p0->x, p1->x, p2->x, p3->x);
    out->y = eval(p0->y, p1->y, p2->y, p3->y);
    out->z = eval(p0->z, p1->z, p2->z, p3->z);
    return out;
}

// 0x141595440 (584B)
float Math_Matrix4x4Det_141595440(const MathMat4* mat) {
    const float* m = mat->m;
    float s0 = m[5] * m[10] - m[6] * m[9];
    float s1 = m[5] * m[11] - m[7] * m[9];
    float s2 = m[6] * m[11] - m[7] * m[10];
    float s3 = m[4] * m[10] - m[6] * m[8];
    float s4 = m[4] * m[11] - m[7] * m[8];
    float s5 = m[4] * m[9]  - m[5] * m[8];
    float c0 = m[13] * s2 - m[14] * s1 + m[15] * s0;
    float c1 = m[12] * s2 - m[14] * s4 + m[15] * s3;
    float c2 = m[12] * s1 - m[13] * s4 + m[15] * s5;
    float c3 = m[12] * s0 - m[13] * s3 + m[14] * s5;
    return m[0] * c0 - m[1] * c1 + m[2] * c2 - m[3] * c3;
}

// 0x1415A49F0 (566B)
bool Math_IsEarTriangle2D_1415A49F0(const MathVec2* verts, const std::uint16_t* indices, std::uint64_t count, std::uint16_t i0, std::uint16_t i1, std::uint16_t i2) {
    const MathVec2& a = verts[indices[i0]];
    const MathVec2& b = verts[indices[i1]];
    const MathVec2& c = verts[indices[i2]];
    auto triArea = [](const MathVec2& p, const MathVec2& q, const MathVec2& r) {
        return 0.5f * ((r.y - p.y) * (q.x - p.x) - (r.x - p.x) * (q.y - p.y));
    };
    if (triArea(a, b, c) <= 0.0f) return false;
    for (std::uint64_t k = 0; k < count; ++k) {
        if (k == i0 || k == i1 || k == i2) continue;
        const MathVec2& p = verts[indices[k]];
        float a0 = triArea(a, b, p);
        float a1 = triArea(b, c, p);
        float a2 = triArea(c, a, p);
        bool neg = (a0 < 0.0f) || (a1 < 0.0f) || (a2 < 0.0f);
        bool pos = (a0 > 0.0f) || (a1 > 0.0f) || (a2 > 0.0f);
        if (!(neg && pos)) return false;
    }
    return true;
}

// 0x14159CC80 (554B)
int Math_CullFrustumObb_14159CC80(const MathPlane4* planes, const MathAabb3* box, const MathMat4* xform, const MathVec3* origin) {
    const float* m = xform->m;
    const MathVec3* bounds[2] = { &box->minPt, &box->maxPt };
    for (int i = 0; i < 6; ++i) {
        const MathPlane4& pl = planes[i];
        float lx = pl.nx * m[0] + pl.ny * m[1] + pl.nz * m[2];
        float ly = pl.nx * m[3] + pl.ny * m[4] + pl.nz * m[5];
        float lz = pl.nx * m[6] + pl.ny * m[7] + pl.nz * m[8];
        std::uint32_t sx = 0, sy = 0, sz = 0;
        std::memcpy(&sx, &lx, 4);
        std::memcpy(&sy, &ly, 4);
        std::memcpy(&sz, &lz, 4);
        float vx = bounds[sx >> 31]->x;
        float vy = bounds[sy >> 31]->y;
        float vz = bounds[sz >> 31]->z;
        float wx = vx * m[0] + vy * m[3] + vz * m[6] + origin->x;
        float wy = vx * m[1] + vy * m[4] + vz * m[7] + origin->y;
        float wz = vx * m[2] + vy * m[5] + vz * m[8] + origin->z;
        float dist = wx * pl.nx + wy * pl.ny + wz * pl.nz + pl.d;
        if (dist < -0.01944444328546524f) return 0;
    }
    return 3;
}

// 0x140C287C0 (540B)
bool Math_ValidateTextRec_140C287C0(const std::uint8_t* rec) {
    auto hasNul = [](const std::uint8_t* buf, std::uint32_t cap) {
        bool found = false;
        for (std::uint32_t i = 0; i < cap; ++i) {
            if (buf[i] == 0) { found = true; break; }
        }
        return found;
    };
    if (!hasNul(rec + 0x007C, 0x200u)) return false;
    if (!hasNul(rec + 0x027C, 0xBB8u)) return false;
    if (!hasNul(rec + 0x0E34, 0xBB8u)) return false;
    if (!hasNul(rec + 0x19EC, 0x200u)) return false;
    if (!hasNul(rec + 0x1C0C, 0x400u)) return false;
    if (!hasNul(rec + 0x200C, 0x100u)) return false;
    if (!hasNul(rec + 0x210C, 0x400u)) return false;
    if (!hasNul(rec + 0x250C, 0x100u)) return false;
    if (!hasNul(rec + 0x260C, 0x800u)) return false;
    std::int32_t count = *reinterpret_cast<const std::int32_t*>(rec + 0x2E28);
    const std::uint8_t* arr = *reinterpret_cast<const std::uint8_t* const*>(rec + 0x2E20);
    for (std::int32_t i = 0; i < count; ++i) {
        if (!hasNul(arr + static_cast<std::size_t>(i) * 0x138u + 0x1Cu, 0x100u)) return false;
    }
    return true;
}

// 0x1414DAE60 (502B)
void Math_ComputeEdgeNormal_1414DAE60(const std::uint8_t* mesh, std::uint32_t idxA, std::uint32_t idxB, const MathVec3* center, MathVec3* outNormal) {
    const auto* verts = *reinterpret_cast<const MathVec3* const*>(mesh + 0x40);
    const MathVec3& a = verts[idxA];
    const MathVec3& b = verts[idxB];
    float ex = b.x - a.x;
    float ey = b.y - a.y;
    float ez = b.z - a.z;
    if ((mesh[0x108] & 0x80u) != 0u) {
        if (std::fabs(ex) < 2.384185791015625e-07f && std::fabs(ey) < 2.384185791015625e-07f) {
            outNormal->x = 1.0f;
            outNormal->y = 0.0f;
            outNormal->z = 0.0f;
        } else {
            outNormal->x = ey;
            outNormal->y = -ex;
            outNormal->z = 0.0f;
        }
    } else {
        float mx = (a.x + b.x) * 0.5f - center->x;
        float my = (a.y + b.y) * 0.5f - center->y;
        float mz = (a.z + b.z) * 0.5f - center->z;
        outNormal->x = mz * ey - my * ez;
        outNormal->y = mx * ez - mz * ex;
        outNormal->z = my * ex - mx * ey;
    }
    float len = std::sqrt(outNormal->x * outNormal->x + outNormal->y * outNormal->y + outNormal->z * outNormal->z);
    if (len > 0.001f) {
        float inv = 1.0f / len;
        outNormal->x *= inv;
        outNormal->y *= inv;
        outNormal->z *= inv;
    }
}

// 0x1415AD730 (489B)
bool Math_RaySphereIntersect_1415AD730(const MathRay3* ray, const MathSphere3* sphere, float* outT, MathVec3* outHit) {
    float ocx = ray->origin.x - sphere->center.x;
    float ocy = ray->origin.y - sphere->center.y;
    float ocz = ray->origin.z - sphere->center.z;
    float dirLen = std::sqrt(ray->dir.x * ray->dir.x + ray->dir.y * ray->dir.y + ray->dir.z * ray->dir.z);
    float invLen = 1.0f / dirLen;
    float dx = ray->dir.x * invLen;
    float dy = ray->dir.y * invLen;
    float dz = ray->dir.z * invLen;
    float a = dx * dx + dy * dy + dz * dz;
    float b = 2.0f * (ocx * dx + ocy * dy + ocz * dz);
    float c = ocx * ocx + ocy * ocy + ocz * ocz - sphere->radius * sphere->radius;
    float disc = b * b - 4.0f * a * c;
    if (disc < 0.0f) return false;
    if (outT != nullptr) {
        float t = (disc == 0.0f) ? (-0.5f * b / a) : ((-b - std::sqrt(disc)) * (0.5f / a));
        *outT = t * invLen;
        if (outHit != nullptr) {
            float s = *outT;
            outHit->x = ray->origin.x + s * ray->dir.x;
            outHit->y = ray->origin.y + s * ray->dir.y;
            outHit->z = ray->origin.z + s * ray->dir.z;
        }
    }
    return true;
}

// 0x1415ABB70 (403B)
bool Math_SegmentAabbSlab_1415ABB70(const MathAabb3* seg, const MathAabb3* box, float* outT) {
    constexpr float kEps = 1.1920928955078125e-07f;
    float dx = seg->maxPt.x - seg->minPt.x;
    float dy = seg->maxPt.y - seg->minPt.y;
    float dz = seg->maxPt.z - seg->minPt.z;
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq < kEps) return false;
    float len = std::sqrt(lenSq);
    float inv = 1.0f / len;
    float dir[3] = { dx * inv, dy * inv, dz * inv };
    const float org[3] = { seg->minPt.x, seg->minPt.y, seg->minPt.z };
    const float bmin[3] = { box->minPt.x, box->minPt.y, box->minPt.z };
    const float bmax[3] = { box->maxPt.x, box->maxPt.y, box->maxPt.z };
    float tMin = -3.4028234663852886e+38f;
    float tMax =  3.4028234663852886e+38f;
    for (int i = 0; i < 3; ++i) {
        if (std::fabs(dir[i]) > kEps) {
            float ood = 1.0f / dir[i];
            float t1 = (bmin[i] - org[i]) * ood;
            float t2 = (bmax[i] - org[i]) * ood;
            float lo = (t1 < t2) ? t1 : t2;
            float hi = (t1 > t2) ? t1 : t2;
            if (lo > tMin) tMin = lo;
            if (hi < tMax) tMax = hi;
            if (tMin > tMax || tMax < 0.0f) return false;
        } else if (org[i] < bmin[i] || org[i] > bmax[i]) {
            return false;
        }
    }
    float tHit = (tMin >= 0.0f) ? tMin : tMax;
    if (tHit > len) return false;
    if (outT != nullptr) *outT = tHit;
    return true;
}

// 0x1414E20D0 (399B)
MathVec4* Math_CubicBezierDerivVec4_1414E20D0(MathVec4* out, float t, const MathVec4* p0, const MathVec4* p1, const MathVec4* p2, const MathVec4* p3) {
    float u = 1.0f - t;
    float w0 = 3.0f * u * u;
    float w1 = 6.0f * u * t;
    float w2 = 3.0f * t * t;
    out->x = w0 * (p1->x - p0->x) + w1 * (p2->x - p1->x) + w2 * (p3->x - p2->x);
    out->y = w0 * (p1->y - p0->y) + w1 * (p2->y - p1->y) + w2 * (p3->y - p2->y);
    out->z = w0 * (p1->z - p0->z) + w1 * (p2->z - p1->z) + w2 * (p3->z - p2->z);
    out->w = w0 * (p1->w - p0->w) + w1 * (p2->w - p1->w) + w2 * (p3->w - p2->w);
    return out;
}
