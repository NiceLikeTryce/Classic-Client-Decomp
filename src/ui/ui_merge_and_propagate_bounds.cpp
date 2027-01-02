#include "wow/ui.h"

#include <algorithm>

namespace {

struct AABox {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct BoundsUpdaterNode {
    uint8_t pad00[0x18];
    void* parent;      // 0x18
    uint8_t pad20[0x2C];
    AABox currentBox;  // 0x4C
    AABox cachedBox;   // 0x64
    AABox inputBox;    // 0x7C
};

} // namespace

// 0x141A91930
extern "C" void sub_141A91930(void* parent, const AABox* box);

// 0x141b28c80 (254B) - ui_merge_and_propagate_bounds
extern "C" void sub_141B28C80(BoundsUpdaterNode* node, const AABox* nextBox) {
    node->currentBox = node->cachedBox;
    node->inputBox = *nextBox;

    if (node->inputBox.minX >= node->inputBox.maxX ||
        node->inputBox.minY >= node->inputBox.maxY ||
        node->inputBox.minZ >= node->inputBox.maxZ) {
        return;
    }

    AABox merged;
    merged.minX = std::min(node->currentBox.minX, node->inputBox.minX);
    merged.minY = std::min(node->currentBox.minY, node->inputBox.minY);
    merged.minZ = std::min(node->currentBox.minZ, node->inputBox.minZ);
    merged.maxX = std::max(node->currentBox.maxX, node->inputBox.maxX);
    merged.maxY = std::max(node->currentBox.maxY, node->inputBox.maxY);
    merged.maxZ = std::max(node->currentBox.maxZ, node->inputBox.maxZ);
    node->currentBox = merged;

    sub_141A91930(node->parent, &node->currentBox);
}
