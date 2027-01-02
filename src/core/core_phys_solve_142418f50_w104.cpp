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


// 0x142418F50 (1112B) - PhysicsConstraint_SolveLinearAndLimit
uint64_t PhysicsConstraint_SolveLinearAndLimit(const __m128* c, const __m128* solver, const uint8_t* link) {
    int32_t idxA = *PtrAt<int32_t>(static_cast<const void*>(link), 184);
    int32_t idxB = *PtrAt<int32_t>(static_cast<const void*>(link), 188);
    intptr_t vOffA = static_cast<intptr_t>(idxA) * 32;
    intptr_t vOffB = static_cast<intptr_t>(idxB) * 32;
    intptr_t mOffA = static_cast<intptr_t>(idxA) * 64;
    intptr_t mOffB = static_cast<intptr_t>(idxB) * 64;
    uint8_t* vels = reinterpret_cast<uint8_t*>(solver[4].m128_u64[1]);
    const uint8_t* mats = reinterpret_cast<const uint8_t*>(solver[5].m128_u64[0]);

    __m128 vA = *reinterpret_cast<const __m128*>(vels + vOffA);
    __m128 wA = *PtrAt<__m128>(static_cast<const void*>(vels + vOffA), 16);
    __m128 vB = *reinterpret_cast<const __m128*>(vels + vOffB);
    __m128 wB = *PtrAt<__m128>(static_cast<const void*>(vels + vOffB), 16);

    const __m128 iA0 = *reinterpret_cast<const __m128*>(mats + mOffA);
    const __m128 iA1 = *PtrAt<__m128>(static_cast<const void*>(mats + mOffA), 16);
    const __m128 iA2 = *PtrAt<__m128>(static_cast<const void*>(mats + mOffA), 32);
    const __m128 iB0 = *reinterpret_cast<const __m128*>(mats + mOffB);
    const __m128 iB1 = *PtrAt<__m128>(static_cast<const void*>(mats + mOffB), 16);
    const __m128 iB2 = *PtrAt<__m128>(static_cast<const void*>(mats + mOffB), 32);

    const __m128 signBit = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(0x80000000u)));
    auto dot3 = [](__m128 a, __m128 b) -> float {
        __m128 p = _mm_mul_ps(a, b);
        __m128 s = _mm_shuffle_ps(p, p, 153);
        return (p.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
    };

    __m128 rA = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(wA, wA, 85), c[11]), _mm_mul_ps(_mm_shuffle_ps(wA, wA, 0), c[10])),
                           _mm_mul_ps(_mm_shuffle_ps(wA, wA, 170), c[12]));
    __m128 rB = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(wB, wB, 85), c[15]), _mm_mul_ps(_mm_shuffle_ps(wB, wB, 0), c[14])),
                           _mm_mul_ps(_mm_shuffle_ps(wB, wB, 170), c[16]));
    __m128 relV = _mm_xor_ps(_mm_sub_ps(_mm_sub_ps(_mm_add_ps(rB, vB), vA), rA), signBit);
    __m128 imp = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(relV, relV, 85), c[6]), _mm_mul_ps(_mm_shuffle_ps(relV, relV, 0), c[5])),
                            _mm_mul_ps(_mm_shuffle_ps(relV, relV, 170), c[7]));

    __m128 invMA = _mm_set1_ps(*PtrAt<float>(static_cast<const void*>(link), 128));
    __m128 invMB = _mm_set1_ps(*PtrAt<float>(static_cast<const void*>(link), 132));
    vA = _mm_sub_ps(vA, _mm_mul_ps(imp, invMA));
    vB = _mm_add_ps(vB, _mm_mul_ps(imp, invMB));
    const_cast<__m128*>(c)[9] = _mm_add_ps(imp, c[9]);

    __m128 tA = _mm_setr_ps(dot3(c[10], imp), dot3(c[11], imp), dot3(c[12], imp), 0.0f);
    __m128 tB = _mm_setr_ps(dot3(c[14], imp), dot3(c[15], imp), dot3(c[16], imp), 0.0f);
    wA = _mm_sub_ps(wA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(tA, tA, 85), iA1), _mm_mul_ps(_mm_shuffle_ps(tA, tA, 0), iA0)),
                                   _mm_mul_ps(_mm_shuffle_ps(tA, tA, 170), iA2)));
    wB = _mm_add_ps(wB, _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(tB, tB, 85), iB1), _mm_mul_ps(_mm_shuffle_ps(tB, tB, 0), iB0)),
                                   _mm_mul_ps(_mm_shuffle_ps(tB, tB, 170), iB2)));

    float maxF = c[23].m128_f32[0];
    if (maxF > 0.0f) {
        const __m128 half = _mm_set1_ps(0.5f);
        const __m128 eps = _mm_castsi128_ps(_mm_set1_epi32(0x057A0000));
        __m128 fOld = c[22];
        __m128 fMax = _mm_mul_ps(_mm_set1_ps(maxF), solver[0]);
        __m128 dw = _mm_xor_ps(_mm_sub_ps(wB, wA), signBit);
        __m128 fNew = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(dw, dw, 85), c[19]),
                                                       _mm_mul_ps(_mm_shuffle_ps(dw, dw, 0), c[18])),
                                            _mm_mul_ps(_mm_shuffle_ps(dw, dw, 170), c[20])), fOld);
        __m128 len2 = _mm_set1_ps(dot3(fNew, fNew));
        if (_mm_movemask_ps(_mm_cmplt_ps(_mm_mul_ps(fMax, fMax), len2)) == 15 &&
            _mm_movemask_ps(_mm_cmplt_ps(eps, len2)) == 15) {
            __m128 rs = _mm_rsqrt_ps(len2);
            __m128 invL = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(len2, half), _mm_mul_ps(rs, rs))), rs), rs);
            fNew = _mm_mul_ps(_mm_mul_ps(fNew, invL), fMax);
        }
        const_cast<__m128*>(c)[22] = fNew;
        __m128 df = _mm_sub_ps(fNew, fOld);
        __m128 dx = _mm_shuffle_ps(df, df, 0);
        __m128 dy = _mm_shuffle_ps(df, df, 85);
        __m128 dz = _mm_shuffle_ps(df, df, 170);
        wA = _mm_sub_ps(wA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(dy, iA1), _mm_mul_ps(dx, iA0)), _mm_mul_ps(dz, iA2)));
        wB = _mm_add_ps(wB, _mm_add_ps(_mm_add_ps(_mm_mul_ps(dx, iB0), _mm_mul_ps(dy, iB1)), _mm_mul_ps(dz, iB2)));
    }

    *reinterpret_cast<__m128*>(vels + vOffA) = vA;
    *PtrAt<__m128>(static_cast<void*>(vels + vOffA), 16) = wA;
    *reinterpret_cast<__m128*>(vels + vOffB) = vB;
    *PtrAt<__m128>(static_cast<void*>(vels + vOffB), 16) = wB;
    return reinterpret_cast<uint64_t>(vels);
}
