#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

extern "C" {
void video_idct32_1d_row(const i16* src, i16* dst); // 0x14232B190
}

static u8 clip_pixel_u8(i32 val) {
    if (val > 255) return 255;
    if (val < 0) return 0;
    return static_cast<u8>(val);
}

// 0x14232D240 (1734B) - 32x32 2D inverse DCT with row zero-skip and clamped residual add
void core_video_dct32_add(const i16* coeffs, u8* dst, i32 stride) {
    i16 temp[32 * 32];

    for (i32 row = 0; row < 32; ++row) {
        const i16* inRow = coeffs + row * 32;
        i16* outRow = temp + row * 32;
        i16 anyNz = 0;
        for (i32 col = 0; col < 32; ++col) {
            anyNz |= inRow[col];
        }
        if (anyNz != 0) {
            video_idct32_1d_row(inRow, outRow);
        } else {
            std::memset(outRow, 0, 32 * sizeof(i16));
        }
    }

    for (i32 col = 0; col < 32; ++col) {
        i16 colIn[32];
        i16 colOut[32];
        for (i32 row = 0; row < 32; ++row) {
            colIn[row] = temp[row * 32 + col];
        }
        video_idct32_1d_row(colIn, colOut);
        for (i32 row = 0; row < 32; ++row) {
            u8* px = dst + row * stride + col;
            i32 val = static_cast<i32>(*px) + ((static_cast<i32>(colOut[row]) + 32) >> 6);
            *px = clip_pixel_u8(val);
        }
    }
}
