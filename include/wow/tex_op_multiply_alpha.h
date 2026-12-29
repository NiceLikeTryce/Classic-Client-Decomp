#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TexOpMulArea {
    int32_t width;
    int32_t height;
    int32_t rectCoords[6];
};
static_assert(sizeof(TexOpMulArea) == 32, "TexOpMulArea size mismatch");

struct TexOpMulDescriptor {
    uint8_t minMipLevel;         // 0x00
    uint8_t maxMipLevel;         // 0x01
    uint8_t activeAreaIndex;     // 0x02
    uint8_t pad03[5];
    const TexOpMulArea* areas;   // 0x08
    uint64_t areaCount;          // 0x10
};
static_assert(offsetof(TexOpMulDescriptor, activeAreaIndex) == 2, "TexOpMulDescriptor::activeAreaIndex");
static_assert(offsetof(TexOpMulDescriptor, areas) == 8, "TexOpMulDescriptor::areas");
static_assert(offsetof(TexOpMulDescriptor, areaCount) == 16, "TexOpMulDescriptor::areaCount");

struct TexOpMulSpan {
    uint32_t baseOffset;
    int32_t rowStartOffset;
    int32_t rowEndPadding;
};
static_assert(sizeof(TexOpMulSpan) == 12, "TexOpMulSpan size mismatch");

struct TexOpMulMipConfig {
    uint8_t minMipLevel;
    uint8_t maxMipLevel;
    uint8_t activeAreaIndex;
    uint8_t pad03[5];
    TexOpMulArea* areas;
    uint64_t areaCount;
    uint64_t capacityFlags;
    TexOpMulArea inlineAreas[10];
};
static_assert(offsetof(TexOpMulMipConfig, areas) == 8, "TexOpMulMipConfig::areas");
static_assert(offsetof(TexOpMulMipConfig, areaCount) == 16, "TexOpMulMipConfig::areaCount");
static_assert(offsetof(TexOpMulMipConfig, capacityFlags) == 24, "TexOpMulMipConfig::capacityFlags");
static_assert(offsetof(TexOpMulMipConfig, inlineAreas) == 32, "TexOpMulMipConfig::inlineAreas");

uint8_t TexOpMultiplyAlphaMask(
    const TexOpMulDescriptor* desc,
    void* srcColorTex,
    void* srcMaskTex,
    void* dstTex,
    bool copyMaskAlphaToOut);

} // namespace wow
