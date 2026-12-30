#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace wow {

namespace {

extern "C" {
extern const __m128i xmmword_1427D9630;
extern const __m128i xmmword_14285F300;
extern const __m128i xmmword_14294AF70;
extern const __m128i xmmword_14294AF80;
extern const __m128i xmmword_14294AF90;
extern const __m128i xmmword_14294AFA0;
extern const __m128i xmmword_14294AFC0;
extern const __m128i xmmword_14294B140;
extern const __m128i xmmword_14294B180;
extern const __m128i xmmword_14294B2A0;
extern const __m128i xmmword_14294B2D0;
extern const __m128i xmmword_14294B2E0;
extern const __m128i xmmword_14294B2F0;
extern const __m128i xmmword_14294B300;
extern const __m128i xmmword_14294B310;
extern const __m128i xmmword_14294B320;
extern const __m128i xmmword_14294B330;
extern const __m128i xmmword_14294B340;
extern const __m128i xmmword_14294B350;
extern const __m128i xmmword_14294B360;

void transpose_16bit_8x8(const __m128i* in, __m128i* out);
void sub_142323D00(const __m128i* in, void* out);
std::int64_t sub_1423258B0(const void* buf);
}

static inline std::int32_t WdctRound(std::int32_t v) noexcept {
    return (v + 0x2000) >> 14;
}

static inline __m128i LoadLo64(const void* p) noexcept {
    return _mm_loadl_epi64(reinterpret_cast<const __m128i*>(p));
}

static inline void StoreLo64(void* p, __m128i v) noexcept {
    _mm_storel_epi64(reinterpret_cast<__m128i*>(p), v);
}

static inline __m128i LoadPair64(const void* lo, const void* hi) noexcept {
    return _mm_unpacklo_epi64(LoadLo64(lo), LoadLo64(hi));
}

static inline void StorePair64(void* lo, void* hi, __m128i v) noexcept {
    StoreLo64(lo, v);
    _mm_storeh_pd(reinterpret_cast<double*>(hi), _mm_castsi128_pd(v));
}

static inline __m128i AbsDiffU8(__m128i a, __m128i b) noexcept {
    return _mm_or_si128(_mm_subs_epu8(a, b), _mm_subs_epu8(b, a));
}

static inline __m128i AddClipAndPack8(const void* dst, __m128i deltaShifted) noexcept {
    __m128i sum = _mm_add_epi16(_mm_unpacklo_epi8(LoadLo64(dst), _mm_setzero_si128()), deltaShifted);
    return _mm_packus_epi16(sum, sum);
}

static inline __m128i TransposeAndInterleave8x8(const __m128i* p) noexcept {
    __m128i r0 = _mm_unpacklo_epi16(_mm_loadu_si128(p - 2), p[-1]);
    __m128i r1 = _mm_unpacklo_epi16(_mm_loadu_si128(p), p[1]);
    __m128i t = _mm_unpacklo_epi32(r0, r1);
    return t;
}

static inline void StoreAddSubBlock8(
    const __m128i* src, std::int8_t* dst, i32 stride, __m128i bias) noexcept {
    __m128i rows[8];
    for (i32 k = 0; k < 8; ++k) {
        rows[k] = _mm_srai_epi16(_mm_adds_epi16(_mm_loadu_si128(src + k), bias), 6);
        StoreLo64(dst + k * stride, AddClipAndPack8(dst + k * stride, rows[k]));
    }
}

static inline void TransposeBlock8x8(const __m128i* base, i32 step, __m128i* out) noexcept {
    for (i32 i = 0; i < 8; ++i) {
        out[i] = _mm_loadu_si128(base + i * step);
    }
    transpose_16bit_8x8(out, out);
}

static inline void LoadAndTransposeCols(const __m128i* p, __m128i* outA, __m128i* outB) noexcept {
    __m128i a0 = _mm_loadu_si128(p - 2);
    __m128i a1 = p[-1];
    __m128i a2 = _mm_loadu_si128(p);
    __m128i a3 = p[1];
    __m128i a4 = _mm_loadu_si128(p + 2);
    __m128i a5 = p[3];
    __m128i a6 = _mm_loadu_si128(p + 4);
    __m128i a7 = p[5];

    __m128i lo01 = _mm_unpacklo_epi16(a0, a1);
    __m128i hi01 = _mm_unpackhi_epi16(a0, a1);
    __m128i lo23 = _mm_unpacklo_epi16(a2, a3);
    __m128i hi23 = _mm_unpackhi_epi16(a2, a3);
    __m128i lo45 = _mm_unpacklo_epi16(a4, a5);
    __m128i hi45 = _mm_unpackhi_epi16(a4, a5);
    __m128i lo67 = _mm_unpacklo_epi16(a6, a7);
    __m128i hi67 = _mm_unpackhi_epi16(a6, a7);

    __m128i t0 = _mm_unpacklo_epi32(lo01, lo23);
    __m128i t1 = _mm_unpacklo_epi32(lo45, lo67);
    __m128i t2 = _mm_unpackhi_epi32(lo01, lo23);
    __m128i t3 = _mm_unpackhi_epi32(lo45, lo67);
    __m128i t4 = _mm_unpacklo_epi32(hi01, hi23);
    __m128i t5 = _mm_unpacklo_epi32(hi45, hi67);
    __m128i t6 = _mm_unpackhi_epi32(hi01, hi23);
    __m128i t7 = _mm_unpackhi_epi32(hi45, hi67);

    outA[0] = _mm_unpacklo_epi64(t0, t1);
    outA[1] = _mm_unpackhi_epi64(t0, t1);
    outA[2] = _mm_unpacklo_epi64(t2, t3);
    outA[3] = _mm_unpackhi_epi64(t2, t3);
    outA[4] = _mm_unpacklo_epi64(t4, t5);
    outA[5] = _mm_unpackhi_epi64(t4, t5);
    outA[6] = _mm_unpacklo_epi64(t6, t7);
    outA[7] = _mm_unpackhi_epi64(t6, t7);

    __m128i b0 = _mm_loadu_si128(p + 30);
    __m128i b1 = _mm_loadu_si128(p + 31);
    __m128i b2 = _mm_loadu_si128(p + 32);
    __m128i b3 = _mm_loadu_si128(p + 33);
    __m128i b4 = _mm_loadu_si128(p + 34);
    __m128i b5 = _mm_loadu_si128(p + 35);
    __m128i b6 = _mm_loadu_si128(p + 36);
    __m128i b7 = _mm_loadu_si128(p + 37);

    __m128i blo01 = _mm_unpacklo_epi16(b0, b1);
    __m128i bhi01 = _mm_unpackhi_epi16(b0, b1);
    __m128i blo23 = _mm_unpacklo_epi16(b2, b3);
    __m128i bhi23 = _mm_unpackhi_epi16(b2, b3);
    __m128i blo45 = _mm_unpacklo_epi16(b4, b5);
    __m128i bhi45 = _mm_unpackhi_epi16(b4, b5);
    __m128i blo67 = _mm_unpacklo_epi16(b6, b7);
    __m128i bhi67 = _mm_unpackhi_epi16(b6, b7);

    __m128i u0 = _mm_unpacklo_epi32(blo01, blo23);
    __m128i u1 = _mm_unpacklo_epi32(blo45, blo67);
    __m128i u2 = _mm_unpackhi_epi32(blo01, blo23);
    __m128i u3 = _mm_unpackhi_epi32(blo45, blo67);
    __m128i u4 = _mm_unpacklo_epi32(bhi01, bhi23);
    __m128i u5 = _mm_unpacklo_epi32(bhi45, bhi67);
    __m128i u6 = _mm_unpackhi_epi32(bhi01, bhi23);
    __m128i u7 = _mm_unpackhi_epi32(bhi45, bhi67);

    outB[0] = _mm_unpacklo_epi64(u0, u1);
    outB[1] = _mm_unpackhi_epi64(u0, u1);
    outB[2] = _mm_unpacklo_epi64(u2, u3);
    outB[3] = _mm_unpackhi_epi64(u2, u3);
    outB[4] = _mm_unpacklo_epi64(u4, u5);
    outB[5] = _mm_unpackhi_epi64(u4, u5);
    outB[6] = _mm_unpacklo_epi64(u6, u7);
    outB[7] = _mm_unpackhi_epi64(u6, u7);
}

static inline void LoadAndTransposeColsAlt(const __m128i* p, __m128i* out) noexcept {
    __m128i a0 = _mm_loadu_si128(p - 2);
    __m128i a1 = p[-1];
    __m128i a2 = _mm_loadu_si128(p);
    __m128i a3 = p[1];
    __m128i a4 = _mm_loadu_si128(p + 2);
    __m128i a5 = p[3];
    __m128i a6 = _mm_loadu_si128(p + 4);
    __m128i a7 = p[5];

    __m128i lo01 = _mm_unpacklo_epi16(a0, a1);
    __m128i hi01 = _mm_unpackhi_epi16(a0, a1);
    __m128i lo23 = _mm_unpacklo_epi16(a2, a3);
    __m128i hi23 = _mm_unpackhi_epi16(a2, a3);
    __m128i lo45 = _mm_unpacklo_epi16(a4, a5);
    __m128i hi45 = _mm_unpackhi_epi16(a4, a5);
    __m128i lo67 = _mm_unpacklo_epi16(a6, a7);
    __m128i hi67 = _mm_unpackhi_epi16(a6, a7);

    __m128i t0 = _mm_unpacklo_epi32(lo01, lo23);
    __m128i t1 = _mm_unpacklo_epi32(lo45, lo67);
    __m128i t2 = _mm_unpackhi_epi32(lo01, lo23);
    __m128i t3 = _mm_unpackhi_epi32(lo45, lo67);
    __m128i t4 = _mm_unpacklo_epi32(hi01, hi23);
    __m128i t5 = _mm_unpacklo_epi32(hi45, hi67);
    __m128i t6 = _mm_unpackhi_epi32(hi01, hi23);
    __m128i t7 = _mm_unpackhi_epi32(hi45, hi67);

    out[0] = _mm_unpacklo_epi64(t0, t1);
    out[1] = _mm_unpackhi_epi64(t0, t1);
    out[2] = _mm_unpacklo_epi64(t2, t3);
    out[3] = _mm_unpackhi_epi64(t2, t3);
    out[4] = _mm_unpacklo_epi64(t4, t5);
    out[5] = _mm_unpackhi_epi64(t4, t5);
    out[6] = _mm_unpacklo_epi64(t6, t7);
    out[7] = _mm_unpackhi_epi64(t6, t7);
}

struct Vp9DctBuf16x16 {
    __m128i rows[32];
};
static_assert(sizeof(Vp9DctBuf16x16) == 512, "Vp9DctBuf16x16 size");

struct Vp9DctBuf32x32 {
    __m128i blocks[4][32];
};
static_assert(sizeof(Vp9DctBuf32x32) == 2048, "Vp9DctBuf32x32 size");

} // namespace

// 0x14232B190 (2524B)
std::int16_t Vp9Iadst16_1d(const std::int16_t* in, std::int16_t* out) noexcept {
    i32 s0 = in[0];
    i32 s1 = in[1];
    i32 s2 = in[2];
    i32 s3 = in[3];
    i32 s4 = in[4];
    i32 s5 = in[5];
    i32 s6 = in[6];
    i32 s7 = in[7];
    i32 s8 = in[8];
    i32 s9 = in[9];
    i32 s10 = in[10];
    i32 s11 = in[11];
    i32 s12 = in[12];
    i32 s13 = in[13];
    i32 s14 = in[14];
    i32 s15 = in[15];

    if ((s0 | s1 | s2 | s3 | s4 | s5 | s6 | s7 |
         s8 | s9 | s10 | s11 | s12 | s13 | s14 | s15) == 0) {
        std::memset(out, 0, 16 * sizeof(std::int16_t));
        return 0;
    }

    i32 x0 = 804 * s0 + 16364 * s15;
    i32 x1 = 804 * s15 - 16364 * s0;
    i32 x2 = 3981 * s2 + 15893 * s13;
    i32 x3 = 3981 * s13 - 15893 * s2;
    i32 x4 = 7005 * s4 + 14811 * s11;
    i32 x5 = 7005 * s11 - 14811 * s4;
    i32 x6 = 9760 * s6 + 13160 * s9;
    i32 x7 = 9760 * s9 - 13160 * s6;
    i32 x8 = 11003 * s7 + 12140 * s8;
    i32 x9 = 12140 * s7 - 11003 * s8;
    i32 x10 = 8423 * s5 + 14053 * s10;
    i32 x11 = 14053 * s5 - 8423 * s10;
    i32 x12 = 5520 * s3 + 15426 * s12;
    i32 x13 = 15426 * s3 - 5520 * s12;
    i32 x14 = 2404 * s1 + 16207 * s14;
    i32 x15 = 16207 * s1 - 2404 * s14;

    i32 y0 = WdctRound(x0 + x8);
    i32 y1 = WdctRound(x1 + x9);
    i32 y2 = WdctRound(x2 + x10);
    i32 y3 = WdctRound(x3 + x11);
    i32 y4 = WdctRound(x4 + x12);
    i32 y5 = WdctRound(x5 + x13);
    i32 y6 = WdctRound(x6 + x14);
    i32 y7 = WdctRound(x7 + x15);
    i32 y8 = WdctRound(x0 - x8);
    i32 y9 = WdctRound(x1 - x9);
    i32 y10 = WdctRound(x2 - x10);
    i32 y11 = WdctRound(x3 - x11);
    i32 y12 = WdctRound(x4 - x12);
    i32 y13 = WdctRound(x5 - x13);
    i32 y14 = WdctRound(x6 - x14);
    i32 y15 = WdctRound(x7 - x15);

    i32 z0 = y0 + y4;
    i32 z1 = y1 + y5;
    i32 z2 = y2 + y6;
    i32 z3 = y3 + y7;
    i32 z4 = y0 - y4;
    i32 z5 = y1 - y5;
    i32 z6 = y2 - y6;
    i32 z7 = y3 - y7;

    i32 a8 = 3196 * y9 + 16069 * y8;
    i32 a9 = 3196 * y8 - 16069 * y9;
    i32 a10 = 9102 * y10 + 13623 * y11;
    i32 a11 = 13623 * y10 - 9102 * y11;
    i32 a12 = 3196 * y13 + 16069 * y12;
    i32 a13 = 16069 * y13 - 3196 * y12;
    i32 a14 = 9102 * y14 + 13623 * y15;
    i32 a15 = 9102 * y15 - 13623 * y14;

    i32 z8 = WdctRound(a8 + a12);
    i32 z9 = WdctRound(a9 + a13);
    i32 z10 = WdctRound(a10 + a14);
    i32 z11 = WdctRound(a11 + a15);
    i32 z12 = WdctRound(a8 - a12);
    i32 z13 = WdctRound(a9 - a13);
    i32 z14 = WdctRound(a10 - a14);
    i32 z15 = WdctRound(a11 - a15);

    i32 b4 = 6270 * z5 + 15137 * z4;
    i32 b5 = 6270 * z4 - 15137 * z5;
    i32 b6 = 6270 * z7 + 15137 * z6;
    i32 b7 = 15137 * z7 - 6270 * z6;
    i32 b12 = 6270 * z13 + 15137 * z12;
    i32 b13 = 6270 * z12 - 15137 * z13;
    i32 b14 = 6270 * z15 + 15137 * z14;
    i32 b15 = 15137 * z15 - 6270 * z14;

    i32 c4 = WdctRound(b4 - b7);
    i32 c5 = WdctRound(b5 - b6);
    i32 c6 = WdctRound(b4 + b7);
    i32 c7 = WdctRound(b5 + b6);
    i32 c12 = WdctRound(b12 + b15);
    i32 c13 = WdctRound(b12 - b15);
    i32 c14 = WdctRound(b13 - b14);
    i32 c15 = WdctRound(b13 + b14);

    out[0] = static_cast<std::int16_t>(z0 + z2);
    out[1] = static_cast<std::int16_t>(-static_cast<std::int16_t>(z8 + z10));
    out[2] = static_cast<std::int16_t>(c12);
    out[3] = static_cast<std::int16_t>(-static_cast<std::int16_t>(c6));
    out[4] = static_cast<std::int16_t>(WdctRound(11585 * (c5 + c4)));
    out[5] = static_cast<std::int16_t>((0x2000 - 11585 * (c14 + c13)) >> 14);
    out[6] = static_cast<std::int16_t>(WdctRound(11585 * (z9 - z11 + z8 - z10)));
    out[7] = static_cast<std::int16_t>((0x2000 - 11585 * (z1 - z3 + z0 - z2)) >> 14);
    out[8] = static_cast<std::int16_t>(WdctRound(11585 * (z0 - z2 - (z1 - z3))));
    out[9] = static_cast<std::int16_t>(WdctRound(11585 * (z9 - z11 - (z8 - z10))));
    out[10] = static_cast<std::int16_t>(WdctRound(11585 * (c13 - c14)));
    out[11] = static_cast<std::int16_t>(WdctRound(11585 * (c5 - c4)));
    out[12] = static_cast<std::int16_t>(c7);
    out[13] = static_cast<std::int16_t>(-static_cast<std::int16_t>(c15));
    out[14] = static_cast<std::int16_t>(z11 + z9);
    auto last = static_cast<std::int16_t>(-static_cast<std::int16_t>(z3 + z1));
    out[15] = last;
    return last;
}

// 0x14232BC10 (860B)
std::int16_t* Vp9Idct16_1d(const std::int16_t* in, std::int16_t* out) noexcept {
    i32 t0 = WdctRound(16305 * in[1] + 1606 * in[15]);
    i32 t1 = WdctRound(1606 * in[1] - 16305 * in[15]);
    i32 t2 = WdctRound(12665 * in[7] + 10394 * in[9]);
    i32 t3 = WdctRound(12665 * in[9] - 10394 * in[7]);
    i32 t4 = WdctRound(14449 * in[5] + 7723 * in[11]);
    i32 t5 = WdctRound(7723 * in[5] - 14449 * in[11]);
    i32 t6 = WdctRound(15679 * in[3] + 4756 * in[13]);
    i32 t7 = WdctRound(15679 * in[13] - 4756 * in[3]);

    i32 u0 = WdctRound(16069 * in[2] + 3196 * in[14]);
    i32 u1 = WdctRound(3196 * in[2] - 16069 * in[14]);
    i32 u2 = WdctRound(13623 * in[6] + 9102 * in[10]);
    i32 u3 = WdctRound(13623 * in[10] - 9102 * in[6]);

    auto s0 = static_cast<std::int16_t>(t0 + t2);
    auto s1 = static_cast<std::int16_t>(t1 + t3);
    auto s2 = static_cast<std::int16_t>(t4 + t6);
    auto s3 = static_cast<std::int16_t>(t5 + t7);

    auto e0 = static_cast<std::int16_t>(u0 + u2);
    auto e1 = static_cast<std::int16_t>(u0 - u2);
    auto e2 = static_cast<std::int16_t>(u1 + u3);
    auto e3 = static_cast<std::int16_t>(u1 - u3);

    i32 d0 = static_cast<std::int16_t>(t0 - t2);
    i32 d1 = static_cast<std::int16_t>(t1 - t3);
    i32 d2 = static_cast<std::int16_t>(t6 - t4);
    i32 d3 = static_cast<std::int16_t>(t7 - t5);

    i32 p0 = WdctRound(15137 * d0 + 6270 * d1);
    i32 p1 = WdctRound(6270 * d0 - 15137 * d1);
    i32 p2 = WdctRound(-6270 * d2 - 15137 * d3);
    i32 p3 = WdctRound(6270 * d3 - 15137 * d2);

    i32 w0 = WdctRound(11585 * (in[0] + in[8]));
    i32 w1 = WdctRound(11585 * (in[0] - in[8]));
    i32 w2 = WdctRound(15137 * in[4] + 6270 * in[12]);
    i32 w3 = WdctRound(6270 * in[4] - 15137 * in[12]);

    auto a0 = static_cast<std::int16_t>(w0 + w2);
    auto a1 = static_cast<std::int16_t>(w0 - w2);
    auto a2 = static_cast<std::int16_t>(w1 + w3);
    auto a3 = static_cast<std::int16_t>(w1 - w3);

    auto b0 = static_cast<std::int16_t>(a0 + e0);
    auto b1 = static_cast<std::int16_t>(a0 - e0);
    auto b2 = static_cast<std::int16_t>(a1 + e2);
    auto b3 = static_cast<std::int16_t>(a1 - e2);

    auto b4 = static_cast<std::int16_t>(WdctRound(11585 * (e3 + e1)));
    auto b5 = static_cast<std::int16_t>(WdctRound(11585 * (e1 - e3)));
    auto b6 = static_cast<std::int16_t>(a2 + b4);
    auto b7 = static_cast<std::int16_t>(a2 - b4);
    auto b8 = static_cast<std::int16_t>(a3 + b5);
    auto b9 = static_cast<std::int16_t>(a3 - b5);

    auto c0 = static_cast<std::int16_t>(s0 + s2);
    auto c1 = static_cast<std::int16_t>(s1 + s3);
    auto c2 = static_cast<std::int16_t>(s1 - s3);
    auto c3 = static_cast<std::int16_t>(s0 - s2);
    auto c4 = static_cast<std::int16_t>(p0 + p3);
    auto c5 = static_cast<std::int16_t>(p0 - p3);
    auto c6 = static_cast<std::int16_t>(p1 + p2);
    auto c7 = static_cast<std::int16_t>(p1 - p2);

    auto f0 = static_cast<std::int16_t>(WdctRound(11585 * (c2 + c3)));
    auto f1 = static_cast<std::int16_t>(WdctRound(11585 * (c3 - c2)));
    auto f2 = static_cast<std::int16_t>(WdctRound(11585 * (c5 + c7)));
    auto f3 = static_cast<std::int16_t>(WdctRound(11585 * (c5 - c7)));

    out[0] = static_cast<std::int16_t>(b0 + c0);
    out[1] = static_cast<std::int16_t>(b6 + c4);
    out[2] = static_cast<std::int16_t>(b8 + f2);
    out[3] = static_cast<std::int16_t>(b2 + f0);
    out[4] = static_cast<std::int16_t>(b3 + f1);
    out[5] = static_cast<std::int16_t>(b9 + f3);
    out[6] = static_cast<std::int16_t>(b7 + c6);
    out[7] = static_cast<std::int16_t>(b1 + c1);
    out[8] = static_cast<std::int16_t>(b1 - c1);
    out[9] = static_cast<std::int16_t>(b7 - c6);
    out[10] = static_cast<std::int16_t>(b9 - f3);
    out[11] = static_cast<std::int16_t>(b3 - f1);
    out[12] = static_cast<std::int16_t>(b2 - f0);
    out[13] = static_cast<std::int16_t>(b8 - f2);
    out[14] = static_cast<std::int16_t>(b6 - c4);
    out[15] = static_cast<std::int16_t>(b0 - c0);
    return out;
}

// 0x14232A240 (1803B)
void Vp9Idct16x16_256AddSse2(const __m128i* in, __m128i* dst, i32 stride) noexcept {
    Vp9DctBuf16x16 buf{};
    __m128i blockA[8];
    __m128i blockB[8];
    __m128i zeroRows[16]{};

    const __m128i* p = in + 9;
    for (i32 pass = 0; pass < 2; ++pass) {
        TransposeBlock8x8(p - 9, 4, blockA);
        TransposeBlock8x8(p - 8, 4, blockB);
        sub_142323D00(blockA, &buf.rows[pass * 32]);
        p += 32;
    }

    (void)zeroRows;
    __m128i bias = _mm_load_si128(&xmmword_14294AF90);
    __m128i outBuf[3];
    const __m128i* colPtr = &buf.rows[2];
    for (i32 blk = 0; blk < 4; ++blk) {
        LoadAndTransposeCols(colPtr, blockA, blockB);
        sub_142323D00(blockA, outBuf);
        auto* dstBytes = reinterpret_cast<std::int8_t*>(dst);
        for (i32 g = 0; g < 4; ++g) {
            const __m128i* src = &buf.rows[g * 8];
            for (i32 r = 0; r < 8; ++r) {
                __m128i shifted = _mm_srai_epi16(_mm_adds_epi16(_mm_loadu_si128(src + r), bias), 6);
                StoreLo64(dstBytes, AddClipAndPack8(dstBytes, shifted));
                dstBytes += stride;
            }
        }
        dst = reinterpret_cast<__m128i*>(reinterpret_cast<std::int8_t*>(dst) + 8);
        colPtr += 8;
    }
}

// 0x142329510 (1397B)
void Vp9Idct32x32_1024AddSse2(const __m128i* in, __m128i* dst, i32 stride) noexcept {
    Vp9DctBuf32x32 buf{};
    __m128i blk[4][8];

    const __m128i* p = in + 9;
    for (i32 pass = 0; pass < 4; ++pass) {
        for (i32 q = 0; q < 4; ++q) {
            TransposeBlock8x8(p - 9 + q, 4, blk[q]);
        }
        sub_142323D00(blk[0], &buf.blocks[pass][0]);
        p += 32;
    }

    __m128i bias = _mm_load_si128(&xmmword_14294AF90);
    const __m128i* colPtr = &buf.blocks[0][2];
    for (i32 c = 0; c < 4; ++c) {
        for (i32 q = 0; q < 4; ++q) {
            LoadAndTransposeColsAlt(colPtr + q * 32, blk[q]);
        }
        sub_142323D00(blk[0], blk[0]);
        auto* dstBytes = reinterpret_cast<std::int8_t*>(dst);
        for (i32 g = 0; g < 4; ++g) {
            for (i32 r = 0; r < 8; ++r) {
                __m128i shifted = _mm_srai_epi16(_mm_adds_epi16(_mm_loadu_si128(&blk[g][r]), bias), 6);
                StoreLo64(dstBytes, AddClipAndPack8(dstBytes, shifted));
                dstBytes += stride;
            }
        }
        dst = reinterpret_cast<__m128i*>(reinterpret_cast<std::int8_t*>(dst) + 8);
        colPtr += 8;
    }
}

// 0x142325BA0 (1680B)
std::int64_t Vp9Idct16x16_38AddSse2(const __m128i* in) noexcept {
    struct Vp9StageBuf {
        __m128i pad[8];
        __m128i rows[8];
    } stage{};
    static_assert(offsetof(Vp9StageBuf, rows) == 128, "Vp9StageBuf::rows");

    __m128i round = _mm_load_si128(&xmmword_14294AFA0);
    __m128i zero = _mm_setzero_si128();
    __m128i a2 = _mm_loadu_si128(in + 2);
    __m128i a2Lo = _mm_unpacklo_epi16(a2, zero);
    __m128i a2Hi = _mm_unpackhi_epi16(a2, zero);
    __m128i a6Lo = _mm_unpacklo_epi16(zero, in[6]);
    __m128i a6Hi = _mm_unpackhi_epi16(zero, in[6]);

    stage.rows[0] = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(a2Lo, xmmword_14294B180), round), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(a2Hi, xmmword_14294B180), round), 14));
    stage.rows[1] = stage.rows[0];
    stage.rows[2] = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(a6Lo, xmmword_14294B2A0), round), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(a6Hi, xmmword_14294B2A0), round), 14));
    stage.rows[3] = stage.rows[2];
    stage.rows[6] = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(a2Lo, xmmword_14294AFC0), round), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(a2Hi, xmmword_14294AFC0), round), 14));
    stage.rows[7] = stage.rows[6];
    stage.rows[4] = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(a6Lo, xmmword_14294B140), round), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(a6Hi, xmmword_14294B140), round), 14));
    stage.rows[5] = stage.rows[4];
    return sub_1423258B0(&stage);
}

// 0x14232ACB0 (1235B)
i32 Vp9Idct8x8AddRowsSse2(const __m128i* coeffs, __m128i* dst, i32 stride) noexcept {
    __m128i bias = _mm_load_si128(&xmmword_14294AF80);
    auto* out = reinterpret_cast<std::int8_t*>(dst);
    for (i32 r = 0; r < 8; ++r) {
        __m128i shifted = _mm_srai_epi16(_mm_add_epi16(_mm_loadu_si128(coeffs + r), bias), 5);
        StoreLo64(out + r * stride, AddClipAndPack8(out + r * stride, shifted));
    }
    return 7 * stride;
}

// 0x142322EA0 (961B)
i32 Vp9Idct16x16AddRowsSse2(__m128i* dst, __m128i* coeffs, i32 stride) noexcept {
    __m128i bias = _mm_load_si128(&xmmword_14294AF90);
    auto* out = reinterpret_cast<std::int8_t*>(dst);
    for (i32 r = 0; r < 16; ++r) {
        coeffs[r] = _mm_srai_epi16(_mm_adds_epi16(_mm_loadu_si128(coeffs + r), bias), 6);
        StoreLo64(out + r * stride, AddClipAndPack8(out + r * stride, coeffs[r]));
    }
    return 15 * stride;
}

// 0x1423402D0 (1383B)
u32 Vp9Variance64x64Sse2(const __m128i* src, i32 srcStride, const __m128i* ref, i32 refStride, u32* sseOut) noexcept {
    __m128i sumSq = _mm_setzero_si128();
    __m128i sum32 = _mm_setzero_si128();
    __m128i zero = _mm_setzero_si128();
    for (i32 outer = 0; outer < 4; ++outer) {
        const __m128i* sRow = src;
        const __m128i* rRow = ref;
        __m128i sum16 = _mm_setzero_si128();
        for (i32 y = 0; y < 16; ++y) {
            for (i32 x = 0; x < 4; ++x) {
                __m128i s = _mm_loadu_si128(sRow + x);
                __m128i r = _mm_loadu_si128(rRow + x);
                __m128i dLo = _mm_sub_epi16(_mm_unpacklo_epi8(s, zero), _mm_unpacklo_epi8(r, zero));
                __m128i dHi = _mm_sub_epi16(_mm_unpackhi_epi8(s, zero), _mm_unpackhi_epi8(r, zero));
                sum16 = _mm_add_epi16(_mm_add_epi16(sum16, dLo), dHi);
                sumSq = _mm_add_epi32(_mm_add_epi32(sumSq, _mm_madd_epi16(dLo, dLo)), _mm_madd_epi16(dHi, dHi));
            }
            sRow = reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(sRow) + srcStride);
            rRow = reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(rRow) + refStride);
        }
        sum32 = _mm_add_epi32(
            sum32,
            _mm_add_epi32(_mm_srai_epi32(_mm_unpackhi_epi16(sum16, sum16), 16),
                          _mm_srai_epi32(_mm_unpacklo_epi16(sum16, sum16), 16)));
        src = reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(src) + 16 * srcStride);
        ref = reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(ref) + 16 * refStride);
    }
    __m128i sq = _mm_add_epi32(_mm_srli_si128(sumSq, 8), sumSq);
    u32 sse = static_cast<u32>(_mm_cvtsi128_si32(_mm_add_epi32(_mm_srli_si128(sq, 4), sq)));
    __m128i sm = _mm_add_epi32(_mm_srli_si128(sum32, 8), sum32);
    std::int64_t total = _mm_cvtsi128_si32(_mm_add_epi32(_mm_srli_si128(sm, 4), sm));
    *sseOut = sse;
    return sse - static_cast<u32>((total * total) >> 12);
}

// 0x142333740 (1151B)
void Vp9LpfHorizontal8Sse2(
    std::int8_t* s, i32 p, const __m128i* blimit, const __m128i* limit, const __m128i* thresh) noexcept {
    __m128i p32 = LoadPair64(s - 3 * p, s - 4 * p);
    __m128i p1q1 = LoadPair64(s - 2 * p, s + p);
    __m128i q2q3 = LoadPair64(s + 2 * p, s + 3 * p);
    __m128i p0q0 = LoadPair64(s - p, s);
    __m128i p0 = _mm_unpacklo_epi64(p0q0, p1q1);
    __m128i q0 = _mm_unpackhi_epi64(p0q0, p1q1);
    __m128i d0 = AbsDiffU8(p1q1, p0q0);
    __m128i p1p3 = _mm_unpacklo_epi64(p1q1, p32);
    __m128i d1 = AbsDiffU8(p0, q0);
    __m128i q1q3 = _mm_unpacklo_epi64(_mm_srli_si128(p1q1, 8), q2q3);
    __m128i hev = _mm_packs_epi16(
        _mm_cmpgt_epi16(_mm_unpacklo_epi8(_mm_max_epu8(d0, _mm_srli_si128(d0, 8)), _mm_setzero_si128()),
                        _mm_unpacklo_epi8(LoadLo64(thresh), _mm_setzero_si128())),
        _mm_setzero_si128());
    hev = _mm_unpacklo_epi64(hev, hev);
    __m128i flat = _mm_max_epu8(AbsDiffU8(q1q3, q2q3), _mm_max_epu8(AbsDiffU8(p1p3, p32), d0));
    __m128i sign = _mm_load_si128(&xmmword_14285F300);
    __m128i sP0 = _mm_xor_si128(sign, p0);
    __m128i sQ0 = _mm_xor_si128(sign, q0);
    __m128i bl = _mm_adds_epu8(_mm_packs_epi16(_mm_srli_epi16(_mm_unpackhi_epi8(d1, d1), 9), _mm_setzero_si128()),
                               _mm_adds_epu8(d1, d1));
    __m128i lim = _mm_cmpeq_epi8(
        _mm_subs_epu8(_mm_unpacklo_epi64(bl, _mm_max_epu8(flat, _mm_srli_si128(flat, 8))),
                      _mm_unpacklo_epi64(LoadLo64(blimit), LoadLo64(limit))),
        _mm_setzero_si128());
    __m128i mask = _mm_and_si128(_mm_srli_si128(lim, 8), lim);
    __m128i diff = _mm_subs_epi8(sP0, sQ0);
    __m128i f = _mm_and_si128(
        _mm_subs_epi8(_mm_subs_epi8(_mm_subs_epi8(_mm_and_si128(_mm_srli_si128(diff, 8), hev), diff), diff), diff),
        mask);
    __m128i f4 = _mm_adds_epi8(_mm_load_si128(&xmmword_14294B310), _mm_unpacklo_epi64(f, f));
    __m128i adj = _mm_packs_epi16(_mm_srai_epi16(_mm_unpacklo_epi8(f4, f4), 11),
                                  _mm_srai_epi16(_mm_unpackhi_epi8(f4, f4), 11));
    __m128i adj1 = _mm_andnot_si128(hev, _mm_packs_epi16(
        _mm_srai_epi16(_mm_unpacklo_epi8(_mm_subs_epi8(adj, _mm_set1_epi64x(-1)), _mm_setzero_si128()), 9),
        _mm_setzero_si128()));
    __m128i lo = _mm_unpacklo_epi64(adj, adj1);
    __m128i hi = _mm_unpackhi_epi64(adj, adj1);
    StorePair64(s - p, s - 2 * p, _mm_xor_si128(_mm_adds_epi8(hi, sP0), sign));
    StorePair64(s, s + p, _mm_xor_si128(_mm_subs_epi8(sQ0, lo), sign));
}

// 0x142333270 (959B)
void Vp9LpfDual8Sse2(
    __m128i* s, i32 p, const __m128i* blimit0, const __m128i* limit0, const __m128i* thresh0,
    const __m128i* blimit1, const __m128i* limit1, const __m128i* thresh1) noexcept {
    __m128i q0 = _mm_loadu_si128(s);
    __m128i p3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(s) - 4 * p));
    __m128i q3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(s) + 3 * p));
    __m128i p2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(s) - 3 * p));
    __m128i q1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(s) + p));
    __m128i q2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(s) + 2 * p));
    __m128i p1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(s) - 2 * p));
    __m128i p0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::int8_t*>(s) - p));

    __m128i dP1P0 = AbsDiffU8(p1, p0);
    __m128i dP0Q0 = AbsDiffU8(p0, q0);
    __m128i dEdge = _mm_max_epu8(dP1P0, AbsDiffU8(q0, q1));
    __m128i ones = _mm_cmpeq_epi8(dP1P0, dP1P0);
    __m128i hev = _mm_xor_si128(
        _mm_cmpeq_epi8(_mm_subs_epu8(dEdge, _mm_unpacklo_epi64(_mm_loadu_si128(thresh0), *thresh1)),
                       xmmword_14294B2D0),
        ones);
    __m128i sign = _mm_load_si128(&xmmword_14285F300);
    __m128i sP0 = _mm_xor_si128(p0, sign);
    __m128i sP1 = _mm_xor_si128(p1, sign);
    __m128i sQ0 = _mm_xor_si128(q0, sign);
    __m128i sQ1 = _mm_xor_si128(q1, sign);
    __m128i bl = _mm_adds_epu8(_mm_srli_epi16(_mm_and_si128(AbsDiffU8(p1, q1), xmmword_14294B360), 1),
                               _mm_adds_epu8(dP0Q0, dP0Q0));
    __m128i f0 = _mm_adds_epi8(
        _mm_adds_epi8(
            _mm_adds_epi8(_mm_and_si128(_mm_subs_epi8(sP1, sQ1), hev), _mm_subs_epi8(sQ0, sP0)),
            _mm_subs_epi8(sQ0, sP0)),
        _mm_subs_epi8(sQ0, sP0));
    __m128i flat = _mm_max_epu8(
        _mm_max_epu8(AbsDiffU8(q1, q2), AbsDiffU8(q2, q3)),
        _mm_max_epu8(
            _mm_max_epu8(AbsDiffU8(p2, p1), AbsDiffU8(p3, p2)),
            _mm_max_epu8(dEdge, _mm_xor_si128(
                _mm_cmpeq_epi8(_mm_subs_epu8(bl, _mm_unpacklo_epi64(_mm_loadu_si128(blimit0), *blimit1)),
                               _mm_setzero_si128()),
                ones))));
    __m128i mask = _mm_cmpeq_epi8(
        _mm_subs_epu8(flat, _mm_unpacklo_epi64(_mm_loadu_si128(limit0), *limit1)), _mm_setzero_si128());
    __m128i filt = _mm_and_si128(mask, f0);
    __m128i f1 = _mm_adds_epi8(_mm_load_si128(&xmmword_14294B320), filt);
    __m128i f2 = _mm_adds_epi8(_mm_load_si128(&xmmword_14294B300), filt);
    __m128i adj0 = _mm_or_si128(
        _mm_and_si128(_mm_cmpgt_epi8(_mm_setzero_si128(), f1), xmmword_14294B350),
        _mm_and_si128(_mm_srli_epi16(f1, 3), xmmword_14294B330));
    __m128i adj1 = _mm_or_si128(
        _mm_and_si128(_mm_cmpgt_epi8(_mm_setzero_si128(), f2), xmmword_14294B350),
        _mm_and_si128(_mm_srli_epi16(f2, 3), xmmword_14294B330));
    __m128i t = _mm_adds_epi8(_mm_load_si128(&xmmword_14294B2F0), adj0);
    __m128i d1 = _mm_andnot_si128(
        hev,
        _mm_or_si128(_mm_and_si128(_mm_cmpgt_epi8(_mm_setzero_si128(), t), sign),
                     _mm_and_si128(_mm_srli_epi16(t, 1), xmmword_14294B340)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::int8_t*>(s) - 2 * p),
                     _mm_xor_si128(_mm_adds_epi8(d1, sP1), sign));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::int8_t*>(s) - p),
                     _mm_xor_si128(_mm_adds_epi8(adj1, sP0), sign));
    _mm_storeu_si128(s, _mm_xor_si128(_mm_subs_epi8(sQ0, adj0), sign));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::int8_t*>(s) + p),
                     _mm_xor_si128(_mm_subs_epi8(sQ1, d1), sign));
}

// 0x142332BC0 (1706B)
void Vp9LpfVertical16Sse2(
    std::int8_t* s, i32 p, const __m128i* blimit, const __m128i* limit, const __m128i* thresh) noexcept {
    __m128i q3 = LoadPair64(s + 3 * p, s + 11 * p);
    __m128i q2 = LoadPair64(s + 2 * p, s + 10 * p);
    __m128i q1 = LoadPair64(s + p, s + 9 * p);
    __m128i q0 = LoadPair64(s, s + 8 * p);
    __m128i p0 = LoadPair64(s - p, s + 7 * p);
    __m128i p1 = LoadPair64(s - 2 * p, s + 6 * p);
    __m128i p2 = LoadPair64(s - 3 * p, s + 5 * p);
    __m128i p3 = LoadPair64(s - 4 * p, s + 4 * p);
    (void)q3; (void)p3;

    __m128i p0s = _mm_shuffle_epi32(p0, 78);
    __m128i q0s = _mm_shuffle_epi32(q0, 78);
    __m128i dP0Q0 = AbsDiffU8(p0, q0);
    __m128i dP0P1 = AbsDiffU8(p0, p0s);
    __m128i ones = _mm_cmpeq_epi8(dP0Q0, dP0Q0);
    __m128i hev = _mm_xor_si128(
        _mm_cmpeq_epi8(_mm_subs_epu8(_mm_max_epu8(dP0Q0, _mm_srli_si128(dP0Q0, 8)), *thresh), xmmword_14294B2D0),
        ones);
    __m128i bl = _mm_adds_epu8(_mm_srli_epi16(_mm_and_si128(AbsDiffU8(q0, q0s), xmmword_14294B360), 1),
                               _mm_adds_epu8(dP0P1, dP0P1));
    __m128i flat = _mm_max_epu8(
        _mm_max_epu8(AbsDiffU8(p1, p0), AbsDiffU8(p2, p1)),
        _mm_max_epu8(dP0Q0, _mm_xor_si128(_mm_cmpeq_epi8(_mm_subs_epu8(bl, *blimit), _mm_setzero_si128()), ones)));
    __m128i mask = _mm_cmpeq_epi8(_mm_subs_epu8(_mm_max_epu8(flat, _mm_srli_si128(flat, 8)), *limit), _mm_setzero_si128());
    __m128i sign = _mm_load_si128(&xmmword_14285F300);
    __m128i sP0 = _mm_xor_si128(sign, p0);
    __m128i sQ0 = _mm_xor_si128(sign, q0);
    __m128i diff = _mm_subs_epi8(_mm_xor_si128(sign, p0s), sP0);
    __m128i f = _mm_and_si128(
        _mm_adds_epi8(_mm_adds_epi8(_mm_adds_epi8(_mm_and_si128(_mm_subs_epi8(sQ0, _mm_xor_si128(sign, q0s)), hev), diff), diff), diff),
        mask);
    __m128i f1 = _mm_srai_epi16(_mm_unpacklo_epi8(_mm_setzero_si128(), _mm_adds_epi8(xmmword_14294B320, f)), 11);
    __m128i f2 = _mm_srai_epi16(_mm_unpacklo_epi8(_mm_setzero_si128(), _mm_adds_epi8(xmmword_14294B300, f)), 11);
    __m128i outP0 = _mm_xor_si128(_mm_adds_epi8(_mm_packs_epi16(f2, _mm_subs_epi16(_mm_setzero_si128(), f1)), sP0), sign);
    __m128i d1 = _mm_andnot_si128(_mm_srai_epi16(_mm_unpacklo_epi8(_mm_setzero_si128(), hev), 8),
                                  _mm_srai_epi16(_mm_adds_epi16(xmmword_1427D9630, f1), 1));
    __m128i outQ0 = _mm_xor_si128(_mm_adds_epi8(_mm_packs_epi16(d1, _mm_subs_epi16(_mm_setzero_si128(), d1)), sQ0), sign);
    (void)q1; (void)q2;
    StorePair64(s - p, s, outP0);
    StorePair64(s + p, s + 2 * p, outQ0);
}

} // namespace wow
