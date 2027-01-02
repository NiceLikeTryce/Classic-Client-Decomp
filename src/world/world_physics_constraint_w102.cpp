#include "wow/world.h"
#include <cstdint>
#include <xmmintrin.h>

static inline __m128 QuatRotateVec(__m128 q, __m128 v) {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qwww = _mm_shuffle_ps(q, q, 255);
    __m128 t1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qyzx, v));
    __m128 t2 = _mm_add_ps(_mm_shuffle_ps(t1, t1, 201), _mm_mul_ps(qwww, v));
    __m128 t3 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t2, t2, 201), q), _mm_mul_ps(qyzx, t2));
    __m128 t4 = _mm_shuffle_ps(t3, t3, 201);
    return _mm_add_ps(_mm_add_ps(t4, t4), v);
}

static inline __m128 QuatNormalizeFast(__m128 q, __m128 half) {
    __m128 sq = _mm_mul_ps(q, q);
    __m128 s1 = _mm_add_ps(sq, _mm_shuffle_ps(sq, sq, 177));
    __m128 len2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 78), s1);
    __m128 r = _mm_rsqrt_ps(len2);
    __m128 scale = _mm_add_ps(
        _mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(r, r), _mm_mul_ps(len2, half))), r),
        r);
    return _mm_mul_ps(scale, q);
}

static inline __m128 Dot3Splat(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    p = _mm_add_ss(_mm_add_ss(p, s), _mm_shuffle_ps(s, s, 85));
    return _mm_shuffle_ps(p, p, 0);
}

// 0x1423E8B80 (1925B) - PhysicsConstraintEvalError
uint8_t __fastcall PhysicsConstraintEvalError(
    const uint8_t* c,
    __m128* outErr,
    int32_t idxA,
    int32_t idxB,
    const __m128* alpha)
{
    const __m128 kZero = *reinterpret_cast<const __m128*>(0x14296AA10ULL);
    const __m128 kHalf = *reinterpret_cast<const __m128*>(0x14296AA30ULL);
    const __m128 kEps  = *reinterpret_cast<const __m128*>(0x14296AA40ULL);

    __m128 aQ0 = *reinterpret_cast<const __m128*>(c + 80);
    __m128 aQ1 = *reinterpret_cast<const __m128*>(c + 32);
    __m128 dA = _mm_mul_ps(aQ1, aQ0);
    __m128 dA2 = _mm_add_ps(dA, _mm_shuffle_ps(dA, dA, 177));
    __m128 mA = _mm_cmplt_ps(kZero, _mm_add_ps(_mm_shuffle_ps(dA2, dA2, 78), dA2));
    __m128 qA = QuatNormalizeFast(
        _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_or_ps(_mm_andnot_ps(mA, _mm_sub_ps(kZero, aQ1)), _mm_and_ps(mA, aQ1)), aQ0), *alpha), aQ0),
        kHalf);
    __m128 pA = _mm_sub_ps(
        _mm_add_ps(_mm_mul_ps(_mm_sub_ps(*reinterpret_cast<const __m128*>(c + 16), *reinterpret_cast<const __m128*>(c + 64)), *alpha), *reinterpret_cast<const __m128*>(c + 64)),
        QuatRotateVec(qA, *reinterpret_cast<const __m128*>(c + 48)));

    __m128 bQ0 = *reinterpret_cast<const __m128*>(c + 176);
    __m128 bQ1 = *reinterpret_cast<const __m128*>(c + 128);
    __m128 dB = _mm_mul_ps(bQ1, bQ0);
    __m128 dB2 = _mm_add_ps(dB, _mm_shuffle_ps(dB, dB, 177));
    __m128 mB = _mm_cmplt_ps(kZero, _mm_add_ps(_mm_shuffle_ps(dB2, dB2, 78), dB2));
    __m128 qB = QuatNormalizeFast(
        _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_or_ps(_mm_andnot_ps(mB, _mm_sub_ps(kZero, bQ1)), _mm_and_ps(mB, bQ1)), bQ0), *alpha), bQ0),
        kHalf);
    __m128 pB = _mm_sub_ps(
        _mm_add_ps(_mm_mul_ps(_mm_sub_ps(*reinterpret_cast<const __m128*>(c + 112), *reinterpret_cast<const __m128*>(c + 160)), *alpha), *reinterpret_cast<const __m128*>(c + 160)),
        QuatRotateVec(qB, *reinterpret_cast<const __m128*>(c + 144)));

    const __m128* listA = *reinterpret_cast<const __m128* const*>(*reinterpret_cast<const void* const*>(c));
    const __m128* listB = *reinterpret_cast<const __m128* const*>(*reinterpret_cast<const void* const*>(c + 8));
    int32_t mode = *reinterpret_cast<const int32_t*>(c + 208);

    __m128 wA, wB, axis;
    if (mode == 0) {
        wA = _mm_add_ps(QuatRotateVec(qA, listA[idxA]), pA);
        wB = _mm_add_ps(QuatRotateVec(qB, listB[idxB]), pB);
        axis = *reinterpret_cast<const __m128*>(c + 240);
    } else if (mode == 1) {
        wA = _mm_add_ps(QuatRotateVec(qA, *reinterpret_cast<const __m128*>(c + 224)), pA);
        wB = _mm_add_ps(QuatRotateVec(qB, listB[idxB]), pB);
        axis = QuatRotateVec(qA, *reinterpret_cast<const __m128*>(c + 240));
    } else if (mode == 2) {
        wA = _mm_add_ps(QuatRotateVec(qA, listA[idxA]), pA);
        wB = _mm_add_ps(QuatRotateVec(qB, *reinterpret_cast<const __m128*>(c + 224)), pB);
        axis = QuatRotateVec(qB, *reinterpret_cast<const __m128*>(c + 240));
    } else if (mode == 4) {
        __m128 u = QuatRotateVec(qB, *reinterpret_cast<const __m128*>(c + 272));
        __m128 v = QuatRotateVec(qA, *reinterpret_cast<const __m128*>(c + 256));
        __m128 cross = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(u, u, 201), v),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 201), u));
        cross = _mm_shuffle_ps(cross, cross, 201);
        __m128 proj = Dot3Splat(cross, *reinterpret_cast<const __m128*>(c + 240));
        __m128 len2 = Dot3Splat(cross, cross);
        if (_mm_movemask_ps(_mm_cmple_ps(proj, kZero)) == 15 ||
            _mm_movemask_ps(_mm_cmplt_ps(kEps, len2)) != 15) {
            *outErr = kZero;
            return 0;
        }
        __m128 r = _mm_rsqrt_ps(len2);
        __m128 norm = _mm_add_ps(
            _mm_mul_ps(_mm_sub_ps(kHalf, _mm_mul_ps(_mm_mul_ps(len2, kHalf), _mm_mul_ps(r, r))), r),
            r);
        axis = _mm_mul_ps(norm, cross);
        wA = _mm_add_ps(QuatRotateVec(qA, listA[idxA]), pA);
        wB = _mm_add_ps(QuatRotateVec(qB, listB[idxB]), pB);
    } else {
        *outErr = kZero;
        return 0;
    }

    *outErr = Dot3Splat(_mm_sub_ps(wB, wA), axis);
    return 1;
}
