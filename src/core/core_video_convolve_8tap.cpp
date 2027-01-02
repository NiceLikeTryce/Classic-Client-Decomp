#include "wow/core.h"
#include <cstdint>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct VidScaleFilterParams {
    i16 stepX;
    i16 stepY;
    i16 subX;
    i16 subY;
};

extern "C" {
extern const i8 g_vid_interp_taps[][8]; // 0x14293BA08
}

static i32 bit_len_u32(u32 v) {
    unsigned long idx = 0;
    return _BitScanReverse(&idx, v) ? static_cast<i32>(idx) : 0;
}

static u16 clamp_u16(i32 v, i32 maxVal) {
    if (v < 0) return 0u;
    if (v > maxVal) return static_cast<u16>(maxVal);
    return static_cast<u16>(v);
}

// 0x1422EC230 (1913B) - Separable 8-tap scaled 2D convolution over an 8x8 block (16-bit samples)
void core_video_convolve_8tap(
    u16* dst,
    i64 dstStride,
    const u16* src,
    i64 srcStride,
    const VidScaleFilterParams* params,
    i32 startX,
    i32 startY,
    i32 maxVal)
{
    const i32 bitDepthShift = 13 - bit_len_u32(static_cast<u32>(maxVal));
    const i32 hShift = 7 - bitDepthShift;
    const i32 hRound = (1 << hShift) >> 1;
    const i32 vShift = bitDepthShift + 7;
    const i32 vRound = (1 << vShift) >> 1;

    const u16* srcRow = src + (srcStride >> 1) * (-3);
    i16 temp[15][8];

    i32 curX = startX;
    for (i32 row = 0; row < 15; ++row) {
        i32 phase = curX + 0x200;
        for (i32 col = 0; col < 8; ++col) {
            i32 tapIdx = (phase >> 10) + 0x40;
            const i8* taps = g_vid_interp_taps[tapIdx];
            i32 sum = hRound;
            for (i32 t = 0; t < 8; ++t) {
                sum += static_cast<i32>(srcRow[col + t]) * taps[t];
            }
            temp[row][col] = static_cast<i16>(sum >> hShift);
            phase += params->stepX;
        }
        srcRow += (srcStride >> 1);
        curX += params->stepY;
    }

    i32 curY = startY;
    for (i32 col = 0; col < 8; ++col) {
        i32 phase = curY;
        for (i32 row = 0; row < 8; ++row) {
            i32 tapIdx = ((phase + 0x200) >> 10) + 0x40;
            const i8* taps = g_vid_interp_taps[tapIdx];
            i32 sum = vRound;
            for (i32 t = 0; t < 8; ++t) {
                sum += static_cast<i32>(temp[row + t][col]) * taps[t];
            }
            dst[row * (dstStride >> 1) + col] = clamp_u16(sum >> vShift, maxVal);
            phase += params->subX;
        }
        curY += params->subY;
    }
}
