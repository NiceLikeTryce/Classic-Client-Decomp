#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

extern "C" {
void video_idct16_1d(const i16* src, i16* dst); // 0x14232ACB0
}

static u8 clamp_u8(i32 value) {
    if (value > 255) return 255;
    if (value < 0) return 0;
    return static_cast<u8>(value);
}

// 0x14232CD50 (1258B) - 16x16 inverse DCT residual add with byte clamping
void core_video_dct16_add(const i16* coeffs, u8* dstPlane, i32 stride) {
    i16 temp[16 * 16];
    std::memset(temp, 0, sizeof(temp));

    for (i32 row = 0; row < 8; ++row) {
        video_idct16_1d(coeffs + row * 16, temp + row * 16);
    }

    for (i32 col = 0; col < 16; ++col) {
        i16 colIn[16];
        i16 colOut[16];
        for (i32 row = 0; row < 16; ++row) {
            colIn[row] = temp[row * 16 + col];
        }
        video_idct16_1d(colIn, colOut);

        for (i32 row = 0; row < 16; ++row) {
            i32 offset = row * stride + col;
            i32 delta = (static_cast<i32>(colOut[row]) + 32) >> 6;
            dstPlane[offset] = clamp_u8(static_cast<i32>(dstPlane[offset]) + delta);
        }
    }
}
