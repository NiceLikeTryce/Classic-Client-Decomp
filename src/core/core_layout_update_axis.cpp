#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct FloatRect {
    float left; // +0x00
    float bottom; // +0x04
    float right; // +0x08
    float top; // +0x0c
};

struct LayoutWidget {
    u8 pad00[0x0c];
    u32 layoutFlags; // +0x0c
    u8 pad10[0x40];
    FloatRect outerRect; // +0x50..+0x5f (x, y, w, h)
    u8 pad60[0x08];
    float basePad[2]; // +0x68
    u8 pad70[0x10];
    float innerPad[2]; // +0x80
    u8 pad88[0x04];
    float borderOffset; // +0x8c
    u8 pad90[0x0c];
    float anchorOffsets[2]; // +0x9c
    u8 padA4[0x20];
    float extraMargin[2]; // +0xc4
    u8 hasRightFlag; // +0xcc
    u8 hasTopFlag; // +0xcd
    u8 padCe[0x1b2];
    FloatRect contentRect; // +0x280..+0x28f
};

struct LayoutGlobal {
    u8 pad00[0x1d18];
    LayoutWidget* activeWidget; // +0x1d18
};

extern "C" {
i32 core_layout_find_region(LayoutWidget* widget, const char* name, u32 mode); // 0x141fe8c60
void core_layout_prepare_region(i32 regionId); // 0x141fedcc0
void core_layout_apply_rect(const FloatRect* rect, i32 regionId, i32 axis,
                            const float* anchorPtr, float spanDelta,
                            float padTotal, u32 flags); // 0x14201b7b0
extern LayoutGlobal* g_layoutGlobal; // 0x14329d1a8
extern const char g_horizRegionName[]; // 0x1428c8c30
extern const char g_vertRegionName[]; // 0x1428c8c40
}

} // namespace

// 0x14201B620 (394B)
extern "C" void core_layout_update_axis(i32 axis) {
    LayoutWidget* widget = g_layoutGlobal->activeWidget;
    const char* regionName = (axis == 0) ? g_vertRegionName : g_horizRegionName;
    const i32 regionId = core_layout_find_region(widget, regionName, 0);
    core_layout_prepare_region(regionId);

    const float originY = widget->outerRect.bottom;
    const float maxRight = widget->outerRect.left + widget->outerRect.right;
    const float maxTop = originY + widget->outerRect.top;
    const float border = widget->borderOffset;
    const float oppMargin = widget->extraMargin[axis ^ 1];
    const FloatRect content = widget->contentRect;

    FloatRect outRect{};
    u32 flags = 0;
    if (axis == 0) {
        outRect.left = content.left;
        outRect.right = content.right;
        outRect.top = maxTop;
        float clampedBottom = (maxTop - border) - oppMargin;
        if (clampedBottom < originY) {
            clampedBottom = originY;
        }
        outRect.bottom = clampedBottom;
        flags = (widget->hasTopFlag != 0) ? 0x140u : 0x1c0u;
    } else {
        float clampedLeft = (maxRight - border) - oppMargin;
        if (clampedLeft < widget->outerRect.left) {
            clampedLeft = widget->outerRect.left;
        }
        outRect.left = clampedLeft;
        outRect.bottom = content.bottom;
        outRect.right = maxRight;
        outRect.top = content.top;
        flags = ((widget->layoutFlags & 0x401u) == 1u) ? 0x120u : 0x100u;
        if (widget->hasRightFlag == 0) {
            flags |= 0x80u;
        }
    }

    const float padTotal = (widget->innerPad[axis] * 2.0f) + widget->basePad[axis];
    const float spanDelta = (&content.right)[axis] - (&content.left)[axis];
    core_layout_apply_rect(&outRect, regionId, axis, &widget->anchorOffsets[axis],
                           spanDelta, padTotal, flags);
}

} // namespace core
} // namespace wow
