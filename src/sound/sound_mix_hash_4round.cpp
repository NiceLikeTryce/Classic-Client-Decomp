// 0x14158C2B0 (405B) - SoundMixHash4Round  [real=0x14158CEB0]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern uint32_t g_soundMixTable_1427E08B0[]; // 0x1427E08B0
}

namespace {

static uint32_t RotL32(uint32_t v, uint32_t shift) {
    return (v << shift) | (v >> (32u - shift));
}

static uint32_t MixRound(uint32_t x) {
    uint32_t t = x ^ RotL32(x, 11u) ^ RotL32(x, 21u);
    uint32_t a = RotL32(g_soundMixTable_1427E08B0[(t >> 18) & 0x3Fu], 3u);
    uint32_t b = RotL32(g_soundMixTable_1427E08B0[(t >> 12) & 0x3Fu], 2u);
    uint32_t c = RotL32(g_soundMixTable_1427E08B0[(t >> 6) & 0x3Fu], 1u);
    uint32_t d = g_soundMixTable_1427E08B0[t & 0x3Fu];
    return a ^ b ^ c ^ d;
}

} // namespace

// 0x14158C2B0 (405B) - SoundMixHash4Round
extern "C" uint32_t SoundMixHash4Round(uint32_t k0, uint32_t k1, uint32_t k2, uint32_t seed) {
    uint32_t s = RotL32(MixRound(seed), 4u) ^ k2;
    s = RotL32(MixRound(s), 4u) ^ k1;
    s = RotL32(MixRound(s), 4u) ^ k0;
    return MixRound(s);
}
