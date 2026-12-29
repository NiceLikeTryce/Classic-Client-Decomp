#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TexOpDesatArea {
    int32_t width;
    int32_t height;
    int32_t rectCoords[6];
};
static_assert(sizeof(TexOpDesatArea) == 32, "TexOpDesatArea size mismatch");

struct TexOpDesatDesc {
    uint8_t minMipLevel;
    uint8_t maxMipLevel;
    uint8_t activeAreaIndex;
    uint8_t pad03[5];
    const TexOpDesatArea* areas;
    uint64_t areaCount;
};
static_assert(offsetof(TexOpDesatDesc, areas) == 8, "TexOpDesatDesc::areas");
static_assert(offsetof(TexOpDesatDesc, areaCount) == 16, "TexOpDesatDesc::areaCount");

struct TexOpDesatSpan {
    uint32_t baseOffset;
    int32_t rowStartOffset;
    int32_t rowEndPadding;
    uint32_t pad0C;
};
static_assert(sizeof(TexOpDesatSpan) == 16, "TexOpDesatSpan size mismatch");

struct TexOpDesatMipConfig {
    uint8_t minMipLevel;
    uint8_t maxMipLevel;
    uint8_t activeAreaIndex;
    uint8_t pad03[5];
    TexOpDesatArea* areas;
    uint64_t areaCount;
    uint64_t capacityFlags;
    TexOpDesatArea inlineAreas[8];
};

uint64_t TexOpDesaturateAndMask(
    const TexOpDesatDesc* desc,
    void* srcTex,
    void* unusedTex,
    void* dstTex);

} // namespace wow
