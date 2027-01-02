#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

// 0x1422E48B0 (949B) - Fixed-point Q10 bilinear 2D 8-bit image plane scaler
void core_video_bilinear_u8(
    u8* dst,
    i64 dstStride,
    const u8* src,
    i64 srcStride,
    i32 dstWidth,
    i32 dstHeight,
    i32 startPhaseX,
    i32 startPhaseY,
    i32 stepX,
    i32 stepY)
{
    i16 tempRows[256 * 128];
    const i32 tempHeight = (((dstHeight - 1) * stepY + startPhaseY) >> 10) + 2;

    const u8* srcRow = src;
    i16* tmpRow = tempRows;
    for (i32 y = 0; y < tempHeight; ++y) {
        i32 phaseX = startPhaseX;
        i32 srcX = 0;
        for (i32 x = 0; x < dstWidth; ++x) {
            i16 a = static_cast<i16>(srcRow[srcX]);
            i16 b = static_cast<i16>(srcRow[srcX + 1]);
            i16 wx = static_cast<i16>(phaseX >> 6);
            tmpRow[x] = static_cast<i16>((a << 4) + (b - a) * wx);
            phaseX += stepX;
            srcX += phaseX >> 10;
            phaseX &= 0x3FF;
        }
        tmpRow += 128;
        srcRow += srcStride;
    }

    i32 phaseY = startPhaseY;
    const i16* curTmp = tempRows;
    u8* outRow = dst;
    for (i32 y = 0; y < dstHeight; ++y) {
        i32 wy = phaseY >> 6;
        for (i32 x = 0; x < dstWidth; ++x) {
            i32 a = curTmp[x];
            i32 b = curTmp[x + 128];
            i32 val = (((a + 8) << 4) + (b - a) * wy) >> 8;
            if (val < 0) {
                val = 0;
            } else if (val > 255) {
                val = 255;
            }
            outRow[x] = static_cast<u8>(val);
        }
        phaseY += stepY;
        curTmp += (phaseY >> 10) * 128;
        phaseY &= 0x3FF;
        outRow += dstStride;
    }
}
