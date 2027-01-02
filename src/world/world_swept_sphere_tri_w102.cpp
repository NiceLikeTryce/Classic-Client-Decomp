#include "wow/world.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using TriTriFn = uint8_t (*)(__m128*, int64_t, int64_t, const __m128*);
const auto fn_segSphere = reinterpret_cast<TriTriFn>(0x1423FD670ULL);

static inline __m128 loadM128(uintptr_t a) { return *reinterpret_cast<const __m128*>(a); }
static inline __m128 dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    float d = (p.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
    return _mm_set1_ps(d);
}
static inline __m128 cross3(__m128 a, __m128 b) {
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 201), b),
                          _mm_mul_ps(_mm_shuffle_ps(b, b, 201), a));
    return _mm_shuffle_ps(c, c, 201);
}
static inline void buildRotMat(__m128 q, __m128& r0, __m128& r1, __m128& r2) {
    const __m128 kOne = loadM128(0x142782820ULL);
    const __m128 kMask = loadM128(0x14296AFC0ULL);
    __m128 q2 = _mm_add_ps(q, q);
    __m128 q2q = _mm_mul_ps(q2, q);
    __m128 diag = _mm_sub_ps(_mm_sub_ps(kOne, _mm_and_ps(_mm_shuffle_ps(q2q, q2q, 193), kMask)),
                             _mm_and_ps(_mm_shuffle_ps(q2q, q2q, 218), kMask));
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(q, q, 208));
    __m128 b = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(q, q, 255));
    __m128 sum = _mm_add_ps(b, a);
    __m128 dif = _mm_sub_ps(a, b);
    __m128 sh1 = _mm_shuffle_ps(sum, dif, 73);
    __m128 sh2 = _mm_shuffle_ps(sum, dif, 160);
    __m128 sh1p = _mm_shuffle_ps(sh1, sh1, 120);
    r0 = _mm_shuffle_ps(_mm_shuffle_ps(diag, sh1p, 76), _mm_shuffle_ps(diag, sh1p, 76), 120);
    r1 = _mm_shuffle_ps(_mm_shuffle_ps(diag, sh1p, 237), _mm_shuffle_ps(diag, sh1p, 237), 114);
    r2 = _mm_shuffle_ps(_mm_shuffle_ps(sh2, sh2, 136), diag, 228);
}

} // namespace

// 0x142405500 (1735B) - PhysicsSweptSphereTriangle
uint8_t PhysicsSweptSphereTriangle(__m128* outHit, const __m128* const* ctx) {
    const auto* m = reinterpret_cast<const __m128*>(ctx);
    const __m128 kMinR = loadM128(0x142968740ULL);
    const __m128 kHalf = loadM128(0x14296AFD0ULL);
    const __m128 kZero = loadM128(0x14296AF90ULL);
    const __m128 kSign = loadM128(0x1425E8340ULL);
    const __m128 kInit1 = loadM128(0x14296AFB0ULL);
    const __m128 kInit2 = loadM128(0x14296B010ULL);
    const __m128 kEps = loadM128(0x1429279B0ULL);

    __m128 posA = m[4];
    __m128 dir = m[8];
    __m128 radius = _mm_max_ps(_mm_add_ps(m[3], m[1]), kMinR);

    __m128 ar0, ar1, ar2, br0, br1, br2;
    buildRotMat(m[5], ar0, ar1, ar2);
    buildRotMat(m[7], br0, br1, br2);

    __m128 bp = *ctx[4];
    __m128 posB = _mm_add_ps(
        _mm_add_ps(_mm_add_ps(_mm_mul_ps(br1, _mm_shuffle_ps(bp, bp, 85)),
                              _mm_mul_ps(_mm_shuffle_ps(bp, bp, 0), br0)),
                   _mm_mul_ps(br2, _mm_shuffle_ps(bp, bp, 170))),
        m[6]);

    auto xform = [&](__m128 v) -> __m128 {
        return _mm_sub_ps(
            _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0), ar0),
                                             _mm_mul_ps(_mm_shuffle_ps(v, v, 85), ar1)),
                                  _mm_mul_ps(_mm_shuffle_ps(v, v, 170), ar2)),
                       posA),
            posB);
    };

    __m128 v0 = xform((*ctx)[0]);
    __m128 v1 = xform((*ctx)[1]);
    __m128 v2 = xform((*ctx)[2]);
    __m128 e1 = _mm_sub_ps(v1, v0);
    __m128 e2 = _mm_sub_ps(v2, v0);

    __m128 nRaw = cross3(e2, e1);
    __m128 nSq = dot3(nRaw, nRaw);
    __m128 rsqrt = _mm_rsqrt_ps(nSq);
    __m128 nUnit = _mm_mul_ps(
        _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kHalf, _mm_mul_ps(_mm_mul_ps(rsqrt, rsqrt), _mm_mul_ps(nSq, kHalf))), rsqrt),
                   rsqrt),
        nRaw);

    __m128 d0 = dot3(v0, nUnit);
    __m128 dDir = dot3(_mm_mul_ps(m[9], dir), nUnit);
    __m128 dist0 = _mm_sub_ps(kZero, d0);
    __m128 dist1 = _mm_sub_ps(dDir, d0);
    if (_mm_movemask_ps(_mm_cmplt_ps(radius, dist0)) == 15 &&
        _mm_movemask_ps(_mm_cmplt_ps(radius, dist1)) == 15) {
        return 0;
    }
    __m128 negR = _mm_xor_ps(kSign, radius);
    if (_mm_movemask_ps(_mm_cmplt_ps(dist0, negR)) == 15 &&
        _mm_movemask_ps(_mm_cmplt_ps(dist1, negR)) == 15) {
        return 0;
    }

    __m128 denom = _mm_xor_ps(dot3(nRaw, dir), kSign);
    if (_mm_movemask_ps(_mm_cmplt_ps(kZero, denom)) == 15) {
        __m128 rn = _mm_mul_ps(nUnit, radius);
        __m128 p = _mm_sub_ps(_mm_xor_ps(kSign, v0), rn);
        __m128 t = dot3(p, nRaw);
        if (_mm_movemask_ps(_mm_cmple_ps(kZero, t)) == 15 &&
            _mm_movemask_ps(_mm_cmple_ps(t, denom)) == 15) {
            __m128 cr = cross3(dir, p);
            __m128 u = dot3(cr, e2);
            __m128 w = _mm_xor_ps(dot3(cr, e1), kSign);
            if (_mm_movemask_ps(_mm_cmple_ps(kZero, u)) == 15 &&
                _mm_movemask_ps(_mm_cmple_ps(kZero, w)) == 15 &&
                _mm_movemask_ps(_mm_cmple_ps(_mm_add_ps(w, u), denom)) == 15) {
                __m128 frac = _mm_div_ps(t, denom);
                outHit[1] = nUnit;
                outHit[2] = frac;
                outHit[0] = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(frac, dir), posB), rn);
                return 1;
            }
        }
    }

    struct Edge { __m128 a, b; __m128 r; int32_t pad; } seg{};
    seg.r = _mm_set1_ps(radius.m128_f32[0]);
    seg.pad = -1;

    struct Ray { __m128 orig, dir; } ray = { kZero, dir };
    struct Hit {
        __m128 a, b, t;
        int32_t i0, i1; int16_t i2; int64_t z0;
    } hit{};
    hit.a = kZero; hit.b = kZero; hit.t = kZero;
    hit.i0 = -1; hit.i1 = 0; hit.i2 = -1;

    __m128 state[6];
    state[0] = m[9];
    state[1] = _mm_setzero_ps();
    state[2] = kInit1;
    state[3] = kZero;
    state[4] = kInit2;
    (void)state;

    uint8_t got = 0;
    __m128 edges[3][2] = { { v0, v1 }, { v1, v2 }, { v2, v0 } };
    for (int i = 0; i < 3; ++i) {
        seg.a = edges[i][0];
        seg.b = edges[i][1];
        if (fn_segSphere(&seg.a, reinterpret_cast<int64_t>(&hit), reinterpret_cast<int64_t>(&ray), &kEps)) {
            got = 1;
            outHit[1] = hit.b;
            outHit[2] = hit.t;
            outHit[0] = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(hit.t, dir), posB), _mm_mul_ps(hit.b, radius));
        }
    }
    return got;
}

} // namespace wow
