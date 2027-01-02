#include "wow/sound.h"
#include <cmath>

extern "C" {
extern uint32_t sub_140617860(void* rng); // 0x140617860
extern float sub_140544320(float v); // 0x140544320
extern float g_soundGaussSpare_1431708D0; // 0x1431708d0
}

// 0x14158aa80 (189B) - sound_sample_gaussian_pair
extern "C" float sub_14158AA80(void* rng) {
    float spare = g_soundGaussSpare_1431708D0;
    if (spare != 0.0f) {
        g_soundGaussSpare_1431708D0 = 0.0f;
        return spare;
    }
    uint32_t bitsA = (sub_140617860(rng) & 0x7FFFFFu) | 0x3F800000u;
    uint32_t bitsB = (sub_140617860(rng) & 0x7FFFFFu) | 0x3F800000u;
    float u1 = 0.0f;
    float u2 = 0.0f;
    *reinterpret_cast<uint32_t*>(&u1) = bitsA;
    *reinterpret_cast<uint32_t*>(&u2) = bitsB;
    float r = std::sqrt(-2.0f * sub_140544320(2.0f - u1));
    float theta = (u2 - 1.0f) * 6.2831855f;
    float s = r * std::sin(theta);
    float c = r * std::cos(theta);
    g_soundGaussSpare_1431708D0 = c;
    return s;
}
