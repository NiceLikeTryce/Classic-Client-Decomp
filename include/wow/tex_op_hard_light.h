#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TexOpHardLightArea {
    int32_t width;
    int32_t height;
    int32_t rectCoords[6];
};
static_assert(sizeof(TexOpHardLightArea) == 32, "TexOpHardLightArea size mismatch");

struct TexOpHardLightDesc {
    uint8_t minMipLevel;              // 0x00
    uint8_t maxMipLevel;              // 0x01
    uint8_t activeAreaIndex;          // 0x02
    uint8_t pad03[5];
    const TexOpHardLightArea* areas;  // 0x08
    uint64_t areaCount;               // 0x10
};
static_assert(offsetof(TexOpHardLightDesc, areas) == 8, "TexOpHardLightDesc::areas");
static_assert(offsetof(TexOpHardLightDesc, areaCount) == 16, "TexOpHardLightDesc::areaCount");

struct TexOpHardLightSpan {
    uint32_t baseOffset;
    int32_t rowStartOffset;
    int32_t rowEndPadding;
};
static_assert(sizeof(TexOpHardLightSpan) == 12, "TexOpHardLightSpan size mismatch");

struct TexOpHardLightMipConfig {
    uint8_t minMipLevel;
    uint8_t maxMipLevel;
    uint8_t activeAreaIndex;
    uint8_t pad03[5];
    TexOpHardLightArea* areas;
    uint64_t areaCount;
    uint64_t capacityFlags;
    TexOpHardLightArea inlineAreas[8];
};

uint64_t TexOpHardLightBlend(
    const TexOpHardLightDesc* desc,
    void* baseTex,
    void* overlayTex,
    void* dstTex);

} // namespace wow
