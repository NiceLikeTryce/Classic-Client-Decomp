#include "wow/core.h"
#include <cstdint>

using u16 = std::uint16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

// 0x1422EB2D0 (1033B) - Fixed-point Q10 bilinear 2D 16-bit image plane scaler
void core_video_bilinear_u16(
    u16* dst,
    i64 dstStrideBytes,
    const u16* src,
    i64 srcStrideBytes,
    i32 dstWidth,
    i32 dstHeight,
    i32 startPhaseX,
    i32 startPhaseY,
    i32 stepX,
    i32 stepY,
    i32 maxVal)
{
    u16 tempRows[256 * 128];
    const i64 srcStride = srcStrideBytes >> 1;
    const i64 dstStride = dstStrideBytes >> 1;

    unsigned long msb = 0;
    i32 tmp = maxVal;
    while (tmp > 1) {
        tmp >>= 1;
        ++msb;
    }
    const i32 hiShift = 13 - static_cast<i32>(msb);
    const i32 hShift = 4 - hiShift;
    const i32 vShift = hiShift + 4;
    const i32 hRound = (1 << hShift) >> 1;
    const i32 vRound = (1 << vShift) >> 1;
    const i32 tempHeight = ((dstHeight - 1) * stepY + startPhaseY >> 10) + 2;

    const u16* srcRow = src;
    u16* tmpRow = tempRows;
    for (i32 y = 0; y < tempHeight; ++y) {
        i32 phaseX = startPhaseX;
        i32 srcX = 0;
        for (i32 x = 0; x < dstWidth; ++x) {
            i32 a = srcRow[srcX];
            i32 b = srcRow[srcX + 1];
            i32 w = phaseX >> 6;
            i32 val = ((a << 4) + (b - a) * w + hRound) >> hShift;
            tmpRow[x] = static_cast<u16>(val);
            phaseX += stepX;
            srcX += phaseX >> 10;
            phaseX &= 0x3FF;
        }
        tmpRow += 128;
        srcRow += srcStride;
    }

    i32 phaseY = startPhaseY;
    const u16* curTmp = tempRows;
    u16* outRow = dst;
    for (i32 y = 0; y < dstHeight; ++y) {
        i32 wy = phaseY >> 6;
        for (i32 x = 0; x < dstWidth; ++x) {
            i32 a = static_cast<i32>(static_cast<std::int16_t>(curTmp[x]));
            i32 b = static_cast<i32>(static_cast<std::int16_t>(curTmp[x + 128]));
            i32 val = ((a << 4) + (b - a) * wy + vRound) >> vShift;
            if (val < 0) {
                val = 0;
            } else if (val > maxVal) {
                val = maxVal;
            }
            outRow[x] = static_cast<u16>(val);
        }
        phaseY += stepY;
        curTmp += (phaseY >> 10) * 128;
        phaseY &= 0x3FF;
        outRow += dstStride;
    }
}
