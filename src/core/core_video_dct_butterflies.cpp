// Tier 1 core video codec: fixed-point Q14 8x8/4x4 DCT/IDCT butterfly transforms (zero externs).
#include "wow/core.h"
#include <cstdint>
#include <emmintrin.h>

namespace wow {

namespace {

constexpr int32_t kDctRound14 = 8192;

// Q14 cosine/sine constants (16384 * cos/sin(k * pi / 16))
constexpr int16_t kCos1Pi16 = 16069;
constexpr int16_t kSin1Pi16 = 3196;
constexpr int16_t kCos2Pi16 = 15137;
constexpr int16_t kSin2Pi16 = 6270;
constexpr int16_t kCos3Pi16 = 13623;
constexpr int16_t kSin3Pi16 = 9102;
constexpr int16_t kCos4Pi16 = 11585;

__forceinline void ButterflyPair14(
    int16_t a, int16_t b,
    int16_t c, int16_t s,
    int16_t& out0, int16_t& out1) noexcept {
    out0 = static_cast<int16_t>((static_cast<int32_t>(a) * c - static_cast<int32_t>(b) * s + kDctRound14) >> 14);
    out1 = static_cast<int16_t>((static_cast<int32_t>(a) * s + static_cast<int32_t>(b) * c + kDctRound14) >> 14);
}

__forceinline void Idct8Lane(
    const int16_t* inRows, int col, int16_t* outRows) noexcept {
    const int16_t x0 = inRows[0 * 8 + col];
    const int16_t x1 = inRows[1 * 8 + col];
    const int16_t x2 = inRows[2 * 8 + col];
    const int16_t x3 = inRows[3 * 8 + col];
    const int16_t x4 = inRows[4 * 8 + col];
    const int16_t x5 = inRows[5 * 8 + col];
    const int16_t x6 = inRows[6 * 8 + col];
    const int16_t x7 = inRows[7 * 8 + col];

    int16_t s0, s1, s2, s3, s4, s5, s6, s7;
    ButterflyPair14(x0, x4, kCos4Pi16, kCos4Pi16, s0, s4);
    ButterflyPair14(x2, x6, kCos2Pi16, kSin2Pi16, s2, s6);
    ButterflyPair14(x1, x7, kCos1Pi16, kSin1Pi16, s1, s7);
    ButterflyPair14(x5, x3, kCos3Pi16, kSin3Pi16, s5, s3);

    const int16_t t0 = static_cast<int16_t>(s0 + s6);
    const int16_t t6 = static_cast<int16_t>(s0 - s6);
    const int16_t t1 = static_cast<int16_t>(s1 + s5);
    const int16_t t5 = static_cast<int16_t>(s1 - s5);
    const int16_t t2 = static_cast<int16_t>(s2 + s4);
    const int16_t t4 = static_cast<int16_t>(s4 - s2);
    const int16_t t3 = static_cast<int16_t>(s7 + s3);
    const int16_t t7 = static_cast<int16_t>(s7 - s3);

    int16_t u5, u6;
    ButterflyPair14(t5, t6, kCos4Pi16, kCos4Pi16, u5, u6);

    outRows[0 * 8 + col] = static_cast<int16_t>(t2 + t1);
    outRows[1 * 8 + col] = static_cast<int16_t>(t0 + u6);
    outRows[2 * 8 + col] = static_cast<int16_t>(t4 + u5);
    outRows[3 * 8 + col] = static_cast<int16_t>(t3 + t7);
    outRows[4 * 8 + col] = static_cast<int16_t>(t3 - t7);
    outRows[5 * 8 + col] = static_cast<int16_t>(t4 - u5);
    outRows[6 * 8 + col] = static_cast<int16_t>(t0 - u6);
    outRows[7 * 8 + col] = static_cast<int16_t>(t2 - t1);
}

__forceinline uint8_t ClampU8(int32_t v) noexcept {
    if (v < 0) {
        return 0;
    }
    if (v > 255) {
        return 255;
    }
    return static_cast<uint8_t>(v);
}

} // namespace

// 0x1423262E0 (806B)
void Video_Idct8x8RowsQ14(const int16_t* src, int16_t* dst) noexcept {
    for (int col = 0; col < 8; ++col) {
        Idct8Lane(src, col, dst);
    }
}

// 0x1423258B0 (740B)
void Video_Iadst8x8HalfStageQ14(int16_t* state, int16_t* dst) noexcept {
    int16_t* s = state + 64;
    int16_t* d = dst + 64;

    for (int col = 0; col < 8; ++col) {
        const int16_t r0 = s[0 * 8 + col];
        const int16_t r1 = s[1 * 8 + col];
        const int16_t r2 = s[2 * 8 + col];
        const int16_t r3 = s[3 * 8 + col];
        const int16_t r4 = s[4 * 8 + col];
        const int16_t r5 = s[5 * 8 + col];
        const int16_t r6 = s[6 * 8 + col];
        const int16_t r7 = s[7 * 8 + col];

        int16_t a6, a1, a5, a2;
        ButterflyPair14(r6, r1, kCos1Pi16, kSin1Pi16, a6, a1);
        ButterflyPair14(r5, r2, kCos3Pi16, kSin3Pi16, a5, a2);

        const int16_t b0 = static_cast<int16_t>(r3 + r0);
        const int16_t b3 = static_cast<int16_t>(r0 - r3);
        const int16_t b1 = static_cast<int16_t>(a5 + a1);
        const int16_t b2 = static_cast<int16_t>(a1 - a5);
        const int16_t b5 = static_cast<int16_t>(a6 - a2);
        const int16_t b6 = static_cast<int16_t>(a2 + a6);
        const int16_t b4 = static_cast<int16_t>(r7 - r4);
        const int16_t b7 = static_cast<int16_t>(r4 + r7);

        s[0 * 8 + col] = b0;
        s[1 * 8 + col] = b1;
        s[2 * 8 + col] = b2;
        s[3 * 8 + col] = b3;
        s[4 * 8 + col] = b4;
        s[5 * 8 + col] = b5;
        s[6 * 8 + col] = b6;
        s[7 * 8 + col] = b7;

        int16_t c2, c5, c3, c4;
        ButterflyPair14(b5, b2, kCos4Pi16, kCos4Pi16, c5, c2);
        ButterflyPair14(b4, b3, kCos4Pi16, kCos4Pi16, c4, c3);

        d[0 * 8 + col] = b0;
        d[1 * 8 + col] = b1;
        d[2 * 8 + col] = c2;
        d[3 * 8 + col] = c3;
        d[4 * 8 + col] = c4;
        d[5 * 8 + col] = c5;
        d[6 * 8 + col] = b6;
        d[7 * 8 + col] = b7;
    }
}

// 0x142329BD0 (487B)
void Video_Idct4x4AddU8(const int16_t* coeffs, uint8_t* dst, int32_t stride) noexcept {
    int16_t tmp[4][4] = {};

    for (int i = 0; i < 4; ++i) {
        const int16_t x0 = coeffs[i * 4 + 0];
        const int16_t x1 = coeffs[i * 4 + 1];
        const int16_t x2 = coeffs[i * 4 + 2];
        const int16_t x3 = coeffs[i * 4 + 3];

        int16_t e0, e2, o1, o3;
        ButterflyPair14(x0, x2, kCos4Pi16, kCos4Pi16, e0, e2);
        ButterflyPair14(x1, x3, kCos2Pi16, kSin2Pi16, o1, o3);

        tmp[0][i] = static_cast<int16_t>(e0 + o1);
        tmp[1][i] = static_cast<int16_t>(e2 + o3);
        tmp[2][i] = static_cast<int16_t>(e2 - o3);
        tmp[3][i] = static_cast<int16_t>(e0 - o1);
    }

    for (int r = 0; r < 4; ++r) {
        const int16_t x0 = tmp[r][0];
        const int16_t x1 = tmp[r][1];
        const int16_t x2 = tmp[r][2];
        const int16_t x3 = tmp[r][3];

        int16_t e0, e2, o1, o3;
        ButterflyPair14(x0, x2, kCos4Pi16, kCos4Pi16, e0, e2);
        ButterflyPair14(x1, x3, kCos2Pi16, kSin2Pi16, o1, o3);

        uint8_t* row = dst + r * stride;
        row[0] = ClampU8(row[0] + ((e0 + o1 + 8) >> 4));
        row[1] = ClampU8(row[1] + ((e2 + o3 + 8) >> 4));
        row[2] = ClampU8(row[2] + ((e2 - o3 + 8) >> 4));
        row[3] = ClampU8(row[3] + ((e0 - o1 + 8) >> 4));
    }
}

} // namespace wow
