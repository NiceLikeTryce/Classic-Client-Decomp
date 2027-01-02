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


static inline __m128 QuatRot(__m128 q, __m128 v) {
    __m128 qxyz = _mm_shuffle_ps(q, q, 201);
    __m128 qw = _mm_shuffle_ps(q, q, 255);
    __m128 t = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qxyz, v));
    __m128 u = _mm_add_ps(_mm_shuffle_ps(t, t, 201), _mm_mul_ps(qw, v));
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(u, u, 201), q), _mm_mul_ps(qxyz, u));
    c = _mm_shuffle_ps(c, c, 201);
    return _mm_add_ps(_mm_add_ps(c, c), v);
}

static inline __m128 Cross3(__m128 a, __m128 b) {
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 201), b), _mm_mul_ps(_mm_shuffle_ps(b, b, 201), a));
    return _mm_shuffle_ps(c, c, 201);
}

static inline __m128 QuatIntegrate(__m128 q, __m128 dw) {
    const __m128 zero = _mm_setzero_ps();
    const __m128 half = _mm_set1_ps(0.5f);
    __m128 nq = _mm_sub_ps(zero, q);
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(q, nq, 27), _mm_shuffle_ps(dw, dw, 0));
    __m128 b = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(q, nq, 108), _mm_shuffle_ps(q, nq, 108), 198), _mm_shuffle_ps(dw, dw, 85));
    __m128 c = _mm_mul_ps(_mm_shuffle_ps(dw, dw, 170), _mm_shuffle_ps(_mm_shuffle_ps(q, nq, 141), _mm_shuffle_ps(q, nq, 141), 216));
    __m128 qn = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_add_ps(a, b), c), half), q);
    __m128 sq = _mm_mul_ps(qn, qn);
    __m128 s1 = _mm_add_ps(sq, _mm_shuffle_ps(sq, sq, 177));
    __m128 len2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 78), s1);
    __m128 rs = _mm_rsqrt_ps(len2);
    __m128 invL = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(len2, half), _mm_mul_ps(rs, rs))), rs), rs);
    return _mm_mul_ps(invL, qn);
}

// 0x14241D9C2 (1354B) - PhysicsContactConstraint_SolvePosition
bool PhysicsContactConstraint_SolvePosition(const uint8_t* pool, uint8_t* solver, const __m128* param) {
    uint8_t* xf = *PtrAt<uint8_t*>(static_cast<void*>(solver), 64);
    const __m128 kSlop = _mm_set1_ps(0.005f);
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 zero = _mm_setzero_ps();
    const __m128 signBit = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(0x80000000u)));
    __m128 minSep = zero;
    int32_t count = *PtrAt<int32_t>(static_cast<const void*>(pool), 56);
    const uint8_t* cBase = *reinterpret_cast<const uint8_t* const*>(pool + 32);
    const uint8_t* rBase = *reinterpret_cast<const uint8_t* const*>(pool + 48);

    for (int32_t i = 0; i < count; ++i) {
        const uint8_t* c = cBase + static_cast<size_t>(i) * 176;
        auto cm = [&](size_t off) -> __m128 { return *reinterpret_cast<const __m128*>(c + off); };
        __m128 masses = cm(144);
        __m128 invMA = _mm_mul_ps(_mm_shuffle_ps(masses, masses, 0), _mm_shuffle_ps(masses, masses, 170));
        __m128 invMB = _mm_mul_ps(_mm_shuffle_ps(masses, masses, 85), _mm_shuffle_ps(masses, masses, 255));
        __m128 iA0 = _mm_mul_ps(_mm_shuffle_ps(masses, masses, 170), cm(0));
        __m128 iA1 = _mm_mul_ps(_mm_shuffle_ps(masses, masses, 170), cm(16));
        __m128 iA2 = _mm_mul_ps(_mm_shuffle_ps(masses, masses, 170), cm(32));
        __m128 iB0 = _mm_mul_ps(_mm_shuffle_ps(masses, masses, 255), cm(64));
        __m128 iB1 = _mm_mul_ps(_mm_shuffle_ps(masses, masses, 255), cm(80));
        __m128 iB2 = _mm_mul_ps(_mm_shuffle_ps(masses, masses, 255), cm(96));
        __m128 norm = cm(128);

        intptr_t oA = static_cast<intptr_t>(*PtrAt<int32_t>(static_cast<const void*>(c), 160)) * 32;
        intptr_t oB = static_cast<intptr_t>(*PtrAt<int32_t>(static_cast<const void*>(c), 164)) * 32;
        __m128 pA = *reinterpret_cast<const __m128*>(xf + oA);
        __m128 qA = *PtrAt<__m128>(static_cast<const void*>(xf + oA), 16);
        __m128 pB = *reinterpret_cast<const __m128*>(xf + oB);
        __m128 qB = *PtrAt<__m128>(static_cast<const void*>(xf + oB), 16);

        int32_t nRows = *PtrAt<int32_t>(static_cast<const void*>(c), 172);
        int32_t firstRow = *PtrAt<int32_t>(static_cast<const void*>(c), 168);
        for (int32_t j = 0; j < nRows; ++j) {
            const uint8_t* r = rBase + static_cast<size_t>(firstRow + j) * 48;
            __m128 rA = QuatRot(qA, *reinterpret_cast<const __m128*>(r));
            __m128 rB = QuatRot(qB, *PtrAt<__m128>(static_cast<const void*>(r), 16));
            __m128 rP = *PtrAt<__m128>(static_cast<const void*>(r), 32);
            __m128 diff = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(rB, pB), _mm_add_ps(rA, pA)), norm);
            __m128 s = _mm_shuffle_ps(diff, diff, 153);
            diff.m128_f32[0] = (diff.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
            __m128 sep = _mm_add_ps(_mm_shuffle_ps(diff, diff, 0), _mm_shuffle_ps(rP, rP, 0));
            minSep = _mm_min_ps(minSep, sep);
            __m128 C = _mm_min_ps(_mm_mul_ps(_mm_add_ps(sep, kSlop), *param), zero);
            if (_mm_movemask_ps(_mm_cmplt_ps(C, zero)) == 15) {
                __m128 imp = _mm_mul_ps(_mm_mul_ps(_mm_xor_ps(_mm_shuffle_ps(rP, rP, 85), signBit), C), norm);
                pA = _mm_sub_ps(pA, _mm_mul_ps(imp, invMA));
                pB = _mm_add_ps(pB, _mm_mul_ps(imp, invMB));
                __m128 tA = Cross3(imp, rA);
                __m128 dA = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(tA, tA, 85), iA1), _mm_mul_ps(_mm_shuffle_ps(tA, tA, 0), iA0)),
                                       _mm_mul_ps(_mm_shuffle_ps(tA, tA, 170), iA2));
                qA = QuatIntegrate(qA, _mm_sub_ps(zero, dA));
                __m128 tB = Cross3(imp, rB);
                __m128 dB = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(tB, tB, 85), iB1), _mm_mul_ps(_mm_shuffle_ps(tB, tB, 0), iB0)),
                                       _mm_mul_ps(_mm_shuffle_ps(tB, tB, 170), iB2));
                qB = QuatIntegrate(qB, dB);
            }
        }
        *reinterpret_cast<__m128*>(xf + oA) = pA;
        *PtrAt<__m128>(static_cast<void*>(xf + oA), 16) = qA;
        *reinterpret_cast<__m128*>(xf + oB) = pB;
        *PtrAt<__m128>(static_cast<void*>(xf + oB), 16) = qB;
    }
    return _mm_movemask_ps(_mm_cmple_ps(_mm_xor_ps(_mm_add_ps(_mm_mul_ps(half, kSlop), kSlop), signBit), minSep)) == 15;
}
