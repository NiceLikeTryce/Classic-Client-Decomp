#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

extern "C" {
void video_idct8_1d(const i16* src, i16* dst); // 0x14232C010
}

static u8 clamp_byte(i32 value) {
    if (value > 255) return 255;
    if (value < 0) return 0;
    return static_cast<u8>(value);
}

// 0x14232F0D0 (682B) - 8x8 inverse DCT residual add with byte clamping
void core_video_dct8_add(const i16* coeffs, u8* dstPlane, i32 stride) {
    i16 temp[8 * 8];
    for (i32 row = 0; row < 8; ++row) {
        video_idct8_1d(coeffs + row * 8, temp + row * 8);
    }

    for (i32 col = 0; col < 8; ++col) {
        i16 colIn[8];
        i16 colOut[8];
        for (i32 row = 0; row < 8; ++row) {
            colIn[row] = temp[row * 8 + col];
        }
        video_idct8_1d(colIn, colOut);
        for (i32 row = 0; row < 8; ++row) {
            i32 offset = row * stride + col;
            i32 delta = (static_cast<i32>(colOut[row]) + 16) >> 5;
            dstPlane[offset] = clamp_byte(static_cast<i32>(dstPlane[offset]) + delta);
        }
    }
}
