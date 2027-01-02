// Clean Tier 2 input reconstruction: scale child region offsets and rect bounds.

#include "wow/input.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct InputRegionPoint {
    float x;
    float y;
    u64 pad08;
    u32 flags10;
};
static_assert(offsetof(InputRegionPoint, flags10) == 0x10, "flags10");

struct InputRectBounds {
    u8 pad00[0x120];
    InputRegionPoint* anchors[9];
    u8 pad168[0x18];
    float left;
    float bottom;
    float right;
    float top;
    float offsetX;
    float offsetY;
};
static_assert(offsetof(InputRectBounds, anchors) == 0x120, "anchors");
static_assert(offsetof(InputRectBounds, left) == 0x180, "left");
static_assert(offsetof(InputRectBounds, offsetX) == 0x190, "offsetX");

extern "C" void RefreshInputRegionLayout(InputRectBounds* region, u32 flags); // 0x1408C9E30

// 0x1408C9480 (523B)
void ScaleInputRegionAnchorsAndBounds(InputRectBounds* region, const float* scalePtr) {
    const float scale = *scalePtr;
    for (i32 i = 0; i < 9; ++i) {
        InputRegionPoint* anchor = region->anchors[i];
        if (anchor != nullptr && (anchor->flags10 & 8u) == 0) {
            anchor->x *= scale;
            anchor->y *= scale;
        }
    }
    region->offsetX *= scale;
    region->offsetY *= scale;
    region->left *= scale;
    region->bottom *= scale;
    region->right *= scale;
    region->top *= scale;
    RefreshInputRegionLayout(region, 0u);
}
