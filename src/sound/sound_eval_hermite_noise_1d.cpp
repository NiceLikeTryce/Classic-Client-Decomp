// 0x14158C450 (487B) - Sound_EvalHermiteNoise1D  [real=0x14158C450]
#include "wow/sound.h"
#include <cstdint>
#include <cstring>

namespace {

extern "C" const uint32_t g_soundNoiseHashTable158C[];

static inline uint32_t RotL32(uint32_t v, int s) {
    return (v << s) | (v >> (32 - s));
}

static inline uint32_t RotR32(uint32_t v, int s) {
    return (v >> s) | (v << (32 - s));
}

static inline uint32_t HashNoiseIndex(uint32_t idx) {
    uint32_t mixed = idx ^ (RotL32(idx, 11) ^ RotR32(idx, 11));
    uint32_t h = RotL32(g_soundNoiseHashTable158C[(mixed >> 18) & 0x3Fu], 3);
    h ^= RotL32(g_soundNoiseHashTable158C[(mixed >> 12) & 0x3Fu], 2);
    h ^= RotL32(g_soundNoiseHashTable158C[(mixed >> 6) & 0x3Fu], 1);
    h ^= g_soundNoiseHashTable158C[mixed & 0x3Fu];
    return h;
}

static inline float FloatFromBits(uint32_t bits) {
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f;
}

}  // namespace

float Sound_EvalHermiteNoise1D(double x) {
    int32_t ix = static_cast<int32_t>(x);
    if (-x > x) {
        --ix;
    }

    float t = static_cast<float>(x - static_cast<double>(ix));
    uint32_t h0 = HashNoiseIndex(static_cast<uint32_t>(ix));
    uint32_t h1 = HashNoiseIndex(static_cast<uint32_t>(ix + 1));

    uint32_t c0 = (h0 >> 10) & 0x3FFFC0u;
    uint32_t c1 = (h1 >> 10) & 0x3FFFC0u;

    float p0 = FloatFromBits(c0 + 0x40400000u) - 3.0f;
    float g0 = FloatFromBits(((h0 & 0xFFFFu) + 0x800000u) << 7) - 3.0f;
    float dp = FloatFromBits((c1 - c0) + 0x40400000u) - 3.0f;
    float g1 = FloatFromBits(((h1 & 0xFFFFu) + 0x800000u) << 7) - 3.0f;

    float t2 = t * t;
    float t3 = t2 * t;

    float hermite = ((t - 2.0f) * t2 + t) * g0
        + (t3 - t2) * g1
        + (3.0f - (t + t)) * t2 * dp
        + p0;

    float u = hermite * 0.75f + 0.125f;
    return (3.0f - (u + u)) * (u * u);
}
