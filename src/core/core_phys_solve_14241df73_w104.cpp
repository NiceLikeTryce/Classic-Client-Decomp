#include "wow/core.h"
#include <cstdint>
#include <emmintrin.h>

#include <cstddef>
template <typename T>
static inline T& FieldAt(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T& FieldAt(const void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(void* base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T* PtrAt(const void* base, std::ptrdiff_t off) {
    return reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}


static inline __m128 ClampRsqrtNorm(__m128 v, __m128 maxLen) {
    const __m128 zero = _mm_setzero_ps();
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 eps = _mm_castsi128_ps(_mm_set1_epi32(0x057A0000));
    __m128 sq = _mm_mul_ps(v, v);
    __m128 s = _mm_shuffle_ps(sq, sq, 153);
    sq.m128_f32[0] = (sq.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
    __m128 len2 = _mm_shuffle_ps(sq, sq, 0);
    __m128 mask = _mm_and_ps(_mm_cmplt_ps(_mm_mul_ps(maxLen, maxLen), len2), _mm_cmplt_ps(eps, len2));
    __m128 rs = _mm_rsqrt_ps(len2);
    __m128 invLen = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(len2, half), _mm_mul_ps(rs, rs))), rs), rs);
    __m128 clamped = _mm_mul_ps(_mm_mul_ps(invLen, v), maxLen);
    return _mm_or_ps(_mm_and_ps(clamped, mask), _mm_andnot_ps(mask, v));
    (void)zero;
}

static inline float Dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    return (p.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
}

// 0x14241DF73 (1533B) - PhysicsContactConstraint_SolveVelocity
void PhysicsContactConstraint_SolveVelocity(uint8_t* pool, uint8_t* solver) {
    int32_t count = *PtrAt<int32_t>(static_cast<const void*>(pool), 56);
    if (count <= 0) return;
    uint8_t* vels = *PtrAt<uint8_t*>(static_cast<void*>(solver), 72);
    const __m128 zero = _mm_setzero_ps();
    const __m128 signBit = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(0x80000000u)));
    const uint8_t* cBase = *reinterpret_cast<const uint8_t* const*>(pool + 24);
    uint8_t* normalRows = *PtrAt<uint8_t*>(static_cast<void*>(pool), 40);

    for (int32_t idx = 0; idx < count; ++idx) {
        uint8_t* c = const_cast<uint8_t*>(cBase) + static_cast<size_t>(idx) * 496;
        auto m = [&](size_t off) -> __m128& { return *reinterpret_cast<__m128*>(c + off); };
        int32_t nCount = *PtrAt<int16_t>(static_cast<const void*>(c), 492);
        intptr_t offA = static_cast<intptr_t>(*PtrAt<int32_t>(static_cast<const void*>(c), 480)) * 32;
        intptr_t offB = static_cast<intptr_t>(*PtrAt<int32_t>(static_cast<const void*>(c), 484)) * 32;
        __m128 vA = *reinterpret_cast<const __m128*>(vels + offA);
        __m128 wA = *PtrAt<__m128>(static_cast<const void*>(vels + offA), 16);
        __m128 vB = *reinterpret_cast<const __m128*>(vels + offB);
        __m128 wB = *PtrAt<__m128>(static_cast<const void*>(vels + offB), 16);

        __m128 normalSum = zero;
        for (int32_t j = 0; j < nCount; ++j) {
            int32_t rowIdx = j + *PtrAt<int32_t>(static_cast<const void*>(c), 488);
            __m128 imp = *PtrAt<__m128>(static_cast<const void*>(normalRows + static_cast<size_t>(rowIdx) * 96), 64);
            normalSum = _mm_add_ps(normalSum, _mm_shuffle_ps(imp, imp, 255));
        }

        __m128 effA = m(384);
        __m128 invMA = _mm_shuffle_ps(effA, effA, 0);
        __m128 invMB = _mm_shuffle_ps(effA, effA, 85);
        __m128 mu = m(448);
        __m128 maxFric = _mm_mul_ps(_mm_shuffle_ps(mu, mu, 170), normalSum);

        __m128 dw = _mm_sub_ps(wA, wB);
        __m128 tOld = m(416);
        __m128 rhs = _mm_add_ps(
            _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(dw, dw, 85), m(144)), _mm_mul_ps(_mm_shuffle_ps(dw, dw, 0), m(128))),
                _mm_mul_ps(_mm_shuffle_ps(dw, dw, 170), m(160))),
            tOld);
        __m128 tNew = ClampRsqrtNorm(rhs, maxFric);
        m(416) = tNew;

        __m128 dT = _mm_sub_ps(tNew, tOld);
        __m128 dx = _mm_shuffle_ps(dT, dT, 0);
        __m128 dy = _mm_shuffle_ps(dT, dT, 85);
        __m128 dz = _mm_shuffle_ps(dT, dT, 170);
        wB = _mm_add_ps(wB, _mm_add_ps(_mm_add_ps(_mm_mul_ps(dx, m(64)), _mm_mul_ps(dy, m(80))), _mm_mul_ps(dz, m(96))));
        wA = _mm_sub_ps(wA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(dx, m(0)), _mm_mul_ps(dy, m(16))), _mm_mul_ps(dz, m(32))));

        __m128 dv = _mm_sub_ps(vB, vA);
        __m128 fOld = m(400);
        __m128 fParams = m(432);
        float c0 = Dot3(dv, m(208)) + Dot3(wB, m(272)) - Dot3(wA, m(256));
        float c1 = Dot3(dv, m(224)) + Dot3(wB, m(336)) - Dot3(wA, m(320));
        __m128 fXY = _mm_setr_ps(fOld.m128_f32[0], fOld.m128_f32[1], 0.0f, 0.0f);
        __m128 dXY = _mm_setr_ps(
            -(fParams.m128_f32[0] * c0 + fParams.m128_f32[1] * c1),
            -(fParams.m128_f32[2] * c1 + fParams.m128_f32[1] * c0),
            0.0f, 0.0f);
        __m128 fNew = ClampRsqrtNorm(_mm_add_ps(fXY, dXY), _mm_mul_ps(_mm_shuffle_ps(mu, mu, 0), normalSum));
        __m128 df = _mm_sub_ps(fNew, fXY);
        __m128 linImp = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(df, df, 85), m(224)), _mm_mul_ps(_mm_shuffle_ps(df, df, 0), m(208)));
        vB = _mm_add_ps(vB, _mm_mul_ps(linImp, invMB));
        vA = _mm_sub_ps(vA, _mm_mul_ps(linImp, invMA));
        wA = _mm_sub_ps(wA, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(df, df, 85), m(352)), _mm_mul_ps(_mm_shuffle_ps(df, df, 0), m(304))));
        wB = _mm_add_ps(wB, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(df, df, 85), m(368)), _mm_mul_ps(_mm_shuffle_ps(df, df, 0), m(288))));

        __m128 norm = m(192);
        __m128 vn = _mm_mul_ps(_mm_sub_ps(wB, wA), norm);
        float relN = Dot3(_mm_sub_ps(wB, wA), norm);
        __m128 maxTw = _mm_mul_ps(_mm_shuffle_ps(mu, mu, 85), normalSum);
        float oldTw = fOld.m128_f32[2];
        float invTw = fParams.m128_f32[3];
        __m128 tw = _mm_max_ps(_mm_xor_ps(maxTw, signBit),
                               _mm_min_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(-invTw), _mm_set1_ps(relN)), _mm_set1_ps(oldTw)), maxTw));
        m(400) = _mm_setr_ps(fNew.m128_f32[0], fNew.m128_f32[1], tw.m128_f32[0], fOld.m128_f32[3]);
        (void)vn;

        __m128 twImp = _mm_mul_ps(_mm_sub_ps(tw, _mm_set1_ps(oldTw)), norm);
        __m128 tx = _mm_shuffle_ps(twImp, twImp, 0);
        __m128 ty = _mm_shuffle_ps(twImp, twImp, 85);
        __m128 tz = _mm_shuffle_ps(twImp, twImp, 170);
        wA = _mm_sub_ps(wA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(tx, m(0)), _mm_mul_ps(ty, m(16))), _mm_mul_ps(tz, m(32))));
        wB = _mm_add_ps(wB, _mm_add_ps(_mm_add_ps(_mm_mul_ps(tx, m(64)), _mm_mul_ps(ty, m(80))), _mm_mul_ps(tz, m(96))));

        for (int32_t j = 0; j < nCount; ++j) {
            int32_t rowIdx = j + *PtrAt<int32_t>(static_cast<const void*>(c), 488);
            uint8_t* row = normalRows + static_cast<size_t>(rowIdx) * 96;
            __m128 rP = *PtrAt<__m128>(static_cast<const void*>(row), 64);
            __m128 rOld = _mm_shuffle_ps(rP, rP, 255);
            __m128 acc = _mm_sub_ps(
                _mm_add_ps(_mm_mul_ps(_mm_sub_ps(vB, vA), norm), _mm_mul_ps(wB, *PtrAt<__m128>(static_cast<const void*>(row), 32))),
                _mm_mul_ps(wA, *reinterpret_cast<const __m128*>(row)));
            __m128 num = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_shuffle_ps(acc, acc, 85), _mm_shuffle_ps(acc, acc, 0)),
                                               _mm_shuffle_ps(acc, acc, 170)),
                                    _mm_shuffle_ps(rP, rP, 170));
            __m128 rhsN = _mm_add_ps(num, _mm_mul_ps(_mm_shuffle_ps(rP, rP, 85), rOld));
            __m128 rNew = _mm_max_ps(_mm_add_ps(_mm_mul_ps(rhsN, _mm_xor_ps(_mm_shuffle_ps(rP, rP, 0), signBit)), rOld), zero);
            __m128 dR = _mm_sub_ps(rNew, rOld);
            *PtrAt<__m128>(static_cast<void*>(row), 64) = _mm_setr_ps(rP.m128_f32[0], rP.m128_f32[1], rP.m128_f32[2], rNew.m128_f32[0]);
            __m128 rImp = _mm_mul_ps(dR, norm);
            vB = _mm_add_ps(vB, _mm_mul_ps(rImp, invMB));
            vA = _mm_sub_ps(vA, _mm_mul_ps(rImp, invMA));
            wA = _mm_sub_ps(wA, _mm_mul_ps(dR, *PtrAt<__m128>(static_cast<const void*>(row), 16)));
            wB = _mm_add_ps(wB, _mm_mul_ps(dR, *PtrAt<__m128>(static_cast<const void*>(row), 48)));
        }

        *reinterpret_cast<__m128*>(vels + offA) = vA;
        *PtrAt<__m128>(static_cast<void*>(vels + offA), 16) = wA;
        *reinterpret_cast<__m128*>(vels + offB) = vB;
        *PtrAt<__m128>(static_cast<void*>(vels + offB), 16) = wB;
    }
}
