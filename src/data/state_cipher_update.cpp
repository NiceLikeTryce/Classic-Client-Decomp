// Real 1-to-1 C++ rebuild of 0x1421082DE (1,144B, data):
// RadioGatun-style 19-word mill + 13x3-word belt state cipher round function.
#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct RadioGatunState {
    std::uint32_t belt[13][3]; // 39 words (0x9C)
    std::uint32_t mill[19];    // 19 words (0x4C)
};
static_assert(sizeof(RadioGatunState) == 0xE8, "RadioGatunState size");

static __forceinline std::uint32_t rotl32(std::uint32_t v, unsigned int s) noexcept {
    return _rotl(v, static_cast<int>(s));
}

// 0x1421082DE (1144B) - RadioGatun_UpdateRounds
std::uint32_t __fastcall RadioGatun_UpdateRounds(
    std::uint32_t beltOffset,
    std::uint32_t* mill,
    std::uint32_t* belt,
    std::uint32_t* outBlock,
    std::uint64_t numBlocks,
    bool xorOutput) noexcept {
    std::uint32_t off = beltOffset;
    std::uint32_t qOff = beltOffset + 0xE0u;

    for (std::uint64_t blk = numBlocks; blk != 0; --blk) {
        if (xorOutput) {
            outBlock[0] ^= mill[14];
            outBlock[1] ^= mill[10];
            outBlock[2] ^= mill[6];
            outBlock[3] ^= mill[2];
            outBlock[4] ^= mill[15];
            outBlock[5] ^= mill[11];
            outBlock[6] ^= mill[7];
            outBlock[7] ^= mill[3];
        } else {
            outBlock[0] = mill[14];
            outBlock[1] = mill[10];
            outBlock[2] = mill[6];
            outBlock[3] = mill[2];
            outBlock[4] = mill[15];
            outBlock[5] = mill[11];
            outBlock[6] = mill[7];
            outBlock[7] = mill[3];
        }
        outBlock += 8;

        const std::uint32_t nextOff = off + 0x20u;
        const std::uint32_t nextQ = qOff + 0x20u;
        std::uint32_t* rowC = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(belt) + (nextOff & 0x3E0u));
        std::uint32_t* rowQ = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(belt) + (nextQ & 0x3E0u));
        std::uint32_t* rowR = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(belt) + ((off - 0x200u) & 0x3E0u));
        std::uint32_t* rowS = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(belt) + ((off - 0x80u) & 0x3E0u));

        // Mill-to-belt feed and belt mixing
        static constexpr std::uint8_t kMillIdx[8] = {12, 8, 4, 0, 13, 9, 5, 1};
        static constexpr std::uint8_t kQIdx[8] = {5, 7, 0, 2, 4, 6, 1, 3};
        for (int i = 0; i < 8; ++i) {
            const std::uint32_t bv = rowC[i];
            rowC[i] = bv ^ mill[kMillIdx[i]];
            rowQ[kQIdx[i]] ^= bv;
        }

        // Mill gamma + pi nonlinear diffusion (19-word state)
        std::uint32_t a[19];
        static constexpr std::uint8_t kRot[19] = {
            0, 15, 23, 24, 6, 4, 27, 1, 21, 2, 8, 10, 13, 9, 3, 28, 14, 0, 0
        };
        a[0] = (mill[12] ^ (mill[16] | ~mill[8]));
        a[4] = rotl32(mill[8] ^ (mill[12] | ~mill[4]), 15);
        a[6] = rotl32(mill[4] ^ (mill[8] | ~mill[0]), 23);
        a[8] = rotl32(mill[1] ^ (mill[0] | ~mill[13]), 24);
        a[2] = rotl32(mill[0] ^ (mill[13] | ~mill[9]), 6);
        a[5] = rotl32(mill[13] ^ (mill[9] | ~mill[5]), 4);
        a[7] = rotl32(mill[9] ^ (mill[5] | ~mill[1]), 27);
        a[1] = rotl32(mill[5] ^ (mill[1] | ~mill[14]), 1);
        const std::uint32_t a8 = rotl32(mill[1] ^ (mill[14] | ~mill[10]), 21);
        const std::uint32_t a9 = rotl32(mill[14] ^ (mill[10] | ~mill[6]), 2);
        const std::uint32_t a10 = rotl32(mill[10] ^ (mill[6] | ~mill[2]), 8);
        const std::uint32_t a11 = rotl32(mill[6] ^ (mill[2] | ~mill[15]), 10);
        const std::uint32_t a12 = rotl32(mill[2] ^ (mill[15] | ~mill[11]), 13);
        const std::uint32_t a13 = rotl32(mill[15] ^ (mill[11] | ~mill[7]), 9);
        const std::uint32_t a14 = rotl32(mill[11] ^ (mill[7] | ~mill[3]), 3);
        const std::uint32_t a15 = rotl32(mill[7] ^ (mill[3] | ~mill[16]), 28);
        const std::uint32_t a16 = rotl32(mill[3] ^ (mill[16] | ~mill[12]), 14);
        (void)kRot;

        // Theta + iota + belt-to-mill feedforward
        mill[16] = a11 ^ a[1] ^ a[0] ^ 1u;
        mill[12] = a14 ^ rowS[0] ^ a[4] ^ a[1];
        mill[8]  = a14 ^ rowS[2] ^ a8 ^ a[2];
        mill[4]  = a15 ^ rowS[4] ^ a11 ^ a[2];
        mill[0]  = a11 ^ rowS[6] ^ a[5] ^ a[4];

        mill[13] = a12 ^ rowS[1] ^ a8 ^ a[4];
        mill[9]  = a[6] ^ rowS[3] ^ a15 ^ a8;
        mill[5]  = a9 ^ rowS[5] ^ a[5] ^ a15;
        mill[1]  = a16 ^ rowS[7] ^ a12 ^ a[5];

        mill[14] = a[7] ^ rowR[0] ^ a[6] ^ a12;
        mill[10] = a9 ^ rowR[2] ^ a13 ^ a[6];
        mill[6]  = a9 ^ rowR[4] ^ a16 ^ a[8];
        mill[2]  = a16 ^ rowR[6] ^ a[7] ^ a10;

        mill[15] = a[7] ^ rowR[1] ^ a13 ^ a[0];
        mill[11] = a13 ^ rowR[3] ^ a[8] ^ a[1];
        mill[7]  = a[8] ^ rowR[5] ^ a10 ^ a14;
        mill[3]  = a[0] ^ rowR[7] ^ a10 ^ a[2];

        off = nextOff;
        qOff = nextQ;
    }

    mill[17] = off;
    return off;
}

} // namespace wow
