// 0x14158C020 (308B) - Sound_HashNoiseCoord3D  [real=0x14158C020]
#include "wow/sound.h"
#include <cstdint>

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

}  // namespace

uint32_t Sound_HashNoiseCoord3D(uint32_t x, uint32_t y, uint32_t z) {
    uint32_t hz = RotL32(HashNoiseIndex(z), 4) ^ y;
    uint32_t hy = RotL32(HashNoiseIndex(hz), 4) ^ x;
    return HashNoiseIndex(hy);
}
