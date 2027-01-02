#include "wow/ui.h"

namespace {

struct GridCellLeaf {
    uint8_t pad00[0x78];
    void* handles[4];
};

struct GridNodeResult {
    uint8_t pad00[0x598];
    GridCellLeaf* leaves[64];
};

struct GridCellFlag {
    uint8_t flags;
    uint8_t childIndex;
};

struct GridRoot {
    uint8_t pad00[0x24];
    uint8_t rootFlags;         // 0x24
    uint8_t pad25[0x03];
    void* children[25];        // 0x28
    int32_t minY;              // 0xF0
    int32_t minX;              // 0xF4
    int32_t maxY;              // 0xF8
    int32_t maxX;              // 0xFC
    uint32_t width;            // 0x100
    uint32_t height;           // 0x104
    uint8_t pad108[0x08];
    GridCellFlag* cells;       // 0x110
};

} // namespace

// 0x141AFD8A0
extern "C" GridNodeResult* sub_141AFD8A0(void* child, int32_t x, int32_t y, uint32_t mode, uint32_t extra);

// 0x141afd940 (257B) - ui_lookup_grid_cell_handle
extern "C" void* sub_141AFD940(GridRoot* root, int32_t x, int32_t y, uint32_t subX,
                               uint32_t subY, uint32_t extra) {
    void* child = nullptr;
    if ((root->rootFlags & 0x20) != 0) {
        child = root->children[0];
    } else {
        if (root->width == 0 || root->height == 0) {
            return nullptr;
        }
        if (x < root->minX || x > root->maxX || y < root->minY || y > root->maxY) {
            return nullptr;
        }
        int32_t index = (y - root->minY) * static_cast<int32_t>(root->width) + (x - root->minX);
        GridCellFlag* cell = &root->cells[index];
        if (cell == nullptr || (cell->flags & 1) == 0) {
            return nullptr;
        }
        child = root->children[cell->childIndex];
    }

    if (child == nullptr) {
        return nullptr;
    }
    GridNodeResult* node = sub_141AFD8A0(child, x, y, 0, extra);
    if (node == nullptr) {
        return nullptr;
    }

    uint32_t maskedX = subX & 0x0Fu;
    uint32_t leafIndex = ((subY & 0x0Eu) << 2) + (maskedX >> 1);
    GridCellLeaf* leaf = node->leaves[leafIndex];
    if (leaf == nullptr) {
        return nullptr;
    }

    uint32_t slot = ((subY & 1u) << 1) + (maskedX & 1u);
    return leaf->handles[slot];
}
