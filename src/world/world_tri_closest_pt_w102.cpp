#include "wow/world.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

static inline __m128 Dot3Splat(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    float d = _mm_cvtss_f32(p) + _mm_cvtss_f32(s) + _mm_cvtss_f32(_mm_shuffle_ps(s, s, 85));
    return _mm_set1_ps(d);
}

static inline __m128 Cross3(__m128 a, __m128 b) {
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 201), a),
                          _mm_mul_ps(_mm_shuffle_ps(a, a, 201), b));
    return _mm_shuffle_ps(c, c, 201);
}

static inline __m128 RcpNewton(__m128 x) {
    __m128 r = _mm_rcp_ps(x);
    return _mm_sub_ps(_mm_add_ps(r, r), _mm_mul_ps(_mm_mul_ps(r, r), x));
}

// 0x142404250 (1769B) - PhysicsClosestPointOnTriangle
char __fastcall PhysicsClosestPointOnTriangle(__m128* outDir, uint8_t* simplex) {
    __m128* vtx = reinterpret_cast<__m128*>(simplex);
    __m128 a = vtx[0];
    __m128 b = vtx[5];
    __m128 c = vtx[10];

    __m128 ab = _mm_sub_ps(b, a);
    __m128 ac = _mm_sub_ps(c, a);
    __m128 bc = _mm_sub_ps(c, b);

    __m128 negSign = _mm_set1_ps(-1.0f);
    __m128 zero = _mm_setzero_ps();
    __m128 one = _mm_set1_ps(1.0f);

    __m128 d1 = _mm_xor_ps(Dot3Splat(ab, a), negSign);
    __m128 d2 = _mm_xor_ps(Dot3Splat(ac, a), negSign);
    __m128 d3 = Dot3Splat(ab, b);
    __m128 d4 = _mm_xor_ps(Dot3Splat(bc, b), negSign);
    __m128 d5 = Dot3Splat(ac, c);
    __m128 d6 = Dot3Splat(bc, c);

    __m128 n = Cross3(ab, ac);
    __m128 areaA = Dot3Splat(Cross3(b, c), n);
    __m128 areaB = Dot3Splat(Cross3(c, a), n);
    __m128 areaC = Dot3Splat(Cross3(a, b), n);

    if (_mm_cvtss_f32(d1) <= 0.0f && _mm_cvtss_f32(d2) <= 0.0f) {
        vtx[3] = one;
        *reinterpret_cast<int32_t*>(simplex + 320) = 1;
        *outDir = _mm_xor_ps(negSign, a);
        return 1;
    }
    if (_mm_cvtss_f32(d3) <= 0.0f && _mm_cvtss_f32(d4) <= 0.0f) {
        vtx[8] = one;
        std::memcpy(simplex, simplex + 80, 80);
        *reinterpret_cast<int32_t*>(simplex + 320) = 1;
        *outDir = _mm_xor_ps(negSign, b);
        return 1;
    }
    if (_mm_cvtss_f32(d5) <= 0.0f && _mm_cvtss_f32(d6) <= 0.0f) {
        vtx[13] = one;
        std::memcpy(simplex, simplex + 160, 80);
        *reinterpret_cast<int32_t*>(simplex + 320) = 1;
        *outDir = _mm_xor_ps(negSign, c);
        return 1;
    }

    if (_mm_cvtss_f32(d3) > 0.0f && _mm_cvtss_f32(d1) > 0.0f && _mm_cvtss_f32(areaC) <= 0.0f) {
        __m128 inv = RcpNewton(_mm_add_ps(d1, d3));
        vtx[3] = _mm_mul_ps(inv, d3);
        vtx[8] = _mm_mul_ps(inv, d1);
        *reinterpret_cast<int32_t*>(simplex + 320) = 2;
        *outDir = Cross3(ab, Cross3(_mm_add_ps(b, a), ab));
        return 1;
    }
    if (_mm_cvtss_f32(d5) > 0.0f && _mm_cvtss_f32(d2) > 0.0f && _mm_cvtss_f32(areaB) <= 0.0f) {
        __m128 inv = RcpNewton(_mm_add_ps(d2, d5));
        vtx[3] = _mm_mul_ps(inv, d5);
        vtx[13] = _mm_mul_ps(inv, d2);
        std::memcpy(simplex + 80, simplex + 160, 80);
        *reinterpret_cast<int32_t*>(simplex + 320) = 2;
        *outDir = Cross3(ac, Cross3(_mm_add_ps(c, a), ac));
        return 1;
    }
    if (_mm_cvtss_f32(d6) > 0.0f && _mm_cvtss_f32(d4) > 0.0f && _mm_cvtss_f32(areaA) <= 0.0f) {
        __m128 inv = RcpNewton(_mm_add_ps(d4, d6));
        vtx[8] = _mm_mul_ps(inv, d6);
        vtx[13] = _mm_mul_ps(inv, d4);
        std::memcpy(simplex, simplex + 160, 80);
        *reinterpret_cast<int32_t*>(simplex + 320) = 2;
        *outDir = Cross3(bc, Cross3(_mm_add_ps(c, b), bc));
        return 1;
    }

    __m128 sum = _mm_add_ps(_mm_add_ps(areaB, areaA), areaC);
    if (_mm_cvtss_f32(sum) <= 0.0f) {
        return 0;
    }
    __m128 inv = RcpNewton(sum);
    vtx[3] = _mm_mul_ps(inv, areaA);
    vtx[8] = _mm_mul_ps(inv, areaB);
    vtx[13] = _mm_mul_ps(inv, areaC);
    *reinterpret_cast<int32_t*>(simplex + 320) = 3;

    __m128 side = _mm_xor_ps(Dot3Splat(_mm_add_ps(_mm_add_ps(b, a), c), n), negSign);
    __m128 mask = _mm_cmplt_ps(zero, side);
    *outDir = _mm_or_ps(_mm_andnot_ps(mask, _mm_xor_ps(negSign, n)), _mm_and_ps(mask, n));
    return 1;
}
