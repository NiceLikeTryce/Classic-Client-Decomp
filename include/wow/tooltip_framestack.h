#pragma once
// Classic/Source/UIUtil/Tooltip.cpp — TooltipSetFrameStack (0x141A1D250, 2,472B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct FrameStackRect {
    float bottom;
    float left;
    float top;
    float right;
};
static_assert(sizeof(FrameStackRect) == 16, "FrameStackRect size");

struct FrameStackAnchor {
    uint64_t pad00;
    void*    relativeTo;    // +0x08
    uint8_t  flags;         // +0x10 (16)
    uint8_t  pad11[3];
    int8_t   relativePoint; // +0x14 (20)
};
static_assert(offsetof(FrameStackAnchor, relativeTo) == 8, "relativeTo");
static_assert(offsetof(FrameStackAnchor, flags) == 16, "flags");
static_assert(offsetof(FrameStackAnchor, relativePoint) == 20, "relativePoint");

struct FrameStackRegion {
    void**            vtbl;          // +0x000
    uint8_t           pad08[10];
    uint8_t           luaFlags;      // +0x012 (18)
    uint8_t           pad13[21];
    uint8_t           layoutObj[288];// +0x028 (40)
    FrameStackAnchor* anchors[9];    // +0x148 (328)
    uint8_t           pad190[60];
    uint32_t          visFlags;      // +0x1CC (460)
    uint8_t           pad1D0[44];
    uint8_t           mouseFlags;    // +0x1FC (508)
    uint8_t           pad1FD[235];
    FrameStackRegion* nextFrame;     // +0x2E8 (744)
    uint16_t          pad2F0;
    uint16_t          frameLevel;    // +0x2F2 (754)
    uint32_t          pad2F4;
    uint32_t          strataFlags;   // +0x2F8 (760)
};
static_assert(offsetof(FrameStackRegion, luaFlags) == 18, "luaFlags");
static_assert(offsetof(FrameStackRegion, layoutObj) == 40, "layoutObj");
static_assert(offsetof(FrameStackRegion, anchors) == 328, "anchors");
static_assert(offsetof(FrameStackRegion, visFlags) == 460, "visFlags");
static_assert(offsetof(FrameStackRegion, mouseFlags) == 508, "mouseFlags");
static_assert(offsetof(FrameStackRegion, nextFrame) == 744, "nextFrame");
static_assert(offsetof(FrameStackRegion, frameLevel) == 754, "frameLevel");
static_assert(offsetof(FrameStackRegion, strataFlags) == 760, "strataFlags");

struct FrameStackEntry {
    char              name[1024];    // +0x000 (0)
    int32_t           strata;        // +0x400 (1024)
    int32_t           level;         // +0x404 (1028)
    bool              mouseEnabled;  // +0x408 (1032)
    uint8_t           highlightable; // +0x409 (1033)
    uint8_t           isRegion;      // +0x40A (1034)
    uint8_t           pad40B;
    int32_t           isVisible;     // +0x40C (1036)
    FrameStackRegion* frame;         // +0x410 (1040)
    FrameStackRegion* frameDup;      // +0x418 (1048)
};
static_assert(sizeof(FrameStackEntry) == 1056, "FrameStackEntry size");
static_assert(offsetof(FrameStackEntry, strata) == 1024, "strata");
static_assert(offsetof(FrameStackEntry, highlightable) == 1033, "highlightable");
static_assert(offsetof(FrameStackEntry, frame) == 1040, "frame");

FrameStackRegion* TooltipSetFrameStack(
    void* tooltipFrame,
    uint8_t includeHidden,
    uint8_t includeRegions,
    int32_t highlightDelta);

} // namespace wow
