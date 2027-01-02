#include "wow/data.h"
#include <cstdint>

static inline uint32_t rotl32(uint32_t x, uint32_t n) {
    return (x << n) | (x >> (32u - n));
}

// 0x1421082DE (1144B) - PanamaPullBlocks
uint64_t PanamaPullBlocks(uint64_t blocks, const uint32_t* /*unused*/, uint32_t* state, uint32_t* out, uint8_t xorMode) {
    uint32_t* lfsr = state + 20;
    uint32_t tap = state[17];
    uint32_t* dst = out ? (out + 2) : nullptr;
    uint32_t tap224 = tap + 224u;
    for (uint64_t rem = blocks; rem != 0; --rem) {
        if (out) {
            if (xorMode) {
                dst[-2] ^= state[14];
                dst[-1] ^= state[10];
                dst[0]  ^= state[6];
                dst[1]  ^= state[2];
                dst[2]  ^= state[15];
                dst[3]  ^= state[11];
                dst[4]  ^= state[7];
                dst[5]  ^= state[3];
            } else {
                dst[-2] = state[14];
                dst[-1] = state[10];
                dst[0]  = state[6];
                dst[1]  = state[2];
                dst[2]  = state[15];
                dst[3]  = state[11];
                dst[4]  = state[7];
                dst[5]  = state[3];
            }
            dst += 8;
        }
        uint32_t newTap = tap + 32u;
        uint32_t newTap224 = tap224 + 32u;
        uint32_t* bA = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(lfsr) + (newTap & 0x3E0u));
        uint32_t* bB = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(lfsr) + (newTap224 & 0x3E0u));
        uint32_t* bC = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(lfsr) + ((tap - 512u) & 0x3E0u));
        uint32_t* bD = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(lfsr) + ((tap - 128u) & 0x3E0u));

        uint32_t t;
        t = bA[0]; bA[0] = state[12] ^ t; bB[5] ^= t;
        t = bA[2]; bA[2] = state[8]  ^ t; bB[7] ^= t;
        t = bA[4]; bA[4] = state[4]  ^ t; bB[0] ^= t;
        t = bA[6]; bA[6] = state[0]  ^ t; bB[2] ^= t;
        t = bA[1]; bA[1] = state[13] ^ t; bB[4] ^= t;
        t = bA[3]; bA[3] = state[9]  ^ t; bB[6] ^= t;
        t = bA[5]; bA[5] = state[5]  ^ t; bB[1] ^= t;
        t = bA[7]; bA[7] = state[1]  ^ t; bB[3] ^= t;

        uint32_t s[17];
        for (int i = 0; i < 17; ++i) s[i] = state[i];

        uint32_t g0  = s[16] ^ (s[12] | ~s[8]);
        uint32_t r1  = rotl32(s[12] ^ (s[8]  | ~s[4]), 15u);
        uint32_t r2  = rotl32(s[8]  ^ (s[4]  | ~s[0]), 23u);
        uint32_t r3  = rotl32(s[4]  ^ (s[0]  | ~s[13]), 24u);
        uint32_t r4  = rotl32(s[0]  ^ (s[13] | ~s[9]), 6u);
        uint32_t r5  = rotl32(s[13] ^ (s[9]  | ~s[5]), 4u);
        uint32_t r6  = rotl32(s[9]  ^ (s[5]  | ~s[1]), 27u);
        uint32_t r7  = rotl32(s[5]  ^ (s[1]  | ~s[14]), 1u);
        uint32_t r8  = rotl32(s[1]  ^ (s[14] | ~s[10]), 21u);
        uint32_t r9  = rotl32(s[14] ^ (s[10] | ~s[6]), 2u);
        uint32_t r10 = rotl32(s[10] ^ (s[6]  | ~s[2]), 8u);
        uint32_t r11 = rotl32(s[6]  ^ (s[2]  | ~s[15]), 10u);
        uint32_t r12 = rotl32(s[2]  ^ (s[15] | ~s[11]), 13u);
        uint32_t r13 = rotl32(s[15] ^ (s[11] | ~s[7]), 9u);
        uint32_t r14 = rotl32(s[11] ^ (s[7]  | ~s[3]), 3u);
        uint32_t r15 = rotl32(s[7]  ^ (s[3]  | ~s[16]), 28u);
        uint32_t r16 = rotl32(s[3]  ^ (s[16] | ~s[12]), 14u);

        state[16] = g0  ^ r7  ^ r11 ^ 1u;
        state[12] = r7  ^ r1  ^ bD[0] ^ r14;
        state[8]  = r4  ^ r8  ^ bD[2] ^ r14;
        state[4]  = r4  ^ r11 ^ bD[4] ^ r15;
        state[0]  = r1  ^ r5  ^ bD[6] ^ r11;
        state[13] = r1  ^ r8  ^ bD[1] ^ r12;
        state[9]  = r8  ^ r15 ^ bD[3] ^ r2;
        state[5]  = r15 ^ r5  ^ bD[5] ^ r9;
        state[1]  = r5  ^ r12 ^ bD[7] ^ r16;
        state[14] = r12 ^ r2  ^ bC[0] ^ r6;
        state[10] = r2  ^ r13 ^ bC[2] ^ r9;
        state[6]  = r3  ^ r16 ^ bC[4] ^ r9;
        state[2]  = r10 ^ r6  ^ bC[6] ^ r16;
        state[15] = g0  ^ r13 ^ bC[1] ^ r6;
        state[11] = r7  ^ r3  ^ bC[3] ^ r13;
        state[7]  = r14 ^ r10 ^ bC[5] ^ r3;
        state[3]  = r4  ^ r10 ^ bC[7] ^ g0;

        tap = newTap;
        tap224 = newTap224;
    }
    state[17] = tap;
    return tap;
}
