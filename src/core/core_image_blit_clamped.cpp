// Clean Tier 1 core reconstruction: 2D 16-bit image blit with clamped border edge replication.

#include "wow/core.h"

#include <cstdint>
#include <cstring>

using namespace wow;

extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t bytes); // 0x1404FFE30

static inline i32 ClampCoord(i32 value, i32 maxVal) {
    if (value < 0) {
        return 0;
    }
    return (value > maxVal) ? maxVal : value;
}

// 0x1422E7C20 (687B)
void CopyImageU16ClampedBorder(
    i32 dstWidth,
    i32 dstHeight,
    i32 srcWidth,
    i32 srcHeight,
    i32 offsetX,
    i32 offsetY,
    u16* dstPixels,
    std::int64_t dstPitchBytes,
    const u16* srcPixels,
    std::int64_t srcPitchBytes) {
    const i32 clampedSrcY = ClampCoord(offsetY, srcHeight - 1);
    const i32 clampedSrcX = ClampCoord(offsetX, srcWidth - 1);
    const std::int64_t srcStride = srcPitchBytes >> 1;
    const std::int64_t dstStride = dstPitchBytes >> 1;
    const u16* srcRow = srcPixels + clampedSrcY * srcStride + clampedSrcX;

    const i32 padLeft = ClampCoord(-offsetX, dstWidth - 1);
    const i32 padRight = ClampCoord(dstWidth - srcWidth + offsetX, dstWidth - 1);
    const i32 padTop = ClampCoord(-offsetY, dstHeight - 1);
    const i32 padBottom = ClampCoord(dstHeight - srcHeight + offsetY, dstHeight - 1);

    const i32 copyRows = dstHeight - padBottom - padTop;
    const i32 copyCols = dstWidth - padRight - padLeft;
    u16* firstDstRow = dstPixels + padTop * dstStride;
    u16* dstRow = firstDstRow;

    for (i32 y = 0; y < copyRows; ++y) {
        w92_memmove_1404ffe30(dstRow + padLeft, srcRow, static_cast<std::size_t>(copyCols) * sizeof(u16));
        const u16 leftVal = dstRow[padLeft];
        for (i32 x = 0; x < padLeft; ++x) {
            dstRow[x] = leftVal;
        }
        if (padRight > 0) {
            const u16 rightVal = dstRow[padLeft + copyCols - 1];
            for (i32 x = 0; x < padRight; ++x) {
                dstRow[padLeft + copyCols + x] = rightVal;
            }
        }
        srcRow += srcStride;
        dstRow += dstStride;
    }

    const std::size_t rowBytes = static_cast<std::size_t>(dstWidth) * sizeof(u16);
    u16* topRow = dstPixels;
    for (i32 y = 0; y < padTop; ++y) {
        w92_memmove_1404ffe30(topRow, firstDstRow, rowBytes);
        topRow += dstStride;
    }

    u16* botRow = topRow + copyRows * dstStride;
    for (i32 y = 0; y < padBottom; ++y) {
        w92_memmove_1404ffe30(botRow, botRow - dstStride, rowBytes);
        botRow += dstStride;
    }
}
