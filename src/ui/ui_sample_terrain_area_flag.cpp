#include "wow/ui.h"
#include <cstdint>

extern "C" {
void* sub_141AB3F80(void* mgr, int32_t tileX, int32_t tileY);
void* sub_141AB4010(void* tile, int32_t chunkX, int32_t chunkY);
void* sub_1408638B0(void* dbTable, uint32_t id, uint32_t zero, uint32_t* outIdx);
uint8_t sub_141B04C80(void* areaRec);
}

namespace {

struct MapAreaChunk {
    uint8_t pad00[0x8C];
    uint8_t holeMask[8];
    uint8_t pad94[0x20];
    uint16_t flagB4;
    uint16_t padB6;
    uint16_t* rowIndices;
    uint8_t padC0[0x14];
    uint32_t areaIds[1];
};

} // namespace

extern const uint16_t g_terrainAreaMasks[];  // 0x142830B78
extern const uint8_t g_terrainAreaShifts[];  // 0x142830B88 (stride 4)
extern uint8_t g_areaTableDb[];              // 0x142D1A910

// 0x141b04f50 (348B) - ui_sample_terrain_area_flag
bool ui_sample_terrain_area_flag(void* mapMgr, const float* worldPos, uint32_t* outFlag) {
    constexpr float kMapHalf = 17066.7f;
    constexpr float kMapSpan = 34133.3f;
    const float localY = kMapHalf - worldPos[1];
    const float localX = kMapHalf - worldPos[0];
    if (localY < 0.0f || localX < 0.0f || localY >= kMapSpan || localX >= kMapSpan) {
        return false;
    }

    const int32_t gx = static_cast<int32_t>(localY * 0.24f);
    const int32_t gy = static_cast<int32_t>(localX * 0.24f);
    void* tile = sub_141AB3F80(mapMgr, (gx >> 7) & 0x3F, (gy >> 7) & 0x3F);
    if (tile == nullptr) {
        return false;
    }

    MapAreaChunk* chunk = static_cast<MapAreaChunk*>(
        sub_141AB4010(tile, (gx >> 3) & 0x0F, (gy >> 3) & 0x0F));
    if (chunk == nullptr) {
        return false;
    }

    const int32_t subX = gx & 7;
    const int32_t subY = gy & 7;
    if ((chunk->holeMask[subY] & (1u << subX)) != 0 || chunk->flagB4 == 0) {
        return false;
    }

    const uint16_t raw = chunk->rowIndices[subY];
    const uint32_t shift = g_terrainAreaShifts[subX * 4];
    const uint32_t mask = g_terrainAreaMasks[subX];
    const uint32_t slot = (raw & mask) >> shift;
    const uint32_t areaId = chunk->areaIds[slot * 4];

    uint32_t dbIdx = 0;
    void* areaRec = sub_1408638B0(g_areaTableDb, areaId, 0, &dbIdx);
    if (areaRec == nullptr) {
        return false;
    }
    *outFlag = static_cast<uint32_t>(sub_141B04C80(areaRec));
    return true;
}
