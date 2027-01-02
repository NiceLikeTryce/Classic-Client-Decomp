#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern uint8_t* sub_141B063D0(); // 0x141b063d0
extern void sub_141B171F0(uint8_t* tile, void* layerData, uint8_t isBase); // 0x141b171f0
extern void sub_141B15CF0(uint8_t* tile); // 0x141b15cf0
}

namespace {

struct TerrainLayerTable {
    uint8_t pad00[0x68];
    void* cells[256];     // 0x68
};

struct TerrainChunkObj {
    uint8_t pad00[0x18];
    void* owner20;        // 0x18
    void* owner28;        // 0x20
    uint8_t pad28[0x30];
    TerrainLayerTable* layers[5]; // 0x58
    uint8_t pad80[0x420];
    int32_t baseX;        // 0x4A0
    int32_t baseY;        // 0x4A4
};

struct TerrainTileObj {
    uint8_t pad00[0x18];
    TerrainChunkObj* chunk; // 0x18
    void* owner20;        // 0x20
    void* owner28;        // 0x28
    uint8_t pad30[0x54];
    int32_t tileX;        // 0x84
    int32_t tileY;        // 0x88
    uint8_t pad8C[0x14];
    void* userData;       // 0xA0
};

} // namespace

// 0x141b3cbd0 (217B) - ui_build_terrain_tile_layers
extern "C" uint8_t* sub_141B3CBD0(TerrainChunkObj* chunk, int32_t x, int32_t y, void* userData) {
    const int32_t lx = x & 0xf;
    const int32_t ly = y & 0xf;
    auto* tile = reinterpret_cast<TerrainTileObj*>(sub_141B063D0());
    tile->owner20 = chunk->owner20;
    tile->chunk = chunk;
    tile->userData = userData;
    tile->owner28 = chunk->owner28;
    tile->tileX = chunk->baseX + lx;
    tile->tileY = chunk->baseY + ly;

    const int32_t cellIdx = (ly << 4) + lx;
    for (int32_t i = 0; i < 5; ++i) {
        if (i != 4 && chunk->layers[i] != nullptr) {
            void* layerData = chunk->layers[i]->cells[cellIdx];
            if (layerData != nullptr) {
                sub_141B171F0(reinterpret_cast<uint8_t*>(tile), layerData, i == 0 ? 1u : 0u);
            }
        }
    }
    sub_141B15CF0(reinterpret_cast<uint8_t*>(tile));
    return reinterpret_cast<uint8_t*>(tile);
}
