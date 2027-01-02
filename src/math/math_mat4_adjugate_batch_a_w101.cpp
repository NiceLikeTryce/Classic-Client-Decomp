#include "wow/math.h"
#include <cstdint>

namespace wow {

// 0x1415945B0 (2040B) - C44MatrixAdjugate
float* C44MatrixAdjugate(const float* m, float* out) {
    const float m0 = m[0], m1 = m[1], m2 = m[2], m3 = m[3];
    const float m4 = m[4], m5 = m[5], m6 = m[6], m7 = m[7];
    const float m8 = m[8], m9 = m[9], m10 = m[10], m11 = m[11];
    const float m12 = m[12], m13 = m[13], m14 = m[14], m15 = m[15];

    const float p5_10 = m5 * m10, p6_11 = m6 * m11, p7_9 = m7 * m9;
    const float p7_10 = m7 * m10, p6_9 = m6 * m9, p5_11 = m5 * m11;
    out[0] = (m15 * p5_10 + m13 * p6_11 + m14 * p7_9) - m13 * p7_10 - m15 * p6_9 - m14 * p5_11;

    const float p1_10 = m1 * m10, p2_11 = m2 * m11, p3_9 = m3 * m9;
    const float p3_10 = m3 * m10, p2_9 = m2 * m9, p1_11 = m1 * m11;
    out[1] = m14 * p1_11 - ((m15 * p1_10 + m13 * p2_11 + m14 * p3_9) - m13 * p3_10 - m15 * p2_9);

    const float p1_6 = m1 * m6, p2_7 = m2 * m7, p3_5 = m3 * m5;
    const float p3_6 = m3 * m6, p2_5 = m2 * m5, p1_7 = m1 * m7;
    out[2] = ((m15 * p1_6 + m13 * p2_7 + m14 * p3_5) - m13 * p3_6 - m15 * p2_5) - m14 * p1_7;

    out[3] = m10 * p1_7 - ((m11 * p1_6 + m9 * p2_7 + m10 * p3_5) - m9 * p3_6 - m11 * p2_5);

    const float p4_10 = m4 * m10, p8_7 = m8 * m7, p8_6 = m8 * m6, p4_11 = m4 * m11;
    out[4] = (p4_11 * m14) - (((m12 * p6_11 + p4_10 * m15 + p8_7 * m14) - m12 * p7_10) - p8_6 * m15);

    const float p0_10 = m0 * m10, p8_3 = m8 * m3, p8_2 = m8 * m2, p0_11 = m0 * m11;
    out[5] = ((m12 * p2_11 + p0_10 * m15 + p8_3 * m14) - m12 * p3_10 - p8_2 * m15) - p0_11 * m14;

    const float p0_6 = m0 * m6, p4_3 = m4 * m3, p4_2 = m4 * m2, p0_7 = m0 * m7;
    out[6] = p0_7 * m14 - ((m12 * p2_7 + p0_6 * m15 + p4_3 * m14) - m12 * p3_6 - p4_2 * m15);

    out[7] = ((p0_6 * m11 + m8 * p2_7 + p4_3 * m10) - m8 * p3_6 - p4_2 * m11) - p0_7 * m10;

    const float p4_9 = m4 * m9, p5_8 = m5 * m8;
    out[8] = ((p4_9 * m15 + m12 * p5_11 + p8_7 * m13) - m12 * p7_9 - p5_8 * m15) - p4_11 * m13;

    const float p0_9 = m0 * m9, p1_8 = m1 * m8;
    out[9] = p0_11 * m13 - ((m12 * p1_11 + p0_9 * m15 + p8_3 * m13) - m12 * p3_9 - p1_8 * m15);

    const float p0_5 = m0 * m5, p1_4 = m1 * m4;
    out[10] = ((m12 * p1_7 + p0_5 * m15 + p4_3 * m13) - m12 * p3_5 - p1_4 * m15) - p0_7 * m13;

    out[11] = p0_7 * m9 - ((m8 * p1_7 + p0_5 * m11 + p4_3 * m9) - m8 * p3_5 - p1_4 * m11);

    out[12] = p4_10 * m13 - ((p4_9 * m14 + m12 * p5_10 + p8_6 * m13) - m12 * p6_9 - p5_8 * m14);

    out[13] = ((p0_9 * m14 + p1_10 * m12 + p8_2 * m13) - p2_9 * m12 - p1_8 * m14) - p0_10 * m13;

    out[14] = p0_6 * m13 - ((p0_5 * m14 + p1_6 * m12 + p4_2 * m13) - p2_5 * m12 - p1_4 * m14);

    out[15] = ((p0_5 * m10 + p1_6 * m8 + p4_2 * m9) - p2_5 * m8 - p1_4 * m10) - p0_6 * m9;

    return out;
}

}  // namespace wow
