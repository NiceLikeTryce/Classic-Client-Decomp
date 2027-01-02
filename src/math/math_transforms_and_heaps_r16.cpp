#include "wow/math.h"
#include <cmath>
#include <cstdint>
#include <cstring>

struct MathVec2B7 { float x, y; };
struct MathVec3B7 { float x, y, z; };
struct MathVec4B7 { float x, y, z, w; };
struct MathMat3B7 { float m[9]; };
struct MathMat4B7 { float m[16]; };
struct MathAabb3B7 { MathVec3B7 minPt, maxPt; };
struct MathSeg2B7 { MathVec2B7 a, b; };
struct MathCircle2B7 { MathVec2B7 center; float radius; };
struct MathRectI { std::int32_t left, top, right, bottom; };
struct MathPointI { std::int32_t x, y; };

struct MathEntry40 {
    std::uint8_t pad00[0x20];
    std::int32_t key;
    std::uint8_t pad24[0x04];
};
static_assert(sizeof(MathEntry40) == 0x28, "MathEntry40 size");

struct MathEntry28 {
    std::uint8_t pad00[0x10];
    std::int32_t key;
    std::uint8_t pad14[0x08];
};
static_assert(sizeof(MathEntry28) == 0x1C, "MathEntry28 size");

struct MathEntry16 {
    std::uint32_t key;
    std::uint32_t pad04;
    std::uint64_t val;
};
static_assert(sizeof(MathEntry16) == 0x10, "MathEntry16 size");

// 0x1415A7AA0 already banked; here are the next clean math whales!

// 0x1414971B0 (387B)
float Math_FindKeyframeI16_1414971B0(const std::uint8_t* track, float t, std::uint32_t* outA, std::uint32_t* outB) {
    constexpr float kInvI16 = 1.0f / 32767.0f;
    std::uint16_t count = *reinterpret_cast<const std::uint16_t*>(track);
    auto getKeys = [track]() -> const std::int16_t* {
        std::uint64_t hi = *reinterpret_cast<const std::uint16_t*>(track + 2);
        std::uint32_t lo = *reinterpret_cast<const std::uint32_t*>(track + 4);
        return reinterpret_cast<const std::int16_t*>((hi << 32) | lo);
    };
    if (count == 2u) {
        *outA = 0;
        *outB = 1;
        return t;
    }
    if (count == 3u) {
        const std::int16_t* keys = getKeys();
        float mid = static_cast<float>(keys[1]) * kInvI16;
        if (t < mid) {
            *outA = 0;
            *outB = 1;
            return t / mid;
        }
        *outA = 1;
        *outB = 2;
        return (t - mid) / (1.0f - mid);
    }
    std::uint32_t hi = static_cast<std::uint32_t>(count) - 1u;
    std::uint32_t lo = 0;
    const std::int16_t* keys = getKeys();
    while (lo < hi) {
        std::uint32_t mid = (lo + hi) >> 1;
        float km = static_cast<float>(keys[mid]) * kInvI16;
        if (t < km) {
            hi = mid - 1u;
        } else {
            lo = mid + 1u;
            if (lo >= count - 1u || t < static_cast<float>(keys[lo]) * kInvI16) {
                lo = mid;
                break;
            }
        }
    }
    *outA = lo;
    *outB = lo + 1u;
    float k0 = static_cast<float>(keys[*outA]) * kInvI16;
    std::uint16_t diff = static_cast<std::uint16_t>(keys[*outB] - keys[*outA]);
    float span = static_cast<float>(static_cast<std::int16_t>(diff));
    return (32767.0f / span) * (t - k0);
}

static MathEntry40* MathMedian3_40(MathEntry40* a, MathEntry40* b, MathEntry40* c) {
    if (a->key < b->key) {
        if (b->key < c->key) return b;
        return (a->key < c->key) ? c : a;
    }
    if (a->key < c->key) return a;
    return (b->key < c->key) ? c : b;
}

// 0x1409E3EE0 (377B)
MathEntry40* Math_NintherPivot40_1409E3EE0(MathEntry40* first, MathEntry40* last) {
    std::ptrdiff_t count = last - first;
    MathEntry40* mid = first + (count >> 1);
    MathEntry40* back = last - 1;
    std::ptrdiff_t step = ((back - first) + 1) / 8;
    MathEntry40* p0 = MathMedian3_40(first, first + step, first + 2 * step);
    MathEntry40* p1 = MathMedian3_40(mid - step, mid, mid + step);
    MathEntry40* p2 = MathMedian3_40(back - 2 * step, back - step, back);
    return MathMedian3_40(p0, p1, p2);
}

static MathEntry28* MathMedian3_28(MathEntry28* a, MathEntry28* b, MathEntry28* c) {
    if (a->key > b->key) {
        if (b->key > c->key) return b;
        return (a->key > c->key) ? c : a;
    }
    if (a->key > c->key) return a;
    return (b->key > c->key) ? c : b;
}

// 0x141287830 (364B)
MathEntry28* Math_NintherPivot28_141287830(MathEntry28* first, MathEntry28* last) {
    std::ptrdiff_t count = last - first;
    MathEntry28* mid = first + (count >> 1);
    MathEntry28* back = last - 1;
    std::ptrdiff_t step = ((back - first) + 1) / 8;
    MathEntry28* p0 = MathMedian3_28(first, first + step, first + 2 * step);
    MathEntry28* p1 = MathMedian3_28(mid - step, mid, mid + step);
    MathEntry28* p2 = MathMedian3_28(back - 2 * step, back - step, back);
    return MathMedian3_28(p0, p1, p2);
}

// 0x141287BB0 (310B)
void Math_HeapAdjust28_141287BB0(MathEntry28* heap, std::int64_t hole, std::int64_t count, const MathEntry28* val) {
    std::int64_t top = hole;
    std::int64_t idx = 2 * hole + 2;
    while (idx < count) {
        if (heap[idx].key <= heap[idx - 1].key) --idx;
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
        if (heap[parent].key <= val->key) break;
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *val;
}

// 0x141494C10 (272B)
void Math_HeapSortPop16_141494C10(MathEntry16* first, MathEntry16* last) {
    std::int64_t count = last - first;
    while (count > 1) {
        --last;
        --count;
        MathEntry16 val = *last;
        *last = *first;
        std::int64_t hole = 0;
        std::int64_t idx = 2;
        while (idx < count) {
            if (first[idx].key < first[idx - 1].key) --idx;
            first[hole] = first[idx];
            hole = idx;
            idx = 2 * idx + 2;
        }
        if (idx == count) {
            first[hole] = first[count - 1];
            hole = count - 1;
        }
        while (hole > 0) {
            std::int64_t parent = (hole - 1) >> 1;
            if (first[parent].key >= val.key) break;
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = val;
    }
}

// 0x1415AA760 (371B)
bool Math_SegmentCircleTest2D_1415AA760(const MathSeg2B7* seg, const MathCircle2B7* circle) {
    constexpr float kEps = 1.1920928955078125e-07f;
    float dx = seg->b.x - seg->a.x;
    float dy = seg->b.y - seg->a.y;
    float lenSq = dx * dx + dy * dy;
    if (lenSq < kEps) return false;
    float rSq = circle->radius * circle->radius;
    float ax = circle->center.x - seg->a.x;
    float ay = circle->center.y - seg->a.y;
    float bx = circle->center.x - seg->b.x;
    float by = circle->center.y - seg->b.y;
    bool aIn = (ax * ax + ay * ay) < rSq;
    bool bIn = (bx * bx + by * by) < rSq;
    if (aIn != bIn) return true;
    if (aIn && bIn) return false;
    float invLen = 1.0f / std::sqrt(lenSq);
    float nx = dx * invLen;
    float ny = dy * invLen;
    float proj = ax * nx + ay * ny;
    if (proj < 0.0f || proj * proj > lenSq) return false;
    float px = seg->a.x + nx * proj - circle->center.x;
    float py = seg->a.y + ny * proj - circle->center.y;
    return (px * px + py * py) <= rSq;
}

// 0x1415A30C0 (370B)
MathVec4B7* Math_QuatNlerp_1415A30C0(MathVec4B7* out, float t, const MathVec4B7* a, const MathVec4B7* b) {
    out->x = a->x + (b->x - a->x) * t;
    out->y = a->y + (b->y - a->y) * t;
    out->z = a->z + (b->z - a->z) * t;
    out->w = a->w + (b->w - a->w) * t;
    float lenSq = out->x * out->x + out->y * out->y + out->z * out->z + out->w * out->w;
    constexpr float kBase = 1.021435022354126f;
    constexpr float kBias = 0.9590659737586975f;
    constexpr float kGain = 0.5325160026550293f;
    float s = kBase - (lenSq - kBias) * kGain;
    if (lenSq <= 0.9152119755744934f) {
        s *= kBase - (s * s * lenSq - kBias) * kGain;
        if (lenSq <= 0.6521196961402893f) {
            s *= kBase - (s * s * lenSq - kBias) * kGain;
        }
    }
    out->x *= s;
    out->y *= s;
    out->z *= s;
    out->w *= s;
    return out;
}

// 0x142298560 (354B)
MathMat4B7* Math_MakeOrthoRH_142298560(MathMat4B7* out, float l, float r, float b, float t, float n, float f) {
    float invW = 1.0f / (r - l);
    float invH = 1.0f / (t - b);
    float invD = 1.0f / (f - n);
    out->m[0] = 2.0f * invW; out->m[1] = 0.0f; out->m[2] = 0.0f; out->m[3] = 0.0f;
    out->m[4] = 0.0f; out->m[5] = 2.0f * invH; out->m[6] = 0.0f; out->m[7] = 0.0f;
    out->m[8] = 0.0f; out->m[9] = 0.0f; out->m[10] = invD; out->m[11] = 0.0f;
    out->m[12] = -(l + r) * invW;
    out->m[13] = -(b + t) * invH;
    out->m[14] = -n * invD;
    out->m[15] = 1.0f;
    return out;
}

// 0x142298C20 (348B)
MathMat4B7* Math_MakeOrthoRevZ_142298C20(MathMat4B7* out, float l, float r, float b, float t, float n, float f) {
    float invW = 1.0f / (r - l);
    float invH = 1.0f / (t - b);
    float invD = 1.0f / (n - f);
    out->m[0] = 2.0f * invW; out->m[1] = 0.0f; out->m[2] = 0.0f; out->m[3] = 0.0f;
    out->m[4] = 0.0f; out->m[5] = 2.0f * invH; out->m[6] = 0.0f; out->m[7] = 0.0f;
    out->m[8] = 0.0f; out->m[9] = 0.0f; out->m[10] = invD; out->m[11] = 0.0f;
    out->m[12] = -(l + r) * invW;
    out->m[13] = -(b + t) * invH;
    out->m[14] = n * invD;
    out->m[15] = 1.0f;
    return out;
}

// 0x140A18400 (254B)
void Math_MakeOrthoFromAabb_140A18400(const MathAabb3B7* box, MathMat4B7* out) {
    float sx = 1.0f / (box->maxPt.x - box->minPt.x);
    float sy = 1.0f / (box->maxPt.y - box->minPt.y);
    float sz = 1.0f / (box->maxPt.z - box->minPt.z);
    out->m[0] = 2.0f * sx; out->m[1] = 0.0f; out->m[2] = 0.0f; out->m[3] = 0.0f;
    out->m[4] = 0.0f; out->m[5] = 2.0f * sy; out->m[6] = 0.0f; out->m[7] = 0.0f;
    out->m[8] = 0.0f; out->m[9] = 0.0f; out->m[10] = sz; out->m[11] = 0.0f;
    out->m[12] = -(box->minPt.x + box->maxPt.x) * sx;
    out->m[13] = -(box->minPt.y + box->maxPt.y) * sy;
    out->m[14] = -box->minPt.z * sz;
    out->m[15] = 1.0f;
}

// 0x1415A6950 (267B)
MathAabb3B7* Math_TransformAabb_1415A6950(MathAabb3B7* out, const MathAabb3B7* src, const MathMat4B7* xf) {
    out->minPt = { xf->m[12], xf->m[13], xf->m[14] };
    out->maxPt = { xf->m[12], xf->m[13], xf->m[14] };
    float* mn = &out->minPt.x;
    float* mx = &out->maxPt.x;
    const float* smin = &src->minPt.x;
    const float* smax = &src->maxPt.x;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            float m = xf->m[j * 4 + i];
            float a = m * smin[j];
            float b = m * smax[j];
            if (a < b) { mn[i] += a; mx[i] += b; }
            else { mn[i] += b; mx[i] += a; }
        }
    }
    return out;
}

// 0x14159A740 (261B)
MathVec3B7* Math_ClosestPointOnSeg_14159A740(MathVec3B7* out, const MathVec3B7* p, const MathVec3B7* a, const MathVec3B7* b) {
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq < 2.384185791015625e-07f) {
        *out = *a;
        return out;
    }
    float len = std::sqrt(lenSq);
    float inv = 1.0f / len;
    float nx = dx * inv, ny = dy * inv, nz = dz * inv;
    float proj = (p->x - a->x) * nx + (p->y - a->y) * ny + (p->z - a->z) * nz;
    if (proj < 0.0f) proj = 0.0f;
    else if (proj > len) proj = len;
    out->x = a->x + nx * proj;
    out->y = a->y + ny * proj;
    out->z = a->z + nz * proj;
    return out;
}

// 0x14159FBE0 (253B)
MathMat3B7* Math_TransposeInvScale3x3_14159FBE0(const MathMat3B7* src, MathMat3B7* dst, float scale) {
    float factor = 1.0f;
    bool rescale = std::fabs(scale - 1.0f) >= 9.5367431640625e-07f;
    if (rescale) factor = 1.0f / (scale * scale);
    const float* m = src->m;
    dst->m[0] = m[0] * factor; dst->m[1] = m[3] * factor; dst->m[2] = m[6] * factor;
    dst->m[3] = m[1] * factor; dst->m[4] = m[4] * factor; dst->m[5] = m[7] * factor;
    dst->m[6] = m[2] * factor; dst->m[7] = m[5] * factor; dst->m[8] = m[8] * factor;
    return dst;
}

// 0x1415972C0 (241B)
bool Math_SmoothDamp1D_1415972C0(float* state, const float* target, float omega, float dt, float eps) {
    float cur = state[0];
    float goal = *target;
    float diff = cur - goal;
    float tol = (eps > 1.0e-5f) ? eps : 1.0e-5f;
    if (std::fabs(diff) <= tol) {
        state[0] = goal;
        state[1] = 0.0f;
        return true;
    }
    float x = omega * dt;
    float expApprox = 1.0f / (1.0f + x + 0.47999998927116394f * x * x + 0.23499999940395355f * x * x * x);
    float vel = state[1];
    float tmp = (vel + omega * diff) * dt;
    float nextVel = (vel - omega * tmp) * expApprox;
    float nextVal = goal + (diff + tmp) * expApprox;
    state[0] = nextVal;
    state[1] = nextVel;
    if ((nextVal - goal) * diff <= 0.0f) {
        state[0] = goal;
        state[1] = 0.0f;
        return true;
    }
    return false;
}

// 0x1411D11F0 (313B)
MathPointI Math_RayRectEdgePoint_1411D11F0(const MathPointI* dir, const MathRectI* rect) {
    std::int32_t cx = (rect->left + rect->right) / 2;
    std::int32_t cy = (rect->top + rect->bottom) / 2;
    if (dir->x == 0 && dir->y == 0) return { cx, cy };
    std::int32_t hw = (rect->right - rect->left) / 2;
    std::int32_t hh = (rect->bottom - rect->top) / 2;
    std::int32_t ox = 0, oy = 0;
    if (dir->x == 0) {
        oy = hh;
    } else if (dir->y == 0) {
        ox = hw;
    } else {
        std::int32_t ax = (dir->x < 0) ? -dir->x : dir->x;
        std::int32_t ay = (dir->y < 0) ? -dir->y : dir->y;
        ox = hw;
        oy = (ay * hw) / ax;
        if (oy > hh) {
            oy = hh;
            ox = (ax * hh) / ay;
        }
    }
    if (dir->x > 0) ox = -ox;
    if (dir->y > 0) oy = -oy;
    return { cx + ox, cy + oy };
}
