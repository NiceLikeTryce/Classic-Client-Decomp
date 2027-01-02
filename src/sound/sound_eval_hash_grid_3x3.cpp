#include "wow/sound.h"

#include <cstdint>

extern "C" {
extern const uint32_t g_noise_hash_lut_1427DFCB0[64];
}

namespace {

uint32_t rotl32(uint32_t x, uint32_t r) {
    return (x << r) | (x >> (32u - r));
}

uint32_t rotr32(uint32_t x, uint32_t r) {
    return (x >> r) | (x << (32u - r));
}

uint32_t hash_mix(uint32_t v) {
    v ^= rotl32(v, 11u) ^ rotr32(v, 11u);
    uint32_t a = rotl32(g_noise_hash_lut_1427DFCB0[(v >> 18) & 63u], 3u);
    uint32_t b = rotl32(g_noise_hash_lut_1427DFCB0[(v >> 12) & 63u], 2u);
    uint32_t c = rotl32(g_noise_hash_lut_1427DFCB0[(v >> 6) & 63u], 1u);
    uint32_t d = g_noise_hash_lut_1427DFCB0[v & 63u];
    return a ^ b ^ c ^ d;
}

} // namespace

// 0x14158BB60 (1204B) - sound_eval_hash_grid_3x3
extern "C" void sound_eval_hash_grid_3x3(uint32_t x, uint32_t y, uint32_t outGrid[9]) {
    uint32_t hy0 = rotl32(hash_mix(y - 1u), 4u);
    uint32_t hy1 = rotl32(hash_mix(y), 4u);
    uint32_t hy2 = rotl32(hash_mix(y + 1u), 4u);

    uint32_t xm = x - 1u;
    uint32_t xp = x + 1u;

    outGrid[0] = hash_mix(xm ^ hy0);
    outGrid[1] = hash_mix(x ^ hy0);
    outGrid[2] = hash_mix(xp ^ hy0);
    outGrid[3] = hash_mix(xm ^ hy1);
    outGrid[4] = hash_mix(x ^ hy1);
    outGrid[5] = hash_mix(xp ^ hy1);
    outGrid[6] = hash_mix(xm ^ hy2);
    outGrid[7] = hash_mix(x ^ hy2);
    outGrid[8] = hash_mix(xp ^ hy2);
}
