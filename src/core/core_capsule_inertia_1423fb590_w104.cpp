#include "wow/core.h"
#include <cstdint>
#include <emmintrin.h>

// 0x1423FB590 (1007B) - PhysicsCapsule_ComputeMassProperties
void PhysicsCapsule_ComputeMassProperties(const __m128* cap, __m128* out, float density, const __m128* pivot) {
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 zero = _mm_setzero_ps();
    const __m128 unitY = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
    const __m128 unitX = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
    const __m128 unitZ = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
    const __m128 ones = _mm_setr_ps(1.0f, 1.0f, 1.0f, 0.0f);
    const __m128 mask3 = _mm_castsi128_ps(_mm_setr_epi32(-1, -1, -1, 0));
    const __m128 eps = _mm_castsi128_ps(_mm_set1_epi32(0x2CC80000));

    float r = cap[2].m128_f32[0];
    float r2 = r * r;
    float hemiMass = (r * r2 * 2.0943952f) * density;
    __m128 axis = _mm_sub_ps(cap[1], cap[0]);
    __m128 sq = _mm_mul_ps(axis, axis);
    __m128 s = _mm_shuffle_ps(sq, sq, 153);
    sq.m128_f32[0] = (sq.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
    __m128 len2 = _mm_shuffle_ps(sq, sq, 0);
    float len = _mm_cvtss_f32(_mm_sqrt_ps(len2));
    float cylMass = ((r2 * 3.1415927f) * len) * density;
    float totalMass = (hemiMass + hemiMass) + cylMass;
    out[5].m128_f32[0] = totalMass;

    float d = r * 0.375f + len * 0.5f;
    __m128 com = _mm_mul_ps(_mm_add_ps(cap[0], cap[1]), half);
    out[4] = com;

    float iPerp = ((len * len * 0.083333336f + r2 * 0.25f) * cylMass) + (d * hemiMass * d) * 2.0f + (r * 0.25937501f * r2) * 2.0f;
    float iAxis = (cylMass * 0.5f * r2) + (r * 0.40000001f * r2) * 2.0f;
    __m128 diag0 = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(iPerp), zero), zero);
    __m128 diag2 = _mm_unpacklo_ps(_mm_unpacklo_ps(zero, _mm_set_ss(iPerp)), zero);
    __m128 diag1 = _mm_unpacklo_ps(zero, _mm_set_ss(iAxis));

    __m128 rs = _mm_rsqrt_ps(len2);
    __m128 invL = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(rs, rs), _mm_mul_ps(len2, half))), rs), rs);
    __m128 h = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(invL, axis), unitY), half);
    __m128 dp = _mm_mul_ps(unitY, h);
    __m128 ds = _mm_shuffle_ps(dp, dp, 153);
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(h, h, 201), unitY), _mm_mul_ps(_mm_shuffle_ps(unitY, unitY, 201), h));
    __m128 q = _mm_shuffle_ps(c, c, 75);
    q.m128_f32[0] = (dp.m128_f32[0] + ds.m128_f32[0]) + _mm_shuffle_ps(ds, ds, 85).m128_f32[0];
    q = _mm_shuffle_ps(q, q, 39);
    __m128 qq = _mm_mul_ps(q, q);
    __m128 qa = _mm_add_ps(qq, _mm_shuffle_ps(qq, qq, 177));
    __m128 qlen2 = _mm_add_ps(_mm_shuffle_ps(qa, qa, 78), qa);

    __m128 qNorm;
    if (_mm_movemask_ps(_mm_cmplt_ps(eps, qlen2)) == 15) {
        __m128 rsq = _mm_rsqrt_ps(qlen2);
        qNorm = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(rsq, rsq), _mm_mul_ps(qlen2, half))), rsq), rsq), q);
    } else {
        __m128 yx = _mm_shuffle_ps(unitY, unitY, 0);
        __m128 nyx = _mm_sub_ps(zero, yx);
        __m128 alt = (_mm_movemask_ps(_mm_cmplt_ps(half, _mm_max_ps(nyx, yx))) == 15)
            ? _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(unitY, unitY, 85), unitX), _mm_mul_ps(nyx, unitY))
            : _mm_add_ps(_mm_mul_ps(_mm_sub_ps(zero, _mm_shuffle_ps(unitY, unitY, 85)), unitZ),
                         _mm_mul_ps(_mm_shuffle_ps(unitY, unitY, 170), unitY));
        __m128 aa = _mm_mul_ps(alt, alt);
        __m128 as = _mm_add_ps(aa, _mm_shuffle_ps(aa, aa, 177));
        __m128 al2 = _mm_add_ps(_mm_shuffle_ps(as, as, 78), as);
        __m128 rsa = _mm_rsqrt_ps(al2);
        qNorm = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(al2, half), _mm_mul_ps(rsa, rsa))), rsa), rsa), alt);
    }

    __m128 q2 = _mm_add_ps(qNorm, qNorm);
    __m128 qm = _mm_mul_ps(q2, qNorm);
    __m128 yz = _mm_mul_ps(_mm_shuffle_ps(qNorm, qNorm, 208), _mm_shuffle_ps(q2, q2, 230));
    __m128 diagR = _mm_sub_ps(_mm_sub_ps(ones, _mm_and_ps(_mm_shuffle_ps(qm, qm, 193), mask3)),
                              _mm_and_ps(_mm_shuffle_ps(qm, qm, 218), mask3));
    __m128 xw = _mm_mul_ps(_mm_shuffle_ps(qNorm, qNorm, 255), _mm_shuffle_ps(q2, q2, 201));
    __m128 addv = _mm_add_ps(xw, yz);
    __m128 subv = _mm_sub_ps(yz, xw);
    __m128 p1 = _mm_shuffle_ps(_mm_shuffle_ps(addv, subv, 73), _mm_shuffle_ps(addv, subv, 73), 120);
    __m128 p2 = _mm_shuffle_ps(addv, subv, 160);
    __m128 r1 = _mm_shuffle_ps(_mm_shuffle_ps(diagR, p1, 237), _mm_shuffle_ps(diagR, p1, 237), 114);
    __m128 r2m = _mm_shuffle_ps(_mm_shuffle_ps(diagR, p1, 76), _mm_shuffle_ps(diagR, p1, 76), 120);
    __m128 r0 = _mm_shuffle_ps(_mm_shuffle_ps(p2, p2, 136), diagR, 228);

    auto colMul = [&](__m128 v) {
        return _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 170), r0),
                                     _mm_mul_ps(_mm_shuffle_ps(v, v, 85), r1)),
                          _mm_mul_ps(_mm_shuffle_ps(v, v, 0), r2m));
    };
    out[0] = colMul(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r0, r0, 0), diag2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 0), diag1)), _mm_mul_ps(_mm_shuffle_ps(r2m, r2m, 0), diag0)));
    out[1] = colMul(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r0, r0, 85), diag2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 85), diag1)), _mm_mul_ps(_mm_shuffle_ps(r2m, r2m, 85), diag0)));
    out[2] = colMul(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r0, r0, 170), diag2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 170), diag1)), _mm_mul_ps(_mm_shuffle_ps(r2m, r2m, 170), diag0)));
    out[3] = zero;

    __m128 shift = _mm_sub_ps(com, *pivot);
    float sx = shift.m128_f32[0], sy = shift.m128_f32[1], sz = shift.m128_f32[2];
    float i00 = out[0].m128_f32[0] + (sy * sy + sz * sz) * totalMass;
    float i01 = out[0].m128_f32[1] - sy * sx * totalMass;
    float i02 = out[0].m128_f32[2] - sz * sx * totalMass;
    float i11 = out[1].m128_f32[1] + (sx * sx + sz * sz) * totalMass;
    float i12 = out[1].m128_f32[2] - sy * sz * totalMass;
    float i22 = out[2].m128_f32[2] + (sx * sx + sy * sy) * totalMass;
    out[0] = _mm_setr_ps(i00, i01, i02, 0.0f);
    out[1] = _mm_setr_ps(i01, i11, i12, 0.0f);
    out[2] = _mm_setr_ps(i02, i12, i22, 0.0f);
    out[3] = zero;
}
