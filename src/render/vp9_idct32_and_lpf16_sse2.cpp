#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

extern "C" {
extern const __m128i xmmword_14285F300;
extern const __m128i xmmword_14294B2E0;
extern const __m128i xmmword_14294B2F0;
extern const __m128i xmmword_14294B300;
extern const __m128i xmmword_14294B320;
extern const __m128i xmmword_14294B330;
extern const __m128i xmmword_14294B340;
extern const __m128i xmmword_14294B350;
extern const __m128i xmmword_14294B360;
extern const __m128i xmmword_14294AF90;
extern const __m128i xmmword_14294AFA0;
extern const __m128i xmmword_14294AFC0;
extern const __m128i xmmword_14294AFD0;
extern const __m128i xmmword_14294AFF0;
extern const __m128i xmmword_14294B000;
extern const __m128i xmmword_14294B070;
extern const __m128i xmmword_14294B080;
extern const __m128i xmmword_14294B100;
extern const __m128i xmmword_14294B140;
extern const __m128i xmmword_14294B180;
extern const __m128i xmmword_14294B190;
extern const __m128i xmmword_14294B1B0;
extern const __m128i xmmword_14294B1C0;
extern const __m128i xmmword_14294B220;
extern const __m128i xmmword_14294B280;
extern const __m128i xmmword_14294B2A0;
extern const __m128i xmmword_14294B380;
extern const __m128i xmmword_14294B390;
extern const __m128i xmmword_14294B3D0;
extern const __m128i xmmword_14294B410;
extern const __m128i xmmword_14294B450;

std::int16_t vpx_filter_block1d16_h8_sse2(std::int64_t src, std::int64_t ss, i32 dst, std::int64_t ds, i32 h, std::int64_t f);
std::int16_t vpx_filter_block1d8_h8_sse2(std::int64_t src, std::int64_t ss, i32 dst, std::int64_t ds, i32 h, std::int64_t f);
std::int16_t vpx_filter_block1d4_h8_sse2(std::int64_t src, std::int64_t ss, i32 dst, std::int64_t ds, i32 h, std::int64_t f);
std::int16_t vpx_filter_block1d16_h4_sse2(std::int64_t src, std::int64_t ss, i32 dst, std::int64_t ds, i32 h, std::int64_t f);
std::int16_t vpx_filter_block1d8_h4_sse2(std::int64_t src, std::int64_t ss, i32 dst, std::int64_t ds, i32 h, std::int64_t f);
std::int16_t vpx_filter_block1d16_h2_sse2(std::int64_t src, std::int64_t ss, i32 dst, std::int64_t ds, i32 h, std::int64_t f);
std::int16_t vpx_filter_block1d8_h2_sse2(std::int64_t src, std::int64_t ss, i32 dst, std::int64_t ds, i32 h, std::int64_t f);
std::int16_t vpx_filter_block1d4_h2_sse2(std::int64_t src, std::int64_t ss, i32 dst, std::int64_t ds, i32 h, std::int64_t f);
}

static inline i32 WdctRound32(i32 v) noexcept {
    return (v + 0x2000) >> 14;
}

static inline __m128i AbsDiff8(__m128i a, __m128i b) noexcept {
    return _mm_or_si128(_mm_subs_epu8(a, b), _mm_subs_epu8(b, a));
}

static inline __m128i LoadU128At(const __m128i* base, std::ptrdiff_t byteOff) noexcept {
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const u8*>(base) + byteOff));
}

static inline __m128i LoadL64At(const void* base, std::ptrdiff_t byteOff) noexcept {
    return _mm_loadl_epi64(reinterpret_cast<const __m128i*>(reinterpret_cast<const u8*>(base) + byteOff));
}

static inline __m128i AvgPack8(const __m128i& sum) noexcept {
    __m128i s = _mm_srli_epi16(sum, 3);
    return _mm_packus_epi16(s, s);
}

static inline __m128i SignedShift3(__m128i v) noexcept {
    return _mm_or_si128(
        _mm_and_si128(_mm_cmpgt_epi8(_mm_setzero_si128(), v), xmmword_14294B350),
        _mm_and_si128(_mm_srli_epi16(v, 3), xmmword_14294B330));
}

} // namespace

// 0x142333BC0 (737B)
__m128i* Vp9LpfHorizontal16DualSse2(
    __m128i* s, i32 p,
    const __m128i* blim0, const __m128i* lim0, const __m128i* thr0,
    __m128i* blim1, __m128i* lim1, __m128i* thr1) noexcept {
    __m128i q0 = _mm_loadu_si128(s);
    __m128i q1 = LoadU128At(s, p);
    __m128i q2 = LoadU128At(s, 2 * p);
    __m128i q3 = LoadU128At(s, 3 * p);
    __m128i p0 = LoadU128At(s, -p);
    __m128i p1 = LoadU128At(s, -2 * p);
    __m128i p2 = LoadU128At(s, -3 * p);
    __m128i p3 = LoadU128At(s, -4 * p);

    __m128i dP1P0 = AbsDiff8(p1, p0);
    __m128i ones = _mm_cmpeq_epi8(dP1P0, dP1P0);
    __m128i dP0Q0 = AbsDiff8(p0, q0);
    __m128i dEdge = _mm_max_epu8(dP1P0, AbsDiff8(q0, q1));
    __m128i hev = _mm_xor_si128(
        _mm_cmpeq_epi8(_mm_subs_epu8(dEdge, _mm_unpacklo_epi64(_mm_loadu_si128(thr0), *thr1)), _mm_setzero_si128()),
        ones);
    __m128i bl = _mm_adds_epu8(_mm_srli_epi16(_mm_and_si128(AbsDiff8(p1, q1), xmmword_14294B360), 1),
                               _mm_adds_epu8(dP0Q0, dP0Q0));
    __m128i flat = _mm_max_epu8(
        _mm_max_epu8(AbsDiff8(q1, q2), AbsDiff8(q2, q3)),
        _mm_max_epu8(
            _mm_max_epu8(AbsDiff8(p2, p1), AbsDiff8(p3, p2)),
            _mm_max_epu8(dEdge, _mm_xor_si128(
                _mm_cmpeq_epi8(_mm_subs_epu8(bl, _mm_unpacklo_epi64(_mm_loadu_si128(blim0), *blim1)), _mm_setzero_si128()),
                ones))));
    __m128i mask = _mm_cmpeq_epi8(_mm_subs_epu8(flat, _mm_unpacklo_epi64(_mm_loadu_si128(lim0), *lim1)),
                                  _mm_setzero_si128());
    __m128i flat2 = _mm_max_epu8(
        _mm_max_epu8(AbsDiff8(p3, p0), AbsDiff8(q0, q3)),
        _mm_max_epu8(_mm_max_epu8(AbsDiff8(p2, p0), AbsDiff8(q0, q2)), dEdge));
    __m128i flatMask = _mm_and_si128(_mm_cmpeq_epi8(_mm_subs_epu8(flat2, xmmword_14294B2F0), _mm_setzero_si128()), mask);

    __m128i wP2{}, wP1{}, wP0{}, wQ0{}, wQ1{}, wQ2{};
    __m128i zero = _mm_setzero_si128();
    const u8* base = reinterpret_cast<const u8*>(s) - 3 * p;
    for (i32 half = 0; half < 2; ++half) {
        const u8* c = base + half * 8;
        __m128i xp3 = _mm_unpacklo_epi8(LoadL64At(c, -p), zero);
        __m128i xp2 = _mm_unpacklo_epi8(LoadL64At(c, 0), zero);
        __m128i xp1 = _mm_unpacklo_epi8(LoadL64At(c, p), zero);
        __m128i xp0 = _mm_unpacklo_epi8(LoadL64At(c, 2 * p), zero);
        __m128i xq0 = _mm_unpacklo_epi8(LoadL64At(c, 3 * p), zero);
        __m128i xq1 = _mm_unpacklo_epi8(LoadL64At(c, 4 * p), zero);
        __m128i xq2 = _mm_unpacklo_epi8(LoadL64At(c, 5 * p), zero);
        __m128i xq3 = _mm_unpacklo_epi8(LoadL64At(c, 6 * p), zero);

        __m128i sA = _mm_add_epi16(_mm_add_epi16(_mm_add_epi16(xp1, xp2), _mm_add_epi16(xp3, xp3)),
                                   _mm_add_epi16(xmmword_14294B2E0, xp0));
        __m128i oP2 = AvgPack8(_mm_add_epi16(_mm_add_epi16(_mm_add_epi16(xq0, xp2), xp3), sA));
        __m128i sB = _mm_add_epi16(_mm_add_epi16(xq1, xq0), xp1);
        __m128i oP1 = AvgPack8(_mm_add_epi16(sB, sA));
        __m128i sC = _mm_add_epi16(_mm_sub_epi16(sB, xp1), xp0);
        __m128i sD = _mm_add_epi16(_mm_sub_epi16(sA, xp3), xq2);
        __m128i oP0 = AvgPack8(_mm_add_epi16(sC, sD));
        __m128i sE = _mm_add_epi16(_mm_sub_epi16(sC, xp0), xq0);
        __m128i sF = _mm_add_epi16(_mm_sub_epi16(sD, xp3), xq3);
        __m128i oQ0 = AvgPack8(_mm_add_epi16(sE, sF));
        __m128i sG = _mm_add_epi16(_mm_sub_epi16(sE, xq0), xq1);
        __m128i sH = _mm_add_epi16(_mm_sub_epi16(sF, xp2), xq3);
        __m128i oQ1 = AvgPack8(_mm_add_epi16(sG, sH));
        __m128i oQ2 = AvgPack8(_mm_add_epi16(_mm_add_epi16(_mm_sub_epi16(sG, xq1), xq2),
                                             _mm_add_epi16(_mm_sub_epi16(sH, xp1), xq3)));
        wP2.m128i_u64[half] = static_cast<u64>(_mm_cvtsi128_si64(oP2));
        wP1.m128i_u64[half] = static_cast<u64>(_mm_cvtsi128_si64(oP1));
        wP0.m128i_u64[half] = static_cast<u64>(_mm_cvtsi128_si64(oP0));
        wQ0.m128i_u64[half] = static_cast<u64>(_mm_cvtsi128_si64(oQ0));
        wQ1.m128i_u64[half] = static_cast<u64>(_mm_cvtsi128_si64(oQ1));
        wQ2.m128i_u64[half] = static_cast<u64>(_mm_cvtsi128_si64(oQ2));
    }

    __m128i sign = _mm_load_si128(&xmmword_14285F300);
    __m128i sP0 = _mm_xor_si128(p0, sign);
    __m128i sP1 = _mm_xor_si128(p1, sign);
    __m128i sQ0 = _mm_xor_si128(q0, sign);
    __m128i sQ1 = _mm_xor_si128(q1, sign);
    __m128i diff = _mm_subs_epi8(sQ0, sP0);
    __m128i f = _mm_and_si128(
        _mm_adds_epi8(_mm_adds_epi8(_mm_adds_epi8(_mm_and_si128(_mm_subs_epi8(sP1, sQ1), hev), diff), diff), diff),
        mask);
    __m128i f0 = SignedShift3(_mm_adds_epi8(xmmword_14294B320, f));
    __m128i f1 = SignedShift3(_mm_adds_epi8(xmmword_14294B300, f));
    __m128i t = _mm_adds_epi8(f0, xmmword_14294B2F0);
    __m128i d1 = _mm_andnot_si128(hev, _mm_or_si128(_mm_and_si128(_mm_cmpgt_epi8(zero, t), sign),
                                                      _mm_and_si128(_mm_srli_epi16(t, 1), xmmword_14294B340)));

    auto* p2Ptr = reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) - 2 * p);
    auto* p1Ptr = reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) - p);
    auto* q1Ptr = reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) + p);
    auto* q2Ptr = reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) + 2 * p);

    _mm_storeu_si128(q2Ptr, _mm_or_si128(_mm_and_si128(wQ2, flatMask), _mm_andnot_si128(flatMask, q2)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<u8*>(s) - 3 * p),
                     _mm_or_si128(_mm_and_si128(wP2, flatMask), _mm_andnot_si128(flatMask, p2)));
    _mm_storeu_si128(p2Ptr, _mm_or_si128(_mm_andnot_si128(flatMask, _mm_xor_si128(_mm_adds_epi8(d1, sP1), sign)),
                                         _mm_and_si128(wP1, flatMask)));
    _mm_storeu_si128(p1Ptr, _mm_or_si128(_mm_andnot_si128(flatMask, _mm_xor_si128(_mm_adds_epi8(f1, sP0), sign)),
                                         _mm_and_si128(wP0, flatMask)));
    _mm_storeu_si128(s, _mm_or_si128(_mm_andnot_si128(flatMask, _mm_xor_si128(_mm_subs_epi8(sQ0, f0), sign)),
                                     _mm_and_si128(wQ0, flatMask)));
    _mm_storeu_si128(q1Ptr, _mm_or_si128(_mm_andnot_si128(flatMask, _mm_xor_si128(_mm_subs_epi8(sQ1, d1), sign)),
                                         _mm_and_si128(wQ1, flatMask)));
    return q1Ptr;
}

// 0x14232C1D0 (668B)
std::int16_t Vp9Idct32_1d(const std::int16_t* in, std::int16_t* out) noexcept {
    i32 s0 = in[0], s1 = in[1], s2 = in[2], s3 = in[3], s4 = in[4], s5 = in[5], s6 = in[6], s7 = in[7];
    i32 s8 = in[8], s9 = in[9], s10 = in[10], s11 = in[11], s12 = in[12], s13 = in[13], s14 = in[14], s15 = in[15];
    i32 s16 = in[16], s17 = in[17], s18 = in[18], s19 = in[19], s20 = in[20], s21 = in[21], s22 = in[22], s23 = in[23];
    i32 s24 = in[24], s25 = in[25], s26 = in[26], s27 = in[27], s28 = in[28], s29 = in[29], s30 = in[30], s31 = in[31];

    i32 t0 = WdctRound32(804 * s1 - 16364 * s31);
    i32 t1 = WdctRound32(16364 * s1 + 804 * s31);
    i32 t2 = WdctRound32(12140 * s17 - 11003 * s15);
    i32 t3 = WdctRound32(11003 * s17 + 12140 * s15);
    i32 t4 = WdctRound32(14811 * s9 + 7005 * s23);
    i32 t5 = WdctRound32(7005 * s9 - 14811 * s23);
    i32 t6 = WdctRound32(15426 * s25 - 5520 * s7);
    i32 t7 = WdctRound32(5520 * s25 + 15426 * s7);
    i32 t8 = WdctRound32(15893 * s5 + 3981 * s27);
    i32 t9 = WdctRound32(3981 * s5 - 15893 * s27);
    i32 t10 = WdctRound32(14053 * s21 - 8423 * s11);
    i32 t11 = WdctRound32(8423 * s21 + 14053 * s11);
    i32 t12 = WdctRound32(13160 * s13 + 9760 * s19);
    i32 t13 = WdctRound32(9760 * s13 - 13160 * s19);
    i32 t14 = WdctRound32(16207 * s29 - 2404 * s3);
    i32 t15 = WdctRound32(2404 * s29 + 16207 * s3);

    i32 u0 = WdctRound32(1606 * s2 - 16305 * s30);
    i32 u1 = WdctRound32(16305 * s2 + 1606 * s30);
    i32 u2 = WdctRound32(12665 * s18 - 10394 * s14);
    i32 u3 = WdctRound32(10394 * s18 + 12665 * s14);
    i32 u4 = WdctRound32(7723 * s10 - 14449 * s22);
    i32 u5 = WdctRound32(14449 * s10 + 7723 * s22);
    i32 u6 = WdctRound32(15679 * s26 - 4756 * s6);
    i32 u7 = WdctRound32(4756 * s26 + 15679 * s6);

    auto v0 = static_cast<std::int16_t>(t0 + t2), v1 = static_cast<std::int16_t>(t0 - t2);
    auto v2 = static_cast<std::int16_t>(t6 + t5), v3 = static_cast<std::int16_t>(t6 - t5);
    auto v4 = static_cast<std::int16_t>(t9 + t10), v5 = static_cast<std::int16_t>(t9 - t10);
    auto v6 = static_cast<std::int16_t>(t14 + t13), v7 = static_cast<std::int16_t>(t14 - t13);
    auto v8 = static_cast<std::int16_t>(t12 + t15), v9 = static_cast<std::int16_t>(t15 - t12);
    auto v10 = static_cast<std::int16_t>(t8 + t11), v11 = static_cast<std::int16_t>(t8 - t11);
    auto v12 = static_cast<std::int16_t>(t4 + t7), v13 = static_cast<std::int16_t>(t7 - t4);
    auto v14 = static_cast<std::int16_t>(t1 + t3), v15 = static_cast<std::int16_t>(t1 - t3);

    i32 w0 = WdctRound32(3196 * s4 - 16069 * s28);
    i32 w1 = WdctRound32(16069 * s4 + 3196 * s28);
    i32 w2 = WdctRound32(13623 * s20 - 9102 * s12);
    i32 w3 = WdctRound32(9102 * s20 + 13623 * s12);

    auto e0 = static_cast<std::int16_t>(u0 + u2), e1 = static_cast<std::int16_t>(u0 - u2);
    auto e2 = static_cast<std::int16_t>(u6 + u4), e3 = static_cast<std::int16_t>(u6 - u4);
    auto e4 = static_cast<std::int16_t>(u5 + u7), e5 = static_cast<std::int16_t>(u7 - u5);
    auto e6 = static_cast<std::int16_t>(u1 + u3), e7 = static_cast<std::int16_t>(u1 - u3);

    i32 a0 = WdctRound32(3196 * v15 - 16069 * v1);
    i32 a1 = WdctRound32(16069 * v15 + 3196 * v1);
    i32 a2 = WdctRound32(-3196 * v3 - 16069 * v13);
    i32 a3 = WdctRound32(3196 * v13 - 16069 * v3);
    i32 a4 = WdctRound32(13623 * v11 - 9102 * v5);
    i32 a5 = WdctRound32(9102 * v11 + 13623 * v5);
    i32 a6 = WdctRound32(-9102 * v9 - 13623 * v7);
    i32 a7 = WdctRound32(13623 * v9 - 9102 * v7);

    i32 c0 = WdctRound32(11585 * (s0 + s16));
    i32 c1 = WdctRound32(11585 * (s0 - s16));
    i32 c2 = WdctRound32(6270 * s8 - 15137 * s24);
    i32 c3 = WdctRound32(15137 * s8 + 6270 * s24);

    auto f0 = static_cast<std::int16_t>(w0 + w2), f1 = static_cast<std::int16_t>(w0 - w2);
    auto f2 = static_cast<std::int16_t>(w1 + w3), f3 = static_cast<std::int16_t>(w1 - w3);

    i32 b0 = WdctRound32(6270 * e7 - 15137 * e1);
    i32 b1 = WdctRound32(15137 * e7 + 6270 * e1);
    i32 b2 = WdctRound32(-6270 * e3 - 15137 * e5);
    i32 b3 = WdctRound32(6270 * e5 - 15137 * e3);

    auto g0 = static_cast<std::int16_t>(a0 + a2), g1 = static_cast<std::int16_t>(a0 - a2);
    auto g2 = static_cast<std::int16_t>(a4 + a6), g3 = static_cast<std::int16_t>(a6 - a4);
    auto g4 = static_cast<std::int16_t>(a5 + a7), g5 = static_cast<std::int16_t>(a7 - a5);
    auto g6 = static_cast<std::int16_t>(a1 + a3), g7 = static_cast<std::int16_t>(a1 - a3);

    auto h0 = static_cast<std::int16_t>(v8 + v10), h1 = static_cast<std::int16_t>(v8 - v10);
    auto h2 = static_cast<std::int16_t>(v14 + v12), h3 = static_cast<std::int16_t>(v14 - v12);
    auto h4 = static_cast<std::int16_t>(v0 + v2), h5 = static_cast<std::int16_t>(v0 - v2);
    auto h6 = static_cast<std::int16_t>(v4 + v6), h7 = static_cast<std::int16_t>(v6 - v4);

    auto p0 = static_cast<std::int16_t>(c0 + c3), p1 = static_cast<std::int16_t>(c0 - c3);
    auto p2 = static_cast<std::int16_t>(c1 + c2), p3 = static_cast<std::int16_t>(c1 - c2);

    auto q0 = static_cast<std::int16_t>(WdctRound32(11585 * (f3 - f1)));
    auto q1 = static_cast<std::int16_t>(WdctRound32(11585 * (f3 + f1)));
    auto r0 = static_cast<std::int16_t>(e4 + e6), r1 = static_cast<std::int16_t>(e6 - e4);
    auto r2 = static_cast<std::int16_t>(e0 + e2), r3 = static_cast<std::int16_t>(e0 - e2);

    auto x0 = static_cast<std::int16_t>(b1 - b3), x1 = static_cast<std::int16_t>(b1 + b3);
    auto x2 = static_cast<std::int16_t>(b0 + b2), x3 = static_cast<std::int16_t>(b0 - b2);

    i32 y0 = WdctRound32(6270 * g7 - 15137 * g1);
    i32 y1 = WdctRound32(15137 * g7 + 6270 * g1);
    i32 y2 = WdctRound32(6270 * h3 - 15137 * h5);
    i32 y3 = WdctRound32(15137 * h3 + 6270 * h5);
    i32 y4 = WdctRound32(-6270 * h1 - 15137 * h7);
    i32 y5 = WdctRound32(6270 * h7 - 15137 * h1);
    i32 y6 = WdctRound32(-6270 * g3 - 15137 * g5);
    i32 y7 = WdctRound32(6270 * g5 - 15137 * g3);

    auto z0 = static_cast<std::int16_t>(WdctRound32(11585 * (x0 + x3)));
    auto z1 = static_cast<std::int16_t>(WdctRound32(11585 * (x0 - x3)));
    auto z2 = static_cast<std::int16_t>(WdctRound32(11585 * (r1 - r2)));
    auto z3 = static_cast<std::int16_t>(WdctRound32(11585 * (r2 + r1)));

    auto m0 = static_cast<std::int16_t>(y0 + y6), m1 = static_cast<std::int16_t>(y0 - y6);
    auto m2 = static_cast<std::int16_t>(y2 + y4), m3 = static_cast<std::int16_t>(y2 - y4);
    auto m4 = static_cast<std::int16_t>(y1 + y7), m5 = static_cast<std::int16_t>(y1 - y7);
    auto m6 = static_cast<std::int16_t>(y3 + y5), m7 = static_cast<std::int16_t>(y3 - y5);

    auto n0 = static_cast<std::int16_t>(g2 + g0), n1 = static_cast<std::int16_t>(g0 - g2);
    auto n2 = static_cast<std::int16_t>(g6 + g4), n3 = static_cast<std::int16_t>(g6 - g4);
    auto n4 = static_cast<std::int16_t>(h2 + h0), n5 = static_cast<std::int16_t>(h2 - h0);
    auto n6 = static_cast<std::int16_t>(h6 + h4), n7 = static_cast<std::int16_t>(h6 - h4);

    auto k0 = static_cast<std::int16_t>(p0 + f2), k1 = static_cast<std::int16_t>(p0 - f2);
    auto k2 = static_cast<std::int16_t>(p1 + f0), k3 = static_cast<std::int16_t>(p1 - f0);
    auto k4 = static_cast<std::int16_t>(p2 + q1), k5 = static_cast<std::int16_t>(p2 - q1);
    auto k6 = static_cast<std::int16_t>(p3 + q0), k7 = static_cast<std::int16_t>(p3 - q0);

    auto d0 = static_cast<std::int16_t>(k0 + r0), d1 = static_cast<std::int16_t>(k0 - r0);
    auto d2 = static_cast<std::int16_t>(k4 + x1), d3 = static_cast<std::int16_t>(k4 - x1);
    auto d4 = static_cast<std::int16_t>(k6 + z0), d5 = static_cast<std::int16_t>(k6 - z0);
    auto d6 = static_cast<std::int16_t>(k2 + z2), d7 = static_cast<std::int16_t>(k2 - z2);
    auto d8 = static_cast<std::int16_t>(k3 + z3), d9 = static_cast<std::int16_t>(k3 - z3);
    auto d10 = static_cast<std::int16_t>(k7 + z1), d11 = static_cast<std::int16_t>(k7 - z1);
    auto d12 = static_cast<std::int16_t>(k5 + x2), d13 = static_cast<std::int16_t>(k5 - x2);
    auto d14 = static_cast<std::int16_t>(k1 + r3), d15 = static_cast<std::int16_t>(k1 - r3);

    auto o0 = static_cast<std::int16_t>(WdctRound32(11585 * (m6 - m2)));
    auto o1 = static_cast<std::int16_t>(WdctRound32(11585 * (m6 + m2)));
    auto o2 = static_cast<std::int16_t>(WdctRound32(11585 * (m4 - m0)));
    auto o3 = static_cast<std::int16_t>(WdctRound32(11585 * (m4 + m0)));
    auto o4 = static_cast<std::int16_t>(WdctRound32(11585 * (n2 - n0)));
    auto o5 = static_cast<std::int16_t>(WdctRound32(11585 * (n2 + n0)));
    auto o6 = static_cast<std::int16_t>(WdctRound32(11585 * (n6 - n4)));
    auto o7 = static_cast<std::int16_t>(WdctRound32(11585 * (n6 + n4)));

    out[0] = static_cast<std::int16_t>(d0 + n4);
    out[1] = static_cast<std::int16_t>(d2 + n2);
    out[2] = static_cast<std::int16_t>(d4 + m4);
    out[3] = static_cast<std::int16_t>(d6 + m6);
    out[4] = static_cast<std::int16_t>(d8 + o1);
    out[5] = static_cast<std::int16_t>(d10 + o3);
    out[6] = static_cast<std::int16_t>(d12 + o5);
    out[7] = static_cast<std::int16_t>(d14 + o7);
    out[8] = static_cast<std::int16_t>(d15 + o6);
    out[9] = static_cast<std::int16_t>(d13 + o4);
    out[10] = static_cast<std::int16_t>(d11 + o2);
    out[11] = static_cast<std::int16_t>(d9 + o0);
    out[12] = static_cast<std::int16_t>(d7 + m7);
    out[13] = static_cast<std::int16_t>(d5 + m5);
    out[14] = static_cast<std::int16_t>(d3 + n3);
    out[15] = static_cast<std::int16_t>(d1 + n5);
    out[16] = static_cast<std::int16_t>(d1 - n5);
    out[17] = static_cast<std::int16_t>(d3 - n3);
    out[18] = static_cast<std::int16_t>(d5 - m5);
    out[19] = static_cast<std::int16_t>(d7 - m7);
    out[20] = static_cast<std::int16_t>(d9 - o0);
    out[21] = static_cast<std::int16_t>(d11 - o2);
    out[22] = static_cast<std::int16_t>(d13 - o4);
    out[23] = static_cast<std::int16_t>(d15 - o6);
    out[24] = static_cast<std::int16_t>(d14 - o7);
    out[25] = static_cast<std::int16_t>(d12 - o5);
    out[26] = static_cast<std::int16_t>(d10 - o3);
    out[27] = static_cast<std::int16_t>(d8 - o1);
    out[28] = static_cast<std::int16_t>(d6 - m6);
    out[29] = static_cast<std::int16_t>(d4 - m4);
    out[30] = static_cast<std::int16_t>(d2 - n2);
    auto last = static_cast<std::int16_t>(d0 - n4);
    out[31] = last;
    return last;
}

// 0x142338860 (554B)
void Vp9ScaledHoriz4Ssse3(
    const u8* src, std::int64_t srcStride, u8* dst, std::int64_t dstStride,
    const __m128i* filterTable, i32 sx, i32 xStep, i32 w, i32 h) noexcept {
    const u8* base = src - 3;
    if (h <= 0) return;
    i32 rowGroups = ((h - 1) >> 2) + 1;
    for (i32 gy = 0; gy < rowGroups; ++gy) {
        i32 curX = sx;
        if (w > 0) {
            i32 colGroups = ((w - 1) >> 2) + 1;
            u8* dstCol = dst + 2 * dstStride;
            for (i32 gx = 0; gx < colGroups; ++gx) {
                u32 cols[4]{};
                for (i32 i = 0; i < 4; ++i) {
                    const u8* col = base + (static_cast<std::int64_t>(curX) >> 4);
                    i32 frac = curX & 0xF;
                    if (frac != 0) {
                        __m128i r01 = _mm_unpacklo_epi16(
                            _mm_loadl_epi64(reinterpret_cast<const __m128i*>(col)),
                            _mm_loadl_epi64(reinterpret_cast<const __m128i*>(col + srcStride)));
                        __m128i r23 = _mm_unpacklo_epi16(
                            _mm_loadl_epi64(reinterpret_cast<const __m128i*>(col + 2 * srcStride)),
                            _mm_loadl_epi64(reinterpret_cast<const __m128i*>(col + 3 * srcStride)));
                        __m128i lo = _mm_unpacklo_epi32(r01, r23);
                        __m128i hi = _mm_unpackhi_epi32(r01, r23);
                        __m128i f = _mm_loadu_si128(&filterTable[frac]);
                        __m128i acc = _mm_adds_epi16(
                            _mm_add_epi16(
                                _mm_add_epi16(_mm_maddubs_epi16(hi, _mm_shuffle_epi8(f, xmmword_14294B410)),
                                              _mm_maddubs_epi16(lo, _mm_shuffle_epi8(f, xmmword_14294B390))),
                                xmmword_14294B380),
                            _mm_add_epi16(_mm_maddubs_epi16(_mm_srli_si128(hi, 8), _mm_shuffle_epi8(f, xmmword_14294B450)),
                                          _mm_maddubs_epi16(_mm_srli_si128(lo, 8), _mm_shuffle_epi8(f, xmmword_14294B3D0))));
                        __m128i px = _mm_srai_epi16(acc, 7);
                        cols[i] = static_cast<u32>(_mm_cvtsi128_si32(_mm_packus_epi16(px, px)));
                    } else {
                        u32 p0 = col[3];
                        u32 p1 = col[srcStride + 3];
                        u32 p2 = col[2 * srcStride + 3];
                        u32 p3 = col[3 * srcStride + 3];
                        cols[i] = p0 | (p1 << 8) | (p2 << 16) | (p3 << 24);
                    }
                    curX += xStep;
                }
                __m128i tr = _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(static_cast<i32>(cols[0])), _mm_cvtsi32_si128(static_cast<i32>(cols[1]))),
                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(static_cast<i32>(cols[2])), _mm_cvtsi32_si128(static_cast<i32>(cols[3]))));
                i32 v0 = _mm_cvtsi128_si32(tr);
                i32 v1 = _mm_cvtsi128_si32(_mm_srli_si128(tr, 4));
                i32 v2 = _mm_cvtsi128_si32(_mm_srli_si128(tr, 8));
                i32 v3 = _mm_cvtsi128_si32(_mm_srli_si128(tr, 12));
                std::memcpy(dstCol - 2 * dstStride, &v0, 4);
                std::memcpy(dstCol - dstStride, &v1, 4);
                std::memcpy(dstCol, &v2, 4);
                std::memcpy(dstCol + dstStride, &v3, 4);
                dstCol += 4;
            }
        }
        base += 4 * srcStride;
        dst += 4 * dstStride;
    }
}

// 0x1423240A0 (509B)
void Vp9Idct8x8ColPassSse2(const __m128i* in, __m128i* out) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);
    __m128i k07 = _mm_load_si128(&xmmword_14294B070);
    __m128i k00 = _mm_load_si128(&xmmword_14294B000);
    __m128i k08 = _mm_load_si128(&xmmword_14294B080);
    __m128i zero = _mm_setzero_si128();

    __m128i r01 = _mm_unpacklo_epi16(_mm_loadu_si128(in), in[1]);
    __m128i r23 = _mm_unpacklo_epi16(_mm_loadu_si128(in + 2), in[3]);
    __m128i x0 = _mm_unpacklo_epi32(r01, r23);
    __m128i x1 = _mm_unpackhi_epi32(r01, r23);

    __m128i x0Lo = _mm_unpacklo_epi16(x0, zero);
    __m128i x0Hi = _mm_unpackhi_epi16(x0, zero);
    __m128i x1Hi = _mm_unpackhi_epi16(zero, x1);
    __m128i x1Lo = _mm_unpacklo_epi16(x1, zero);

    __m128i dc = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(x0Lo, k07), rnd), 14);
    __m128i dcP = _mm_packs_epi32(dc, dc);
    __m128i s1 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294B180, x0Hi), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294AFC0, x0Hi), rnd), 14));
    __m128i s3 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294B2A0, x1Hi), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294B140, x1Hi), rnd), 14));
    __m128i s2 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294B190, x1Lo), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294AFD0, x1Lo), rnd), 14));

    __m128i u1 = _mm_unpacklo_epi16(s1, _mm_unpackhi_epi64(s1, zero));
    __m128i u3 = _mm_unpacklo_epi16(s3, _mm_unpackhi_epi64(s3, zero));
    __m128i u2 = _mm_unpacklo_epi16(s2, _mm_unpackhi_epi64(s2, zero));

    __m128i e1 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(k00, u1), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294B100, u1), rnd), 14));
    __m128i e3 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294B1C0, u3), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(k00, u3), rnd), 14));
    __m128i e2 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(k07, u2), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(k08, u2), rnd), 14));

    __m128i aSum = _mm_add_epi16(s3, s1);
    __m128i aDif = _mm_sub_epi16(s1, s3);
    __m128i bSum = _mm_add_epi16(e3, e1);
    __m128i bDif = _mm_sub_epi16(e1, e3);
    __m128i dDif = _mm_unpacklo_epi16(aDif, _mm_unpackhi_epi64(aDif, zero));
    __m128i fDif = _mm_unpacklo_epi16(bDif, _mm_unpackhi_epi64(bDif, zero));
    __m128i cA = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(k08, dDif), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(k07, dDif), rnd), 14));
    __m128i cB = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(k08, fDif), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(k07, fDif), rnd), 14));

    __m128i w0 = _mm_add_epi16(dcP, s2);
    __m128i w1 = _mm_sub_epi16(dcP, s2);
    __m128i w2 = _mm_add_epi16(e2, dcP);
    __m128i w3 = _mm_sub_epi16(dcP, e2);

    __m128i w0h = _mm_unpackhi_epi64(w0, zero);
    __m128i w1h = _mm_unpackhi_epi64(w1, zero);
    __m128i w2h = _mm_unpackhi_epi64(w2, zero);
    __m128i w3h = _mm_unpackhi_epi64(w3, zero);
    __m128i aSh = _mm_unpackhi_epi64(aSum, zero);
    __m128i bSh = _mm_unpackhi_epi64(bSum, zero);
    __m128i cAh = _mm_unpackhi_epi64(cA, zero);
    __m128i cBh = _mm_unpackhi_epi64(cB, zero);

    out[0] = _mm_add_epi16(w0h, aSh);
    out[1] = _mm_add_epi16(w2, bSh);
    out[2] = _mm_add_epi16(w2h, cBh);
    out[3] = _mm_add_epi16(w0, cAh);
    out[4] = _mm_add_epi16(w1, cA);
    out[5] = _mm_add_epi16(w3h, cB);
    out[6] = _mm_add_epi16(w3, bSum);
    out[7] = _mm_add_epi16(w1h, aSum);
    out[8] = _mm_sub_epi16(w1h, aSum);
    out[9] = _mm_sub_epi16(w3, bSum);
    out[10] = _mm_sub_epi16(w3h, cB);
    out[11] = _mm_sub_epi16(w1, cA);
    out[12] = _mm_sub_epi16(w0, cAh);
    out[13] = _mm_sub_epi16(w2h, cBh);
    out[14] = _mm_sub_epi16(w2, bSh);
    out[15] = _mm_sub_epi16(w0h, aSh);
}

// 0x142337910 (498B)
std::int16_t Vp9Convolve8HorizSse2Dispatch(
    std::int64_t src, std::int64_t srcStride, i32* dst, std::int64_t dstStride,
    std::int64_t filterTable, i32 filterIdx, i32 sx, i32 xStep, i32 sy, i32 w, i32 h) noexcept {
    (void)sx; (void)xStep; (void)sy;
    const auto* taps = reinterpret_cast<const __m128i*>(filterTable + 16LL * filterIdx);
    auto fAddr = reinterpret_cast<std::int64_t>(taps);
    i32 rem = w;
    std::int16_t ret = static_cast<std::int16_t>(taps->m128i_i16[0] | taps->m128i_i16[1] | taps->m128i_i16[6] | taps->m128i_i16[7]);
    if (ret != 0) {
        while (rem >= 16) {
            ret = vpx_filter_block1d16_h8_sse2(src, srcStride, static_cast<i32>(reinterpret_cast<std::uintptr_t>(dst)), dstStride, h, fAddr);
            src += 16; dst += 4; rem -= 16;
        }
        if (rem == 8) return vpx_filter_block1d8_h8_sse2(src, srcStride, static_cast<i32>(reinterpret_cast<std::uintptr_t>(dst)), dstStride, h, fAddr);
        if (rem == 4) return vpx_filter_block1d4_h8_sse2(src, srcStride, static_cast<i32>(reinterpret_cast<std::uintptr_t>(dst)), dstStride, h, fAddr);
        return ret;
    }
    ret = static_cast<std::int16_t>(taps->m128i_i16[2] | taps->m128i_i16[5]);
    if (ret != 0) {
        while (rem >= 16) {
            ret = vpx_filter_block1d16_h4_sse2(src, srcStride, static_cast<i32>(reinterpret_cast<std::uintptr_t>(dst)), dstStride, h, fAddr);
            src += 16; dst += 4; rem -= 16;
        }
        if (rem == 8) return vpx_filter_block1d8_h4_sse2(src, srcStride, static_cast<i32>(reinterpret_cast<std::uintptr_t>(dst)), dstStride, h, fAddr);
        if (rem == 4) {
            const u8* p = reinterpret_cast<const u8*>(src - 1);
            __m128i rnd = _mm_load_si128(&xmmword_14294AF90);
            __m128i k = _mm_srai_epi16(_mm_loadu_si128(taps), 1);
            __m128i kHi = _mm_unpackhi_epi32(k, k);
            kHi = _mm_unpacklo_epi64(kHi, kHi);
            __m128i kLo = _mm_unpacklo_epi32(k, k);
            kLo = _mm_unpackhi_epi64(kLo, kLo);
            __m128i zero = _mm_setzero_si128();
            for (i32 y = 0; y < h; ++y) {
                __m128i v = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
                __m128i sum = _mm_add_epi32(
                    _mm_madd_epi16(_mm_unpacklo_epi32(_mm_unpacklo_epi8(_mm_srli_si128(v, 2), zero),
                                                      _mm_unpacklo_epi8(_mm_srli_si128(v, 3), zero)), kHi),
                    _mm_madd_epi16(_mm_unpacklo_epi32(_mm_unpacklo_epi8(v, zero),
                                                      _mm_unpacklo_epi8(_mm_srli_si128(v, 1), zero)), kLo));
                *dst = _mm_cvtsi128_si32(_mm_packus_epi16(_mm_srai_epi16(_mm_adds_epi16(_mm_packs_epi32(sum, zero), rnd), 6), zero));
                p += srcStride;
                dst = reinterpret_cast<i32*>(reinterpret_cast<u8*>(dst) + dstStride);
            }
        }
        return ret;
    }
    while (rem >= 16) {
        ret = vpx_filter_block1d16_h2_sse2(src, srcStride, static_cast<i32>(reinterpret_cast<std::uintptr_t>(dst)), dstStride, h, fAddr);
        src += 16; dst += 4; rem -= 16;
    }
    if (rem == 8) return vpx_filter_block1d8_h2_sse2(src, srcStride, static_cast<i32>(reinterpret_cast<std::uintptr_t>(dst)), dstStride, h, fAddr);
    if (rem == 4) return vpx_filter_block1d4_h2_sse2(src, srcStride, static_cast<i32>(reinterpret_cast<std::uintptr_t>(dst)), dstStride, h, fAddr);
    return ret;
}

// 0x142326650 (487B)
void Vp9Idct16Stage2ButterflySse2(__m128i* buf, __m128i* out) noexcept {
    __m128i k1B = _mm_load_si128(&xmmword_14294B1B0);
    __m128i k28 = _mm_load_si128(&xmmword_14294B280);
    __m128i kFF = _mm_load_si128(&xmmword_14294AFF0);
    __m128i k22 = _mm_load_si128(&xmmword_14294B220);
    __m128i k07 = _mm_load_si128(&xmmword_14294B070);
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);

    __m128i b8 = _mm_loadu_si128(buf + 8);
    __m128i b9 = _mm_loadu_si128(buf + 9);
    __m128i b10 = _mm_loadu_si128(buf + 10);
    __m128i b11 = _mm_loadu_si128(buf + 11);
    __m128i b12 = _mm_loadu_si128(buf + 12);
    __m128i b13 = _mm_loadu_si128(buf + 13);
    __m128i b14 = _mm_loadu_si128(buf + 14);
    __m128i b15 = _mm_loadu_si128(buf + 15);

    __m128i pLo = _mm_unpacklo_epi16(b14, b9);
    __m128i pHi = _mm_unpackhi_epi16(b14, b9);
    __m128i qLo = _mm_unpacklo_epi16(b13, b10);
    __m128i qHi = _mm_unpackhi_epi16(b13, b10);

    __m128i t0 = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pLo, k1B), rnd), 14),
                                 _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pHi, k1B), rnd), 14));
    __m128i t1 = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pLo, kFF), rnd), 14),
                                 _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(pHi, kFF), rnd), 14));
    __m128i u0 = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(qLo, k28), rnd), 14),
                                 _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(qHi, k28), rnd), 14));
    __m128i u1 = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(qLo, k1B), rnd), 14),
                                 _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(qHi, k1B), rnd), 14));

    buf[8] = _mm_add_epi16(b11, b8);
    buf[11] = _mm_sub_epi16(b8, b11);
    buf[9] = _mm_add_epi16(u0, t0);
    buf[10] = _mm_sub_epi16(t0, u0);
    buf[12] = _mm_sub_epi16(b15, b12);
    buf[15] = _mm_add_epi16(b12, b15);
    buf[13] = _mm_sub_epi16(t1, u1);
    buf[14] = _mm_add_epi16(u1, t1);

    out[8] = buf[8];
    out[9] = buf[9];
    __m128i xLo = _mm_unpacklo_epi16(buf[13], buf[10]);
    __m128i xHi = _mm_unpackhi_epi16(buf[13], buf[10]);
    out[10] = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xLo, k22), rnd), 14),
                              _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xHi, k22), rnd), 14));
    out[13] = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xLo, k07), rnd), 14),
                              _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xHi, k07), rnd), 14));
    __m128i yLo = _mm_unpacklo_epi16(buf[12], buf[11]);
    __m128i yHi = _mm_unpackhi_epi16(buf[12], buf[11]);
    out[11] = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(yLo, k22), rnd), 14),
                              _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(yHi, k22), rnd), 14));
    out[12] = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(yLo, k07), rnd), 14),
                              _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(yHi, k07), rnd), 14));
    out[14] = buf[14];
    out[15] = buf[15];
}

} // namespace wow
