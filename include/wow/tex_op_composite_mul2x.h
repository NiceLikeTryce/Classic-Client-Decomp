#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TexOpMul2xArea {
    int32_t width;
    int32_t height;
    int32_t rectCoords[6];
};
static_assert(sizeof(TexOpMul2xArea) == 32, "TexOpMul2xArea size mismatch");

struct TexOpMul2xDesc {
    uint8_t minMipLevel;
    uint8_t maxMipLevel;
    uint8_t activeAreaIndex;
    uint8_t pad03[5];
    const TexOpMul2xArea* areas;
    uint64_t areaCount;
};
static_assert(offsetof(TexOpMul2xDesc, areas) == 8, "TexOpMul2xDesc::areas");
static_assert(offsetof(TexOpMul2xDesc, areaCount) == 16, "TexOpMul2xDesc::areaCount");

struct TexOpMul2xSpan {
    uint32_t baseOffset;
    int32_t rowStartOffset;
    int32_t rowEndPadding;
    uint32_t pad0C;
};
static_assert(sizeof(TexOpMul2xSpan) == 16, "TexOpMul2xSpan size mismatch");

struct TexOpMul2xMipConfig {
    uint8_t minMipLevel;
    uint8_t maxMipLevel;
    uint8_t activeAreaIndex;
    uint8_t pad03[5];
    TexOpMul2xArea* areas;
    uint64_t areaCount;
    uint64_t capacityFlags;
    TexOpMul2xArea inlineAreas[8];
};

uint64_t TexOpAlphaCompositeMultiply2x(
    const TexOpMul2xDesc* desc,
    void* srcUnderTex,
    void* srcOverTex,
    void* dstTex);

} // namespace wow
