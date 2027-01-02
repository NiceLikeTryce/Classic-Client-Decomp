// 0x14158B230 (309B) - Sound_SampleNoiseTripletHash  [real=0x14158B230]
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

void Sound_SampleNoiseTripletHash(int32_t index, uint32_t outHashes[3]) {
    outHashes[0] = HashNoiseIndex(static_cast<uint32_t>(index - 1));
    outHashes[1] = HashNoiseIndex(static_cast<uint32_t>(index));
    outHashes[2] = HashNoiseIndex(static_cast<uint32_t>(index + 1));
}
