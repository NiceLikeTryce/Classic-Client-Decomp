// 0x14158B370 (614B) - Sound_SampleNoiseCornerHashes  [real=0x14158B370]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern const uint32_t g_soundNoiseLut_1427DFCA0[64]; // 0x1427DFCA0
}

namespace {

static uint32_t RotL32(uint32_t v, uint32_t n) {
    return (v << n) | (v >> (32u - n));
}

static uint32_t RotR32(uint32_t v, uint32_t n) {
    return (v >> n) | (v << (32u - n));
}

static uint32_t MixNoiseKey(uint32_t v) {
    uint32_t s = v ^ RotL32(v, 11u) ^ RotR32(v, 11u);
    uint32_t a = RotL32(g_soundNoiseLut_1427DFCA0[(s >> 18) & 0x3Fu], 3u);
    uint32_t b = RotL32(g_soundNoiseLut_1427DFCA0[(s >> 12) & 0x3Fu], 2u);
    uint32_t c = RotL32(g_soundNoiseLut_1427DFCA0[(s >> 6) & 0x3Fu], 1u);
    uint32_t d = g_soundNoiseLut_1427DFCA0[s & 0x3Fu];
    return a ^ b ^ c ^ d;
}

} // namespace

// 0x14158B370 (614B) - Sound_SampleNoiseCornerHashes
extern "C" void Sound_SampleNoiseCornerHashes(uint32_t x, uint32_t y, uint32_t outCorners[4]) {
    uint32_t h0 = RotL32(MixNoiseKey(y), 4u);
    uint32_t h1 = RotL32(MixNoiseKey(y + 1u), 4u);
    uint32_t x1 = x + 1u;

    outCorners[0] = MixNoiseKey(x ^ h0);
    outCorners[1] = MixNoiseKey(x1 ^ h0);
    outCorners[2] = MixNoiseKey(x ^ h1);
    outCorners[3] = MixNoiseKey(x1 ^ h1);
}
