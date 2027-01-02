// Tier 1 core collision/geometry queries and SIMD prefix-table coder (zero externs).
#include "wow/core.h"
#include <cmath>
#include <cstdint>
#include <emmintrin.h>
#include <xmmintrin.h>

namespace wow {

namespace {

struct Aabb {
    __m128 min;
    __m128 max;
};

struct RayCastInput {
    __m128 from;
    __m128 to;
    __m128 maxFraction;
};

struct RayCastOutput {
    __m128 hitPoint;
    __m128 normal;
    __m128 fraction;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct PyramidBox {
    uint8_t pad00[0x20];
    Vec3f center;
    uint8_t pad2C[0xE0];
    float halfExtent;
};

struct Plane4f {
    float nx;
    float ny;
    float nz;
    float d;
};

static int32_t AbsI32(int32_t v) noexcept {
    return (v < 0) ? -v : v;
}

} // namespace

// 0x1423DF6E0 (485B)
bool Collision_RayCastAabb(
    const Aabb* box,
    RayCastOutput* out,
    const RayCastInput* ray) noexcept {
    constexpr float kNegMax = -3.4028234663852886e+38f;
    constexpr float kPosMax = 3.4028234663852886e+38f;
    constexpr float kEps = 1.1920928955078125e-07f;

    float minArr[4];
    float maxArr[4];
    float fromArr[4];
    float toArr[4];
    float deltaArr[4];
    float absDeltaArr[4];
    float t0Arr[4];
    float t1Arr[4];

    const __m128 delta = _mm_sub_ps(ray->to, ray->from);
    const __m128 absDelta = _mm_max_ps(_mm_sub_ps(_mm_setzero_ps(), delta), delta);
    const __m128 rcpEst = _mm_rcp_ps(delta);
    const __m128 invDelta = _mm_sub_ps(_mm_add_ps(rcpEst, rcpEst), _mm_mul_ps(_mm_mul_ps(rcpEst, rcpEst), delta));
    const __m128 t0 = _mm_mul_ps(_mm_sub_ps(box->min, ray->from), invDelta);
    const __m128 t1 = _mm_mul_ps(_mm_sub_ps(box->max, ray->from), invDelta);

    _mm_storeu_ps(minArr, box->min);
    _mm_storeu_ps(maxArr, box->max);
    _mm_storeu_ps(fromArr, ray->from);
    _mm_storeu_ps(toArr, ray->to);
    _mm_storeu_ps(deltaArr, delta);
    _mm_storeu_ps(absDeltaArr, absDelta);
    _mm_storeu_ps(t0Arr, t0);
    _mm_storeu_ps(t1Arr, t1);

    float tMin = kNegMax;
    float tMax = kPosMax;
    float normalArr[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    for (int axis = 0; axis < 3; ++axis) {
        if (absDeltaArr[axis] < kEps) {
            if (minArr[axis] > fromArr[axis] || fromArr[axis] > maxArr[axis]) {
                return false;
            }
        } else {
            const float sign = (t1Arr[axis] < t0Arr[axis]) ? 1.0f : -1.0f;
            const float nearT = (t0Arr[axis] < t1Arr[axis]) ? t0Arr[axis] : t1Arr[axis];
            const float farT = (t0Arr[axis] > t1Arr[axis]) ? t0Arr[axis] : t1Arr[axis];
            if (nearT > tMin) {
                tMin = nearT;
                normalArr[0] = 0.0f;
                normalArr[1] = 0.0f;
                normalArr[2] = 0.0f;
                normalArr[3] = 0.0f;
                normalArr[axis] = sign;
            }
            if (farT < tMax) {
                tMax = farT;
            }
            if (tMin > tMax) {
                return false;
            }
        }
    }

    if (tMin < 0.0f || tMin > _mm_cvtss_f32(ray->maxFraction)) {
        return false;
    }

    const __m128 hitFrac = _mm_set1_ps(tMin);
    out->fraction = hitFrac;
    out->normal = _mm_loadu_ps(normalArr);
    out->hitPoint = _mm_add_ps(_mm_mul_ps(hitFrac, delta), ray->from);
    return true;
}

// 0x1411B5D00 (391B)
bool Geometry_PyramidIntersectsPlane(const PyramidBox* box, const Plane4f* plane) noexcept {
    constexpr float kApexScale = 1.8493989706039429f;
    constexpr float kPlaneTol = 0.0013888889225199819f;

    const float h = box->halfExtent;
    const float cx = box->center.x;
    const float cy = box->center.y;
    const float cz = box->center.z;
    const float topZ = cz + h * kApexScale;

    const Vec3f corners[5] = {
        {cx, cy, cz},
        {cx + h, cy + h, topZ},
        {cx - h, cy + h, topZ},
        {cx + h, cy - h, topZ},
        {cx - h, cy - h, topZ},
    };

    for (int i = 0; i < 5; ++i) {
        const float dist = plane->nx * corners[i].x + plane->ny * corners[i].y + plane->nz * corners[i].z + plane->d;
        if (std::fabs(dist) < kPlaneTol) {
            return true;
        }
    }
    return false;
}

// 0x141D7EA30 (496B)
int32_t PrefixTable_EncodeSequence(
    int32_t seqLen,
    int32_t maxSym,
    int32_t* outTotalWeight,
    const int32_t* symbols,
    int32_t* weights) noexcept {
    weights[0] = 0;
    int32_t i = 1;
    const int32_t limit = maxSym + 1;
    if (limit >= 16) {
        const __m128i vIdx = _mm_set_epi32(3, 2, 1, 0);
        const __m128i vOne = _mm_set1_epi32(1);
        const int32_t simdEnd = limit - (limit % 16);
        for (; i <= simdEnd; i += 16) {
            for (int k = 0; k < 4; ++k) {
                const __m128i base = _mm_add_epi32(_mm_set1_epi32(i + k * 4), vIdx);
                const __m128i val = _mm_sub_epi32(_mm_slli_epi32(base, 1), vOne);
                _mm_storeu_si128(reinterpret_cast<__m128i*>(weights + i + k * 4), val);
            }
        }
    }
    for (; i <= limit; ++i) {
        weights[i] = i * 2 - 1;
    }

    int32_t lastSym = symbols[seqLen - 1];
    int32_t accum = (lastSym < 0 ? 1 : 0) + weights[AbsI32(lastSym)];
    int32_t pos = AbsI32(lastSym);

    int32_t idx = seqLen - 2;
    if (idx >= 0) {
        const int32_t cur = symbols[idx];
        pos += AbsI32(cur);
        if (cur < 0) {
            accum += weights[pos + 1];
        }
        while (idx > 0) {
            --idx;
            int32_t running = 0;
            for (int32_t k = 1; k < maxSym + 2; ++k) {
                const int32_t next = running + weights[k - 1] + weights[k];
                weights[k - 1] = running;
                running = next;
            }
            weights[maxSym + 1] = running;

            const int32_t sym = symbols[idx];
            accum += weights[pos];
            pos += AbsI32(sym);
            if (sym < 0) {
                accum += weights[pos + 1];
            }
        }
    }

    *outTotalWeight = weights[pos] + weights[pos + 1];
    return accum;
}

} // namespace wow
