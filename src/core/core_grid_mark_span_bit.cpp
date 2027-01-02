#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct SpanNode {
    u8 pad00[0x18];
    u16 flags; // +0x18
    u16 pad1a;
    i32 deltaDepth; // +0x1c
    i32 columnMatch; // +0x20
    u32 pad24;
    const SpanNode* linked; // +0x28
};

struct OccupancyGrid {
    i32 shift; // +0x00
    i32 align; // +0x04
    i32 offset; // +0x08
    u8 pad0c[0x4c];
    u8* bitmap; // +0x58
    u8 pad60[0x40];
    i32 rowCount; // +0xa0
    u32 padA4;
    i32 rowStride; // +0xa8
};

static inline u8* gridBytePtr(OccupancyGrid* grid, i32 row, i64 col) {
    u8* ptr = grid->bitmap + (col >> 3) - static_cast<i64>(grid->rowStride * row);
    if (grid->rowStride > 0) {
        ptr += static_cast<i64>((grid->rowCount - 1) * grid->rowStride);
    }
    return ptr;
}

} // namespace

// 0x14208B510 (467B)
extern "C" void core_grid_mark_span_bit(OccupancyGrid* grid, i16 colArg, i32 spanLen,
                                        i32 spanEnd, const SpanNode* nodeA,
                                        const SpanNode* nodeB) {
    const i32 align = grid->align;
    const i32 mask = -align;
    i32 roundedEnd = (spanLen - 1 + align) & mask;
    const i32 alignedEnd = spanEnd & mask;
    const i64 col = colArg;
    i32 targetCoord = roundedEnd;

    if (roundedEnd > alignedEnd) {
        const u16 flags = nodeA->flags;
        const i32 kind = flags & 7;
        if (roundedEnd != alignedEnd + align) {
            return;
        }
        if (kind == 1 || kind == 5) {
            if (nodeA->linked == nodeB && nodeA->deltaDepth <= 0) {
                if ((flags & 0x10) == 0 || (spanEnd - spanLen) < grid->offset) {
                    return;
                }
            }
            if (nodeB->linked == nodeA && nodeA->columnMatch == static_cast<i32>(col)) {
                if ((flags & 0x20) == 0 || (spanEnd - spanLen) < grid->offset) {
                    return;
                }
            }
            if (kind == 1) {
                targetCoord = alignedEnd;
            } else {
                const i32 mid = ((spanEnd - 1 + spanLen) / 2) + grid->offset;
                targetCoord = mid & mask;
            }
        } else if (kind == 4) {
            const i32 mid = ((spanEnd - 1 + spanLen) / 2) + grid->offset;
            targetCoord = mid & mask;
        } else if (kind == 0) {
            targetCoord = alignedEnd;
        } else {
            return;
        }

        if (targetCoord < 0) {
            targetCoord = roundedEnd;
        } else if ((targetCoord >> grid->shift) >= grid->rowCount) {
            targetCoord = alignedEnd;
        }

        if (targetCoord == roundedEnd) {
            roundedEnd = spanEnd;
        }
        const i32 checkRow = (roundedEnd & mask) >> grid->shift;
        if (checkRow >= 0 && checkRow < grid->rowCount) {
            const u8 bit = static_cast<u8>(0x80 >> (col & 7));
            if ((*gridBytePtr(grid, checkRow, col) & bit) != 0) {
                return;
            }
        }
    }

    const i32 writeRow = targetCoord >> grid->shift;
    if (writeRow < 0 || writeRow >= grid->rowCount) {
        return;
    }
    const u8 bit = static_cast<u8>(0x80 >> (col & 7));
    *gridBytePtr(grid, writeRow, col) |= bit;
}

} // namespace core
} // namespace wow
