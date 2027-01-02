#include "wow/render.h"

#include <cstdint>

extern "C" {
extern std::uint8_t gExpand5To8[32];       // 0x14316D8D0
extern std::uint8_t gExpand6To8[64];       // 0x14316D8F0
extern std::uint8_t gQuantize5Table[272];  // 0x14316DD30
extern std::uint8_t gQuantize6Table[272];  // 0x14316DE40
extern std::uint8_t gMatch5PairTable[512]; // 0x14316D930
extern std::uint8_t gMatch6PairTable[512]; // 0x14316DB30
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

inline i32 AbsInt(i32 value) {
    return (value < 0) ? -value : value;
}

inline void BuildBestPairTable(const u8* expand, i32 levels, u8* outPairs) {
    for (i32 target = 0; target < 256; ++target) {
        i32 bestError = 256;
        for (i32 hi = 0; hi < levels; ++hi) {
            const i32 vHi = expand[hi];
            for (i32 lo = 0; lo < levels; ++lo) {
                const i32 vLo = expand[lo];
                const i32 interp = (vHi + vLo * 2) / 3;
                const i32 spread = AbsInt(vLo - vHi);
                const i32 error = AbsInt(interp - target) + (spread * 3) / 100;
                if (error < bestError) {
                    bestError = error;
                    outPairs[target * 2 + 0] = static_cast<u8>(lo);
                    outPairs[target * 2 + 1] = static_cast<u8>(hi);
                }
            }
        }
    }
}

} // namespace

// 0x14150FD20 (662B)
extern "C" void Bc1_BuildColorLookupTables() {
    for (i32 i = 0; i < 32; ++i) {
        gExpand5To8[i] = static_cast<u8>((i << 3) | (i >> 2));
    }
    for (i32 i = 0; i < 64; ++i) {
        gExpand6To8[i] = static_cast<u8>((i << 2) | (i >> 4));
    }

    for (i32 idx = 0; idx < 272; ++idx) {
        const i32 v = idx - 8;
        i32 q5 = 0;
        i32 q6 = 0;
        if (v < 0) {
            q5 = 128;
            q6 = 128;
        } else if (v > 255) {
            q5 = 0x1F61;
            q6 = 0x3F41;
        } else {
            q5 = v * 31 + 128;
            q6 = v * 63 + 128;
        }
        const i32 i5 = (q5 + (q5 >> 8)) >> 8;
        const i32 i6 = (q6 + (q6 >> 8)) >> 8;
        gQuantize5Table[idx] = gExpand5To8[i5];
        gQuantize6Table[idx] = gExpand6To8[i6];
    }

    BuildBestPairTable(gExpand5To8, 32, gMatch5PairTable);
    BuildBestPairTable(gExpand6To8, 64, gMatch6PairTable);
}
