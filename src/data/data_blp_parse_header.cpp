#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct RawBlpHeader {
    u8 magic[8]; // +0x00
    u8 compression; // +0x08
    u8 alphaBits; // +0x09
    u8 alphaEncoding; // +0x0a
    u8 hasMips; // +0x0b
    u32 width; // +0x0c
    u32 height; // +0x10
    u32 mipOffsets[16]; // +0x14..+0x53
    u32 mipSizes[16]; // +0x54..+0x93
    u32 palette[256]; // +0x94
};

struct BlpLayoutInfo {
    const u8* mipData[16]; // +0x00..+0x7f
    u32 mipLengths[16]; // +0x80..+0xbf
    u32 width; // +0xc0
    u32 height; // +0xc4
    u32 mipCount; // +0xc8
    u32 compression; // +0xcc
    u32 alphaEncoding; // +0xd0
    u32 alphaBits; // +0xd4
    u32 formatMode; // +0xd8
    u32 flags; // +0xdc
    const u32* palette; // +0xe0
};

extern "C" u32 data_blp_calc_max_mips(u32 width, u32 height, u8 isCube); // 0x140a3bc10

} // namespace

// 0x1424A7C70 (402B)
extern "C" int data_blp_parse_header(BlpLayoutInfo* outInfo, const u8* fileBytes,
                                     u32 fileSize, u8 allowSecondary) {
    outInfo->flags = 0;
    const auto* hdr = reinterpret_cast<const RawBlpHeader*>(fileBytes);
    outInfo->width = hdr->width;
    outInfo->height = hdr->height;

    if (allowSecondary != 0 && (hdr->hasMips & 0x20u) != 0) {
        outInfo->flags = 2;
        u32 lastMip = 0;
        if (hdr->mipSizes[0] != 0) {
            for (u32 i = 1; i < 16 && hdr->mipSizes[i] != 0; ++i) {
                lastMip = i;
            }
        }
        const u32 skipBytes = hdr->mipSizes[lastMip] + hdr->mipOffsets[lastMip];
        fileBytes += skipBytes;
        fileSize -= skipBytes;
        hdr = reinterpret_cast<const RawBlpHeader*>(fileBytes);
        outInfo->width = hdr->width;
        outInfo->height = hdr->height;
    }

    u32 fmtMode = (hdr->hasMips >> 2) & 3u;
    if (fmtMode == 0) {
        fmtMode = (hdr->width == hdr->height * 6u) ? 2u : 1u;
    }
    outInfo->formatMode = fmtMode;

    const u32 maxMips = data_blp_calc_max_mips(hdr->width, hdr->height, fmtMode == 2u ? 1 : 0);
    u32 validMips = 0;
    for (u32 i = 0; i < 16; ++i) {
        const u32 mipSize = hdr->mipSizes[i];
        if (mipSize != 0 && i < maxMips) {
            const u32 mipOff = hdr->mipOffsets[i];
            if (mipOff + mipSize > fileSize) {
                return 0;
            }
            outInfo->mipData[i] = fileBytes + mipOff;
            outInfo->mipLengths[i] = mipSize;
            ++validMips;
        } else {
            outInfo->mipData[i] = nullptr;
            outInfo->mipLengths[i] = 0;
        }
    }

    outInfo->mipCount = validMips;
    outInfo->compression = hdr->compression;
    outInfo->alphaEncoding = (hdr->alphaEncoding == 8) ? 2u : static_cast<u32>(hdr->alphaEncoding);
    outInfo->alphaBits = hdr->alphaBits;
    if ((hdr->hasMips & 0x10u) != 0) {
        outInfo->flags |= 1u;
    }
    if (hdr->compression == 1) {
        outInfo->palette = hdr->palette;
    }
    return 1;
}

} // namespace data
} // namespace wow
