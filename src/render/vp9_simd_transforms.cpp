#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

struct Vp9FrameDims {
    i32 yWidth;
    i32 yHeight;
    i32 pad08[3];
    i32 uvWidth;
    i32 uvHeight;
};
static_assert(offsetof(Vp9FrameDims, uvWidth) == 20, "Vp9FrameDims::uvWidth");

struct Vp9PlaneLayout {
    u8 pad00[8];
    i32 subsamplingX;
    i32 subsamplingY;
    u8 pad10[120];
};
static_assert(sizeof(Vp9PlaneLayout) == 136, "Vp9PlaneLayout size");

struct Vp9IntraCtx {
    Vp9PlaneLayout planes[2];
    u8 pad110[216];
    i32 mbToLeftEdge;
    i32 mbToRightEdge;
    i32 mbToTopEdge;
    i32 mbToBottomEdge;
    u8 pad1F8[24];
    const Vp9FrameDims* dims;
};
static_assert(offsetof(Vp9IntraCtx, mbToLeftEdge) == 488, "Vp9IntraCtx::mbToLeftEdge");
static_assert(offsetof(Vp9IntraCtx, dims) == 528, "Vp9IntraCtx::dims");

struct Vp9Stage1Block8 {
    u8 scratch[128];
    __m128i rows[8];
};
static_assert(offsetof(Vp9Stage1Block8, rows) == 128, "Vp9Stage1Block8::rows");

struct Vp9Stage1Block16 {
    u8 scratch[256];
    __m128i rows[16];
};
static_assert(offsetof(Vp9Stage1Block16, rows) == 256, "Vp9Stage1Block16::rows");

using Vp9IntraPredFn = void (*)(u8* dst, i32 stride, const u8* above, const u8* left);

extern "C" {
extern const u8 byte_142945F88[];
extern const Vp9IntraPredFn qword_143346620[];
extern const Vp9IntraPredFn qword_143346760[];

extern const __m128i xmmword_14294AF80;
extern const __m128i xmmword_14294AF90;
extern const __m128i xmmword_14294AFA0;
extern const __m128i xmmword_14294AFB0;
extern const __m128i xmmword_14294AFC0;
extern const __m128i xmmword_14294AFD0;
extern const __m128i xmmword_14294AFE0;
extern const __m128i xmmword_14294AFF0;
extern const __m128i xmmword_14294B000;
extern const __m128i xmmword_14294B010;
extern const __m128i xmmword_14294B020;
extern const __m128i xmmword_14294B040;
extern const __m128i xmmword_14294B050;
extern const __m128i xmmword_14294B070;
extern const __m128i xmmword_14294B090;
extern const __m128i xmmword_14294B0A0;
extern const __m128i xmmword_14294B0D0;
extern const __m128i xmmword_14294B0F0;
extern const __m128i xmmword_14294B110;
extern const __m128i xmmword_14294B130;
extern const __m128i xmmword_14294B140;
extern const __m128i xmmword_14294B160;
extern const __m128i xmmword_14294B170;
extern const __m128i xmmword_14294B180;
extern const __m128i xmmword_14294B190;
extern const __m128i xmmword_14294B1A0;
extern const __m128i xmmword_14294B1B0;
extern const __m128i xmmword_14294B1C0;
extern const __m128i xmmword_14294B1D0;
extern const __m128i xmmword_14294B1E0;
extern const __m128i xmmword_14294B1F0;
extern const __m128i xmmword_14294B210;
extern const __m128i xmmword_14294B220;
extern const __m128i xmmword_14294B240;
extern const __m128i xmmword_14294B250;
extern const __m128i xmmword_14294B260;
extern const __m128i xmmword_14294B270;
extern const __m128i xmmword_14294B290;
extern const __m128i xmmword_14294B2A0;
extern const __m128i xmmword_14294B2B0;
extern const __m128i xmmword_14294B2C0;
extern const __m128i xmmword_14294B380;
extern const __m128i xmmword_14294B390;
extern const __m128i xmmword_14294B3D0;
extern const __m128i xmmword_14294B410;
extern const __m128i xmmword_14294B450;
extern const __m128i xmmword_14294B8E0;
extern const __m128i xmmword_14294B900;
extern const __m128i xmmword_14294B910;
extern const __m128i xmmword_14294B950;
extern const __m128i xmmword_14294B990;
extern const __m128i xmmword_14294B9A0;
extern const __m128i xmmword_14294B9E0;
extern const __m128i xmmword_14294BA20;
extern const __m128i xmmword_14294BA30;
extern const __m128i xmmword_14294BA90;

void sub_1404FFA10(void* dst, i32 val, i32 count);
void sub_1404FF230(void* dst, const void* src, i32 count);
void call_wrap_14232aa70(__m128i* block);
void sub_1423223E0(__m128i* block);
void transpose_16bit_8x8(const __m128i* src, __m128i* dst);
void sub_1423229D0(const __m128i* src, __m128i* dst);
void sub_1423258B0(void* stage);
void sub_142325BA0(void* stage);
void sub_142330690(u8* top, u8* bot, i32 stride, u8* tmp, i32 tmpStride);
void sub_1423325E0(u8* dst, i32 stride, const __m128i* blimit, const __m128i* limit,
                   const __m128i* thresh, __m128i* c0, __m128i* c1, __m128i* c2);
void transpose(u8** dst, i32 dstStride, u8** src, i32 srcStride, i32 count);
void sub_14233A870(const u8* src, i32 srcStride, u8* dst, i32 dstStride,
                   const std::int16_t* filters, i32 filterY, i32 subpelX, i32 subpelY, i32 w, i32 h, i32 extra);
void sub_14233AAD0(const u8* src, i32 srcStride, u8* dst, i32 dstStride,
                   const std::int16_t* filters, i32 filterY, i32 subpelX, i32 subpelY, i32 w, i32 h, i32 extra);
i32 sub_1423402D0(const u8* a, i32 aStride, const u8* b, i32 bStride,
                  const u8* c, i32 cStride, const u8* d, i32 dStride,
                  i32 step, i32 w, u32* outSse);
}

static void ButterflyPairVp9(
    const __m128i& a, const __m128i& b, const __m128i& cLo, const __m128i& cHi,
    const __m128i& rnd, __m128i& outLo, __m128i& outHi) noexcept {
    __m128i lo = _mm_unpacklo_epi16(a, b);
    __m128i hi = _mm_unpackhi_epi16(a, b);
    outLo = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(lo, cLo), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(hi, cLo), rnd), 14));
    outHi = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(lo, cHi), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(hi, cHi), rnd), 14));
}

static void AddRow8x8Sse2Vp9(u8* dst, i32 stride, const __m128i& coeff, const __m128i& rnd, i32 shift) noexcept {
    __m128i px = _mm_unpacklo_epi8(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(dst)), _mm_setzero_si128());
    __m128i sum = _mm_add_epi16(px, _mm_srai_epi16(_mm_adds_epi16(coeff, rnd), shift));
    __m128i packed = _mm_packus_epi16(sum, sum);
    u64 out64 = static_cast<u64>(_mm_cvtsi128_si64(packed));
    std::memcpy(dst, &out64, sizeof(out64));
    (void)stride;
}

}  // namespace

// 0x1423229D0 (1228B) sub_142321CC0
void Vp9Iht8x8AddSse2(const __m128i* input, u8* dst, i32 stride, i32 txType) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_14294AF80);
    __m128i buf[8];
    for (i32 i = 0; i < 8; ++i) {
        buf[i] = _mm_loadu_si128(input + i);
    }
    if (txType == 0) {
        call_wrap_14232aa70(buf);
        call_wrap_14232aa70(buf);
    } else if (txType == 1) {
        call_wrap_14232aa70(buf);
        sub_1423223E0(buf);
    } else if (txType == 2) {
        sub_1423223E0(buf);
        call_wrap_14232aa70(buf);
    } else {
        sub_1423223E0(buf);
        sub_1423223E0(buf);
    }
    for (i32 r = 0; r < 8; ++r) {
        AddRow8x8Sse2Vp9(dst + r * stride, stride, buf[r], rnd, 5);
    }
}

// 0x1423250C0 (1091B) sub_1423243F0
void Vp9Iadst16Stage1EvenSse2(const __m128i* a1) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);
    __m128i s0, s1, s2, s3, s4, s5, s6, s7;
    ButterflyPairVp9(_mm_loadu_si128(a1 + 2), _mm_loadu_si128(a1 + 30), xmmword_14294AFC0, xmmword_14294B180, rnd, s0, s1);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 18), _mm_loadu_si128(a1 + 14), xmmword_14294B0A0, xmmword_14294B250, rnd, s2, s3);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 10), _mm_loadu_si128(a1 + 22), xmmword_14294B020, xmmword_14294B1E0, rnd, s4, s5);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 26), _mm_loadu_si128(a1 + 6), xmmword_14294B140, xmmword_14294B2A0, rnd, s6, s7);
    Vp9Stage1Block8 stage{};
    stage.rows[0] = _mm_add_epi16(s3, s1);
    stage.rows[1] = _mm_sub_epi16(s1, s3);
    stage.rows[2] = _mm_sub_epi16(s7, s5);
    stage.rows[3] = _mm_add_epi16(s7, s5);
    stage.rows[4] = _mm_add_epi16(s6, s4);
    stage.rows[5] = _mm_sub_epi16(s6, s4);
    stage.rows[6] = _mm_sub_epi16(s0, s2);
    stage.rows[7] = _mm_add_epi16(s2, s0);
    sub_1423258B0(&stage);
}

// 0x142325510 (915B) sub_1423246A0
void Vp9Iadst16Stage1OddSse2(const __m128i* a1) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);
    __m128i t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15;
    ButterflyPairVp9(_mm_loadu_si128(a1 + 1), _mm_loadu_si128(a1 + 31), xmmword_14294AFB0, xmmword_14294B170, rnd, t0, t1);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 17), _mm_loadu_si128(a1 + 15), xmmword_14294B090, xmmword_14294B240, rnd, t2, t3);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 9), _mm_loadu_si128(a1 + 23), xmmword_14294B010, xmmword_14294B1D0, rnd, t4, t5);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 25), _mm_loadu_si128(a1 + 7), xmmword_14294B130, xmmword_14294B290, rnd, t6, t7);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 5), _mm_loadu_si128(a1 + 27), xmmword_14294AFE0, xmmword_14294B1A0, rnd, t8, t9);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 21), _mm_loadu_si128(a1 + 11), xmmword_14294B0F0, xmmword_14294B270, rnd, t10, t11);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 13), _mm_loadu_si128(a1 + 19), xmmword_14294B050, xmmword_14294B210, rnd, t12, t13);
    ButterflyPairVp9(_mm_loadu_si128(a1 + 29), _mm_loadu_si128(a1 + 3), xmmword_14294B160, xmmword_14294B2C0, rnd, t14, t15);

    __m128i s8 = _mm_sub_epi16(t0, t2);
    __m128i s9 = _mm_sub_epi16(t1, t3);
    __m128i s10 = _mm_sub_epi16(t6, t4);
    __m128i s11 = _mm_sub_epi16(t7, t5);
    __m128i s12 = _mm_sub_epi16(t8, t10);
    __m128i s13 = _mm_sub_epi16(t9, t11);
    __m128i s14 = _mm_sub_epi16(t14, t12);
    __m128i s15 = _mm_sub_epi16(t15, t13);

    Vp9Stage1Block16 stage{};
    stage.rows[0] = _mm_add_epi16(t3, t1);
    stage.rows[3] = _mm_add_epi16(t7, t5);
    stage.rows[4] = _mm_add_epi16(t11, t9);
    stage.rows[7] = _mm_add_epi16(t13, t15);
    stage.rows[8] = _mm_add_epi16(t14, t12);
    stage.rows[11] = _mm_add_epi16(t10, t8);
    stage.rows[12] = _mm_add_epi16(t6, t4);
    stage.rows[15] = _mm_add_epi16(t2, t0);
    ButterflyPairVp9(s8, s9, xmmword_14294AFD0, xmmword_14294B190, rnd, stage.rows[14], stage.rows[1]);
    ButterflyPairVp9(s10, s11, xmmword_14294B2B0, xmmword_14294B190, rnd, stage.rows[2], stage.rows[13]);
    ButterflyPairVp9(s12, s13, xmmword_14294B0D0, xmmword_14294B260, rnd, stage.rows[10], stage.rows[5]);
    ButterflyPairVp9(s14, s15, xmmword_14294B1F0, xmmword_14294B260, rnd, stage.rows[6], stage.rows[9]);
    sub_142325BA0(&stage);
}

// 0x1423246A0 (1833B) sub_1423236C0
void Vp9Idct8x16HalfTransposeSse2(const __m128i* src, __m128i* dst) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);
    __m128i zero = _mm_setzero_si128();
    __m128i r0 = _mm_unpacklo_epi16(_mm_loadu_si128(src + 0), _mm_loadu_si128(src + 1));
    __m128i r1 = _mm_unpacklo_epi16(_mm_loadu_si128(src + 4), _mm_loadu_si128(src + 5));
    __m128i r2 = _mm_unpacklo_epi16(_mm_loadu_si128(src + 2), _mm_loadu_si128(src + 3));
    __m128i r3 = _mm_unpacklo_epi16(_mm_loadu_si128(src + 6), _mm_loadu_si128(src + 7));
    __m128i t0 = _mm_unpacklo_epi32(r0, r2);
    __m128i t1 = _mm_unpacklo_epi32(r1, r3);
    __m128i t2 = _mm_unpackhi_epi32(r0, r2);
    __m128i t3 = _mm_unpackhi_epi32(r1, r3);
    __m128i x0 = _mm_unpacklo_epi64(t0, t1);
    __m128i x1 = _mm_unpackhi_epi64(t0, t1);
    __m128i x2 = _mm_unpacklo_epi64(t2, t3);
    __m128i x3 = _mm_unpackhi_epi64(t2, t3);

    __m128i p0 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpacklo_epi16(x0, zero), xmmword_14294B070), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpackhi_epi16(x0, zero), xmmword_14294B070), rnd), 14));
    __m128i a0, a1, a2, a3, a4, a5;
    ButterflyPairVp9(zero, x3, xmmword_14294B2A0, xmmword_14294B140, rnd, a0, a1);
    ButterflyPairVp9(x1, zero, xmmword_14294AFC0, xmmword_14294B180, rnd, a2, a3);
    ButterflyPairVp9(x2, zero, xmmword_14294AFD0, xmmword_14294B190, rnd, a4, a5);

    __m128i b0, b1, b2, b3;
    ButterflyPairVp9(a2, a3, xmmword_14294AFF0, xmmword_14294B1B0, rnd, b0, b1);
    ButterflyPairVp9(a0, a1, xmmword_14294B000, xmmword_14294B1C0, rnd, b2, b3);
    __m128i c0, c1;
    ButterflyPairVp9(a4, a5, xmmword_14294B070, xmmword_14294B220, rnd, c0, c1);

    __m128i s0 = _mm_add_epi16(a2, a1);
    __m128i s1 = _mm_sub_epi16(a2, a1);
    __m128i s2 = _mm_add_epi16(a0, a3);
    __m128i s3 = _mm_sub_epi16(a3, a0);
    __m128i d0 = _mm_add_epi16(b0, b2);
    __m128i d1 = _mm_sub_epi16(b0, b2);
    __m128i d2 = _mm_add_epi16(b1, b3);
    __m128i d3 = _mm_sub_epi16(b1, b3);

    __m128i e0, e1, e2, e3;
    ButterflyPairVp9(d1, d3, xmmword_14294B070, xmmword_14294B220, rnd, e0, e1);
    ButterflyPairVp9(s1, s3, xmmword_14294B220, xmmword_14294B070, rnd, e2, e3);

    __m128i u0 = _mm_add_epi16(p0, a4);
    __m128i u1 = _mm_sub_epi16(p0, a4);
    __m128i u2 = _mm_add_epi16(p0, c0);
    __m128i u3 = _mm_sub_epi16(p0, c0);
    __m128i u4 = _mm_add_epi16(p0, c1);
    __m128i u5 = _mm_sub_epi16(p0, c1);
    __m128i u6 = _mm_add_epi16(p0, a5);
    __m128i u7 = _mm_sub_epi16(p0, a5);

    dst[0] = _mm_add_epi16(u0, s0);
    dst[15] = _mm_sub_epi16(u0, s0);
    dst[1] = _mm_add_epi16(u2, d0);
    dst[14] = _mm_sub_epi16(u2, d0);
    dst[2] = _mm_add_epi16(u4, e0);
    dst[13] = _mm_sub_epi16(u4, e0);
    dst[3] = _mm_add_epi16(u6, e3);
    dst[12] = _mm_sub_epi16(u6, e3);
    dst[4] = _mm_add_epi16(u7, e2);
    dst[11] = _mm_sub_epi16(u7, e2);
    dst[5] = _mm_add_epi16(u5, e1);
    dst[10] = _mm_sub_epi16(u5, e1);
    dst[6] = _mm_add_epi16(u3, d2);
    dst[9] = _mm_sub_epi16(u3, d2);
    dst[7] = _mm_add_epi16(u1, s2);
    dst[8] = _mm_sub_epi16(u1, s2);
}

// 0x1423232A0 (1045B) sub_1423223E0
void Vp9Iadst8x8Sse2(__m128i* block) noexcept {
    transpose_16bit_8x8(block, block);
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);
    __m128i a0, a1, a2, a3, a4, a5, a6, a7;
    ButterflyPairVp9(block[7], block[0], xmmword_14294AFC0, xmmword_14294B180, rnd, a0, a1);
    ButterflyPairVp9(block[3], block[4], xmmword_14294B0A0, xmmword_14294B250, rnd, a2, a3);
    ButterflyPairVp9(block[5], block[2], xmmword_14294B020, xmmword_14294B1E0, rnd, a4, a5);
    ButterflyPairVp9(block[1], block[6], xmmword_14294B140, xmmword_14294B2A0, rnd, a6, a7);

    __m128i b0 = _mm_add_epi16(a4, a6);
    __m128i b1 = _mm_sub_epi16(a4, a6);
    __m128i b2 = _mm_add_epi16(a5, a7);
    __m128i b3 = _mm_sub_epi16(a5, a7);
    __m128i b4 = _mm_add_epi16(a0, a2);
    __m128i b5 = _mm_sub_epi16(a0, a2);
    __m128i b6 = _mm_add_epi16(a1, a3);
    __m128i b7 = _mm_sub_epi16(a1, a3);

    __m128i c0, c1, c2, c3;
    ButterflyPairVp9(b1, b3, xmmword_14294B110, xmmword_14294AFF0, rnd, c0, c1);
    ButterflyPairVp9(b5, b7, xmmword_14294B1B0, xmmword_14294AFF0, rnd, c2, c3);
    __m128i zero = _mm_setzero_si128();
    __m128i d0 = _mm_add_epi16(b0, b4);
    __m128i d1 = _mm_sub_epi16(b4, b0);
    __m128i d2 = _mm_add_epi16(b2, b6);
    __m128i d3 = _mm_sub_epi16(b6, b2);
    __m128i e0 = _mm_add_epi16(c0, c3);
    __m128i e1 = _mm_sub_epi16(c3, c0);
    __m128i e2 = _mm_add_epi16(c1, c2);
    __m128i e3 = _mm_sub_epi16(c2, c1);
    __m128i f0, f1, f2, f3;
    ButterflyPairVp9(e1, e3, xmmword_14294B070, xmmword_14294B220, rnd, f0, f1);
    ButterflyPairVp9(d1, d3, xmmword_14294B070, xmmword_14294B220, rnd, f2, f3);

    block[0] = d0;
    block[1] = _mm_sub_epi16(zero, e0);
    block[2] = f0;
    block[3] = _mm_sub_epi16(zero, f2);
    block[4] = f3;
    block[5] = _mm_sub_epi16(zero, f1);
    block[6] = e2;
    block[7] = _mm_sub_epi16(zero, d2);
}

// 0x1423236C0 (1589B) sub_1423229D0
void Vp9Iadst16x8Sse2(const __m128i* src, __m128i* dst) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);
    __m128i a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15;
    ButterflyPairVp9(_mm_loadu_si128(src + 1), _mm_loadu_si128(src + 15), xmmword_14294AFC0, xmmword_14294B180, rnd, a0, a1);
    ButterflyPairVp9(_mm_loadu_si128(src + 9), _mm_loadu_si128(src + 7), xmmword_14294B0A0, xmmword_14294B250, rnd, a2, a3);
    ButterflyPairVp9(_mm_loadu_si128(src + 5), _mm_loadu_si128(src + 11), xmmword_14294B020, xmmword_14294B1E0, rnd, a4, a5);
    ButterflyPairVp9(_mm_loadu_si128(src + 13), _mm_loadu_si128(src + 3), xmmword_14294B140, xmmword_14294B2A0, rnd, a6, a7);
    ButterflyPairVp9(_mm_loadu_si128(src + 2), _mm_loadu_si128(src + 14), xmmword_14294AFD0, xmmword_14294B190, rnd, a8, a9);
    ButterflyPairVp9(_mm_loadu_si128(src + 10), _mm_loadu_si128(src + 6), xmmword_14294B0D0, xmmword_14294B260, rnd, a10, a11);
    ButterflyPairVp9(_mm_loadu_si128(src + 0), _mm_loadu_si128(src + 8), xmmword_14294B070, xmmword_14294B220, rnd, a12, a13);
    ButterflyPairVp9(_mm_loadu_si128(src + 4), _mm_loadu_si128(src + 12), xmmword_14294AFF0, xmmword_14294B1B0, rnd, a14, a15);

    __m128i b0 = _mm_add_epi16(a6, a4);
    __m128i b1 = _mm_sub_epi16(a6, a4);
    __m128i b2 = _mm_add_epi16(a7, a5);
    __m128i b3 = _mm_sub_epi16(a7, a5);
    __m128i b4 = _mm_add_epi16(a1, a3);
    __m128i b5 = _mm_sub_epi16(a1, a3);
    __m128i b6 = _mm_add_epi16(a2, a0);
    __m128i b7 = _mm_sub_epi16(a0, a2);
    __m128i b8 = _mm_add_epi16(a10, a8);
    __m128i b9 = _mm_sub_epi16(a8, a10);
    __m128i b10 = _mm_add_epi16(a11, a9);
    __m128i b11 = _mm_sub_epi16(a9, a11);
    __m128i b12 = _mm_add_epi16(a15, a13);
    __m128i b13 = _mm_sub_epi16(a13, a15);
    __m128i b14 = _mm_add_epi16(a14, a12);
    __m128i b15 = _mm_sub_epi16(a12, a14);

    __m128i c0, c1, c2, c3;
    ButterflyPairVp9(b7, b5, xmmword_14294AFF0, xmmword_14294B1B0, rnd, c0, c1);
    ButterflyPairVp9(b3, b1, xmmword_14294B000, xmmword_14294B1C0, rnd, c2, c3);
    __m128i d0, d1, d2, d3;
    ButterflyPairVp9(b9, b11, xmmword_14294B070, xmmword_14294B220, rnd, d0, d1);
    __m128i s0 = _mm_add_epi16(b14, b8);
    __m128i s1 = _mm_sub_epi16(b14, b8);
    __m128i s2 = _mm_add_epi16(b12, d0);
    __m128i s3 = _mm_sub_epi16(b12, d0);
    __m128i s4 = _mm_add_epi16(b13, d1);
    __m128i s5 = _mm_sub_epi16(b13, d1);
    __m128i s6 = _mm_add_epi16(b15, b10);
    __m128i s7 = _mm_sub_epi16(b15, b10);
    __m128i t0 = _mm_add_epi16(c0, c2);
    __m128i t1 = _mm_sub_epi16(c0, c2);
    __m128i t2 = _mm_add_epi16(c1, c3);
    __m128i t3 = _mm_sub_epi16(c1, c3);
    ButterflyPairVp9(t1, t3, xmmword_14294B070, xmmword_14294B220, rnd, d2, d3);
    __m128i e0, e1;
    ButterflyPairVp9(s1, _mm_sub_epi16(b4, b2), xmmword_14294B070, xmmword_14294B220, rnd, e0, e1);

    dst[0] = _mm_add_epi16(s0, b6);
    dst[15] = _mm_sub_epi16(s0, b6);
    dst[1] = _mm_add_epi16(s2, t0);
    dst[14] = _mm_sub_epi16(s2, t0);
    dst[2] = _mm_add_epi16(s4, d2);
    dst[13] = _mm_sub_epi16(s4, d2);
    dst[3] = _mm_add_epi16(s6, e0);
    dst[12] = _mm_sub_epi16(s6, e0);
    dst[4] = _mm_add_epi16(s7, e1);
    dst[11] = _mm_sub_epi16(s7, e1);
    dst[5] = _mm_add_epi16(s5, d3);
    dst[10] = _mm_sub_epi16(s5, d3);
    dst[6] = _mm_add_epi16(s3, t2);
    dst[9] = _mm_sub_epi16(s3, t2);
    dst[7] = _mm_add_epi16(s1, b0);
    dst[8] = _mm_sub_epi16(s1, b0);
}

// 0x142329210 (764B) sub_142328600
void Vp9Idct8x16AddSse2(const __m128i* input, u8* dst, i32 stride) noexcept {
    __m128i half[8];
    for (i32 i = 0; i < 8; ++i) {
        half[i] = _mm_loadu_si128(input + 2 * i);
    }
    transpose_16bit_8x8(half, half);
    __m128i zeroRows[8]{};
    __m128i mid[16];
    sub_1423229D0(half, mid);
    (void)zeroRows;

    __m128i rnd = _mm_load_si128(&xmmword_14294AF90);
    const __m128i* srcCol = mid;
    for (i32 pass = 0; pass < 2; ++pass) {
        __m128i b0 = _mm_loadu_si128(srcCol + 0);
        __m128i b1 = _mm_loadu_si128(srcCol + 1);
        __m128i b2 = _mm_loadu_si128(srcCol + 2);
        __m128i b3 = _mm_loadu_si128(srcCol + 3);
        __m128i b4 = _mm_loadu_si128(srcCol + 4);
        __m128i b5 = _mm_loadu_si128(srcCol + 5);
        __m128i b6 = _mm_loadu_si128(srcCol + 6);
        __m128i b7 = _mm_loadu_si128(srcCol + 7);
        __m128i l0 = _mm_unpacklo_epi16(b0, b1);
        __m128i h0 = _mm_unpackhi_epi16(b0, b1);
        __m128i l1 = _mm_unpacklo_epi16(b2, b3);
        __m128i h1 = _mm_unpackhi_epi16(b2, b3);
        __m128i l2 = _mm_unpacklo_epi16(b4, b5);
        __m128i h2 = _mm_unpackhi_epi16(b4, b5);
        __m128i l3 = _mm_unpacklo_epi16(b6, b7);
        __m128i h3 = _mm_unpackhi_epi16(b6, b7);
        __m128i t0 = _mm_unpacklo_epi32(l0, l1);
        __m128i t1 = _mm_unpacklo_epi32(l2, l3);
        __m128i t2 = _mm_unpackhi_epi32(l0, l1);
        __m128i t3 = _mm_unpackhi_epi32(l2, l3);
        __m128i t4 = _mm_unpacklo_epi32(h0, h1);
        __m128i t5 = _mm_unpacklo_epi32(h2, h3);
        __m128i t6 = _mm_unpackhi_epi32(h0, h1);
        __m128i t7 = _mm_unpackhi_epi32(h2, h3);
        half[0] = _mm_unpacklo_epi64(t0, t1);
        half[1] = _mm_unpackhi_epi64(t0, t1);
        half[2] = _mm_unpacklo_epi64(t2, t3);
        half[3] = _mm_unpackhi_epi64(t2, t3);
        half[4] = _mm_unpacklo_epi64(t4, t5);
        half[5] = _mm_unpackhi_epi64(t4, t5);
        half[6] = _mm_unpacklo_epi64(t6, t7);
        half[7] = _mm_unpackhi_epi64(t6, t7);
        __m128i outRows[16];
        sub_1423229D0(half, outRows);
        u8* rowPtr = dst;
        for (i32 r = 0; r < 16; ++r) {
            AddRow8x8Sse2Vp9(rowPtr, stride, outRows[r], rnd, 6);
            rowPtr += stride;
        }
        srcCol += 8;
    }
}

// 0x142343880 (1684B) sub_142342A60
void Vp9Idct8x8Ssse3(__m128i* block) noexcept {
    __m128i rnd = _mm_load_si128(&xmmword_14294AFA0);
    __m128i r0 = _mm_unpacklo_epi16(_mm_loadu_si128(block + 0), block[1]);
    __m128i r1 = _mm_unpacklo_epi16(_mm_loadu_si128(block + 2), block[3]);
    __m128i t0 = _mm_unpacklo_epi32(r0, r1);
    __m128i t1 = _mm_unpackhi_epi32(r0, r1);
    __m128i x0 = _mm_unpacklo_epi64(t0, t0);
    __m128i x1 = _mm_unpackhi_epi64(t0, t0);
    __m128i x2 = _mm_unpacklo_epi64(t1, t1);
    __m128i x3 = _mm_unpackhi_epi64(t1, t1);
    __m128i m0 = _mm_mulhrs_epi16(x2, xmmword_14294B910);
    __m128i m1 = _mm_mulhrs_epi16(x0, xmmword_14294B950);
    __m128i m2 = _mm_mulhrs_epi16(x3, xmmword_14294B9A0);
    __m128i m3 = _mm_mulhrs_epi16(x1, xmmword_14294BA20);
    __m128i s0 = _mm_add_epi16(m2, m3);
    __m128i s1 = _mm_sub_epi16(m3, m2);
    __m128i p0 = _mm_unpacklo_epi16(_mm_unpackhi_epi64(s1, s1), s1);
    __m128i p1 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294B220, p0), rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(xmmword_14294B070, p0), rnd), 14));
    __m128i q0 = _mm_add_epi16(m0, m1);
    __m128i q1 = _mm_sub_epi16(m1, m0);
    __m128i e0 = _mm_unpacklo_epi64(q1, q0);
    __m128i e1 = _mm_unpackhi_epi64(q1, q0);
    __m128i f0 = _mm_add_epi16(e0, s0);
    __m128i f1 = _mm_sub_epi16(e0, s0);
    __m128i f2 = _mm_sub_epi16(e1, p1);
    __m128i f3 = _mm_add_epi16(e1, p1);
    __m128i u0 = _mm_unpackhi_epi16(f0, f3);
    __m128i u1 = _mm_unpacklo_epi16(f3, f0);
    __m128i u2 = _mm_unpacklo_epi16(f1, f2);
    __m128i u3 = _mm_unpackhi_epi16(f2, f1);
    __m128i v0 = _mm_unpacklo_epi32(u0, u1);
    __m128i v1 = _mm_unpackhi_epi32(u0, u1);
    __m128i v2 = _mm_unpacklo_epi32(u2, u3);
    __m128i v3 = _mm_unpackhi_epi32(u2, u3);
    __m128i w0 = _mm_unpacklo_epi64(v1, v3);
    __m128i w1 = _mm_unpackhi_epi64(v1, v3);
    __m128i w2 = _mm_unpacklo_epi64(v0, v2);
    __m128i w3 = _mm_unpackhi_epi64(v0, v2);
    __m128i y0 = _mm_mulhrs_epi16(w0, xmmword_14294B900);
    __m128i y1 = _mm_mulhrs_epi16(w1, xmmword_14294BA90);
    __m128i y2 = _mm_mulhrs_epi16(w1, xmmword_14294B990);
    __m128i y3 = _mm_mulhrs_epi16(w0, xmmword_14294B9E0);
    __m128i y4 = _mm_mulhrs_epi16(w3, xmmword_14294B8E0);
    __m128i y5 = _mm_mulhrs_epi16(w3, xmmword_14294BA30);
    __m128i y6 = _mm_mulhrs_epi16(w2, xmmword_14294B950);
    __m128i z0 = _mm_sub_epi16(y5, y2);
    __m128i z1 = _mm_add_epi16(y2, y5);
    __m128i z2 = _mm_add_epi16(y0, y6);
    __m128i z3 = _mm_add_epi16(y1, y4);
    __m128i z4 = _mm_sub_epi16(y4, y1);
    __m128i z5 = _mm_sub_epi16(y6, y0);
    __m128i z6 = _mm_add_epi16(y3, y6);
    __m128i z7 = _mm_sub_epi16(y6, y3);
    __m128i k0, k1;
    ButterflyPairVp9(z0, z4, xmmword_14294B220, xmmword_14294B070, rnd, k0, k1);
    block[0] = _mm_add_epi16(z6, z1);
    block[1] = _mm_add_epi16(z2, k1);
    block[2] = _mm_add_epi16(z5, k0);
    block[3] = _mm_add_epi16(z7, z3);
    block[4] = _mm_sub_epi16(z7, z3);
    block[5] = _mm_sub_epi16(z5, k0);
    block[6] = _mm_sub_epi16(z2, k1);
    block[7] = _mm_sub_epi16(z6, z1);
}

// 0x14231BA50 (1088B) sub_14231AC90
void Vp9BuildAndDispatchIntraPred(
    const Vp9IntraCtx* ctx, const u8* ref, i32 refStride, u8* dst, i32 dstStride,
    u8 mode, u8 txSize, i32 haveTop, i32 haveLeft, i32 haveAboveRight,
    i32 col, i32 row, i32 plane) noexcept {
    i32 bs = 4 << txSize;
    i32 width = plane ? ctx->dims->uvWidth : ctx->dims->yWidth;
    i32 height = plane ? ctx->dims->uvHeight : ctx->dims->yHeight;
    i32 px = col + ((-ctx->mbToLeftEdge) >> (ctx->planes[plane].subsamplingX + 3));
    i32 py = row + ((-ctx->mbToTopEdge) >> (ctx->planes[plane].subsamplingY + 3));
    u8 aboveBuf[64]{};
    u8 leftBuf[32]{};
    u8* abovePtr = aboveBuf;
    u8 flags = byte_142945F88[mode];

    if ((flags & 2u) != 0u) {
        if (haveLeft) {
            i32 copyRows = bs;
            if (ctx->mbToBottomEdge < 0 && py + bs > height) {
                copyRows = height - py;
            }
            for (i32 r = 0; r < copyRows; ++r) {
                leftBuf[r] = ref[r * refStride - 1];
            }
            if (copyRows < bs && copyRows > 0) {
                std::memset(leftBuf + copyRows, ref[(copyRows - 1) * refStride - 1], static_cast<std::size_t>(bs - copyRows));
            }
        } else {
            sub_1404FFA10(leftBuf, 129, bs);
        }
    }

    if ((flags & 4u) != 0u) {
        if (haveTop) {
            if (ctx->mbToRightEdge >= 0 && bs == 4 && haveAboveRight && haveLeft) {
                abovePtr = const_cast<u8*>(ref - refStride);
            } else if (ctx->mbToRightEdge < 0 && px + bs > width) {
                if (px <= width) {
                    sub_1404FF230(aboveBuf, ref - refStride, width - px);
                    sub_1404FFA10(aboveBuf + (width - px), aboveBuf[width - px - 1], px + bs - width);
                }
            } else {
                sub_1404FF230(aboveBuf, ref - refStride, bs);
            }
        } else {
            sub_1404FFA10(aboveBuf, 127, bs);
        }
    }

    if ((flags & 8u) != 0u) {
        if (haveTop) {
            const u8* topSrc = ref - refStride;
            if (ctx->mbToRightEdge >= 0 && bs == 4 && haveAboveRight && haveLeft) {
                abovePtr = const_cast<u8*>(topSrc);
            } else if (ctx->mbToRightEdge < 0 && px + 2 * bs > width) {
                i32 avail = width - px;
                if (px <= width) {
                    if (px + bs <= width && (!haveAboveRight || bs != 4)) {
                        sub_1404FF230(aboveBuf, topSrc, bs);
                        sub_1404FFA10(aboveBuf + bs, aboveBuf[bs - 1], bs);
                    } else {
                        sub_1404FF230(aboveBuf, topSrc, avail);
                        sub_1404FFA10(aboveBuf + avail, aboveBuf[avail - 1], px + 2 * bs - width);
                    }
                }
            } else if (haveAboveRight && bs == 4) {
                sub_1404FF230(aboveBuf, topSrc, 2 * bs);
            } else {
                sub_1404FF230(aboveBuf, topSrc, bs);
                sub_1404FFA10(aboveBuf + bs, aboveBuf[bs - 1], bs);
            }
        } else {
            sub_1404FFA10(aboveBuf, 127, 2 * bs);
        }
    }

    if (mode != 0) {
        qword_143346620[4 * mode + txSize](dst, dstStride, abovePtr, leftBuf);
    } else {
        qword_143346760[8 * haveLeft + 4 * haveTop + txSize](dst, dstStride, abovePtr, leftBuf);
    }
}

// 0x14233AAD0 (731B) sub_142339D70
void Vp9Convolve8Vert8Sse2(
    const u8* src, std::int64_t srcStride, u64* dst, std::int64_t dstStride, u32 height, const __m128i* filter) noexcept {
    __m128i f = _mm_loadu_si128(filter);
    __m128i f01 = _mm_shuffle_epi8(f, xmmword_14294B390);
    __m128i f23 = _mm_shuffle_epi8(f, xmmword_14294B3D0);
    __m128i f45 = _mm_shuffle_epi8(f, xmmword_14294B410);
    __m128i f67 = _mm_shuffle_epi8(f, xmmword_14294B450);
    __m128i r0 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 0 * srcStride));
    __m128i r1 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 1 * srcStride));
    __m128i r2 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 2 * srcStride));
    __m128i r3 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 3 * srcStride));
    __m128i r4 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 4 * srcStride));
    __m128i r5 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 5 * srcStride));
    __m128i r6 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + 6 * srcStride));
    __m128i rnd = _mm_load_si128(&xmmword_14294B380);
    const u8* nextRow = src + 7 * srcStride;
    for (u32 y = 0; y < height; ++y) {
        __m128i r7 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(nextRow));
        nextRow += srcStride;
        __m128i sum0 = _mm_add_epi16(
            _mm_maddubs_epi16(_mm_unpacklo_epi8(r4, r5), f45),
            _mm_maddubs_epi16(_mm_unpacklo_epi8(r0, r1), f01));
        __m128i sum1 = _mm_add_epi16(
            _mm_maddubs_epi16(_mm_unpacklo_epi8(r6, r7), f67),
            _mm_maddubs_epi16(_mm_unpacklo_epi8(r2, r3), f23));
        __m128i res = _mm_srai_epi16(_mm_adds_epi16(_mm_add_epi16(sum0, rnd), sum1), 7);
        *dst = static_cast<u64>(_mm_cvtsi128_si64(_mm_packus_epi16(res, res)));
        dst = reinterpret_cast<u64*>(reinterpret_cast<u8*>(dst) + dstStride);
        r0 = r1; r1 = r2; r2 = r3; r3 = r4; r4 = r5; r5 = r6; r6 = r7;
    }
}

// 0x14233B450 (828B) sub_14233A6D0
void Vp9Convolve8TwoPass(
    const u8* src, i32 srcStride, u8* dst, i32 dstStride,
    const std::int16_t* filters, i32 filterY, i32 subpelX, i32 subpelY, i32 w, i32 h, i32 extra) noexcept {
    u8 tmp[4608]{};
    const std::int16_t* f = filters + 8 * filterY;
    const u8* hOut = tmp;
    if ((f[0] | f[1] | f[6] | f[7]) != 0) {
        sub_14233A870(src - 3 * srcStride, srcStride, tmp, 64, filters, filterY, subpelX, subpelY, w, h, extra + 7);
        hOut = tmp + 192;
    } else if ((f[2] | f[5]) != 0) {
        sub_14233A870(src - srcStride, srcStride, tmp, 64, filters, filterY, subpelX, subpelY, w, h, extra + 3);
        hOut = tmp + 64;
    } else {
        sub_14233A870(src, srcStride, tmp, 64, filters, filterY, subpelX, subpelY, w, h, extra + 1);
    }
    sub_14233AAD0(hOut, 64, dst, dstStride, filters, filterY, subpelX, subpelY, w, h, extra);
}

// 0x142334680 (671B) sub_142333A30
void Vp9LpfHorizontal16DualSse2(
    u8* s, i32 pitch, const __m128i* blimit, const __m128i* limit,
    const __m128i* thresh, __m128i* c0, __m128i* c1, __m128i* c2) noexcept {
    u8 buf[256]{};
    u8* topSrc = s - 4;
    u8* botSrc = s + 8 * pitch - 4;
    sub_142330690(topSrc, botSrc, pitch, buf, 16);
    sub_1423325E0(buf + 64, 16, blimit, limit, thresh, c0, c1, c2);
    u8* srcRows[2] = { buf, buf + 8 };
    u8* dstRows[2] = { topSrc, botSrc };
    transpose(srcRows, 16, dstRows, pitch, 2);
}

// 0x142341820 (649B) sub_142340B90
i32 Vp9SubPixelVariance64x64(
    const u8* a, i32 aStride, const u8* b, i32 bStride,
    const u8* c, i32 cStride, u32* outSse, const u8* d) noexcept {
    u32 sse0 = 0;
    u32 sse1 = 0;
    i32 sum0 = sub_1423402D0(a, aStride, b, bStride, c, cStride, d, 64, 1, 64, &sse0);
    i32 sum1 = sub_1423402D0(a + 32, aStride, b, bStride, c + 32, cStride, d + 32, 64, 1, 64, &sse1);
    u32 totalSse = sse0 + sse1;
    *outSse = totalSse;
    std::int64_t totalSum = static_cast<std::int64_t>(sum0 + sum1);
    return static_cast<i32>(totalSse - static_cast<u32>((totalSum * totalSum) >> 12));
}

}  // namespace wow
