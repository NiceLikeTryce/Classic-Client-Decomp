// 0x1418d5d20 (467B) - ui_lookup_map_tile_flag_at_coords  [real=0x1418d5d20]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct MapTileHashNode {
    MapTileHashNode* next;
    int32_t mapId;
    uint32_t pad0C;
    const uint8_t* gridData;
};

struct MapTileHashTable {
    uint64_t bucketCount;
    MapTileHashNode** buckets;
};

extern void* g_mapDb2Storage;
extern MapTileHashTable g_mapTileGridTable;

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint16_t sub_14022EAF0(void* entry);
uint16_t sub_14022B0B0(void* entry);
}

namespace {

static uint64_t murmur_mix64(uint64_t key) {
    key ^= key >> 33;
    key *= 0xff51afd7ed558ccdULL;
    key ^= key >> 33;
    key *= 0xc4ceb9fe1a85ec53ULL;
    key ^= key >> 33;
    return key;
}

static const uint8_t* find_map_grid(int32_t mapId) {
    if (!g_mapTileGridTable.buckets) {
        return nullptr;
    }
    const uint64_t mask = g_mapTileGridTable.bucketCount - 1;
    const uint64_t idx = murmur_mix64(static_cast<uint64_t>(static_cast<int64_t>(mapId))) & mask;
    MapTileHashNode* node = g_mapTileGridTable.buckets[idx];
    while (node && node->mapId != mapId) {
        node = node->next;
    }
    return node ? node->gridData : nullptr;
}

} // namespace

uint32_t ui_lookup_map_tile_flag_at_coords(int32_t mapId, float worldX, float worldY) {
    uint32_t outIndex = 0;
    auto* mapRow = static_cast<uint8_t*>(sub_1408638B0(&g_mapDb2Storage, mapId, 0u, &outIndex));

    const float kNormScale = 2.9296875e-5f;
    const float kGridScale = 0.00375f;

    while (mapRow != nullptr) {
        const uint8_t* grid = find_map_grid(mapId);
        if (grid && grid[0] != 0) {
            const float normX = worldX * kNormScale;
            const float normY = worldY * kNormScale;
            if (normX <= 0.5f && normX > -0.5f && normY <= 0.5f && normY > -0.5f) {
                const uint32_t gx = static_cast<uint32_t>(static_cast<int32_t>(64.0f - worldX * kGridScale));
                const uint32_t gy = static_cast<uint32_t>(static_cast<int32_t>(64.0f - worldY * kGridScale));
                const uint64_t cell = (static_cast<uint64_t>(gx) << 7) + gy;
                return *reinterpret_cast<const uint32_t*>(grid + cell * 4 + 8);
            }
        }

        void* parentField = mapRow + 0x18;
        const int16_t parentMap = static_cast<int16_t>(
            sub_14022EAF0(parentField) != 0 ? sub_14022EAF0(parentField) : sub_14022B0B0(parentField));
        mapId = parentMap;
        mapRow = static_cast<uint8_t*>(sub_1408638B0(&g_mapDb2Storage, mapId, 0u, &outIndex));
    }

    return 0;
}
