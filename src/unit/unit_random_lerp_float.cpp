// 0x1414dbe20 (258B) - unit_random_lerp_float  [real=0x1414dbe20]
// Matches 0x1414dbe20: advances the 4-byte LFSR/table PRNG state and returns a linearly interpolated float between low and high.

#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" uint32_t g_unit_prng_indices;
extern "C" uint32_t g_unit_prng_accum;
extern "C" const uint8_t g_unit_prng_table[];

static uint32_t unit_rotl32(uint32_t v, int shift) {
    return (v << shift) | (v >> (32 - shift));
}

extern "C" float unit_random_lerp_float(float low, float high) {
    uint32_t state = g_unit_prng_indices;
    uint32_t i0 = (state >> 24) & 0xFFu;
    uint32_t i1 = (state >> 16) & 0xFFu;
    uint32_t i2 = (state >> 8) & 0xFFu;
    uint32_t i3 = state & 0xFFu;

    int32_t n0 = static_cast<int32_t>(i0) + (i0 < 4u ? 0xB8 : -4);
    int32_t n1 = static_cast<int32_t>(i1) + (i1 < 12u ? 0xC8 : -12);
    int32_t n2 = static_cast<int32_t>(i2) + (i2 < 24u ? 0xD4 : -24);
    int32_t n3 = static_cast<int32_t>(i3) + (i3 < 28u ? 0xD8 : -28);

    uint32_t w0 = *reinterpret_cast<const uint32_t*>(g_unit_prng_table + n0);
    uint32_t w1 = *reinterpret_cast<const uint32_t*>(g_unit_prng_table + n1);
    uint32_t w2 = *reinterpret_cast<const uint32_t*>(g_unit_prng_table + n2);
    uint32_t w3 = *reinterpret_cast<const uint32_t*>(g_unit_prng_table + n3);

    uint32_t mixed = unit_rotl32(w2, 3) ^ unit_rotl32(w1, 2) ^ unit_rotl32(w0, 1) ^ w3;
    g_unit_prng_indices =
        (static_cast<uint32_t>(n0) << 24) |
        (static_cast<uint32_t>(n1) << 16) |
        (static_cast<uint32_t>(n2) << 8) |
        static_cast<uint32_t>(n3);

    uint32_t accum = g_unit_prng_accum + mixed;
    g_unit_prng_accum = accum;

    uint32_t fbits = (accum & 0x7FFFFFu) | 0x3F800000u;
    float unitRand = 0.0f;
    std::memcpy(&unitRand, &fbits, sizeof(unitRand));
    return low + (high - low) * (unitRand - 1.0f);
}
