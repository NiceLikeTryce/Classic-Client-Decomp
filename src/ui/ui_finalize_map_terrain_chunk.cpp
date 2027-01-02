#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141B16EA0(void* chunk); // 0x141B16EA0
void sub_141B16290(void* chunk); // 0x141B16290
void sub_141B17500(void* chunk); // 0x141B17500
void* sub_141B3C7E0(void* map, uint32_t id); // 0x141B3C7E0
void sub_141AB2BB0(void* scene, const float* bounds); // 0x141AB2BB0
}

namespace {

struct RefObj {
    uint8_t pad00[0x0C];
    uint16_t refCount; // +0x0C
};

struct LayerEntry {
    uint32_t textureId; // +0x00
    uint32_t pad04;
    uint64_t pad08;
};

struct MapRef {
    uint8_t pad00[0x4B0];
    const uint32_t* texTable; // +0x4B0
};

struct TerrainChunk {
    uint8_t pad00[0x10];
    uint32_t stateFlags; // +0x10
    uint8_t pad14[0x04];
    MapRef* map; // +0x18
    uint8_t pad20[0x08];
    void* scene; // +0x28
    uint8_t pad30[0x18];
    float bounds[6]; // +0x48..+0x5F
    uint8_t pad60[0x18];
    float worldX; // +0x78
    float worldY; // +0x7C
    uint8_t pad80[0x04];
    int32_t tileY; // +0x84
    int32_t tileX; // +0x88
    uint8_t pad8C[0x1C];
    uint8_t chunkFlags; // +0xA8
    uint8_t padA9[0x09];
    uint16_t refCount;   // +0xB2
    uint16_t layerCount; // +0xB4
    uint8_t padB6[0x12];
    LayerEntry layers[1]; // +0xC8
};

} // namespace

// 0x141B15CF0 (324B) - ui_finalize_map_terrain_chunk
void ui_finalize_map_terrain_chunk(TerrainChunk* chunk) {
    for (uint32_t i = 0; i < chunk->layerCount; ++i) {
        const uint32_t* texTable = chunk->map->texTable;
        uint32_t idx = chunk->layers[i].textureId;
        chunk->layers[i].textureId = texTable[idx];
    }

    constexpr float kMapOrigin = 17066.666f;
    constexpr float kChunkSize = 33.333332f;
    chunk->worldX = kMapOrigin - static_cast<float>(chunk->tileX) * kChunkSize;
    chunk->worldY = kMapOrigin - static_cast<float>(chunk->tileY) * kChunkSize;

    if ((chunk->chunkFlags & 2u) != 0) {
        chunk->stateFlags |= 0x20u;
    }

    sub_141B16EA0(chunk);
    sub_141B16290(chunk);
    sub_141B17500(chunk);

    const uint32_t* refIds = *reinterpret_cast<const uint32_t* const*>(
        reinterpret_cast<const uint8_t*>(chunk) + 0x180);
    for (uint32_t i = 0; i < chunk->refCount; ++i) {
        auto* obj = static_cast<RefObj*>(sub_141B3C7E0(chunk->map, refIds[i]));
        if (obj != nullptr) {
            ++obj->refCount;
        }
    }

    float box[6];
    for (int i = 0; i < 6; ++i) {
        box[i] = chunk->bounds[i];
    }
    box[2] = -1.0e7f;
    box[5] = 1.0e7f;
    sub_141AB2BB0(chunk->scene, box);
    chunk->stateFlags |= 0x40u;
}
