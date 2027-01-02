#include "wow/ui.h"

#include <cstdint>

// 0x141AFBB50 (478B) - ui_dispatch_terrain_cell_render_141AFBB50

extern "C" {
int32_t sub_141AB83E0(void* ctx);
void sub_141AFBD30(void* renderer, void* cellData, void* renderState, void* extra);
}

namespace {

constexpr uintptr_t kFrameModVa = 0x1432487E4u;

struct GridCellSlot {
    uint8_t pad00;
    uint8_t flags[3];
    uint32_t pad04;
    void* layers[3];
    uint8_t pad20[0x20];
};

struct TerrainGridMap {
    uint8_t pad00[0x5C];
    uint32_t mapFlags;
    uint8_t pad60[0x338];
    int32_t minY;
    int32_t minX;
    int32_t maxY;
    int32_t maxX;
    int32_t widthX;
    int32_t heightY;
    uint8_t pad3B0[0x08];
    GridCellSlot* cells;
};

struct RenderStateWrap {
    uint8_t pad00[0x60];
    uint32_t frameMod;
};

GridCellSlot* lookup_cell(TerrainGridMap* map, int32_t x, int32_t y) {
    if (map->widthX == 0 || map->heightY == 0 ||
        x < map->minX || x > map->maxX ||
        y < map->minY || y > map->maxY) {
        return nullptr;
    }
    return &map->cells[(y - map->minY) * map->widthX + (x - map->minX)];
}

}  // namespace

void ui_dispatch_terrain_cell_render_141AFBB50(void* renderer, void* ctx, TerrainGridMap* map,
                                               int32_t cellX, int32_t cellY,
                                               RenderStateWrap** statePtr, void* extra) {
    uint32_t targetMod = (*statePtr)->frameMod;
    uint32_t layerIdx = (sub_141AB83E0(ctx) != 0) ? 1u : 2u;
    uint32_t modDiv = *reinterpret_cast<const uint32_t*>(kFrameModVa);

    GridCellSlot* slot = lookup_cell(map, cellY, cellX);
    if (!slot) {
        return;
    }

    void* cellData = nullptr;
    if ((map->mapFlags & 0x100u) != 0) {
        if ((slot->flags[1] & 2u) == 0 || !slot->layers[1]) {
            return;
        }
        if ((static_cast<uint32_t>(cellX) % modDiv) != targetMod) {
            return;
        }
        if ((slot->flags[layerIdx] & 2u) == 0) {
            return;
        }
        cellData = slot->layers[layerIdx];
    } else {
        if ((slot->flags[0] & 2u) == 0 || !slot->layers[0]) {
            return;
        }
        if ((static_cast<uint32_t>(cellX) % modDiv) != targetMod) {
            return;
        }
        if ((slot->flags[2] & 2u) == 0 || !slot->layers[2]) {
            return;
        }
        cellData = slot->layers[2];
    }

    sub_141AFBD30(renderer, cellData, statePtr, extra);
}
