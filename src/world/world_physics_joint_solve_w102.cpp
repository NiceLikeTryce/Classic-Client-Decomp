#include "wow/world.h"
#include <cstdint>
#include <emmintrin.h>
#include <xmmintrin.h>

static inline __m128 QuatApply(__m128 q, __m128 v) {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qwww = _mm_shuffle_ps(q, q, 255);
    __m128 t1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qyzx, v));
    __m128 t2 = _mm_add_ps(_mm_shuffle_ps(t1, t1, 201), _mm_mul_ps(qwww, v));
    __m128 t3 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t2, t2, 201), q), _mm_mul_ps(qyzx, t2));
    __m128 t4 = _mm_shuffle_ps(t3, t3, 201);
    return _mm_add_ps(_mm_add_ps(t4, t4), v);
}

static inline __m128 Len2Splat(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 s = _mm_shuffle_ps(sq, sq, 153);
    sq = _mm_add_ss(_mm_add_ss(sq, s), _mm_shuffle_ps(s, s, 85));
    return _mm_shuffle_ps(sq, sq, 0);
}

// 0x1423EC640 (1892B) - PhysicsSolveSingleBodyJoint
int32_t* __fastcall PhysicsSolveSingleBodyJoint(__m128* ctx) {
    const __m128 kZero = *reinterpret_cast<const __m128*>(0x14296AAE0ULL);
    const __m128 kOne  = *reinterpret_cast<const __m128*>(0x14296AAF0ULL);
    const __m128 kHalf = *reinterpret_cast<const __m128*>(0x14296AB20ULL);
    const __m128 kInf  = *reinterpret_cast<const __m128*>(0x14296AB10ULL);
    const __m128 kMatId = *reinterpret_cast<const __m128*>(0x142782820ULL);
    const __m128 kMatMask = *reinterpret_cast<const __m128*>(0x14296AB00ULL);
    const __m128 kLinEps = *reinterpret_cast<const __m128*>(0x14296AB60ULL);
    const __m128 kAngEps = *reinterpret_cast<const __m128*>(0x142968D30ULL);
    const __m128 kMaxLin = *reinterpret_cast<const __m128*>(0x142830D20ULL);
    const __m128 kMaxAng = *reinterpret_cast<const __m128*>(0x14296AB50ULL);

    uint64_t bodyBase = *reinterpret_cast<const uint64_t*>(ctx[0].m128_u64[0] + 1528);
    int32_t* bodyIndices = reinterpret_cast<int32_t*>(ctx[9].m128_u64[0]);
    __m128* xfBuf = reinterpret_cast<__m128*>(ctx[10].m128_u64[1]);
    __m128* velBuf = reinterpret_cast<__m128*>(ctx[11].m128_u64[0]);
    __m128* invIBuf = reinterpret_cast<__m128*>(ctx[11].m128_u64[1]);

    int32_t bodyCount = ctx[12].m128_i32[0];
    for (int32_t i = 0; i < bodyCount; ++i) {
        uint8_t* b = reinterpret_cast<uint8_t*>(bodyBase + 448ULL * bodyIndices[i]);
        xfBuf[2 * i]     = *reinterpret_cast<const __m128*>(b + 80);
        xfBuf[2 * i + 1] = *reinterpret_cast<const __m128*>(b + 96);
        if (b[428] == 2) {
            invIBuf[4 * i + 0] = *reinterpret_cast<const __m128*>(0x142927A00ULL);
            invIBuf[4 * i + 1] = *reinterpret_cast<const __m128*>(0x142927A10ULL);
            invIBuf[4 * i + 2] = *reinterpret_cast<const __m128*>(0x142927A20ULL);
            invIBuf[4 * i + 3] = *reinterpret_cast<const __m128*>(0x142927A30ULL);
            velBuf[2 * i]     = kZero;
            velBuf[2 * i + 1] = kZero;
        } else {
            __m128 q = *reinterpret_cast<const __m128*>(b + 32);
            __m128 q2 = _mm_add_ps(q, q);
            __m128 qq = _mm_mul_ps(q2, q);
            __m128 diag = _mm_sub_ps(_mm_sub_ps(kMatId, _mm_and_ps(_mm_shuffle_ps(qq, qq, 193), kMatMask)),
                _mm_and_ps(_mm_shuffle_ps(qq, qq, 218), kMatMask));
            __m128 xy = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(q, q, 208));
            __m128 wz = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(q, q, 255));
            __m128 addp = _mm_add_ps(wz, xy);
            __m128 subp = _mm_sub_ps(xy, wz);
            __m128 m0 = _mm_shuffle_ps(_mm_shuffle_ps(addp, subp, 73), _mm_shuffle_ps(addp, subp, 73), 120);
            __m128 r0 = _mm_shuffle_ps(_mm_shuffle_ps(diag, m0, 76), _mm_shuffle_ps(diag, m0, 76), 120);
            __m128 r1 = _mm_shuffle_ps(_mm_shuffle_ps(diag, m0, 237), _mm_shuffle_ps(diag, m0, 237), 114);
            __m128 r2 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_shuffle_ps(addp, subp, 160), _mm_shuffle_ps(addp, subp, 160), 136), diag, 228);

            __m128 l0 = *reinterpret_cast<const __m128*>(b + 240);
            __m128 l1 = *reinterpret_cast<const __m128*>(b + 256);
            __m128 l2 = *reinterpret_cast<const __m128*>(b + 272);
            __m128 t0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 0), l2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 0), l1)), _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0), l0));
            __m128 t1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 85), l2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 85), l1)), _mm_mul_ps(_mm_shuffle_ps(r0, r0, 85), l0));
            __m128 t2 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 170), l2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 170), l1)), _mm_mul_ps(_mm_shuffle_ps(r0, r0, 170), l0));

            invIBuf[4 * i + 0] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t0, t0, 170), r2), _mm_mul_ps(_mm_shuffle_ps(t0, t0, 85), r1)), _mm_mul_ps(_mm_shuffle_ps(t0, t0, 0), r0));
            invIBuf[4 * i + 1] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t1, t1, 170), r2), _mm_mul_ps(_mm_shuffle_ps(t1, t1, 85), r1)), _mm_mul_ps(_mm_shuffle_ps(t1, t1, 0), r0));
            invIBuf[4 * i + 2] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t2, t2, 170), r2), _mm_mul_ps(_mm_shuffle_ps(t2, t2, 85), r1)), _mm_mul_ps(_mm_shuffle_ps(t2, t2, 0), r0));
            invIBuf[4 * i + 3] = kZero;
            velBuf[2 * i]     = *reinterpret_cast<const __m128*>(b + 48);
            velBuf[2 * i + 1] = *reinterpret_cast<const __m128*>(b + 64);
        }
    }

    uint8_t stepData[128]{};
    *reinterpret_cast<__m128*>(stepData + 0)  = ctx[5];
    *reinterpret_cast<__m128*>(stepData + 16) = ctx[6];
    *reinterpret_cast<__m128*>(stepData + 32) = ctx[7];
    *reinterpret_cast<__m128*>(stepData + 48) = ctx[8];
    *reinterpret_cast<uint64_t*>(stepData + 64) = ctx[10].m128_u64[1];
    *reinterpret_cast<uint64_t*>(stepData + 72) = ctx[11].m128_u64[0];
    *reinterpret_cast<uint64_t*>(stepData + 80) = ctx[11].m128_u64[1];

    uint64_t solver = reinterpret_cast<uint64_t>(&ctx[0].m128_i64[1]);
    reinterpret_cast<void(__fastcall*)(uint64_t, void*)>(0x14241CDF0ULL)(solver, stepData);
    for (int32_t i = 0; i < ctx[8].m128_i32[0]; ++i) {
        reinterpret_cast<void(__fastcall*)(uint64_t, void*)>(0x14241EB50ULL)(solver, stepData);
    }
    for (int32_t i = 0; i < ctx[8].m128_i32[1]; ++i) {
        __m128 tol = *reinterpret_cast<const __m128*>(0x14296AB40ULL);
        if (reinterpret_cast<uint8_t(__fastcall*)(uint64_t, void*, __m128*)>(0x14241E570ULL)(solver, stepData, &tol)) {
            break;
        }
    }

    __m128 p0 = xfBuf[0];
    __m128 q0 = xfBuf[1];
    if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(kInf, p0), kInf)) & 7) == 0 &&
        (_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(kInf, q0), kInf)) & 0xF) == 0) {
        __m128* b = reinterpret_cast<__m128*>(bodyBase + 448ULL * bodyIndices[0]);
        b[8] = p0; b[5] = p0;
        b[9] = q0; b[6] = q0; b[2] = q0;
        b[1] = _mm_sub_ps(p0, QuatApply(q0, b[7]));
    }

    __m128 dt = ctx[5];
    uint8_t* b0 = reinterpret_cast<uint8_t*>(bodyBase + 448ULL * bodyIndices[0]);
    if (b0[428] != 2) {
        __m128 lv = velBuf[0];
        __m128 av = velBuf[1];
        if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(lv, kInf), kInf)) & 7) != 0 ||
            (_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(av, kInf), kInf)) & 7) != 0) {
            lv = kZero; av = kZero;
        }
        __m128 scale = kOne;
        __m128 dl2 = Len2Splat(_mm_mul_ps(lv, dt));
        if (_mm_movemask_ps(_mm_cmplt_ps(kLinEps, dl2)) == 15) {
            scale = _mm_div_ps(kMaxLin, _mm_sqrt_ps(dl2));
        }
        if (!b0[437]) {
            __m128 da2 = Len2Splat(_mm_mul_ps(av, dt));
            if (_mm_movemask_ps(_mm_cmplt_ps(kAngEps, da2)) == 15) {
                scale = _mm_min_ps(scale, _mm_div_ps(kMaxAng, _mm_sqrt_ps(da2)));
            }
        }
        lv = _mm_mul_ps(lv, scale);
        av = _mm_mul_ps(av, scale);
        __m128 newP = _mm_add_ps(_mm_mul_ps(lv, dt), xfBuf[0]);
        xfBuf[0] = newP;

        __m128 q = xfBuf[1];
        __m128 nq = _mm_sub_ps(kZero, q);
        __m128 dq = _mm_add_ps(
            _mm_mul_ps(
                _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(q, nq, 39), _mm_shuffle_ps(q, nq, 39), 216), _mm_shuffle_ps(av, av, 0)),
                        _mm_mul_ps(_mm_shuffle_ps(av, av, 85), _mm_shuffle_ps(q, nq, 78))),
                    _mm_mul_ps(_mm_shuffle_ps(q, nq, 147), _mm_shuffle_ps(av, av, 170))),
                _mm_mul_ps(kHalf, dt)),
            q);
        __m128 sq = _mm_mul_ps(dq, dq);
        __m128 s1 = _mm_add_ps(sq, _mm_shuffle_ps(sq, sq, 177));
        __m128 l2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 78), s1);
        __m128 r = _mm_rsqrt_ps(l2);
        __m128 newQ = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(kHalf, _mm_mul_ps(_mm_mul_ps(r, r), _mm_mul_ps(l2, kHalf))), r), r), dq);
        xfBuf[1] = newQ;
        velBuf[0] = lv;
        velBuf[1] = av;

        if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(newP, kInf), kInf)) & 7) == 0 &&
            (_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(newQ, kInf), kInf)) & 0xF) == 0) {
            __m128* bm = reinterpret_cast<__m128*>(b0);
            bm[5] = newP; bm[6] = newQ; bm[2] = newQ;
            bm[1] = _mm_sub_ps(newP, QuatApply(newQ, bm[7]));
        }
        if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(lv, kInf), kInf)) & 7) == 0 &&
            (_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(av, kInf), kInf)) & 7) == 0) {
            __m128* bm = reinterpret_cast<__m128*>(b0);
            bm[3] = lv; bm[4] = av;
        }
        return reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t(__fastcall*)(void*, uint64_t)>(0x1423D9070ULL)(b0, ctx[0].m128_u64[0]));
    }
    return bodyIndices;
}
