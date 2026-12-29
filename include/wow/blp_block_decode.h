#pragma once
// Engine/Source/Gx/Blp/BlpBlockDecode.cpp
// BlpDecompressBlockCompressedMips (0x1406BF650, 10,861B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

enum class BlpCompressedFormat : uint32_t {
    Bc1Dxt1 = 0,
    Bc2Dxt3 = 1,
    Bc3Dxt5 = 7,
    Bc4Ati1 = 10,
    Bc5Ati2 = 11,
};

struct BlpBlockImage;

struct BlpBc1Block {
    uint16_t color0;
    uint16_t color1;
    uint8_t  indices[4];
};
static_assert(sizeof(BlpBc1Block) == 8, "BlpBc1Block size");

struct BlpBc2Block {
    uint16_t    alphaRows[4];
    BlpBc1Block color;
};
static_assert(sizeof(BlpBc2Block) == 16, "BlpBc2Block size");

struct BlpBc4ChannelBlock {
    uint8_t endpoint0;
    uint8_t endpoint1;
    uint8_t packedIndices[6];
};
static_assert(sizeof(BlpBc4ChannelBlock) == 8, "BlpBc4ChannelBlock size");

struct BlpBc3Block {
    BlpBc4ChannelBlock alpha;
    BlpBc1Block        color;
};
static_assert(sizeof(BlpBc3Block) == 16, "BlpBc3Block size");

struct BlpBc5Block {
    BlpBc4ChannelBlock red;
    BlpBc4ChannelBlock green;
};
static_assert(sizeof(BlpBc5Block) == 16, "BlpBc5Block size");

bool BlpDecompressBlockCompressedMips(BlpBlockImage* image);

} // namespace wow
