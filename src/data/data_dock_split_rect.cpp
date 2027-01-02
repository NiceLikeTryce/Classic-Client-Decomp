#include "wow/data.h"

#include <cstdint>

namespace {

struct DataRect4F {
    float left;
    float top;
    float right;
    float bottom;
};

struct DataDockNode {
    std::uint8_t pad00[0x50];
    float originX; // 0x50
    float originY; // 0x54
    float width;   // 0x58
    float height;  // 0x5C
    std::uint8_t pad60[0x2C];
    float splitGap8C; // 0x8C
    std::uint8_t pad90[0x34];
    float childSize[2]; // 0xC4, 0xC8
    std::uint8_t padCC[0x1B4];
    DataRect4F baseRect280; // 0x280
};

} // namespace

// 0x142014700 (189B)
void* DataLayout_CalcSplitRect_142014700(void* outRectPtr, const void* nodePtr, std::int32_t axis) {
    auto* out = reinterpret_cast<DataRect4F*>(outRectPtr);
    const auto* node = reinterpret_cast<const DataDockNode*>(nodePtr);

    const float otherSize = node->childSize[axis ^ 1];
    const DataRect4F base = node->baseRect280;

    if (axis == 0) {
        const float bottom = node->originY + node->height;
        float top = bottom - node->splitGap8C - otherSize;
        if (top < node->originY) {
            top = node->originY;
        }
        out->left = base.left;
        out->top = top;
        out->right = base.right;
        out->bottom = bottom;
        return out;
    }

    const float right = node->originX + node->width;
    float left = right - node->splitGap8C - otherSize;
    if (left < node->originX) {
        left = node->originX;
    }
    out->left = left;
    out->top = base.top;
    out->right = right;
    out->bottom = base.bottom;
    return out;
}
