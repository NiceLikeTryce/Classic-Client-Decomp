#include "wow/core.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace {
using InitTriFn = void(__fastcall*)(std::int64_t, const __m128*);
using InvertXfFn = __m128*(__fastcall*)(__m128*, std::int64_t);
using SupportIdxFn = std::uint32_t(__fastcall*)(std::int64_t, __m128*, const __m128*);
using ClipAxisFn = std::uint8_t(__fastcall*)(__m128*, __m128*, std::int64_t);
using CheckEdgeFn = std::uint8_t(__fastcall*)(std::int64_t, void*);
using EdgeAxisFn = void(__fastcall*)(__m128*, __m128*, __m128*, std::int32_t*);
using EmitEdgeFn = std::uint8_t(__fastcall*)(std::int64_t, __m128*, void*, std::int64_t);
using CheckVertFn = std::uint8_t(__fastcall*)(std::int64_t, const __m128*);
using FindEdgeBestFn = std::uint8_t(__fastcall*)(std::int64_t, std::int64_t);

inline __m128 ZeroVec() { return *reinterpret_cast<const __m128*>(0x14296B4B0ULL); }
inline __m128 SignMask() { return *reinterpret_cast<const __m128*>(0x1425E7740ULL); }
inline __m128 MaxFloat() { return *reinterpret_cast<const __m128*>(0x14296B4E0ULL); }
inline __m128 HalfVec() { return *reinterpret_cast<const __m128*>(0x14296B4D0ULL); }
inline __m128 TolVec() { return *reinterpret_cast<const __m128*>(0x14296B4F0ULL); }
inline __m128 ClearWMask() { return *reinterpret_cast<const __m128*>(0x14296B4C0ULL); }
inline __m128 IdentVec() { return *reinterpret_cast<const __m128*>(0x142781C20ULL); }

inline __m128 Cross3(__m128 a, __m128 b) {
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 201), b),
                          _mm_mul_ps(_mm_shuffle_ps(b, b, 201), a));
    return _mm_shuffle_ps(c, c, 201);
}
inline __m128 Dot3Vec(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    p.m128_f32[0] = (p.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
    return _mm_shuffle_ps(p, p, 0);
}
inline __m128 RotateMat3(__m128 v, const __m128* m) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0), m[0]),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 85), m[1])),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 170), m[2]));
}
inline __m128 TransformPt(__m128 p, const __m128* m) {
    return _mm_add_ps(RotateMat3(p, m), m[3]);
}
struct CachedAxis {
    __m128 normal;
    __m128 sep;
    std::int32_t featA;
    std::int32_t featB;
    std::int32_t type;
    std::int32_t pad;
};
} // namespace

// 0x142421AF0 (1297B) - Physics_TriangleConvex_SAT
extern "C" std::uint8_t __fastcall Physics_TriangleConvex_SAT(
    std::int64_t a1, __m128* a2, std::int64_t a3, __m128* a4, __m128* a5, std::int64_t a6) {
    a2[15].m128_i16[3] = 0;
    const __m128 q = *reinterpret_cast<const __m128*>(a6 + 16);
    const __m128 t0 = *a5;
    const __m128 qx = _mm_shuffle_ps(q, q, 201);
    __m128 u = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t0, t0, 201), q), _mm_mul_ps(qx, t0));
    u = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 255), t0), _mm_shuffle_ps(u, u, 201));
    __m128 r = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(u, u, 201), q), _mm_mul_ps(u, qx));
    r = _mm_shuffle_ps(r, r, 201);
    __m128 worldPt = _mm_add_ps(_mm_add_ps(_mm_add_ps(r, r), t0), *reinterpret_cast<const __m128*>(a6));
    __m128 triNrm = Cross3(_mm_sub_ps(a4[2], a4[1]), _mm_sub_ps(a4[1], a4[0]));
    __m128 d0 = Dot3Vec(_mm_sub_ps(worldPt, a4[0]), triNrm);
    __m128 z = ZeroVec();
    if (_mm_movemask_ps(_mm_cmplt_ps(d0, z)) == 15) return 15;

    reinterpret_cast<InitTriFn>(0x142406BD0ULL)(a1 + 128, a4);
    *reinterpret_cast<__m128**>(a1 + 256) = a5;
    *reinterpret_cast<__m128*>(a1 + 272) = *reinterpret_cast<const __m128*>(0x142967B40ULL);
    *reinterpret_cast<std::int32_t*>(a1 + 288) = a4[7].m128_i32[3];

    __m128 q2 = _mm_add_ps(q, q);
    __m128 qq = _mm_mul_ps(q2, q);
    __m128 m0 = _mm_sub_ps(
        _mm_sub_ps(IdentVec(), _mm_and_ps(_mm_shuffle_ps(qq, qq, 193), ClearWMask())),
        _mm_and_ps(_mm_shuffle_ps(qq, qq, 218), ClearWMask()));
    __m128 qa = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(q, q, 208));
    __m128 qb = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(q, q, 255));
    __m128 addAB = _mm_add_ps(qb, qa);
    __m128 subAB = _mm_sub_ps(qa, qb);
    __m128 s1 = _mm_shuffle_ps(addAB, subAB, 73);
    __m128 s2 = _mm_shuffle_ps(addAB, subAB, 160);
    s1 = _mm_shuffle_ps(s1, s1, 120);
    __m128 r0 = _mm_shuffle_ps(m0, s1, 76);
    __m128 r1 = _mm_shuffle_ps(m0, s1, 237);

    auto* matA = reinterpret_cast<__m128*>(a1);
    matA[0] = _mm_shuffle_ps(r0, r0, 120);
    matA[1] = _mm_shuffle_ps(r1, r1, 114);
    matA[2] = _mm_shuffle_ps(_mm_shuffle_ps(s2, s2, 136), m0, 228);
    matA[3] = *reinterpret_cast<const __m128*>(a6);
    __m128 invTmp[4];
    __m128* inv = reinterpret_cast<InvertXfFn>(0x1423B65A0ULL)(invTmp, a1);
    for (int i = 0; i < 4; ++i) matA[4 + i] = inv[i];

    const __m128 sign = SignMask();
    const __m128 margin = *reinterpret_cast<const __m128*>(a1 + 272);
    auto suppB = reinterpret_cast<SupportIdxFn>(0x142407760ULL);
    auto suppA = reinterpret_cast<SupportIdxFn>(0x1424076A0ULL);
    auto emit1 = reinterpret_cast<ClipAxisFn>(0x142421EF0ULL);
    auto emit2 = reinterpret_cast<ClipAxisFn>(0x142422410ULL);
    auto emit3 = reinterpret_cast<EmitEdgeFn>(0x142421B80ULL);
    std::uint8_t cached = *reinterpret_cast<const std::uint8_t*>(a3 + 6);
    float cachedDist = *reinterpret_cast<const float*>(a3);
    std::uint8_t res = 0;

    if (cached == 1) {
        __m128 n = matA[11];
        __m128 localDir = _mm_xor_ps(RotateMat3(n, matA + 4), sign);
        __m128 supPt;
        std::uint32_t idx = suppB(*reinterpret_cast<const std::int64_t*>(a1 + 256), &supPt, &localDir);
        __m128 sep = _mm_sub_ps(_mm_sub_ps(Dot3Vec(TransformPt(supPt, matA), n), _mm_shuffle_ps(n, n, 255)), margin);
        if (_mm_movemask_ps(_mm_cmplt_ps(z, sep)) == 15) return 15;
        if (std::fabs(sep.m128_f32[0] - cachedDist) < 0.005f) {
            CachedAxis ca{n, sep, 0, static_cast<std::int32_t>(idx), 1, 0};
            res = emit1(matA, a2, reinterpret_cast<std::int64_t>(&ca));
            if (a2[15].m128_i16[3] > 0 || !res) return res;
        }
    } else if (cached == 2) {
        std::uint32_t fB = *reinterpret_cast<const std::uint8_t*>(a3 + 5);
        __m128 fn = *reinterpret_cast<const __m128*>(*reinterpret_cast<const std::int64_t*>(*reinterpret_cast<const std::int64_t*>(a1 + 256) + 24) + 16LL * fB);
        __m128 n = _mm_xor_ps(RotateMat3(fn, matA), sign);
        __m128 supPt;
        std::uint32_t idx = suppA(a1 + 128, &supPt, &n);
        __m128 sep = _mm_sub_ps(_mm_sub_ps(Dot3Vec(TransformPt(supPt, matA + 4), fn), _mm_shuffle_ps(fn, fn, 255)), margin);
        if (_mm_movemask_ps(_mm_cmplt_ps(z, sep)) == 15) return 15;
        if (std::fabs(sep.m128_f32[0] - cachedDist) < 0.005f) {
            CachedAxis ca{n, sep, static_cast<std::int32_t>(idx), static_cast<std::int32_t>(fB), 2, 0};
            res = emit2(matA, a2, reinterpret_cast<std::int64_t>(&ca));
            if (a2[15].m128_i16[3] > 0 || !res) return res;
        }
    } else if (cached == 3) {
        std::int32_t pair[2] = {*reinterpret_cast<const std::uint8_t*>(a3 + 4), *reinterpret_cast<const std::uint8_t*>(a3 + 5)};
        if (reinterpret_cast<CheckEdgeFn>(0x142422A10ULL)(a1, pair)) {
            __m128 negMax = _mm_xor_ps(sign, MaxFloat());
            CachedAxis ca{z, negMax, -1, -1, 0, 0};
            __m128 dummy;
            reinterpret_cast<EdgeAxisFn>(0x142422BF0ULL)(matA, &dummy, &ca.normal, pair);
            if (_mm_movemask_ps(_mm_cmplt_ps(z, ca.sep)) == 15) return 15;
            if (std::fabs(ca.sep.m128_f32[0] - cachedDist) < 0.005f) {
                res = emit3(a1, a2, &ca, 1);
                if (a2[15].m128_i16[3] > 0 || !res) return res;
            }
        }
    }

    __m128 negMax = _mm_xor_ps(sign, MaxFloat());
    __m128 tol = _mm_mul_ps(HalfVec(), TolVec());
    auto* best = reinterpret_cast<CachedAxis*>(a1 + 304);
    auto* bestEdge = reinterpret_cast<CachedAxis*>(a1 + 352);
    *best = {z, negMax, -1, -1, 0, 0};
    *bestEdge = {z, negMax, -1, -1, 0, 0};

    __m128 n0 = matA[11];
    __m128 localDir = _mm_xor_ps(RotateMat3(n0, matA + 4), sign);
    __m128 supPt;
    std::uint32_t idx0 = suppB(*reinterpret_cast<const std::int64_t*>(a1 + 256), &supPt, &localDir);
    __m128 sep0 = _mm_sub_ps(_mm_sub_ps(Dot3Vec(TransformPt(supPt, matA), n0), _mm_shuffle_ps(n0, n0, 255)), margin);
    if (_mm_movemask_ps(_mm_cmplt_ps(z, sep0)) == 15) {
        *reinterpret_cast<float*>(a3) = sep0.m128_f32[0];
        *reinterpret_cast<std::uint8_t*>(a3 + 6) = 1;
        *reinterpret_cast<std::uint8_t*>(a3 + 4) = 0;
        *reinterpret_cast<std::uint8_t*>(a3 + 5) = static_cast<std::uint8_t>(idx0);
        return 15;
    }
    if (_mm_movemask_ps(_mm_cmplt_ps(_mm_add_ps(tol, best->sep), sep0)) == 15)
        *best = {n0, sep0, 0, static_cast<std::int32_t>(idx0), 1, 0};

    std::int64_t shapeB = *reinterpret_cast<const std::int64_t*>(a1 + 256);
    std::int32_t faceCnt = *reinterpret_cast<const std::int32_t*>(shapeB + 52);
    for (std::int32_t i = 0; i < faceCnt; ++i) {
        __m128 fn = *reinterpret_cast<const __m128*>(*reinterpret_cast<const std::int64_t*>(shapeB + 24) + 16LL * i);
        __m128 n = _mm_xor_ps(RotateMat3(fn, matA), sign);
        std::uint32_t idx = suppA(a1 + 128, &supPt, &n);
        __m128 sep = _mm_sub_ps(_mm_sub_ps(Dot3Vec(TransformPt(supPt, matA + 4), fn), _mm_shuffle_ps(fn, fn, 255)), margin);
        if (_mm_movemask_ps(_mm_cmplt_ps(z, sep)) == 15) {
            *reinterpret_cast<float*>(a3) = sep.m128_f32[0];
            *reinterpret_cast<std::uint8_t*>(a3 + 6) = 2;
            *reinterpret_cast<std::uint8_t*>(a3 + 4) = static_cast<std::uint8_t>(idx);
            *reinterpret_cast<std::uint8_t*>(a3 + 5) = static_cast<std::uint8_t>(i);
            return 15;
        }
        if (reinterpret_cast<CheckVertFn>(0x14020A9A0ULL)(a1 + 128, &n) &&
            _mm_movemask_ps(_mm_cmplt_ps(_mm_add_ps(tol, best->sep), sep)) == 15)
            *best = {n, sep, static_cast<std::int32_t>(idx), i, 2, 0};
    }

    res = reinterpret_cast<FindEdgeBestFn>(0x142422DF0ULL)(a1, a3);
    if (!res) return 0;
    CachedAxis* win = (bestEdge->type == 3 &&
        _mm_movemask_ps(_mm_cmplt_ps(_mm_add_ps(TolVec(), best->sep), bestEdge->sep)) == 15) ? bestEdge : best;
    if (win->type == 1) emit1(matA, a2, reinterpret_cast<std::int64_t>(win));
    else if (win->type == 2) emit2(matA, a2, reinterpret_cast<std::int64_t>(win));
    else if (win->type == 3) emit3(a1, a2, win, 0);
    *reinterpret_cast<float*>(a3) = win->sep.m128_f32[0];
    *reinterpret_cast<std::uint8_t*>(a3 + 6) = static_cast<std::uint8_t>(win->type);
    *reinterpret_cast<std::uint8_t*>(a3 + 4) = static_cast<std::uint8_t>(win->featA);
    *reinterpret_cast<std::uint8_t*>(a3 + 5) = static_cast<std::uint8_t>(win->featB);
    return static_cast<std::uint8_t>(win->featB);
}
