// 0x1418d52a0 (304B) - ui_update_minimap_icon_extents  [real=0x1418d52a0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_1408D4D60(void* outHandle, uint64_t resourceId, uint8_t* outLoaded);
const float* sub_1408D4B10(void* handle, void* outRect);
}

namespace {

struct MinimapIconState {
    uint64_t resourceId;
    uint8_t mid[0x144];
    float clampedHeight;
    float clampedWidth;
    float rawHeight;
    float rawWidth;
    uint32_t pad15C;
    uint8_t enabled;
};

static_assert(offsetof(MinimapIconState, clampedHeight) == 0x14c, "clampedHeight offset");
static_assert(offsetof(MinimapIconState, clampedWidth) == 0x150, "clampedWidth offset");
static_assert(offsetof(MinimapIconState, rawHeight) == 0x154, "rawHeight offset");
static_assert(offsetof(MinimapIconState, rawWidth) == 0x158, "rawWidth offset");
static_assert(offsetof(MinimapIconState, enabled) == 0x160, "enabled offset");

static float clamp_extent(float value, float maxVal) {
    if (value < 0.0f) {
        return 0.0f;
    }
    return value > maxVal ? maxVal : value;
}

} // namespace

void ui_update_minimap_icon_extents(void* iconPtr, float maxHeight, float maxWidth) {
    auto* icon = static_cast<MinimapIconState*>(iconPtr);
    if (icon->enabled == 0) {
        return;
    }

    uint32_t handle = 0;
    uint8_t loaded = 0;
    sub_1408D4D60(&handle, icon->resourceId, &loaded);
    if (handle == 0) {
        return;
    }

    float rectScratch[4] = {};
    const float denom = 1.0f * 1024.0f;
    const float* boundsH = sub_1408D4B10(&handle, rectScratch);
    icon->rawHeight = ((boundsH[3] - boundsH[1]) / denom) * 0.8f;

    const float* boundsW = sub_1408D4B10(&handle, rectScratch);
    icon->rawWidth = ((boundsW[2] - boundsW[0]) / denom) * 0.8f;

    icon->clampedHeight = clamp_extent(icon->rawHeight, maxHeight);
    icon->clampedWidth = clamp_extent(icon->rawWidth, maxWidth);
}
