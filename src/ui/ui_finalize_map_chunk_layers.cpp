#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" {
void sub_141B3CE50(void* chunk, void* layer, uint8_t isLast);
void sub_141B3D380(void* map, void* chunk, uint32_t state);
void sub_141AA87C0(uint32_t paramA, uint32_t paramB, const float* pos, const float* color);
void sub_141B3D560(void* grid, uint32_t count);
}

namespace {

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct ChunkLayer {
    uint8_t pad00[0x878];
    uint8_t flags878;
};

struct ChunkGrid {
    uint8_t pad00[0x08];
    void* data;
    uint8_t pad10[0x3F0];
    int32_t activeIndex;
};

struct MapChunkData {
    uint8_t pad00[0x10];
    uint32_t chunkFlags;
    uint8_t pad14[0x04];
    void* mapOwner;
    uint8_t pad20[0x38];
    ChunkLayer* layers[5];
    uint8_t pad80[0x18];
    ChunkGrid grid;
    uint8_t pad49C[0x1C];
    uint32_t* propKeysA;
    uint32_t* propKeysB;
    uint32_t propCount;
    uint32_t pad4CC;
    float* propHeights;
    Vec4f* propPositions;
    Vec4f* propColors;
    uint8_t pad4E8[0x2C];
    uint32_t gridEntryCount;
};

} // namespace

// 0x141b3c3c0 (384B) - ui_finalize_map_chunk_layers
void ui_finalize_map_chunk_layers(MapChunkData* chunk) {
    for (int i = 0; i < 5; ++i) {
        ChunkLayer* layer = chunk->layers[i];
        if (layer == nullptr) {
            continue;
        }
        if ((layer->flags878 & 1u) != 0) {
            sub_141B3D380(chunk->mapOwner, chunk, 2);
            chunk->chunkFlags |= 0x20000u;
            return;
        }
        sub_141B3CE50(chunk, layer, i == 4 ? 1 : 0);
    }

    for (uint32_t i = 0; i < chunk->propCount; ++i) {
        Vec4f pos = {};
        if (chunk->propPositions != nullptr) {
            pos = chunk->propPositions[i];
        } else {
            pos.x = chunk->propHeights != nullptr ? chunk->propHeights[i] : 0.0f;
            pos.y = 0.0f;
            pos.z = 1.0f;
        }
        Vec4f color = {};
        if (chunk->propColors != nullptr) {
            color = chunk->propColors[i];
        }
        sub_141AA87C0(
            chunk->propKeysA[i],
            chunk->propKeysB[i],
            &pos.x,
            &color.x);
    }

    sub_141B3D380(chunk->mapOwner, chunk, 2);
    chunk->chunkFlags |= 0x40u;
    sub_141B3D560(&chunk->grid, chunk->gridEntryCount);
    if (chunk->grid.activeIndex == -1) {
        std::memset(chunk->grid.data, 0xFF, static_cast<size_t>(chunk->gridEntryCount) << 3);
    }
}
