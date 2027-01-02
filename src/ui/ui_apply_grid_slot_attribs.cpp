#include "wow/ui.h"

namespace {

struct GridAttribBlock {
    uint8_t pad00[0x20];
    uint32_t attr0;
    uint32_t attr1;
    uint32_t pad28;
    uint32_t attr3;
    uint32_t attr4;
    uint8_t pad34[0x0C];
};

struct GridAttribQuery {
    uint8_t pad00[0x4C];
    int32_t cellX;
    int32_t cellY;
};

struct GridAttribTable {
    uint8_t pad00[0x5C];
    uint32_t flags;         // 0x5C
    uint8_t pad60[0x338];
    int32_t minY;           // 0x398
    int32_t minX;           // 0x39C
    int32_t maxY;           // 0x3A0
    int32_t maxX;           // 0x3A4
    uint32_t width;         // 0x3A8
    uint32_t height;        // 0x3AC
    uint8_t pad3B0[0x08];
    GridAttribBlock* cells; // 0x3B8
};

} // namespace

// 0x141B3CB70
extern "C" void sub_141B3CB70(GridAttribQuery* query, uint32_t value, uint32_t channel);

// 0x141b48ee0 (221B) - ui_apply_grid_slot_attribs
extern "C" void sub_141B48EE0(GridAttribTable* table, GridAttribQuery* query) {
    GridAttribBlock* block = nullptr;
    if (table->width != 0 && table->height != 0 &&
        query->cellX >= table->minX && query->cellX <= table->maxX &&
        query->cellY >= table->minY && query->cellY <= table->maxY) {
        int32_t index = (query->cellY - table->minY) * static_cast<int32_t>(table->width) +
                        (query->cellX - table->minX);
        block = &table->cells[index];
    }

    const uint32_t* attrs = (block != nullptr) ? &block->attr0 : nullptr;
    sub_141B3CB70(query, attrs[0], 0);
    sub_141B3CB70(query, attrs[1], 1);
    sub_141B3CB70(query, attrs[3], 3);
    if ((table->flags & 0x100u) != 0) {
        sub_141B3CB70(query, attrs[4], 4);
    }
}
