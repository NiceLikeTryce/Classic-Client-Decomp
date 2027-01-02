#include "wow/core.h"
#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

namespace {
using ClosestSegPtFn = void(__fastcall*)(__m128* outA, __m128* outB, const __m128* seg, const __m128* pt);
using InitConvexFn = void(__fastcall*)(void* ctx, std::int64_t shape);
using InitPtFn = void(__fastcall*)(void* ctx, const __m128* pt);
using GjkDistFn = void(__fastcall*)(__m128* out, void* ctx);
using SupportFn = void(__fastcall*)(std::int64_t shape, __m128* out, const __m128* dir);
using FloatFn1 = float(__fastcall*)(std::int64_t);
using DoubleFn1 = double(__fastcall*)(std::int64_t);
using ApplyImpFn = void(__fastcall*)(std::int64_t body, std::int64_t scene, __m128* imp, __m128* pt, std::int32_t wake);

inline __m128 ZeroV() { return *reinterpret_cast<const __m128*>(0x142967E30ULL); }
inline __m128 OneV() { return *reinterpret_cast<const __m128*>(0x142967E40ULL); }
inline __m128 UpV() { return *reinterpret_cast<const __m128*>(0x142967E50ULL); }
inline __m128 HalfV() { return *reinterpret_cast<const __m128*>(0x142967E90ULL); }
inline __m128 TwoV() { return *reinterpret_cast<const __m128*>(0x142967EA0ULL); }
inline __m128 MinDistV() { return *reinterpret_cast<const __m128*>(0x142967EC0ULL); }
inline __m128 EpsSqV() { return *reinterpret_cast<const __m128*>(0x142967ED0ULL); }
inline __m128 AreaScaleV() { return *reinterpret_cast<const __m128*>(0x142967EE0ULL); }
inline __m128 SignMask() { return *reinterpret_cast<const __m128*>(0x1425E7740ULL); }

inline __m128 Dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    p.m128_f32[0] = (p.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
    return _mm_shuffle_ps(p, p, 0);
}
inline __m128 RotQuat(__m128 q, __m128 v) {
    __m128 qx = _mm_shuffle_ps(q, q, 201);
    __m128 qw = _mm_shuffle_ps(q, q, 255);
    __m128 t = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qx, v));
    t = _mm_add_ps(_mm_shuffle_ps(t, t, 201), _mm_mul_ps(qw, v));
    __m128 r = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t, t, 201), q), _mm_mul_ps(t, qx));
    r = _mm_shuffle_ps(r, r, 201);
    return _mm_add_ps(v, _mm_add_ps(r, r));
}
inline __m128 InvRotQuat(__m128 q, __m128 v) {
    __m128 qx = _mm_shuffle_ps(q, q, 201);
    __m128 qw = _mm_shuffle_ps(q, q, 255);
    __m128 t = _mm_sub_ps(_mm_mul_ps(qx, v), _mm_mul_ps(q, _mm_shuffle_ps(v, v, 201)));
    t = _mm_add_ps(_mm_shuffle_ps(t, t, 201), _mm_mul_ps(qw, v));
    __m128 r = _mm_sub_ps(_mm_mul_ps(qx, t), _mm_mul_ps(_mm_shuffle_ps(t, t, 201), q));
    r = _mm_shuffle_ps(r, r, 201);
    return _mm_add_ps(v, _mm_add_ps(r, r));
}
inline __m128 RsqrtNorm(__m128 v, __m128 lenSq) {
    __m128 rs = _mm_rsqrt_ps(lenSq);
    __m128 half = HalfV();
    return _mm_mul_ps(v, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(rs, rs), _mm_mul_ps(lenSq, half))), rs), rs));
}
} // namespace

// 0x1423CA1D0 (3441B) - Physics_ApplyExplosionImpulse
extern "C" double __fastcall Physics_ApplyExplosionImpulse(__m128* a1, std::uint64_t* a2, __m128* a3) {
    std::uint8_t shapeType = static_cast<std::uint8_t>(a1[2].m128_i8[0]);
    if (static_cast<std::uint8_t>(shapeType - 3) <= 1u) return 0.0;
    if (a1[10].m128_i8[8] != 1) return 0.0;
    if (a1[6].m128_f32[3] == 0.0f) return 0.0;

    std::int64_t body = a2[191] + 448LL * a1[4].m128_i32[2];
    if (*reinterpret_cast<const std::uint8_t*>(body + 428)) return 0.0;

    __m128 expPos = a3[1];
    float rSum = a3[3].m128_f32[1] + a3[3].m128_f32[2];
    __m128 rVec = _mm_shuffle_ps(_mm_set_ss(rSum), _mm_set_ss(rSum), 0);
    if ((_mm_movemask_ps(_mm_or_ps(_mm_sub_ps(_mm_add_ps(expPos, rVec), *a1), _mm_sub_ps(a1[1], _mm_sub_ps(expPos, rVec)))) & 7) != 0)
        return 0.0;

    std::int32_t mode = a3[4].m128_i32[2];
    __m128 hitPt = expPos;
    __m128 dir = UpV();
    __m128 pos = *reinterpret_cast<const __m128*>(body + 16);
    __m128 rot = *reinterpret_cast<const __m128*>(body + 32);
    std::int64_t shapeIdx = a1[2].m128_i32[1];
    __m128 falloff = ZeroV();
    __m128 one = OneV();

    struct GjkReq {
        std::int64_t a[2]; __m128 aPad;
        std::int64_t b[2]; __m128 bPad;
        __m128 pos; __m128 rot;
        __m128 c0; __m128 c1;
        std::int32_t pad[4];
    };
    struct SegPt { __m128 p; std::int32_t f0; std::int32_t f1; std::int32_t pad[2]; };
    struct CapSeg { __m128 p0; __m128 p1; std::int32_t f0; std::int32_t f1; std::int32_t pad[2]; };

    auto doGjk = [&](std::int64_t hull, __m128* outPt, __m128* outDist) {
        SegPt sp{expPos, 0, -1, {0, 0}};
        GjkReq req{};
        req.aPad = ZeroV();
        req.bPad = ZeroV();
        req.pad[1] = -1;
        reinterpret_cast<InitConvexFn>(0x1423FF170ULL)(&req.a, hull);
        reinterpret_cast<InitPtFn>(0x1423FF190ULL)(&req.b, &sp.p);
        req.c0 = *reinterpret_cast<const __m128*>(0x142926DB0ULL);
        req.c1 = *reinterpret_cast<const __m128*>(0x142926DC0ULL);
        req.pos = pos;
        req.rot = rot;
        __m128 gjkOut[5];
        reinterpret_cast<GjkDistFn>(0x1423FFF70ULL)(gjkOut, &req);
        *outPt = gjkOut[0];
        *outDist = gjkOut[4];
    };

    if (mode == 1 || mode == 2) {
        if (mode == 1) dir = a3[0];
        if (shapeType == 0) {
            auto* sp = reinterpret_cast<const __m128*>(a2[200] + 32LL * shapeIdx);
            __m128 rad = _mm_shuffle_ps(_mm_set_ss(sp[1].m128_f32[0]), _mm_set_ss(sp[1].m128_f32[0]), 0);
            __m128 ctr = _mm_add_ps(pos, RotQuat(rot, sp[0]));
            __m128 radSq = _mm_mul_ps(rad, rad);
            __m128 radSum = _mm_add_ps(_mm_add_ps(radSq, radSq), radSq);
            if (mode == 1) {
                if (_mm_movemask_ps(_mm_cmplt_ps(EpsSqV(), _mm_shuffle_ps(radSum, radSum, 0))) == 15) {
                    __m128 diff = _mm_sub_ps(expPos, ctr);
                    __m128 dSq = Dot3(diff, diff);
                    if (_mm_movemask_ps(_mm_cmplt_ps(radSq, dSq)) == 15)
                        hitPt = _mm_add_ps(ctr, _mm_mul_ps(RsqrtNorm(diff, dSq), rad));
                } else {
                    hitPt = ctr;
                }
            } else {
                __m128 diff = _mm_sub_ps(expPos, ctr);
                __m128 dSq = Dot3(diff, diff);
                if (_mm_movemask_ps(_mm_cmplt_ps(EpsSqV(), dSq)) == 15) {
                    __m128 n = RsqrtNorm(diff, dSq);
                    dir = _mm_xor_ps(SignMask(), n);
                    if (_mm_movemask_ps(_mm_cmplt_ps(radSq, dSq)) == 15)
                        hitPt = _mm_add_ps(ctr, _mm_mul_ps(n, rad));
                }
            }
        } else if (shapeType == 1) {
            std::int64_t cap = a2[203] + 48LL * shapeIdx;
            CapSeg seg{
                _mm_add_ps(pos, RotQuat(rot, *reinterpret_cast<const __m128*>(cap))),
                _mm_add_ps(pos, RotQuat(rot, *reinterpret_cast<const __m128*>(cap + 16))),
                0, -1, {0, 0}
            };
            SegPt sp{expPos, 0, -1, {0, 0}};
            __m128 cA, cB;
            reinterpret_cast<ClosestSegPtFn>(0x1423FFC30ULL)(&cA, &cB, &seg.p0, &sp.p);
            __m128 rad = _mm_shuffle_ps(_mm_set_ss(*reinterpret_cast<const float*>(cap + 32)), _mm_set_ss(*reinterpret_cast<const float*>(cap + 32)), 0);
            __m128 radSq = _mm_mul_ps(rad, rad);
            if (mode == 1) {
                __m128 radSum = _mm_add_ps(_mm_add_ps(radSq, radSq), radSq);
                if (_mm_movemask_ps(_mm_cmplt_ps(EpsSqV(), _mm_shuffle_ps(radSum, radSum, 0))) == 15) {
                    __m128 diff = _mm_sub_ps(expPos, cA);
                    __m128 dSq = Dot3(diff, diff);
                    if (_mm_movemask_ps(_mm_cmplt_ps(radSq, dSq)) == 15)
                        hitPt = _mm_add_ps(cA, _mm_mul_ps(RsqrtNorm(diff, dSq), rad));
                } else {
                    hitPt = cA;
                }
            } else {
                __m128 diff = _mm_sub_ps(expPos, cA);
                __m128 dSq = Dot3(diff, diff);
                if (_mm_movemask_ps(_mm_cmplt_ps(EpsSqV(), dSq)) == 15) {
                    __m128 n = RsqrtNorm(diff, dSq);
                    dir = _mm_xor_ps(SignMask(), n);
                    if (_mm_movemask_ps(_mm_cmplt_ps(radSq, dSq)) == 15)
                        hitPt = _mm_add_ps(cA, _mm_mul_ps(n, rad));
                }
            }
        } else {
            std::int64_t hull = a2[206] + 80LL * shapeIdx;
            __m128 gPt, gDist;
            doGjk(hull, &gPt, &gDist);
            if (mode == 1) {
                if (_mm_movemask_ps(_mm_cmplt_ps(MinDistV(), gDist)) == 15) hitPt = gPt;
            } else {
                if (_mm_movemask_ps(_mm_cmplt_ps(MinDistV(), gDist)) == 15) {
                    hitPt = gPt;
                    __m128 diff = _mm_sub_ps(gPt, expPos);
                    dir = RsqrtNorm(diff, Dot3(diff, diff));
                } else {
                    __m128 localDir = InvRotQuat(rot, _mm_sub_ps(expPos, pos));
                    __m128 sup;
                    reinterpret_cast<SupportFn>(0x142407610ULL)(hull, &sup, &localDir);
                    dir = _mm_xor_ps(SignMask(), RotQuat(rot, sup));
                }
            }
        }
        __m128 diff = _mm_sub_ps(hitPt, expPos);
        __m128 dist = _mm_sqrt_ps(Dot3(diff, diff));
        __m128 rInner = _mm_shuffle_ps(_mm_set_ss(a3[3].m128_f32[1]), _mm_set_ss(a3[3].m128_f32[1]), 0);
        __m128 rFall = _mm_shuffle_ps(_mm_set_ss(a3[3].m128_f32[2]), _mm_set_ss(a3[3].m128_f32[2]), 0);
        __m128 rOuter = _mm_add_ps(rFall, rInner);
        if (_mm_movemask_ps(_mm_cmple_ps(dist, rInner)) == 15) falloff = one;
        else if (_mm_movemask_ps(_mm_cmple_ps(dist, rOuter)) == 15) falloff = _mm_div_ps(_mm_sub_ps(rOuter, dist), rFall);
    } else {
        if (shapeType != 0) return 0.0;
        auto* sp = reinterpret_cast<const __m128*>(a2[200] + 32LL * shapeIdx);
        __m128 rInner = _mm_shuffle_ps(_mm_set_ss(a3[3].m128_f32[1]), _mm_set_ss(a3[3].m128_f32[1]), 0);
        __m128 ctr = _mm_add_ps(pos, RotQuat(rot, sp[0]));
        __m128 diff = _mm_sub_ps(ctr, expPos);
        __m128 dSq = Dot3(diff, diff);
        if (_mm_movemask_ps(_mm_cmplt_ps(EpsSqV(), dSq)) == 15) dir = RsqrtNorm(diff, dSq);
        __m128 dist = _mm_sqrt_ps(dSq);
        __m128 rad = _mm_shuffle_ps(_mm_set_ss(sp[1].m128_f32[0]), _mm_set_ss(sp[1].m128_f32[0]), 0);
        if (_mm_movemask_ps(_mm_cmplt_ps(dist, rad)) == 15) {
            falloff = one;
        } else {
            __m128 proj = Dot3(a3[0], diff);
            __m128 perp = _mm_sub_ps(diff, _mm_mul_ps(proj, a3[0]));
            __m128 pLen = _mm_sqrt_ps(Dot3(perp, perp));
            float halfAng = std::sinf(a3[4].m128_f32[1] * 0.5f);
            __m128 coneR = _mm_mul_ps(_mm_sqrt_ps(Dot3(proj, proj)), _mm_shuffle_ps(_mm_set_ss(halfAng), _mm_set_ss(halfAng), 0));
            __m128 side = _mm_sub_ps(coneR, pLen);
            __m128 negRad = _mm_xor_ps(SignMask(), rad);
            __m128 fAng;
            if (_mm_movemask_ps(_mm_cmple_ps(rad, side)) == 15) fAng = one;
            else if (_mm_movemask_ps(_mm_cmple_ps(side, negRad)) == 15) return 0.0;
            else fAng = _mm_div_ps(_mm_sub_ps(_mm_add_ps(coneR, rad), pLen), _mm_mul_ps(rad, TwoV()));
            __m128 rem = _mm_sub_ps(rInner, dist);
            if (_mm_movemask_ps(_mm_cmple_ps(rad, rem)) == 15) falloff = fAng;
            else if (_mm_movemask_ps(_mm_cmple_ps(rem, negRad)) == 15) return 0.0;
            else falloff = _mm_mul_ps(fAng, _mm_div_ps(_mm_sub_ps(_mm_add_ps(rad, rInner), dist), _mm_mul_ps(rad, TwoV())));
            hitPt = _mm_sub_ps(ctr, _mm_mul_ps(rad, dir));
        }
    }

    __m128 upWt = _mm_shuffle_ps(_mm_set_ss(a3[3].m128_f32[0]), _mm_set_ss(a3[3].m128_f32[0]), 0);
    __m128 str = _mm_shuffle_ps(_mm_set_ss(a1[7].m128_f32[0] * a3[3].m128_f32[3]), _mm_set_ss(a1[7].m128_f32[0] * a3[3].m128_f32[3]), 0);
    __m128 lift = _mm_mul_ps(_mm_max_ps(_mm_sub_ps(ZeroV(), upWt), upWt), str);
    __m128 scale = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(a1[6].m128_f32[3]), _mm_set_ss(a1[6].m128_f32[3]), 0), falloff);
    __m128 imp = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(a3[2], lift), _mm_mul_ps(upWt, dir)), scale);

    if (a3[4].m128_i32[3] == 1) {
        float eqR = 0.0f;
        if (shapeType == 0) eqR = static_cast<float>(reinterpret_cast<DoubleFn1>(0x1423FC720ULL)(a2[200] + 32LL * shapeIdx));
        else if (shapeType == 1) eqR = std::powf(reinterpret_cast<FloatFn1>(0x1423FC9F0ULL)(a2[203] + 48LL * shapeIdx) * 0.23873241f, 0.33333334f);
        else eqR = reinterpret_cast<FloatFn1>(0x1424075A0ULL)(a2[206] + 80LL * shapeIdx);
        __m128 rClamped = _mm_min_ps(_mm_shuffle_ps(_mm_set_ss(eqR), _mm_set_ss(eqR), 0), rVec);
        imp = _mm_mul_ps(imp, _mm_mul_ps(_mm_mul_ps(rClamped, AreaScaleV()), rClamped));
    }

    float dv = _mm_sqrt_ps(Dot3(imp, imp)).m128_f32[0] * *reinterpret_cast<const float*>(body + 360);
    if (dv > 0.05f) {
        __m128 damp = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_shuffle_ps(_mm_set_ss(a3[4].m128_f32[0]), _mm_set_ss(a3[4].m128_f32[0]), 0), one), falloff), one);
        *reinterpret_cast<__m128*>(body + 48) = _mm_mul_ps(damp, *reinterpret_cast<const __m128*>(body + 48));
        *reinterpret_cast<__m128*>(body + 64) = _mm_mul_ps(damp, *reinterpret_cast<const __m128*>(body + 64));
        reinterpret_cast<ApplyImpFn>(0x1423D48E0ULL)(body, reinterpret_cast<std::int64_t>(a2), &imp, &hitPt, 1);
        return dv;
    }
    return 0.0;
}
