#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct VideoPartitionMask {
    u16 rowMask;
    u16 colMask;
};

struct VideoPartitionStep {
    u8 widthUnits;
    u8 heightUnits;
    u8 pad02[6];
};

extern "C" {
void video_scan_partition_block(u8* dstCell, i32 mode, i32 zeroFlag, i32 y, i32 x, void* ctx); // 0x1422DA7F0
extern const VideoPartitionStep g_video_partition_steps[]; // 0x14293B3B0
}

static void set_boundary_bit(VideoPartitionMask* grid, i32 row, i32 col, u32 bit) {
    VideoPartitionMask* cell = &grid[row * 3 + col];
    if (bit >= 0x10000u) {
        cell->colMask |= static_cast<u16>(bit >> 16);
    } else {
        cell->rowMask |= static_cast<u16>(bit);
    }
}

// 0x1422DB070 (1136B) - Build 32x32 video tile boundary bitmasks and edge span arrays
void core_video_tile_pack(
    VideoPartitionMask* masks,
    i32 baseX,
    i32 baseY,
    i32 blockW,
    i32 blockH,
    i32 mode,
    void* ctx,
    i32 skipInner,
    const u8* topEdge,
    const u8* leftEdge,
    u8* outTop,
    u8* outLeft)
{
    u8 partW[32 * 32];
    u8 partH[32 * 32];
    u8 stepW[32 * 32];
    u8 stepH[32 * 32];
    const VideoPartitionStep& step = g_video_partition_steps[mode];

    for (i32 y = 0; y < blockH; y += step.heightUnits) {
        for (i32 x = 0; x < blockW; x += step.widthUnits) {
            video_scan_partition_block(&partW[y * 32 + x], mode, 0, y, x, ctx);
        }
    }

    u32 xBit = 1u << baseX;
    for (i32 x = 0; x < blockW; ++x) {
        i32 val = partW[x];
        i32 edge = leftEdge[x];
        i32 m = (val < edge) ? val : edge;
        set_boundary_bit(masks, baseY, m, xBit);
        xBit <<= 1;
    }

    u32 yBit = 1u << baseY;
    for (i32 y = 0; y < blockH; ++y) {
        i32 val = stepW[y * 32];
        i32 edge = outLeft[y];
        i32 m = (val < edge) ? val : edge;
        set_boundary_bit(masks, baseX + 0x20, m, yBit);
        yBit <<= 1;
    }

    if (!skipInner) {
        u32 rowBit = 1u << baseX;
        for (i32 x = 0; x < blockW; ++x) {
            u32 yPos = partH[x * 32];
            u32 leftVal = partW[x * 32];
            u32 shifted = (rowBit >= 0x10000u) ? (rowBit >> 16) : rowBit;
            while (static_cast<i32>(yPos) < blockH) {
                u32 curVal = partW[yPos * 32 + x];
                u32 m = (curVal < leftVal) ? curVal : leftVal;
                VideoPartitionMask* cell = &masks[(yPos + static_cast<u32>(baseY)) * 3 + m];
                if (rowBit >= 0x10000u) {
                    cell->colMask |= static_cast<u16>(shifted);
                } else {
                    cell->rowMask |= static_cast<u16>(shifted);
                }
                leftVal = curVal;
                yPos += partH[yPos * 32 + x];
            }
            rowBit <<= 1;
        }

        u32 colBit = 1u << baseY;
        for (i32 y = 0; y < blockH; ++y) {
            u32 xPos = stepH[y];
            u32 topVal = stepW[y];
            u32 shifted = (colBit >= 0x10000u) ? (colBit >> 16) : colBit;
            while (static_cast<i32>(xPos) < blockW) {
                u32 curVal = stepW[xPos * 32 + y];
                u32 m = (curVal < topVal) ? curVal : topVal;
                VideoPartitionMask* cell = &masks[(static_cast<u32>(baseX) + xPos + 0x20) * 3 + m];
                if (colBit >= 0x10000u) {
                    cell->colMask |= static_cast<u16>(shifted);
                } else {
                    cell->rowMask |= static_cast<u16>(shifted);
                }
                topVal = curVal;
                xPos += stepH[xPos * 32 + y];
            }
            colBit <<= 1;
        }
    }

    for (i32 x = 0; x < blockW; ++x) {
        outTop[x] = partW[(blockH - 1) * 32 + x];
    }
    std::memcpy(outLeft, &stepW[(blockW - 1) * 32], static_cast<std::size_t>(blockH));
}
