#include "wow/sound.h"

#include <cstdint>

namespace wow {

namespace {

extern "C" {
extern float dword_14328CC58;
extern float dword_14328CC9C;
extern float dword_14328CCA0;
extern float dword_14328CC98;
extern float dword_14328C1AC;
extern float dword_14328CCA8;
extern float dword_14328CCAC;
extern float dword_14328CCB0;
extern float dword_14328CC70;
extern float dword_14328CC60;
extern float dword_14328CC80;
extern float dword_14328CC6C;
extern float dword_14328CC74;
extern float dword_14328CC64;
extern float dword_14328CC7C;
extern float dword_14328CC68;
extern float dword_14328CC78;
}

} // namespace

// 0x141D2D1E0 (4306B) FmodMpegImdct18Butterfly
float* FmodMpegImdct18Butterfly(float* in, const float* prev, float* rawOut, const float* win, float* out) {
    const float cHalf = dword_14328CC58;
    const float c9C = dword_14328CC9C;
    const float cA0 = dword_14328CCA0;
    const float c98 = dword_14328CC98;
    const float c1AC = dword_14328C1AC;
    const float cA8 = dword_14328CCA8;
    const float cAC = dword_14328CCAC;
    const float cB0 = dword_14328CCB0;

    const float i15 = in[15];
    const float i16 = in[16];
    const float s16 = i15 + i16;
    const float s17 = i16 + in[17];
    const float i0 = in[0];
    in[16] = s16;

    const float t14 = in[14] + i15;
    const float t12 = in[12] + in[13];
    const float s12 = in[11] + in[12];
    const float i10 = in[10];
    const float s14 = in[13] + in[14];
    in[14] = s14;
    const float t10 = i10 + in[11];
    const float i9 = in[9];
    const float d17 = s17 + t14;
    const float s10 = i9 + i10;
    in[12] = s12;
    const float i8 = in[8];
    in[17] = d17;
    const float t8 = i8 + i9;
    const float i7 = in[7];
    const float s8 = i7 + i8;
    in[10] = s10;
    const float i6 = in[6];
    const float t6 = i6 + i7;
    const float i5 = in[5];
    const float s6 = i5 + i6;
    in[8] = s8;
    const float t4 = in[4] + i5;
    const float i3 = in[3];
    const float s4 = i3 + in[4];
    in[6] = s6;
    const float t2 = in[2] + i3;
    const float i1 = in[1];
    const float s2 = i1 + in[2];
    in[4] = s4;
    in[2] = s2;
    const float s1 = i0 + i1;
    in[1] = s1;

    const float d15 = t12 + t14;
    const float d11 = t8 + t10;
    const float d7 = t4 + t6;
    const float d13 = t10 + t12;
    const float d9 = t6 + t8;
    const float d5 = t2 + t4;
    const float d3 = s1 + t2;
    in[15] = d15;
    in[11] = d11;
    in[7] = d7;
    in[13] = d13;
    in[9] = d9;
    in[5] = d5;
    in[3] = d3;

    const float e0 = s12 * cHalf;
    const float e1 = i0 + e0;
    const float e2 = (i0 - e0) - e0;
    const float e3 = ((s8 + s16) - s4) * cHalf;
    const float e4 = (s8 - s16) * c9C;
    const float e5 = e2 - e3;
    const float e6 = (s16 + s4) * cA0;
    const float e7 = (s8 + s4) * c98;
    const float x1 = (e2 + e3) + e3;
    const float x2 = (e1 - e7) - e6;
    const float e8 = s6 * c1AC;
    const float x3 = e1 + (e6 - e4);
    const float x4 = e7 + (e1 + e4);
    const float e9 = (s2 + s10) * cA8;
    const float e10 = (((s10 - s14) * cAC) + e9) + e8;
    const float p0 = x4 + e10;
    const float p8 = x4 - e10;
    const float e11 = e9 + (((s14 + s2) * cB0) - e8);
    const float o0 = (t10 + t12) * cHalf;
    const float p3 = x3 + e11;
    const float e12 = ((s10 - s14) * cAC) - (e8 + ((s14 + s2) * cB0));
    const float e13 = ((s14 + s10) - s2) * c1AC;
    const float p5 = x3 - e11;
    const float p1 = e5 - e13;
    const float p7 = e13 + e5;
    const float p2 = x2 + e12;
    const float p6 = x2 - e12;

    const float o1 = ((d9 + d17) - d5) * cHalf;
    const float o2 = s1 + o0;
    const float o3 = (s1 - o0) - o0;
    const float o4 = o3 - o1;
    const float o5 = (d5 + d17) * cA0;
    const float o6 = (d9 - d17) * c9C;
    const float o7 = (d5 + d9) * c98;
    const float q4 = ((o3 + o1) + o1) * dword_14328CC70;
    const float o8 = o2 + o6;
    const float o9 = (o2 - o7) - o5;
    const float o10 = o2 + (o5 - o6);
    const float o11 = (d3 + d11) * cA8;
    const float o12 = o7 + o8;
    const float o13 = (((d11 - d13) * cAC) + o11) + (d7 * c1AC);
    const float q0 = (o12 + o13) * dword_14328CC60;
    const float q8 = (o12 - o13) * dword_14328CC80;

    const float o14 = o11 + (((d3 + d13) * cB0) - (d7 * c1AC));
    const float o15 = ((d11 - d13) * cAC) - ((d7 * c1AC) + ((d3 + d13) * cB0));
    const float o16 = ((d11 + d13) - d3) * c1AC;
    const float q3 = (o10 + o14) * dword_14328CC6C;
    const float q5 = (o10 - o14) * dword_14328CC74;
    const float q1 = (o4 - o16) * dword_14328CC64;
    const float q7 = (o16 + o4) * dword_14328CC7C;
    const float q2 = (o9 + o15) * dword_14328CC68;
    const float q6 = (o9 - o15) * dword_14328CC78;

    auto emitPair = [&](int k, float a, float b) {
        const float sum = a + b;
        const float diff = a - b;
        rawOut[9 + k] = sum * win[27 + k];
        rawOut[8 - k] = sum * win[26 - k];
        out[32 * (8 - k)] = (diff * win[8 - k]) + prev[8 - k];
        out[32 * (9 + k)] = (diff * win[9 + k]) + prev[9 + k];
    };

    emitPair(0, p0, q0);
    emitPair(1, p1, q1);
    emitPair(2, p2, q2);
    emitPair(3, p3, q3);
    emitPair(4, x1, q4);
    emitPair(5, p5, q5);
    emitPair(6, p6, q6);
    emitPair(7, p7, q7);
    emitPair(8, p8, q8);
    return out;
}

} // namespace wow
