// 0x1416042F0 (424B) - UI_CopyWidgetDescriptor  [real=0x1416042F0]
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_14161AFA0(void* dst, const void* src); // 0x14161AFA0
}

struct UIWidgetDescriptor {
    uint8_t head[0x88];       // 0x000
    uint64_t subObj[3];       // 0x088
    uint32_t width;           // 0x0A0
    uint32_t height;          // 0x0A4
    uint64_t styleHandle;     // 0x0A8
    uint32_t layerOrder;      // 0x0B0
    uint32_t layoutFlags;     // 0x0B4
    uint8_t flagsB8[0x86];    // 0x0B8..0x13D
    uint8_t pad13E[2];        // 0x13E
    uint64_t tailPtr0;        // 0x140
    uint64_t tailPtr1;        // 0x148
    uint8_t tailVec[0x10];    // 0x150
};
static_assert(sizeof(UIWidgetDescriptor) == 0x160, "UIWidgetDescriptor size");

// 0x1416042F0 (424B) - UI_CopyWidgetDescriptor
extern "C" UIWidgetDescriptor* UI_CopyWidgetDescriptor(
    UIWidgetDescriptor* dst,
    const UIWidgetDescriptor* src)
{
    std::memcpy(dst->head, src->head, sizeof(dst->head));
    dst->subObj[0] = 0;
    dst->subObj[1] = 0;
    dst->subObj[2] = 0;
    sub_14161AFA0(dst->subObj, src->subObj);

    dst->width = src->width;
    dst->height = src->height;
    dst->styleHandle = src->styleHandle;
    dst->layerOrder = src->layerOrder;
    dst->layoutFlags = src->layoutFlags;
    std::memcpy(dst->flagsB8, src->flagsB8, sizeof(dst->flagsB8));
    dst->tailPtr0 = src->tailPtr0;
    dst->tailPtr1 = src->tailPtr1;
    std::memcpy(dst->tailVec, src->tailVec, sizeof(dst->tailVec));
    return dst;
}
