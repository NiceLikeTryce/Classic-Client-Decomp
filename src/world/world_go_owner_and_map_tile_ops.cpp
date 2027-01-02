// Classic/Source/Object/ObjectClient/GameObject_C.cpp, SceneObject_C.cpp,
// WoW/Source/WorldClient2/WorldMap.cpp, AutoCode/SceneScriptTextRec_C.cpp
// Rebuilt 1-to-1 from 0x141363A70 (240B), 0x141AAE1E0 (235B),
// 0x14138C2A0 (223B), 0x1407AC690 (216B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

struct WorldGuid {
    u64 lo;
    u64 hi;
};

struct GoOwnerPayload {
    u8 pad00[0x50];
    WorldGuid ownerGuid;         // +0x50
};

struct GoWorldObjectInfo {
    u8 pad00[0x180];
    const WorldGuid* creatorGuid;// +0x180
    const GoOwnerPayload* owner; // +0x188
};

struct WorldMapTileObj {
    const void* const* vtbl;     // +0x00
    u32 pad08;
    u16 refCount;                // +0x0C
};

struct WorldMapOwnerObj {
    u8 pad00[0x28];
    void* notifyMgr;             // +0x28
};

struct WorldMapStateObj {
    u8 pad00[0x10];
    WorldMapOwnerObj* owner;     // +0x10
    u8 pad18[0x10];
    WorldMapTileObj* tiles[64];  // +0x28
};

struct SceneObjectDesc {
    u8 pad00[0x384];
    float activeScale;           // +0x384
    u8 pad388[0x18];
    u8 useActiveScale;           // +0x3A0
    u8 pad3A1[0x13];
    float fallbackScale;         // +0x3B4
    u8 pad3B8[0x3F8];
    u8 extraPayload[0x140];      // +0x7B0
    u8 hasExtraA;                // +0x8F0
    u8 pad8F1[7];
    u8 hasExtraB;                // +0x8F8
};

struct SceneObjectClient {
    u8 pad00[0x10];
    u8 typeHeader[0x1B0];        // +0x10
    float scale;                 // +0x1C0
    u8 pad1C4[0xC4];
    void* extraVisual;           // +0x288
};

struct SceneScriptCVarEntry {
    const void* const* vtbl;     // +0x00
    u32 flags;                   // +0x08
    u32 pad0C;
    u64 slot10;                  // +0x10
    u64 slot18;                  // +0x18
    const char* name;            // +0x20
    i32 handle;                  // +0x28
    u32 pad2C;
    u64 slot30;                  // +0x30
};

extern const char g_go_owner_check_file[];          // 0x1427CB340
extern const char g_world_map_alloc_file[];         // 0x142831880
extern const float g_scene_obj_max_scale;           // 0x14276F040
extern const char g_scene_obj_alloc_file[];         // 0x1427D0DE0
extern const char g_scene_script_text_file[];       // 0x1427275B0
extern const void* g_cvar_vtbl_base[];              // 0x1425EA890
extern const void* g_cvar_vtbl_derived[];           // 0x1425EA898
extern const char g_scene_script_text_name[];       // 0x142727618
extern void* g_scene_script_text_cvar;              // 0x142CEF5B0

extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void* world_map_tile_ctor_141aaa1a0(void* mem); // 0x141AAA1A0
extern "C" bool world_map_tile_load_141b49700(void* tile, void* arg1, void* map, u32 idx); // 0x141B49700
extern "C" void world_map_notify_14238c170(void* mgr, u32 tileIdx, u32 slot); // 0x14238C170
extern "C" void scene_obj_ctor_1412a50c0(void* obj, void* arg); // 0x1412A50C0
extern "C" void scene_obj_init_type_1411eb0e0(void* sub, u8 typeId); // 0x1411EB0E0
extern "C" void scene_obj_clamp_warn_141599750(); // 0x141599750
extern "C" void* scene_obj_extra_ctor_140c4eba0(void* mem); // 0x140C4EBA0
extern "C" void scene_obj_extra_init_140b10f90(void* extra, const void* src); // 0x140B10F90
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* cvar); // 0x1411F8980
extern "C" i32 w92b_pool_create_1411f7a50(i32 id, i32 flags, const char* desc, i32 cat, i32 hidden); // 0x1411F7A50

static inline u32 world_fnv1a_d(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline bool guid_eq(const WorldGuid* a, const std::uint64_t* b) {
    return a->lo == b[0] && a->hi == b[1];
}

// 0x141363A70 (240B) — Check whether a GUID is owned by the local player
bool GameObjectC_IsOwnedByLocalPlayer(const WorldGuid* guid) {
    const std::uint64_t* local = w92c_player_guid_141269370();
    if (guid_eq(guid, local)) {
        return true;
    }
    u32 typeId = static_cast<u32>(guid->hi >> 58);
    if (typeId - 8u <= 2u) {
        const auto* obj = reinterpret_cast<const GoWorldObjectInfo*>(
            w90_taxi_lookup_141484770(guid, 8u, g_go_owner_check_file, 0x1A64));
        if (obj && guid_eq(&obj->owner->ownerGuid, w92c_player_guid_141269370())) {
            return true;
        }
    }
    if (typeId <= 0x13u && ((0x80860u >> typeId) & 1u) != 0) {
        const auto* obj = reinterpret_cast<const GoWorldObjectInfo*>(
            w90_taxi_lookup_141484770(guid, 0x40u, g_go_owner_check_file, 0x1A6C));
        if (!obj) {
            return true;
        }
        const WorldGuid* creator = obj->creatorGuid;
        if ((creator->hi >> 58) == 0) {
            return true;
        }
        return guid_eq(creator, w92c_player_guid_141269370());
    }
    return false;
}

// 0x141AAE1E0 (235B) — Allocate, load, and register a WorldMap tile slot
bool WorldMap_LoadTileSlot(WorldMapStateObj* map, void* loadCtx, u32 tileIdx, u32 slot) {
    void* mem = w57a_AllocTagged(
        0x7F8u, 0x27u, g_world_map_alloc_file, world_fnv1a_d(g_world_map_alloc_file), 0x315, 0u);
    auto* tile = static_cast<WorldMapTileObj*>(world_map_tile_ctor_141aaa1a0(mem));
    if (!world_map_tile_load_141b49700(tile, loadCtx, map, tileIdx)) {
        if (tile) {
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<DtorFn const*>(tile->vtbl)[0](tile, 1);
        }
        return false;
    }
    ++tile->refCount;
    map->tiles[slot] = tile;
    if (map->owner->notifyMgr) {
        world_map_notify_14238c170(map->owner->notifyMgr, tileIdx, slot);
    }
    return true;
}

// 0x14138C2A0 (223B) — Initialize SceneObject_C base fields and optional visual attachment
void SceneObjectC_Init(SceneObjectClient* obj, void* ctx, const SceneObjectDesc* desc) {
    scene_obj_ctor_1412a50c0(obj, ctx);
    scene_obj_init_type_1411eb0e0(obj->typeHeader, 0x0Au);
    float scale = desc->useActiveScale ? desc->activeScale : desc->fallbackScale;
    if (scale < 0.0f || scale > g_scene_obj_max_scale) {
        scene_obj_clamp_warn_141599750();
    }
    obj->scale = scale;
    if (desc->hasExtraB && desc->hasExtraA) {
        void* mem = w57a_AllocTagged(
            0x140u, 3u, g_scene_obj_alloc_file, world_fnv1a_d(g_scene_obj_alloc_file), 0x77, 0u);
        void* extra = scene_obj_extra_ctor_140c4eba0(mem);
        obj->extraVisual = extra;
        scene_obj_extra_init_140b10f90(extra, desc->extraPayload);
    }
}

// 0x1407AC690 (216B) — Register SceneScriptTextRec_C DB2 pool cache descriptor
void SceneScriptTextRec_InitPool() {
    auto* entry = static_cast<SceneScriptCVarEntry*>(w57a_AllocTagged(
        sizeof(SceneScriptCVarEntry), 0x24u, g_scene_script_text_file, world_fnv1a_d(g_scene_script_text_file), 0x1E, 0u));
    *entry = {};
    entry->vtbl = g_cvar_vtbl_base;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(entry));
    entry->vtbl = g_cvar_vtbl_derived;
    entry->name = g_scene_script_text_name;
    entry->flags = 0x28u;
    entry->handle = w92b_pool_create_1411f7a50(0x28, 0x20, g_scene_script_text_name, 0x24, 0);
    entry->vtbl = g_cvar_vtbl_derived;
    entry->slot30 = 0;
    g_scene_script_text_cvar = entry;
}

} // namespace wow
