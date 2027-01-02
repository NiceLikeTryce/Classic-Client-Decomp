#include "wow/core.h"
#include <cstdint>
#include <emmintrin.h>
#include <algorithm>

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


static inline float Dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    return (p.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
}

// 0x1424131B0 (1272B) - PhysicsPrismaticJoint_SolveVelocity
uint64_t PhysicsPrismaticJoint_SolveVelocity(__m128* j, const uint8_t* solver, const uint8_t* link) {
    int32_t idxA = *PtrAt<int32_t>(static_cast<const void*>(link), 184);
    int32_t idxB = *PtrAt<int32_t>(static_cast<const void*>(link), 188);
    intptr_t vOffA = static_cast<intptr_t>(idxA) * 32;
    intptr_t vOffB = static_cast<intptr_t>(idxB) * 32;
    intptr_t mOffA = static_cast<intptr_t>(idxA) * 64;
    intptr_t mOffB = static_cast<intptr_t>(idxB) * 64;
    uint8_t* vels = *reinterpret_cast<uint8_t* const*>(solver + 72);
    const uint8_t* mats = *reinterpret_cast<const uint8_t* const*>(solver + 80);

    __m128 invMA = _mm_set1_ps(*PtrAt<float>(static_cast<const void*>(link), 128));
    __m128 invMB = _mm_set1_ps(*PtrAt<float>(static_cast<const void*>(link), 132));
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

    __m128 axis = j[11];
    float dt = *reinterpret_cast<const float*>(solver);
    float maxImp = dt * j[45].m128_f32[0];
    float oldM = j[41].m128_f32[0];
    float relM = Dot3(axis, _mm_sub_ps(wB, wA)) + j[41].m128_f32[2] + oldM * j[41].m128_f32[3];
    float newM = std::max(-maxImp, std::min(oldM - relM * j[38].m128_f32[0], maxImp));
    j[41].m128_f32[0] = newM;
    __m128 dM = _mm_set1_ps(newM - oldM);
    wB = _mm_add_ps(wB, _mm_mul_ps(dM, j[13]));
    wA = _mm_sub_ps(wA, _mm_mul_ps(dM, j[12]));

    uint8_t limMode = static_cast<uint8_t>(j[43].m128_i8[12]);
    if (limMode > 1u) {
        float oldL = j[41].m128_f32[1];
        float raw = -(Dot3(axis, _mm_sub_ps(wB, wA)) * j[43].m128_f32[2]);
        float newL = oldL + raw;
        if (limMode == 2u) {
            newL = std::max(newL, 0.0f);
            j[41].m128_f32[1] = newL;
        } else if (limMode == 3u) {
            newL = std::min(newL, 0.0f);
            j[41].m128_f32[1] = newL;
        } else {
            j[41].m128_f32[1] = newL;
        }
        __m128 dL = _mm_set1_ps((limMode == 2u || limMode == 3u) ? (newL - oldL) : raw);
        wB = _mm_add_ps(wB, _mm_mul_ps(dL, j[13]));
        wA = _mm_sub_ps(wA, _mm_mul_ps(dL, j[12]));
    }

    const __m128 signBit = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(0x80000000u)));
    __m128 dw = _mm_sub_ps(wB, wA);
    __m128 cA = _mm_xor_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(dw, dw, 85), j[31]), _mm_mul_ps(_mm_shuffle_ps(dw, dw, 0), j[30])),
                                      _mm_mul_ps(_mm_shuffle_ps(dw, dw, 170), j[32])), signBit);
    __m128 iAng = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cA, cA, 85), j[35]), _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0), j[34])),
                             _mm_mul_ps(_mm_shuffle_ps(cA, cA, 170), j[36]));
    j[39] = _mm_add_ps(iAng, j[39]);
    __m128 tAng = _mm_setr_ps(Dot3(j[30], iAng), Dot3(j[31], iAng), Dot3(j[32], iAng), 0.0f);
    wB = _mm_add_ps(wB, _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(tAng, tAng, 0), iB0), _mm_mul_ps(_mm_shuffle_ps(tAng, tAng, 85), iB1)),
                                   _mm_mul_ps(_mm_shuffle_ps(tAng, tAng, 170), iB2)));
    wA = _mm_sub_ps(wA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(tAng, tAng, 85), iA1), _mm_mul_ps(_mm_shuffle_ps(tAng, tAng, 0), iA0)),
                                   _mm_mul_ps(_mm_shuffle_ps(tAng, tAng, 170), iA2)));

    __m128 rB = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(wB, wB, 85), j[19]), _mm_mul_ps(_mm_shuffle_ps(wB, wB, 0), j[18])),
                           _mm_mul_ps(_mm_shuffle_ps(wB, wB, 170), j[20]));
    __m128 rA = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(wA, wA, 85), j[15]), _mm_mul_ps(_mm_shuffle_ps(wA, wA, 0), j[14])),
                           _mm_mul_ps(_mm_shuffle_ps(wA, wA, 170), j[16]));
    __m128 cL = _mm_xor_ps(_mm_sub_ps(_mm_add_ps(rB, _mm_sub_ps(vB, vA)), rA), signBit);
    __m128 iLin = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cL, cL, 85), j[8]), _mm_mul_ps(_mm_shuffle_ps(cL, cL, 0), j[7])),
                             _mm_mul_ps(_mm_shuffle_ps(cL, cL, 170), j[9]));
    j[40] = _mm_add_ps(iLin, j[40]);
    __m128 lx = _mm_shuffle_ps(iLin, iLin, 0);
    __m128 ly = _mm_shuffle_ps(iLin, iLin, 85);
    __m128 lz = _mm_shuffle_ps(iLin, iLin, 170);
    wA = _mm_sub_ps(wA, _mm_add_ps(_mm_mul_ps(lz, j[24]), _mm_add_ps(_mm_mul_ps(ly, j[23]), _mm_mul_ps(lx, j[22]))));
    wB = _mm_add_ps(wB, _mm_add_ps(_mm_mul_ps(lz, j[28]), _mm_add_ps(_mm_mul_ps(ly, j[27]), _mm_mul_ps(lx, j[26]))));

    *reinterpret_cast<__m128*>(vels + vOffA) = _mm_sub_ps(vA, _mm_mul_ps(iLin, invMA));
    *PtrAt<__m128>(static_cast<void*>(vels + vOffA), 16) = wA;
    *reinterpret_cast<__m128*>(vels + vOffB) = _mm_add_ps(_mm_mul_ps(iLin, invMB), vB);
    *PtrAt<__m128>(static_cast<void*>(vels + vOffB), 16) = wB;
    return reinterpret_cast<uint64_t>(vels);
}
