// 0x14150FD20 (662B) - Unit_InitBc1LookupTables  [real=0x14150FD20]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t g_bc1Expand5_14316D8B0[32];      // 0x14316D8B0
extern uint8_t g_bc1Expand6_14316D8D0[64];      // 0x14316D8D0
extern uint8_t g_bc1Match5_14316D930[256][2];   // 0x14316D930
extern uint8_t g_bc1Match6_14316DB30[256][2];   // 0x14316DB30
extern uint8_t g_bc1Quant5_14316DD30[272];      // 0x14316DD30
extern uint8_t g_bc1Quant6_14316DE40[272];      // 0x14316DE40
}

namespace {

static int32_t AbsDiff(int32_t v) {
    return (v < 0) ? -v : v;
}

static void BuildMatchTable(uint8_t out[256][2], const uint8_t* expand, int32_t count) {
    for (int32_t target = 0; target < 256; ++target) {
        int32_t bestErr = 256;
        for (int32_t hi = 0; hi < count; ++hi) {
            int32_t cHi = expand[hi];
            for (int32_t lo = 0; lo < count; ++lo) {
                int32_t cLo = expand[lo];
                int32_t interp = (cHi + cLo * 2) / 3;
                int32_t diff = AbsDiff(cLo - cHi);
                int32_t err = AbsDiff(interp - target) + (diff * 3) / 100;
                if (err < bestErr) {
                    out[target][0] = static_cast<uint8_t>(lo);
                    out[target][1] = static_cast<uint8_t>(hi);
                    bestErr = err;
                }
            }
        }
    }
}

} // namespace

// 0x14150FD20 (662B) - Unit_InitBc1LookupTables
extern "C" void Unit_InitBc1LookupTables() {
    for (int32_t i = 0; i < 32; ++i) {
        g_bc1Expand5_14316D8B0[i] = static_cast<uint8_t>((i << 3) | (i >> 2));
    }
    for (int32_t i = 0; i < 64; ++i) {
        g_bc1Expand6_14316D8D0[i] = static_cast<uint8_t>((i << 2) | (i >> 4));
    }

    for (int32_t i = 0; i < 272; ++i) {
        int32_t c = i - 8;
        int32_t q5;
        int32_t q6;
        if (c < 0) {
            q5 = 0x80;
            q6 = 0x80;
        } else if (c > 255) {
            q5 = 0x1F61;
            q6 = 0x3F41;
        } else {
            q5 = c * 31 + 128;
            q6 = c * 63 + 128;
        }
        int32_t idx5 = (q5 + (q5 >> 8)) >> 8;
        int32_t idx6 = (q6 + (q6 >> 8)) >> 8;
        g_bc1Quant5_14316DD30[i] = g_bc1Expand5_14316D8B0[idx5];
        g_bc1Quant6_14316DE40[i] = g_bc1Expand6_14316D8D0[idx6];
    }

    BuildMatchTable(g_bc1Match5_14316D930, g_bc1Expand5_14316D8B0, 32);
    BuildMatchTable(g_bc1Match6_14316DB30, g_bc1Expand6_14316D8D0, 64);
}
