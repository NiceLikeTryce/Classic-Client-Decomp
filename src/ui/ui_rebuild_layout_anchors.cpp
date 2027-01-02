// 0x1418b2620 (255B) - ui_rebuild_layout_anchors  [real=0x1418b2620]
// Matches 0x1418b2620: recomputes 10 anchor offsets from the frame bounds center, invokes sub_1418B3560, and resets transform/color fields.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiRectF {
    float left;
    float bottom;
    float right;
    float top;
};
static_assert(sizeof(UiRectF) == 0x10, "UiRectF size");

struct UiAnchorFrame {
    uint8_t pad00[0x28];
    uint8_t layoutObj[0x1A0];
    uint8_t layoutFlags;
    uint8_t pad1C9[0x140];
    uint8_t dirtyFlags;
    uint8_t pad30A[0x5A];
    uint8_t anchorPos[0x78];
    uint8_t anchorSize[0x80];
    float offsetX;
    float offsetY;
    float scaleX;
    float scaleY;
    float extraZ;
    float tintR;
    float tintG;
    float tintB;
};
static_assert(offsetof(UiAnchorFrame, layoutObj) == 0x28, "layoutObj offset");
static_assert(offsetof(UiAnchorFrame, layoutFlags) == 0x1C8, "layoutFlags offset");
static_assert(offsetof(UiAnchorFrame, dirtyFlags) == 0x309, "dirtyFlags offset");
static_assert(offsetof(UiAnchorFrame, anchorPos) == 0x364, "anchorPos offset");
static_assert(offsetof(UiAnchorFrame, anchorSize) == 0x3DC, "anchorSize offset");
static_assert(offsetof(UiAnchorFrame, offsetX) == 0x45C, "offsetX offset");
static_assert(offsetof(UiAnchorFrame, scaleX) == 0x464, "scaleX offset");
static_assert(offsetof(UiAnchorFrame, tintR) == 0x470, "tintR offset");
static_assert(offsetof(UiAnchorFrame, tintB) == 0x478, "tintB offset");

} // namespace

extern "C" void sub_1408CA230(void* layoutObj, uint8_t force);
extern "C" uint8_t sub_1408C92B0(void* layoutObj, void* outRect);
extern "C" void sub_1418B2440(uint32_t idx, const UiRectF* rect, float centerY, float centerX, void* outPos, void* outSize);
extern "C" void sub_1418B3560(UiAnchorFrame* frame);

extern "C" void ui_rebuild_layout_anchors(UiAnchorFrame* frame) {
    frame->dirtyFlags |= 1u;
    if ((frame->layoutFlags & 2u) != 0u) {
        sub_1408CA230(frame->layoutObj, 1u);
    }

    UiRectF rect{};
    if (sub_1408C92B0(frame->layoutObj, &rect) == 0u) {
        return;
    }

    float centerY = (rect.top + rect.bottom) * 0.5f;
    float centerX = (rect.right + rect.left) * 0.5f;
    uint8_t* posPtr = frame->anchorPos;
    uint8_t* sizePtr = frame->anchorSize;

    for (uint32_t i = 0u; i < 10u; ++i) {
        sub_1418B2440(i, &rect, centerY, centerX, posPtr, sizePtr);
        sizePtr += 8;
        posPtr += 12;
    }

    sub_1418B3560(frame);
    frame->offsetX = 0.0f;
    frame->offsetY = 0.0f;
    frame->scaleX = 1.0f;
    frame->scaleY = 0.0f;
    frame->extraZ = 0.0f;
    frame->tintR = 1.0f;
    frame->tintG = 1.0f;
    frame->tintB = 1.0f;
    frame->dirtyFlags &= 0xFEu;
}
