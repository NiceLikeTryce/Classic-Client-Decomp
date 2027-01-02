#include "wow/ui.h"

#include <cstdint>

// 0x141AFE070 (585B) - ui_are_terrain_chunks_loaded_141AFE070

namespace {

constexpr float kMapOrigin = 17066.666f;
constexpr float kCellScale = 0.03f;

struct TerrainSubChunk {
    uint8_t pad00[0x78];
    void* slots[4];
};

struct TerrainTileData {
    uint8_t pad00[0x598];
    TerrainSubChunk* subChunks[64];
};

struct GridEntry {
    uint8_t pad00;
    uint8_t flags[2];
    uint8_t pad03[0x05];
    TerrainTileData* layers[2];
    uint8_t pad18[0x28];
};

struct TileMap {
    uint8_t pad00[0x398];
    int32_t minY;
    int32_t minX;
    int32_t maxY;
    int32_t maxX;
    int32_t widthX;
    int32_t heightY;
    uint8_t pad3B0[0x08];
    GridEntry* grid;
};

struct MapIndexCell {
    uint8_t loaded;
    uint8_t tileIdx;
};

struct WorldGrid {
    uint8_t pad00[0x24];
    uint8_t mapFlags;
    uint8_t pad25[0x03];
    TileMap* tiles[16];
    uint8_t padA8[0x48];
    int32_t minY;
    int32_t minX;
    int32_t maxY;
    int32_t maxX;
    int32_t widthX;
    int32_t heightY;
    uint8_t pad108[0x08];
    MapIndexCell* cells;
};

}  // namespace

uint8_t ui_are_terrain_chunks_loaded_141AFE070(const WorldGrid* world, const float* bounds) {
    int32_t minY = static_cast<int32_t>((kMapOrigin - bounds[3]) * kCellScale);
    int32_t maxY = static_cast<int32_t>((kMapOrigin - bounds[0]) * kCellScale);
    int32_t minX = static_cast<int32_t>((kMapOrigin - bounds[4]) * kCellScale);
    int32_t maxX = static_cast<int32_t>((kMapOrigin - bounds[1]) * kCellScale);

    bool directTile = (world->mapFlags & 0x20u) != 0;
    for (int32_t y = minY; y <= maxY; ++y) {
        int32_t ty = y >> 4;
        for (int32_t x = minX; x <= maxX; ++x) {
            int32_t tx = x >> 4;
            TileMap* map = nullptr;
            if (directTile) {
                map = world->tiles[0];
            } else {
                if (world->widthX == 0 || world->heightY == 0 ||
                    tx < world->minX || tx > world->maxX ||
                    ty < world->minY || ty > world->maxY) {
                    return 0;
                }
                int32_t idx = (ty - world->minY) * world->widthX + (tx - world->minX);
                const MapIndexCell* cell = &world->cells[idx];
                if (!cell || (cell->loaded & 1u) == 0) {
                    return 0;
                }
                map = world->tiles[cell->tileIdx];
            }

            if (!map || map->widthX == 0 || map->heightY == 0 ||
                tx < map->minX || tx > map->maxX ||
                ty < map->minY || ty > map->maxY) {
                return 0;
            }
            int32_t tidx = (ty - map->minY) * map->widthX + (tx - map->minX);
            const GridEntry* entry = &map->grid[tidx];
            if (!entry) {
                return 0;
            }

            TerrainTileData* tile = nullptr;
            for (int32_t layer = 0; layer < 2; ++layer) {
                if (!entry->layers[layer]) {
                    continue;
                }
                if ((entry->flags[layer] & 2u) != 0) {
                    tile = entry->layers[layer];
                    break;
                }
            }
            if (!tile) {
                return 0;
            }

            int32_t subIdx = ((x & 0x0F) >> 1) + ((y & 0x0E) << 2);
            const TerrainSubChunk* sub = tile->subChunks[subIdx];
            if (!sub) {
                return 0;
            }
            int32_t slotIdx = (x & 1) + ((y & 1) << 1);
            if (!sub->slots[slotIdx]) {
                return 0;
            }
        }
    }
    return 1;
}
