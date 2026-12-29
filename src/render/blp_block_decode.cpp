#include "wow/blp_block_decode.h"

#include <cstring>

namespace wow {

extern "C" {
uint32_t       BlpBlockGetFormat(BlpBlockImage* image);
uint8_t        BlpBlockGetMaxMip(BlpBlockImage* image);
uint32_t       BlpBlockGetMipHeight(BlpBlockImage* image, uint8_t mip);
uint32_t       BlpBlockGetMipWidth(BlpBlockImage* image, uint8_t mip);
const uint8_t* BlpBlockGetMipSrcData(BlpBlockImage* image, uint8_t mip);
uint8_t*       BlpBlockGetMipDstData(BlpBlockImage* image, uint8_t mip);
void           BlpBlockExpandBc4Palette(uint8_t palette[8]);
void           BlpBlockExpandBc3ColorPalette(const BlpBc1Block* block, uint32_t palette[4]);
void           BlpBlockExpandBc1OpaquePalette(const BlpBc1Block* block, uint32_t palette[4]);
void           BlpBlockExpandBc1AlphaPalette(const BlpBc1Block* block, uint32_t palette[4]);

extern uint8_t  g_blpHasSsse3;
extern int32_t  g_blpSimdTier;
}

namespace blp_block_detail {

struct MipDecodeCursor {
    uint32_t blocksY;
    uint32_t blocksX;
    uint32_t stridePixels;
    const uint8_t* src;
    uint8_t* dst;
};

static MipDecodeCursor BeginMip(BlpBlockImage* image, uint8_t mip) {
    uint32_t h = BlpBlockGetMipHeight(image, mip);
    uint32_t w = BlpBlockGetMipWidth(image, mip);
    uint32_t stride = (w > 4U) ? w : 4U;
    uint32_t by = ((h >> 2) > 1U) ? (h >> 2) : 1U;
    uint32_t bx = ((w >> 2) > 1U) ? (w >> 2) : 1U;
    return MipDecodeCursor{by, bx, stride, BlpBlockGetMipSrcData(image, mip), BlpBlockGetMipDstData(image, mip)};
}

static void ComputeRowPointers(uint8_t* base, uint32_t stridePixels, uint32_t blockY, uint8_t* rows[4]) {
    uint64_t rowBytes = static_cast<uint64_t>(stridePixels) * 4ULL;
    for (uint32_t r = 0; r < 4; ++r) {
        rows[r] = base + rowBytes * (static_cast<uint64_t>(blockY) * 4ULL + r);
    }
}

static void AdvanceRowPointers(uint8_t* rows[4]) {
    for (int r = 0; r < 4; ++r) {
        rows[r] += 16;
    }
}

static void ExpandChannelPaletteLocal(uint8_t c0, uint8_t c1, uint8_t pal[8]) {
    pal[0] = c0;
    pal[1] = c1;
    if (c0 > c1) {
        pal[2] = static_cast<uint8_t>((6U * c0 + 1U * c1 + 3U) / 7U);
        pal[3] = static_cast<uint8_t>((5U * c0 + 2U * c1 + 3U) / 7U);
        pal[4] = static_cast<uint8_t>((4U * c0 + 3U * c1 + 3U) / 7U);
        pal[5] = static_cast<uint8_t>((3U * c0 + 4U * c1 + 3U) / 7U);
        pal[6] = static_cast<uint8_t>((2U * c0 + 5U * c1 + 3U) / 7U);
        pal[7] = static_cast<uint8_t>((1U * c0 + 6U * c1 + 3U) / 7U);
    } else {
        pal[2] = static_cast<uint8_t>((4U * c0 + 1U * c1 + 2U) / 5U);
        pal[3] = static_cast<uint8_t>((3U * c0 + 2U * c1 + 2U) / 5U);
        pal[4] = static_cast<uint8_t>((2U * c0 + 3U * c1 + 2U) / 5U);
        pal[5] = static_cast<uint8_t>((1U * c0 + 4U * c1 + 2U) / 5U);
        pal[6] = 0;
        pal[7] = 255;
    }
}

static uint32_t Rgb565ToBgra(uint16_t c, uint8_t alpha) {
    uint32_t r = ((c >> 11) & 0x1FU);
    uint32_t g = ((c >> 5) & 0x3FU);
    uint32_t b = (c & 0x1FU);
    r = (r << 3) | (r >> 2);
    g = (g << 2) | (g >> 4);
    b = (b << 3) | (b >> 2);
    return (static_cast<uint32_t>(alpha) << 24) | (r << 16) | (g << 8) | b;
}

static void ExpandColorPaletteLocal(uint16_t c0, uint16_t c1, bool allowAlpha, uint32_t pal[4]) {
    uint32_t p0 = Rgb565ToBgra(c0, 0xFF);
    uint32_t p1 = Rgb565ToBgra(c1, 0xFF);
    uint32_t r0 = (p0 >> 16) & 0xFFU, g0 = (p0 >> 8) & 0xFFU, b0 = p0 & 0xFFU;
    uint32_t r1 = (p1 >> 16) & 0xFFU, g1 = (p1 >> 8) & 0xFFU, b1 = p1 & 0xFFU;
    pal[0] = p0;
    pal[1] = p1;
    if (!allowAlpha || c0 > c1) {
        uint32_t r2 = (2U * r0 + r1 + 1U) / 3U;
        uint32_t g2 = (2U * g0 + g1 + 1U) / 3U;
        uint32_t b2 = (2U * b0 + b1 + 1U) / 3U;
        uint32_t r3 = (r0 + 2U * r1 + 1U) / 3U;
        uint32_t g3 = (g0 + 2U * g1 + 1U) / 3U;
        uint32_t b3 = (b0 + 2U * b1 + 1U) / 3U;
        pal[2] = 0xFF000000U | (r2 << 16) | (g2 << 8) | b2;
        pal[3] = 0xFF000000U | (r3 << 16) | (g3 << 8) | b3;
    } else {
        uint32_t r2 = (r0 + r1) >> 1;
        uint32_t g2 = (g0 + g1) >> 1;
        uint32_t b2 = (b0 + b1) >> 1;
        pal[2] = 0xFF000000U | (r2 << 16) | (g2 << 8) | b2;
        pal[3] = 0x00000000U;
    }
}

static uint32_t Extract3BitIndex(const uint8_t packed[6], uint32_t bitOffset) {
    uint32_t byteIdx = bitOffset >> 3;
    uint32_t bitShift = bitOffset & 7U;
    uint32_t lo = packed[byteIdx] >> bitShift;
    uint32_t hi = (bitShift > 5 && byteIdx + 1 < 6) ? (static_cast<uint32_t>(packed[byteIdx + 1]) << (8U - bitShift)) : 0U;
    return (lo | hi) & 7U;
}

static void WriteChannelBlock(
    const BlpBc4ChannelBlock& ch, uint8_t* rows[4], uint32_t byteOffset, bool clearPixels, bool useSimd) {
    uint8_t pal[8]{};
    if (useSimd) {
        ExpandChannelPaletteLocal(ch.endpoint0, ch.endpoint1, pal);
    } else {
        pal[0] = ch.endpoint0;
        pal[1] = ch.endpoint1;
        BlpBlockExpandBc4Palette(pal);
    }

    uint32_t bitPos = 0;
    for (int r = 0; r < 4; ++r) {
        uint8_t* row = rows[r];
        for (int c = 0; c < 4; ++c) {
            uint32_t idx = Extract3BitIndex(ch.packedIndices, bitPos);
            bitPos += 3;
            if (clearPixels) {
                std::memset(row + c * 4, 0, 4);
                row[c * 4 + byteOffset] = pal[idx];
            } else {
                row[c * 4 + byteOffset] |= pal[idx];
            }
        }
    }
}

static void DecodeBc1(BlpBlockImage* image, bool useSimd) {
    uint8_t maxMip = BlpBlockGetMaxMip(image);
    for (uint8_t mip = 0; mip <= maxMip; ++mip) {
        MipDecodeCursor cur = BeginMip(image, mip);
        const auto* blocks = reinterpret_cast<const BlpBc1Block*>(cur.src);
        for (uint32_t by = 0; by < cur.blocksY; ++by) {
            uint8_t* rows[4];
            ComputeRowPointers(cur.dst, cur.stridePixels, by, rows);
            for (uint32_t bx = 0; bx < cur.blocksX; ++bx) {
                const BlpBc1Block& blk = *blocks++;
                uint32_t pal[4]{};
                if (useSimd) {
                    ExpandColorPaletteLocal(blk.color0, blk.color1, true, pal);
                } else if (blk.color0 <= blk.color1) {
                    BlpBlockExpandBc1AlphaPalette(&blk, pal);
                } else {
                    BlpBlockExpandBc1OpaquePalette(&blk, pal);
                }
                for (int r = 0; r < 4; ++r) {
                    uint8_t bits = blk.indices[r];
                    auto* dstPx = reinterpret_cast<uint32_t*>(rows[r]);
                    dstPx[0] = pal[bits & 3U];
                    dstPx[1] = pal[(bits >> 2) & 3U];
                    dstPx[2] = pal[(bits >> 4) & 3U];
                    dstPx[3] = pal[(bits >> 6) & 3U];
                }
                AdvanceRowPointers(rows);
            }
        }
    }
}

static void DecodeBc2(BlpBlockImage* image, bool useSimd) {
    uint8_t maxMip = BlpBlockGetMaxMip(image);
    for (uint8_t mip = 0; mip <= maxMip; ++mip) {
        MipDecodeCursor cur = BeginMip(image, mip);
        const auto* blocks = reinterpret_cast<const BlpBc2Block*>(cur.src);
        for (uint32_t by = 0; by < cur.blocksY; ++by) {
            uint8_t* rows[4];
            ComputeRowPointers(cur.dst, cur.stridePixels, by, rows);
            for (uint32_t bx = 0; bx < cur.blocksX; ++bx) {
                const BlpBc2Block& blk = *blocks++;
                uint32_t pal[4]{};
                if (useSimd) {
                    ExpandColorPaletteLocal(blk.color.color0, blk.color.color1, false, pal);
                } else {
                    BlpBlockExpandBc1OpaquePalette(&blk.color, pal);
                }
                for (int r = 0; r < 4; ++r) {
                    uint8_t bits = blk.color.indices[r];
                    uint16_t aRow = blk.alphaRows[r];
                    auto* dstPx = reinterpret_cast<uint32_t*>(rows[r]);
                    dstPx[0] = (pal[bits & 3U] & 0x00FFFFFFU) | (static_cast<uint32_t>((aRow & 0x0FU) << 4) << 24);
                    dstPx[1] = (pal[(bits >> 2) & 3U] & 0x00FFFFFFU) | (static_cast<uint32_t>(aRow & 0xF0U) << 24);
                    dstPx[2] = (pal[(bits >> 4) & 3U] & 0x00FFFFFFU) | (static_cast<uint32_t>(((aRow >> 8) & 0x0FU) << 4) << 24);
                    dstPx[3] = (pal[(bits >> 6) & 3U] & 0x00FFFFFFU) | (static_cast<uint32_t>((aRow >> 12) << 4) << 24);
                }
                AdvanceRowPointers(rows);
            }
        }
    }
}

static void DecodeBc3(BlpBlockImage* image, bool useSimd) {
    uint8_t maxMip = BlpBlockGetMaxMip(image);
    for (uint8_t mip = 0; mip <= maxMip; ++mip) {
        MipDecodeCursor cur = BeginMip(image, mip);
        const auto* blocks = reinterpret_cast<const BlpBc3Block*>(cur.src);
        for (uint32_t by = 0; by < cur.blocksY; ++by) {
            uint8_t* rows[4];
            ComputeRowPointers(cur.dst, cur.stridePixels, by, rows);
            for (uint32_t bx = 0; bx < cur.blocksX; ++bx) {
                const BlpBc3Block& blk = *blocks++;
                uint32_t pal[4]{};
                if (useSimd) {
                    ExpandColorPaletteLocal(blk.color.color0, blk.color.color1, false, pal);
                    for (int i = 0; i < 4; ++i) {
                        pal[i] &= 0x00FFFFFFU;
                    }
                } else {
                    BlpBlockExpandBc3ColorPalette(&blk.color, pal);
                }
                for (int r = 0; r < 4; ++r) {
                    uint8_t bits = blk.color.indices[r];
                    auto* dstPx = reinterpret_cast<uint32_t*>(rows[r]);
                    dstPx[0] = pal[bits & 3U];
                    dstPx[1] = pal[(bits >> 2) & 3U];
                    dstPx[2] = pal[(bits >> 4) & 3U];
                    dstPx[3] = pal[(bits >> 6) & 3U];
                }
                WriteChannelBlock(blk.alpha, rows, 3, false, useSimd);
                AdvanceRowPointers(rows);
            }
        }
    }
}

static void DecodeBc4(BlpBlockImage* image, bool useSimd) {
    uint8_t maxMip = BlpBlockGetMaxMip(image);
    for (uint8_t mip = 0; mip <= maxMip; ++mip) {
        MipDecodeCursor cur = BeginMip(image, mip);
        const auto* blocks = reinterpret_cast<const BlpBc4ChannelBlock*>(cur.src);
        for (uint32_t by = 0; by < cur.blocksY; ++by) {
            uint8_t* rows[4];
            ComputeRowPointers(cur.dst, cur.stridePixels, by, rows);
            for (uint32_t bx = 0; bx < cur.blocksX; ++bx) {
                WriteChannelBlock(*blocks++, rows, 2, true, useSimd);
                AdvanceRowPointers(rows);
            }
        }
    }
}

static void DecodeBc5(BlpBlockImage* image, bool useSimd) {
    uint8_t maxMip = BlpBlockGetMaxMip(image);
    for (uint8_t mip = 0; mip <= maxMip; ++mip) {
        MipDecodeCursor cur = BeginMip(image, mip);
        const auto* blocks = reinterpret_cast<const BlpBc5Block*>(cur.src);
        for (uint32_t by = 0; by < cur.blocksY; ++by) {
            uint8_t* rows[4];
            ComputeRowPointers(cur.dst, cur.stridePixels, by, rows);
            for (uint32_t bx = 0; bx < cur.blocksX; ++bx) {
                const BlpBc5Block& blk = *blocks++;
                WriteChannelBlock(blk.red, rows, 2, true, useSimd);
                WriteChannelBlock(blk.green, rows, 1, false, useSimd);
                AdvanceRowPointers(rows);
            }
        }
    }
}

} // namespace blp_block_detail

bool BlpDecompressBlockCompressedMips(BlpBlockImage* image) {
    bool useSimd = (g_blpHasSsse3 != 0);
    (void)g_blpSimdTier;

    switch (static_cast<BlpCompressedFormat>(BlpBlockGetFormat(image))) {
    case BlpCompressedFormat::Bc1Dxt1:
        blp_block_detail::DecodeBc1(image, useSimd);
        return true;
    case BlpCompressedFormat::Bc2Dxt3:
        blp_block_detail::DecodeBc2(image, useSimd);
        return true;
    case BlpCompressedFormat::Bc3Dxt5:
        blp_block_detail::DecodeBc3(image, useSimd);
        return true;
    case BlpCompressedFormat::Bc4Ati1:
        blp_block_detail::DecodeBc4(image, useSimd);
        return true;
    case BlpCompressedFormat::Bc5Ati2:
        blp_block_detail::DecodeBc5(image, useSimd);
        return true;
    default:
        return false;
    }
}

} // namespace wow
