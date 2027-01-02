#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct PaletteBitReader {
    u8 rawState[1];
};

struct PaletteFrameHeader {
    u8 pad0[0x844];
    i32 bitDepth; // +0x844
    u8 pad848[0x4b0];
    std::int64_t miCols; // +0xcf8
    u8 padD00[0x498];
    i32 isHighBitDepth; // +0x1198
    u8 pad119c[0x14];
    u16* paletteBuf; // +0x11b0
};

struct PaletteWorkerCtx {
    u8 pad0[0x3600];
    PaletteBitReader bitReader; // +0x3600
};

struct PaletteAboveCtx {
    u8 pad0[0x250];
    u8 aboveCountLuma[1]; // +0x250
};

struct PaletteDecoderCtx {
    PaletteFrameHeader* frame; // +0x00
    PaletteWorkerCtx* worker; // +0x08
    i32 miCol; // +0x10
    i32 miRow; // +0x14
    u8 pad18[0x250];
    u8 leftCountLuma[0x20]; // +0x268
    PaletteAboveCtx* aboveCtx; // +0x288
    u8 pad290[0x1010];
    u16 abovePalettes[1]; // +0x12a0 (stride 8 u16 = 16 bytes)
    u8 pad12a2[0x5fe];
    u16 leftPalettes[1]; // +0x18a0 (stride 8 u16 = 16 bytes)
    u8 pad18a2[0x5fe];
    u8 aboveCountChroma[0x20]; // +0x1ea0
    u8 leftCountChroma[0x20]; // +0x1ec0
    u8 pad1ee0[0x3040];
    u16 fallbackPalettes[1]; // +0x4f20 (stride 8 u16 = 16 bytes)
};

struct PaletteModeInfo {
    u8 pad0[0xb];
    u8 paletteSize[2]; // +0x0b
};

extern "C" {
i32 core_vid_read_tree_symbol(PaletteBitReader* reader, const void* probs, i32 maxSym); // 0x1401084b0
i32 core_vid_read_raw_bit(PaletteBitReader* reader); // 0x140108710
}

static inline i32 highestBitIndex(u32 value) {
    i32 idx = 0;
    while ((value >>= 1) != 0) {
        ++idx;
    }
    return idx;
}

static inline i32 readMsbBits(PaletteBitReader* reader, i32 count) {
    i32 val = 0;
    while (count > 0) {
        val = (val << 1) | core_vid_read_raw_bit(reader);
        --count;
    }
    return val;
}

} // namespace

// 0x1422BAEF0 (1139B)
extern "C" void core_video_decode_palette_colors(PaletteDecoderCtx* ctx, PaletteModeInfo* modeInfo,
                                                   i32 plane, i32 probRow, i32 miCol, i32 miRow) {
    PaletteFrameHeader* frame = ctx->frame;
    PaletteBitReader* reader = &ctx->worker->bitReader;
    const u8* probs = reinterpret_cast<const u8*>(ctx->worker) + ((probRow + 0xde + plane * 7) << 4);
    const i32 paletteSize = static_cast<u8>(core_vid_read_tree_symbol(reader, probs, 6) + 2);
    modeInfo->paletteSize[plane] = static_cast<u8>(paletteSize);

    i32 leftCount = plane != 0 ? ctx->leftCountChroma[miRow] : ctx->leftCountLuma[miRow];
    i32 aboveCount = 0;
    if ((miRow & 0xf) != 0) {
        aboveCount = plane != 0 ? ctx->aboveCountChroma[miCol]
                                : ctx->aboveCtx->aboveCountLuma[miCol];
    }

    const u16* leftPal = ctx->leftPalettes + (plane + miRow * 3) * 8;
    const u16* abovePal = ctx->abovePalettes + (plane + miCol * 3) * 8;

    u16 merged[16];
    i32 mergedCount = 0;
    while (leftCount != 0 && aboveCount != 0) {
        const u16 lVal = *leftPal;
        const u16 aVal = *abovePal;
        if (lVal < aVal) {
            if (mergedCount == 0 || merged[mergedCount - 1] != lVal) {
                merged[mergedCount++] = lVal;
            }
            ++leftPal;
            --leftCount;
        } else {
            if (aVal == lVal) {
                ++leftPal;
                --leftCount;
            }
            if (mergedCount == 0 || merged[mergedCount - 1] != aVal) {
                merged[mergedCount++] = aVal;
            }
            ++abovePal;
            --aboveCount;
        }
    }
    while (leftCount > 0) {
        const u16 lVal = *leftPal++;
        if (mergedCount == 0 || merged[mergedCount - 1] != lVal) {
            merged[mergedCount++] = lVal;
        }
        --leftCount;
    }
    while (aboveCount > 0) {
        const u16 aVal = *abovePal++;
        if (mergedCount == 0 || merged[mergedCount - 1] != aVal) {
            merged[mergedCount++] = aVal;
        }
        --aboveCount;
    }

    u16 cached[16];
    i32 cachedCount = 0;
    for (i32 i = 0; i < mergedCount && cachedCount < paletteSize; ++i) {
        if (core_vid_read_raw_bit(reader) != 0) {
            cached[cachedCount++] = merged[i];
        }
    }

    u16* dst = nullptr;
    if (frame->isHighBitDepth != 0) {
        const std::int64_t sbY = (ctx->miRow >> 1) + (ctx->miRow & 1);
        const std::int64_t sbX = (ctx->miCol >> 1) + (ctx->miCol & 1);
        const std::int64_t idx = (sbY * (frame->miCols >> 1) + sbX) * 3 + plane;
        dst = frame->paletteBuf + idx * 8;
    } else {
        dst = ctx->fallbackPalettes + plane * 8;
    }

    i32 outIdx = cachedCount;
    if (outIdx < paletteSize) {
        const i32 firstVal = static_cast<u16>(readMsbBits(reader, frame->bitDepth));
        i32 prevVal = firstVal;
        dst[outIdx++] = static_cast<u16>(firstVal);

        if (outIdx < paletteSize) {
            const i32 deltaSel = readMsbBits(reader, 2);
            const i32 maxVal = (1 << frame->bitDepth) - 1;
            i32 deltaBits = frame->bitDepth - 3 + deltaSel;
            const i32 isLuma = (plane == 0) ? 1 : 0;

            while (outIdx < paletteSize) {
                const i32 delta = readMsbBits(reader, deltaBits);
                const i32 nextRaw = prevVal + delta + isLuma;
                const u16 nextVal = static_cast<u16>(nextRaw < maxVal ? nextRaw : maxVal);
                dst[outIdx++] = nextVal;
                prevVal = nextVal;
                if (nextVal + isLuma >= maxVal) {
                    while (outIdx < paletteSize) {
                        dst[outIdx++] = static_cast<u16>(maxVal);
                    }
                    break;
                }
                const i32 remainBits = highestBitIndex(static_cast<u32>(maxVal - isLuma - nextVal)) + 1;
                if (remainBits < deltaBits) {
                    deltaBits = remainBits;
                }
            }
        }

        i32 cIdx = 0;
        i32 dIdx = cachedCount;
        for (i32 i = 0; i < paletteSize; ++i) {
            if (cIdx < cachedCount && (dIdx >= paletteSize || cached[cIdx] <= dst[dIdx])) {
                dst[i] = cached[cIdx++];
            } else {
                dst[i] = dst[dIdx++];
            }
        }
    } else {
        std::memcpy(dst, cached, static_cast<std::size_t>(cachedCount) * sizeof(u16));
    }
}

} // namespace core
} // namespace wow
