#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x141B445F0 (559B) - ui_reset_and_relink_adt_tile_141B445F0

extern "C" {
void sub_141B43700(void* node, uint8_t a, uint8_t b, uint8_t c);
void sub_141B44180(void* node);
}

namespace {

struct GridCell {
    uint8_t pad00;
    uint8_t flags[2];
    uint8_t pad03[0x05];
    void* slots[2];
    uint8_t pad18[0x28];
};

struct TileParent {
    uint8_t pad00[0x398];
    int32_t minY;
    int32_t minX;
    int32_t maxY;
    int32_t maxX;
    int32_t widthX;
    int32_t heightY;
    uint8_t pad3B0[0x08];
    GridCell* cells;
};

struct AdtTileNode {
    uint8_t pad00[0x0C];
    uint16_t refCount;
    uint8_t pad0E[0x0A];
    TileParent* parent;
    uint8_t pad20[0x2C];
    int32_t tileX;
    int32_t tileY;
    uint32_t slotIdx;
    uint8_t pad58[0x80];
    uint8_t resetBlock[0x168];
};

GridCell* find_cell(TileParent* parent, int32_t x, int32_t y) {
    if (parent->widthX == 0 || parent->heightY == 0 ||
        x < parent->minX || x > parent->maxX ||
        y < parent->minY || y > parent->maxY) {
        return nullptr;
    }
    int32_t idx = (y - parent->minY) * parent->widthX + (x - parent->minX);
    return &parent->cells[idx];
}

}  // namespace

void ui_reset_and_relink_adt_tile_141B445F0(AdtTileNode* node) {
    GridCell* cell = find_cell(node->parent, node->tileX, node->tileY);
    cell->slots[node->slotIdx] = nullptr;
    cell->flags[node->slotIdx] &= 0xFDu;
    --node->refCount;
    sub_141B44180(node);

    std::memset(node->resetBlock, 0, sizeof(node->resetBlock));

    GridCell* nextCell = find_cell(node->parent, node->tileX, node->tileY);
    nextCell->slots[node->slotIdx] = node;
    ++node->refCount;
    sub_141B43700(node, 1u, 1u, 1u);
}
