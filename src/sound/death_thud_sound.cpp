#include "wow/death_thud_sound.h"

namespace wow {

extern void* DeathThudAllocArray(uint64_t bytes, uint32_t tag, void* caller, uint32_t hash, int32_t line, uint32_t flags);
extern void DeathThudFreeArray(void* ptr, const char* typeName, uint32_t line);
extern int32_t DeathThudDbBegin(DeathThudDbTable* db, char* outFlag);
extern uint8_t DeathThudRecGetSizeClass(const void* record);
extern uint8_t DeathThudRecGetTerrainType(const void* record);
extern uint32_t DeathThudRecGetRegularSoundId(const void* record);
extern uint32_t DeathThudRecGetWaterSoundId(const void* record);

extern uint32_t g_deathThudMaxTerrainType;
extern DeathThudFixedArray g_deathThudTablesBySize[5];
extern DeathThudDbTable* g_deathThudLookupsDb;

void DeathThudSoundBuildTable() {
    const uint32_t maxTerrain = g_deathThudMaxTerrainType;
    const uint32_t requiredCount = maxTerrain + 1u;

    for (uint32_t sizeClass = 0; sizeClass < 5u; ++sizeClass) {
        DeathThudFixedArray& arr = g_deathThudTablesBySize[sizeClass];
        if (requiredCount == arr.count) {
            continue;
        }
        if (requiredCount != 0) {
            DeathThudSoundInfo* oldData = arr.entries;
            arr.capacity = requiredCount;
            arr.entries = static_cast<DeathThudSoundInfo*>(
                DeathThudAllocArray(sizeof(DeathThudSoundInfo) * requiredCount, 8, nullptr, 0, -7, 0));
            if (oldData) {
                const uint32_t copyCount = (requiredCount < arr.count) ? requiredCount : arr.count;
                for (uint32_t i = 0; i < copyCount; ++i) {
                    arr.entries[i] = oldData[i];
                }
                DeathThudFreeArray(oldData, ".?AV?$TSFixedArray@UDEATTHUDSOUNDINFO@@$07@@", 0xFFFFFFFEu);
            }
            for (uint32_t i = arr.count; i < requiredCount; ++i) {
                arr.entries[i] = {0, 0};
            }
            arr.count = requiredCount;
        } else {
            if (arr.entries) {
                DeathThudFreeArray(arr.entries, ".?AV?$TSFixedArray@UDEATTHUDSOUNDINFO@@$07@@", 0xFFFFFFFEu);
            }
            arr.capacity = 0;
            arr.count = 0;
            arr.entries = nullptr;
        }
    }

    if (!g_deathThudLookupsDb) {
        return;
    }

    char initFlag = 0;
    int32_t cursor = DeathThudDbBegin(g_deathThudLookupsDb, &initFlag);
    while (cursor != -2) {
        const void* rec = g_deathThudLookupsDb->vtbl->getRecord(g_deathThudLookupsDb, &cursor);
        const uint8_t sizeClass = DeathThudRecGetSizeClass(rec);
        if (sizeClass < 5u) {
            const uint8_t terrainType = DeathThudRecGetTerrainType(rec);
            if (terrainType <= maxTerrain) {
                const uint32_t regularSound = DeathThudRecGetRegularSoundId(rec);
                const uint32_t waterSound = DeathThudRecGetWaterSoundId(rec);
                g_deathThudTablesBySize[sizeClass].entries[terrainType].regularSoundId = regularSound;
                g_deathThudTablesBySize[sizeClass].entries[terrainType].waterSoundId = waterSound;
            }
        }
        g_deathThudLookupsDb->vtbl->advance(g_deathThudLookupsDb, &cursor);
    }
}

} // namespace wow
