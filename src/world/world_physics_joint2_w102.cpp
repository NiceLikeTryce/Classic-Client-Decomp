#include "wow/world.h"

#include <cstdint>
#include <xmmintrin.h>

static inline float Dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    return _mm_cvtss_f32(p) + _mm_cvtss_f32(s) + _mm_cvtss_f32(_mm_shuffle_ps(s, s, 85));
}

static inline __m128 Dot3Splat(__m128 a, __m128 b) {
    return _mm_set1_ps(Dot3(a, b));
}

static inline __m128 MulMat3Vec(const __m128* m, __m128 v) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0), m[0]),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 85), m[1])),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 170), m[2]));
}

// 0x14240FEC0 (1786B) - PhysicsSolveJointLimits
uint8_t* __fastcall PhysicsSolveJointLimits(__m128* j, __m128* solver, const uint8_t* bodyPair) {
    uint8_t* invInertiaBase = *reinterpret_cast<uint8_t**>(&solver[5]);
    uint8_t* velBase = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(solver) + 72);
    int32_t idxA = *reinterpret_cast<const int32_t*>(bodyPair + 184);
    int32_t idxB = *reinterpret_cast<const int32_t*>(bodyPair + 188);

    __m128 invMassA = _mm_set1_ps(*reinterpret_cast<const float*>(bodyPair + 128));
    __m128 invMassB = _mm_set1_ps(*reinterpret_cast<const float*>(bodyPair + 132));

    const __m128* invIA = reinterpret_cast<const __m128*>(invInertiaBase + (static_cast<int64_t>(idxA) << 6));
    const __m128* invIB = reinterpret_cast<const __m128*>(invInertiaBase + (static_cast<int64_t>(idxB) << 6));
    __m128* velA = reinterpret_cast<__m128*>(velBase + 32LL * idxA);
    __m128* velB = reinterpret_cast<__m128*>(velBase + 32LL * idxB);

    __m128 rA = j[25];
    __m128 rB = j[26];
    __m128 vA = velA[0], wA = velA[1];
    __m128 vB = velB[0], wB = velB[1];

    __m128 irA = MulMat3Vec(invIA, rA);
    __m128 irB = MulMat3Vec(invIB, rB);

    __m128 negSign = _mm_set1_ps(-1.0f);
    __m128 linLimit = _mm_mul_ps(_mm_shuffle_ps(j[28], j[28], 170), solver[0]);
    __m128 linRel = Dot3Splat(_mm_sub_ps(vB, vA), j[9]);
    __m128 jv = _mm_add_ps(_mm_add_ps(linRel, Dot3Splat(rA, wA)), Dot3Splat(rB, wB));
    __m128 bias = _mm_set1_ps(j[27].m128_f32[0] * j[23].m128_f32[1] + j[23].m128_f32[0]);
    __m128 impOld = _mm_shuffle_ps(j[27], j[27], 0);
    __m128 invEff = _mm_mul_ps(_mm_shuffle_ps(j[22], j[22], 255), negSign);
    __m128 impNew = _mm_max_ps(_mm_mul_ps(negSign, linLimit),
                               _mm_min_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(jv, bias), invEff), impOld), linLimit));
    j[27].m128_f32[0] = impNew.m128_f32[0];
    __m128 dImp = _mm_sub_ps(impNew, impOld);
    __m128 dLin = _mm_mul_ps(dImp, j[9]);
    vA = _mm_sub_ps(vA, _mm_mul_ps(dLin, invMassA));
    vB = _mm_add_ps(vB, _mm_mul_ps(dLin, invMassB));
    wA = _mm_add_ps(wA, _mm_mul_ps(dImp, irA));
    wB = _mm_add_ps(wB, _mm_mul_ps(dImp, irB));

    uint8_t angMode = static_cast<uint8_t>(j[27].m128_i8[8]);
    if (angMode > 1u) {
        __m128 aJv = _mm_add_ps(_mm_add_ps(Dot3Splat(_mm_sub_ps(vB, vA), j[9]), Dot3Splat(rA, wA)), Dot3Splat(rB, wB));
        __m128 aOld = _mm_shuffle_ps(j[28], j[28], 85);
        __m128 aDelta = _mm_mul_ps(aJv, _mm_mul_ps(_mm_shuffle_ps(j[27], j[27], 85), negSign));
        __m128 aNew = _mm_add_ps(aOld, aDelta);
        if (angMode == 2) {
            aNew = _mm_max_ps(aNew, _mm_setzero_ps());
            aDelta = _mm_sub_ps(aNew, aOld);
        } else if (angMode == 3) {
            aNew = _mm_min_ps(aNew, _mm_setzero_ps());
            aDelta = _mm_sub_ps(aNew, aOld);
        }
        j[28].m128_f32[1] = aNew.m128_f32[0];
        __m128 aLin = _mm_mul_ps(aDelta, j[9]);
        vA = _mm_sub_ps(vA, _mm_mul_ps(aLin, invMassA));
        vB = _mm_add_ps(vB, _mm_mul_ps(aLin, invMassB));
        wA = _mm_add_ps(wA, _mm_mul_ps(aDelta, irA));
        wB = _mm_add_ps(wB, _mm_mul_ps(aDelta, irB));
    }

    __m128 wDiff = _mm_sub_ps(wA, wB);
    __m128 angImp = MulMat3Vec(&j[17], wDiff);
    j[21] = _mm_add_ps(angImp, j[21]);
    wA = _mm_sub_ps(wA, MulMat3Vec(invIA, angImp));
    wB = _mm_add_ps(wB, MulMat3Vec(invIB, angImp));

    __m128 dv = _mm_sub_ps(vB, vA);
    __m128 rhs0 = _mm_add_ps(_mm_add_ps(Dot3Splat(dv, j[7]), Dot3Splat(j[11], wA)), Dot3Splat(j[12], wB));
    __m128 rhs1 = _mm_add_ps(_mm_add_ps(Dot3Splat(dv, j[8]), Dot3Splat(j[13], wA)), Dot3Splat(j[14], wB));

    __m128 k = j[15];
    __m128 l0 = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(k, k, 0), rhs0),
                                      _mm_mul_ps(_mm_shuffle_ps(k, k, 85), rhs1)), negSign);
    __m128 l1 = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(k, k, 170), rhs1),
                                      _mm_mul_ps(_mm_shuffle_ps(k, k, 85), rhs0)), negSign);
    j[16] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(l1, _mm_set_ps(0, 0, 1, 0)),
                                  _mm_mul_ps(l0, _mm_set_ps(0, 0, 0, 1))), j[16]);

    __m128 pLin = _mm_add_ps(_mm_mul_ps(l1, j[8]), _mm_mul_ps(l0, j[7]));
    velA[0] = _mm_sub_ps(vA, _mm_mul_ps(pLin, invMassA));
    velA[1] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(MulMat3Vec(invIA, j[13]), l1),
                                    _mm_mul_ps(MulMat3Vec(invIA, j[11]), l0)), wA);
    velB[0] = _mm_add_ps(_mm_mul_ps(pLin, invMassB), vB);
    velB[1] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(MulMat3Vec(invIB, j[14]), l1),
                                    _mm_mul_ps(MulMat3Vec(invIB, j[12]), l0)), wB);
    return velBase;
}
