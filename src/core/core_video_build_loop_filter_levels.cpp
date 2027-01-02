#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

struct VideoDeqBlock {
    u8 pad00[0x460];
    u8 quantState[0xc00]; // +0x460..+0x105f
    u8 outLevels[8][8]; // +0x1060..+0x109f
    u8 pad10a0[0x20];
    i32 activeQIdx; // +0x10c0
    i32 cachedQIdx; // +0x10c4
    u8 useDeltaTable; // +0x10c8
    u8 pad10c9;
    i8 dcOffset; // +0x10ca
    i8 bandBias[3]; // +0x10cb..+0x10cd
    u8 pad10ce[0x04];
    i8 deltaEven; // +0x10d2
    i8 deltaOdd; // +0x10d3
    u8 pad10d4[0x14];
    u8 hasSegmentOverride; // +0x10e8
    u8 pad10e9[0x02];
    u8 overrideIsAbsolute; // +0x10eb
    u8 pad10ec[0x0e];
    i16 segmentOffset[8]; // +0x10fa (indexed by row*4 -> +0x10fa+row*8)
    u8 pad110a[0x2e];
    u8 segmentFlags[8][4]; // +0x1138
};

extern "C" void core_video_rebuild_deq_tables(u8* quantState); // 0x1423173c0

static inline u8 clampLevel(i32 val) {
    if (val < 0) {
        return 0;
    }
    if (val > 0x3f) {
        return 0x3f;
    }
    return static_cast<u8>(val);
}

} // namespace

// 0x1423187E0 (407B)
extern "C" void core_video_build_loop_filter_levels(VideoDeqBlock* block, i32 baseLevel) {
    const i32 shift = baseLevel >> 5;
    if (block->cachedQIdx != block->activeQIdx) {
        core_video_rebuild_deq_tables(block->quantState);
        block->cachedQIdx = block->activeQIdx;
    }

    for (i32 seg = 0; seg < 8; ++seg) {
        i32 segBase = baseLevel;
        if (block->hasSegmentOverride != 0 && (block->segmentFlags[seg][0] & 2u) != 0) {
            const i32 rawOff = *reinterpret_cast<const i16*>(
                reinterpret_cast<const u8*>(block->outLevels[seg]) + 0x9a);
            segBase = (block->overrideIsAbsolute == 1) ? rawOff : (rawOff + baseLevel);
            segBase = static_cast<i32>(clampLevel(segBase));
        }

        if (block->useDeltaTable == 0) {
            const u8 level = static_cast<u8>(segBase);
            for (i32 j = 0; j < 8; ++j) {
                block->outLevels[seg][j] = level;
            }
            continue;
        }

        block->outLevels[seg][0] = clampLevel((static_cast<i32>(block->dcOffset) << shift) + segBase);
        for (i32 band = 0; band < 3; ++band) {
            const i32 bias = block->bandBias[band];
            block->outLevels[seg][2 + band * 2] =
                clampLevel(((bias + block->deltaEven) << shift) + segBase);
            block->outLevels[seg][3 + band * 2] =
                clampLevel(((bias + block->deltaOdd) << shift) + segBase);
        }
    }
}

} // namespace core
} // namespace wow
