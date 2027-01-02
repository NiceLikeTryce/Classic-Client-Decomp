// Clean Tier 2 world reconstruction: WorldMap initialization and reload by map ID.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct WorldMapSubState {
    u8 pad00[0x84];
    u8 flags84;
};

struct WorldMapObj {
    u8 pad00[0x10];
    void* renderer;             // +0x10
    i32 mapId;                  // +0x18
    u32 areaType;               // +0x1C
    i32 loadMode;               // +0x20
    u8 flags24;                 // +0x24
    u8 flags25;                 // +0x25
    u8 pad26[0x02];
    WorldMapSubState* subState; // +0x28
    u8 pad30[0xB8];
    void* zoneMgr;              // +0xE8
};
static_assert(offsetof(WorldMapObj, mapId) == 0x18, "mapId");
static_assert(offsetof(WorldMapObj, areaType) == 0x1C, "areaType");
static_assert(offsetof(WorldMapObj, loadMode) == 0x20, "loadMode");
static_assert(offsetof(WorldMapObj, flags24) == 0x24, "flags24");
static_assert(offsetof(WorldMapObj, flags25) == 0x25, "flags25");
static_assert(offsetof(WorldMapObj, subState) == 0x28, "subState");
static_assert(offsetof(WorldMapObj, zoneMgr) == 0xE8, "zoneMgr");

extern void* g_worldMapDbTable;               // 0x142D16F50
extern const char g_worldMapSourceFile[];     // 0x142831880

extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);             // 0x1408644B0
extern "C" u8 db2_w4_c8u8_141424010(const void* rec);                                               // 0x141424010
extern "C" u32 MapDbGetFlags(const void* rec, u32 idx);                                              // 0x14142AA40
extern "C" std::uint8_t w90_spell_kind_1406ffaf0(void* rec); // 0x1407006F0
static inline u8 Adapt_MapDbGetInstanceType(const void* _a0) { return static_cast<u8>(w90_spell_kind_1406ffaf0(reinterpret_cast<void*>(const_cast<void*>(static_cast<const void*>(_a0))))); }
extern "C" void WorldMapPrepareSlots(WorldMapObj* map, u8 useOverride, i32 overrideId);              // 0x141B4AD00
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void* WorldMapCreateZoneMgr(void* mem, WorldMapObj* map);                                 // 0x141B4EE10
extern "C" i32 WorldMapHasMapEntry(WorldMapObj* map, i32 id);                                        // 0x141AAD2B0
extern "C" void WorldMapActivateMapId(WorldMapObj* map, i32 id);                                     // 0x141AB1A50
extern "C" void WorldMapUpdateFogExplorationGrid(WorldMapObj* map);                                  // 0x141AB3850
extern "C" void WorldMapResetRenderer(void* renderer);                                               // 0x141A67A10
extern "C" void WorldMapSyncTerrain(WorldMapObj* map);                                               // 0x141AFDF60
extern "C" void WorldMapPreload(WorldMapObj* map, u32 flags);                                        // 0x141AB92B0
extern "C" void WorldMapNotifyLoaded(WorldMapObj* map);                                              // 0x141AB3590
extern "C" void WorldMapFinalizeLoad(WorldMapObj* map);                                              // 0x141AB1F40

static inline u32 HashWorldMapFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x141AB1860 (493B)
void WorldMapLoadById(WorldMapObj* map, i32 mapId, u8 useOverride, i32 overrideId, u8 doPreload) {
    char found = 0;
    i32 lookupId = (useOverride != 0) ? overrideId : mapId;
    auto* rawRec = static_cast<u8*>(
        w90_spell_get_record_1408644b0(&g_worldMapDbTable, static_cast<u32>(lookupId), 0, &found));
    const void* rec = rawRec + 0x18;

    map->areaType = db2_w4_c8u8_141424010(rec);
    if ((MapDbGetFlags(rec, 0) & (1u << 16)) != 0) {
        map->flags24 |= 0x02u;
    }
    if (Adapt_MapDbGetInstanceType(rec) == 2) {
        map->flags24 |= 0x04u;
    }
    if (Adapt_MapDbGetInstanceType(rec) == 3) {
        map->flags24 |= 0x08u;
    }
    if ((MapDbGetFlags(rec, 0) & (1u << 30)) != 0) {
        map->flags24 |= 0x10u;
    }
    map->flags24 = static_cast<u8>((map->flags24 & 0xFEu) | useOverride);
    map->mapId = mapId;

    if (mapId == 0x283) {
        map->flags25 |= 0x01u;
    } else if (mapId == 0x745) {
        map->flags25 |= 0x20u;
    }

    WorldMapPrepareSlots(map, useOverride, overrideId);
    void* mem = w57a_AllocTagged(0xE8, 0x27, g_worldMapSourceFile, HashWorldMapFile(g_worldMapSourceFile + 1), 0x28E, 0);
    map->zoneMgr = WorldMapCreateZoneMgr(mem, map);

    if (WorldMapHasMapEntry(map, mapId) != 0) {
        bool activatedDirect = false;
        if (useOverride == 0) {
            WorldMapActivateMapId(map, mapId);
            activatedDirect = true;
        } else if (overrideId >= 0) {
            WorldMapHasMapEntry(map, overrideId);
            WorldMapActivateMapId(map, overrideId);
        }

        WorldMapSubState* sub = map->subState;
        sub->flags84 = static_cast<u8>((sub->flags84 & 0xBFu) | (useOverride << 6));
        map->flags24 = static_cast<u8>((map->flags24 & 0xDFu) | ((sub->flags84 & 0x02u) << 4));
        WorldMapUpdateFogExplorationGrid(map);
        sub->flags84 |= 0x04u;

        if (map->loadMode == 0) {
            WorldMapResetRenderer(map->renderer);
        }
        WorldMapSyncTerrain(map);
        if (doPreload != 0) {
            WorldMapPreload(map, 0);
        }
        if (activatedDirect) {
            WorldMapNotifyLoaded(map);
        }
    }

    WorldMapFinalizeLoad(map);
}
