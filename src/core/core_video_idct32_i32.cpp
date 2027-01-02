#include "wow/core.h"
#include <cstdint>

using i32 = std::int32_t;
using i64 = std::int64_t;

extern "C" {
void video_idct16_even_1d_i32(const i32* src, i64 strideElems, i32* dst, i64 dstStrideElems, i32 limit); // 0x1422D1CA0
}

static i32 clamp_i32(i32 val, i32 lo, i32 hi) {
    if (val < lo) return lo;
    if (val > hi) return hi;
    return val;
}

static i32 rot_q12_i32(i32 a, i32 b, i32 cA, i32 cB) {
    return ((a * cA + b * cB + 0x800) >> 12);
}

static i32 rot_q11_i32(i32 a, i32 b, i32 cA, i32 cB) {
    return ((a * cA + b * cB + 0x400) >> 11);
}

static i32 mul_b5_q8_i32(i32 val) {
    return ((val * 0xB5 + 0x80) >> 8);
}

// 0x1422D22A0 (3792B) - 32-point fixed-point 1D inverse DCT butterfly transform (int32 coefficients)
void core_video_idct32_i32(const i32* src, i64 srcStride, i32* dst, i64 dstStride, i32 maxVal) {
    const i32 minVal = ~maxVal;
    i32 evenOut[16];

    // Even half computed via 16-point int32 transform at 2x input stride
    video_idct16_even_1d_i32(src, srcStride * 2, evenOut, 1, maxVal);

    // Gather odd coefficients: indices 1, 3, 5, ..., 31
    const i32 x1  = src[srcStride * 1];
    const i32 x3  = src[srcStride * 3];
    const i32 x5  = src[srcStride * 5];
    const i32 x7  = src[srcStride * 7];
    const i32 x9  = src[srcStride * 9];
    const i32 x11 = src[srcStride * 11];
    const i32 x13 = src[srcStride * 13];
    const i32 x15 = src[srcStride * 15];
    const i32 x17 = src[srcStride * 17];
    const i32 x19 = src[srcStride * 19];
    const i32 x21 = src[srcStride * 21];
    const i32 x23 = src[srcStride * 23];
    const i32 x25 = src[srcStride * 25];
    const i32 x27 = src[srcStride * 27];
    const i32 x29 = src[srcStride * 29];
    const i32 x31 = src[srcStride * 31];

    // Stage 1: odd-index Givens rotations (identical coefficients to i16 variant)
    const i32 s0  = rot_q12_i32(x1,  x31,  0x0C9,  0x005) - x31;
    const i32 s15 = rot_q12_i32(x31, x1,   0x0C9, -0x005) + x1;
    const i32 s1  = rot_q12_i32(x17, x15, -0x425, -0xABF) + x17;
    const i32 s14 = rot_q12_i32(x17, x15,  0xABF, -0x425) + x15;
    const i32 s2  = rot_q12_i32(x23, x9,   0x189,  0x6D7) - x23;
    const i32 s13 = rot_q12_i32(x23, x9,   0x6D7, -0x189) + x9;
    const i32 s3  = rot_q12_i32(x25, x7,  -0x0EF, -0x564) + x25;
    const i32 s12 = rot_q12_i32(x25, x7,   0x564, -0x0EF) + x7;
    const i32 s4  = rot_q12_i32(x27, x5,   0x07B,  0x3E3) - x27;
    const i32 s11 = rot_q12_i32(x5,  x27,  0x3E3, -0x07B) + x5;
    const i32 s5  = rot_q12_i32(x21, x11, -0x247, -0x83A) + x21;
    const i32 s10 = rot_q12_i32(x21, x11,  0x83A, -0x247) + x11;
    const i32 s6  = rot_q11_i32(x13, x19,  0x4C4, -0x66D);
    const i32 s9  = rot_q11_i32(x13, x19,  0x66D,  0x4C4);
    const i32 s7  = rot_q12_i32(x29, x3,  -0x02C, -0x259) + x29;
    const i32 s8  = rot_q12_i32(x29, x3,   0x259, -0x02C) + x3;

    // Stage 2: clamped butterflies
    const i32 t0  = clamp_i32(s0 + s1,   minVal, maxVal);
    const i32 t1  = clamp_i32(s0 - s1,   minVal, maxVal);
    const i32 t2  = clamp_i32(s14 - s2,  minVal, maxVal);
    const i32 t3  = clamp_i32(s14 + s2,  minVal, maxVal);
    const i32 t4  = clamp_i32(s4 + s5,   minVal, maxVal);
    const i32 t5  = clamp_i32(s4 - s5,   minVal, maxVal);
    const i32 t6  = clamp_i32(s7 - s6,   minVal, maxVal);
    const i32 t7  = clamp_i32(s7 + s6,   minVal, maxVal);
    const i32 t8  = clamp_i32(s8 + s9,   minVal, maxVal);
    const i32 t9  = clamp_i32(s8 - s9,   minVal, maxVal);
    const i32 t10 = clamp_i32(s11 - s10, minVal, maxVal);
    const i32 t11 = clamp_i32(s11 + s10, minVal, maxVal);
    const i32 t12 = clamp_i32(s12 + s13, minVal, maxVal);
    const i32 t13 = clamp_i32(s12 - s13, minVal, maxVal);
    const i32 t14 = clamp_i32(s15 - s14, minVal, maxVal);
    const i32 t15 = clamp_i32(s15 + s14, minVal, maxVal);

    // Stage 3: intermediate rotations
    const i32 u1  = rot_q12_i32(t1,  t14,  0x04F,  0x31F) - t1;
    const i32 u14 = rot_q12_i32(t1,  t14,  0x31F, -0x04F) + t14;
    const i32 u2  = rot_q12_i32(t13, t2,   0x04F, -0x31F) - t13;
    const i32 u13 = rot_q12_i32(t13, t2,   0x31F,  0x04F) - t2;
    const i32 u5  = rot_q11_i32(t10, t5,   0x6A7, -0x472);
    const i32 u10 = rot_q11_i32(t10, t5,   0x472,  0x6A7);
    const i32 u6  = rot_q11_i32(t9,  t6,  -0x472, -0x6A7);
    const i32 u9  = rot_q11_i32(t9,  t6,   0x6A7, -0x472);

    // Stage 4: clamped butterflies
    const i32 v0  = clamp_i32(t0 + t3,   minVal, maxVal);
    const i32 v1  = clamp_i32(u1 + u2,   minVal, maxVal);
    const i32 v2  = clamp_i32(u1 - u2,   minVal, maxVal);
    const i32 v3  = clamp_i32(t0 - t3,   minVal, maxVal);
    const i32 v4  = clamp_i32(t15 - t4,  minVal, maxVal);
    const i32 v5  = clamp_i32(u6 - u5,   minVal, maxVal);
    const i32 v6  = clamp_i32(u6 + u5,   minVal, maxVal);
    const i32 v7  = clamp_i32(t15 + t4,  minVal, maxVal);
    const i32 v8  = clamp_i32(t7 + t8,   minVal, maxVal);
    const i32 v9  = clamp_i32(u9 + u10,  minVal, maxVal);
    const i32 v10 = clamp_i32(u9 - u10,  minVal, maxVal);
    const i32 v11 = clamp_i32(t7 - t8,   minVal, maxVal);
    const i32 v12 = clamp_i32(t11 - t12, minVal, maxVal);
    const i32 v13 = clamp_i32(u14 - u13, minVal, maxVal);
    const i32 v14 = clamp_i32(u14 + u13, minVal, maxVal);
    const i32 v15 = clamp_i32(t11 + t12, minVal, maxVal);

    // Stage 5: final rotations
    const i32 w2  = rot_q12_i32(v2,  v13,  0x138,  0x61F) - v2;
    const i32 w13 = rot_q12_i32(v2,  v13,  0x61F, -0x138) + v13;
    const i32 w3  = rot_q12_i32(v3,  v12,  0x138,  0x61F) - v3;
    const i32 w12 = rot_q12_i32(v3,  v12,  0x61F, -0x138) + v12;
    const i32 w4  = rot_q12_i32(v11, v4,   0x138, -0x61F) - v11;
    const i32 w11 = rot_q12_i32(v11, v4,   0x61F,  0x138) - v4;
    const i32 w5  = rot_q12_i32(v10, v5,   0x138, -0x61F) - v10;
    const i32 w10 = rot_q12_i32(v10, v5,   0x61F,  0x138) - v5;

    // Stage 6: combine with diagonal scaling (sqrt(1/2) ~ 0xB5/256)
    const i32 p0  = clamp_i32(v0 + v7,   minVal, maxVal);
    const i32 p1  = clamp_i32(v1 + v6,   minVal, maxVal);
    const i32 p2  = clamp_i32(w2 + w5,   minVal, maxVal);
    const i32 p3  = clamp_i32(w3 + w4,   minVal, maxVal);
    const i32 p4  = clamp_i32(w3 - w4,   minVal, maxVal);
    const i32 p5  = clamp_i32(w2 - w5,   minVal, maxVal);
    const i32 p6  = clamp_i32(v1 - v6,   minVal, maxVal);
    const i32 p7  = clamp_i32(v0 - v7,   minVal, maxVal);
    const i32 p8  = clamp_i32(v8 - v15,  minVal, maxVal);
    const i32 p9  = clamp_i32(v9 - v14,  minVal, maxVal);
    const i32 p10 = clamp_i32(w10 - w13, minVal, maxVal);
    const i32 p11 = clamp_i32(w11 - w12, minVal, maxVal);
    const i32 p12 = clamp_i32(w11 + w12, minVal, maxVal);
    const i32 p13 = clamp_i32(w10 + w13, minVal, maxVal);
    const i32 p14 = clamp_i32(v9 + v14,  minVal, maxVal);
    const i32 p15 = clamp_i32(v8 + v15,  minVal, maxVal);

    const i32 oddOut[16] = {
        p15,
        p14,
        p13,
        p12,
        mul_b5_q8_i32(p11 + p4),
        mul_b5_q8_i32(p10 + p5),
        mul_b5_q8_i32(p9 + p6),
        mul_b5_q8_i32(p8 + p7),
        mul_b5_q8_i32(p8 - p7),
        mul_b5_q8_i32(p9 - p6),
        mul_b5_q8_i32(p10 - p5),
        mul_b5_q8_i32(p11 - p4),
        p3,
        p2,
        p1,
        p0,
    };

    // Final butterfly merge of even and odd halves
    for (i32 i = 0; i < 16; ++i) {
        dst[i * dstStride] = clamp_i32(evenOut[i] + oddOut[15 - i], minVal, maxVal);
    }
    for (i32 i = 0; i < 16; ++i) {
        dst[(16 + i) * dstStride] = clamp_i32(evenOut[15 - i] - oddOut[i], minVal, maxVal);
    }
}
