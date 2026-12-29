#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TexCompAreaRect {
    int32_t width;   // +0
    int32_t height;  // +4
    int32_t x0;      // +8
    int32_t y0;      // +12
    int32_t x1;      // +16
    int32_t y1;      // +20
    int32_t x2;      // +24
    int32_t y2;      // +28
};
static_assert(sizeof(TexCompAreaRect) == 32, "TexCompAreaRect size mismatch");

struct TexCompAreaSet {
    uint8_t minMip;          // +0
    uint8_t maxMip;          // +1
    uint8_t activeAreaIndex; // +2
    uint8_t pad03[5];
    TexCompAreaRect* areas;  // +8
    uint64_t areaCount;      // +16
};
static_assert(offsetof(TexCompAreaSet, areas) == 8, "TexCompAreaSet::areas");
static_assert(offsetof(TexCompAreaSet, areaCount) == 16, "TexCompAreaSet::areaCount");

struct TexCompLocalAreaSet {
    uint8_t minMip;          // +0
    uint8_t maxMip;          // +1
    uint8_t activeAreaIndex; // +2
    uint8_t pad03[5];
    TexCompAreaRect* areas;  // +8
    uint64_t areaCount;      // +16
    int64_t capAndFlags;     // +24
    TexCompAreaRect inlineAreas[10]; // +32 (320 bytes)
};
static_assert(offsetof(TexCompLocalAreaSet, areas) == 8, "TexCompLocalAreaSet::areas");
static_assert(offsetof(TexCompLocalAreaSet, capAndFlags) == 24, "TexCompLocalAreaSet::capAndFlags");
static_assert(offsetof(TexCompLocalAreaSet, inlineAreas) == 32, "TexCompLocalAreaSet::inlineAreas");

struct TexCompSurfaceBlitSpan {
    uint32_t baseOffset;
    int32_t rowPreSkip;
    int32_t rowPostSkip;
};
static_assert(sizeof(TexCompSurfaceBlitSpan) == 12, "TexCompSurfaceBlitSpan size mismatch");

int64_t TexCompCompositeAreaBlit(
    const TexCompAreaSet* areaSet,
    void* baseTex,
    void* layerTex,
    void* dstTex,
    uint8_t alphaTest);

} // namespace wow
