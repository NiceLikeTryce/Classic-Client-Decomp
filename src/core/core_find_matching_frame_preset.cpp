#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;

struct FrameQuery {
    i32 formatError; // +0x00
    i32 width; // +0x04
    i32 height; // +0x08
    i32 widthScale; // +0x0C
    i32 heightScale; // +0x10
};

struct FramePreset {
    u8 pad00[0x08];
    i32 height; // +0x08
    i32 width; // +0x0C
};

struct FrameMatcher {
    u8 pad00[0x08];
    u32 flags; // +0x08
    u8 pad0C[0x1C];
    i32 presetCount; // +0x28
    u32 pad2C;
    FramePreset* presets; // +0x30
};

static i32 ScaleDimension(i32 dim, i32 scale) {
    if (scale == 0) {
        return dim;
    }
    return (dim * scale + 0x24) / 0x48;
}

} // namespace

// 0x1420426E0 (334B)
extern "C" i32 core_find_matching_frame_preset(const FrameMatcher* matcher,
                                               const FrameQuery* query,
                                               u8 heightOnly,
                                               i32* outIndex) {
    if ((matcher->flags & 2u) == 0) {
        return 0x23;
    }
    if (query->formatError != 0) {
        return 7;
    }

    i32 targetW = ScaleDimension(query->width, query->widthScale);
    i32 targetH = ScaleDimension(query->height, query->heightScale);
    if (query->width == 0) {
        if (query->height != 0) {
            targetW = targetH;
        }
    } else if (query->height == 0) {
        targetH = targetW;
    }

    const u32 alignedW = static_cast<u32>(targetW + 0x20) & 0xFFFFFFC0u;
    const u32 alignedH = static_cast<u32>(targetH + 0x20) & 0xFFFFFFC0u;
    if (alignedW == 0 || alignedH == 0) {
        return 0x17;
    }

    for (i32 i = 0; i < matcher->presetCount; ++i) {
        const u32 presetH = static_cast<u32>(matcher->presets[i].height + 0x20) & 0xFFFFFFC0u;
        const u32 presetW = static_cast<u32>(matcher->presets[i].width + 0x20) & 0xFFFFFFC0u;
        if (alignedH == presetH && (alignedW == presetW || heightOnly != 0)) {
            if (outIndex != nullptr) {
                *outIndex = i;
            }
            return 0;
        }
    }
    return 0x17;
}
