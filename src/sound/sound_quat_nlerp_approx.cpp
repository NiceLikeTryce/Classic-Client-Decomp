// 0x1415A30C0 (370B) - Sound_QuatNlerpApprox  [real=0x1415A3CC0]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern float g_soundQuatOne_1427E0148; // 0x1427E0148
extern float g_soundQuatThreshLo_1427E0140; // 0x1427E0140
extern float g_soundQuatThreshHi_1427E013C; // 0x1427E013C
extern float g_soundQuatHalf_1427E0130; // 0x1427E0130
}

// 0x1415A30C0 (370B) - Sound_QuatNlerpApprox
extern "C" float* Sound_QuatNlerpApprox(float* out, float t, const float* a, const float* b) {
    float x = a[0] + (b[0] - a[0]) * t;
    float y = a[1] + (b[1] - a[1]) * t;
    float z = a[2] + (b[2] - a[2]) * t;
    float w = a[3] + (b[3] - a[3]) * t;

    out[0] = x;
    out[1] = y;
    out[2] = z;
    out[3] = w;

    float lenSq = x * x + y * y + z * z + w * w;
    float one = g_soundQuatOne_1427E0148;
    float half = g_soundQuatHalf_1427E0130;
    float inv = one - (lenSq - one) * half;

    if (lenSq > g_soundQuatThreshLo_1427E0140) {
        if (lenSq > g_soundQuatThreshHi_1427E013C) {
            inv *= (one - (inv * inv * lenSq - one) * half);
        }
        inv *= (one - (inv * inv * lenSq - one) * half);
    }

    out[0] = x * inv;
    out[1] = y * inv;
    out[2] = z * inv;
    out[3] = w * inv;
    return out;
}
