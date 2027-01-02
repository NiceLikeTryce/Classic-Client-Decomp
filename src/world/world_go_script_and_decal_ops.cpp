// Classic/Source/Object/ObjectClient/SimpleScript.cpp, GameObject_C.cpp,
// GameObjectStats.h, MapDecal.cpp, MapObjRender.cpp, PlatformUtilWindows.cpp
// Rebuilt 1-to-1 from 0x141434DE0 (272B), 0x141364690 (270B), 0x1406F1E30 (268B),
// 0x141A733C0 (266B), 0x141B15440 (254B), 0x14228FDA0 (244B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

struct WorldSimpleScriptCtx {
    i32 handle;
    i32 pad04;
    u64 pad08;
    u32 scriptId;
};

struct GoVisStateHdr;

struct GoDetachUnitInfo {
    u8 pad00[0x4C];
    u32 classId;                 // +0x4C
};

struct GoDetachUnit {
    u8 pad00[0x10];
    GoVisStateHdr* visHdr;       // +0x10
    u8 pad18[0x168];
    const GoDetachUnitInfo* info;// +0x180
    u8 pad188[0x358];
    u8 stateFlags;               // +0x4E0
    u8 pad4E1[3];
    u32 stateCount;              // +0x4E4
};

struct GoDetachEntry {
    const void* const* vtbl;     // +0x00
    GoDetachUnit* unit;          // +0x08
    u8 pad10[0x10];
    void* owner;                 // +0x20
    u64 refA;                    // +0x28
    u64 refB;                    // +0x30
};

struct GoStatsDispatchBuf {
    u64 pad00;
    void* ptr08;                 // +0x08
    void* ptr10;                 // +0x10
    void* ptr18;                 // +0x18
    u8 pad20[0x90];
    u8 extSub[8];                // +0xB0
    void* heapPtr;               // +0xB8
    u8 padC0[0x10];
    i32 flagsD0;                 // +0xD0
    u8 padD4[0x0C];
    void* items[4];              // +0xE0..0xFF
};

struct MapDecalCVarEntry {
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

struct WorldLogEntry {
    u64 words[7];
    u64 pad38;
    u64 pad40;
    u32 val48;
    u32 val4C;
    u16 val50;
    u8 val52;
    u8 val53;
};

struct WorldPlatLogStream {
    u64 zero00;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 zero20;
    i32 level;
    i32 pad2C;
    const char* file;
    char storage[0x200];
};

extern const char g_simple_script_alloc_tag[];     // 0x1427D40C0
extern const char g_simple_script_empty[];         // 0x142777D08
extern const char g_simple_script_name_a[];        // 0x1427D3E00
extern const char g_simple_script_name_b[];        // 0x1427D4120
extern u32 g_simple_script_cb_count;               // 0x142FA7278
extern WorldSimpleScriptCtx* g_simple_script_inst; // 0x142FA7270
extern void (*g_simple_script_cbs[])(i32);         // 0x142FA7280
extern const char g_go_clear_tag[];                // 0x1427CB340
extern const char g_go_stats_free_tag[];           // 0x1426F0CC0
extern const char g_go_stats_extra_tag[];          // 0x142BE5A80
extern const char g_map_decal_alloc_tag[];         // 0x142830C80
extern const void* g_map_decal_vtbl_a[];           // 0x1425EA890
extern const void* g_map_decal_vtbl_b[];           // 0x1425EA898
extern const char g_map_decal_cvar_name[];         // 0x142830CD8
extern void* g_map_decal_cvar_ptr;                 // 0x1432475F0
extern const char g_map_obj_cutter_fmt[];          // 0x142833070
extern const char g_map_obj_cutter_tag[];          // 0x142832FF0
extern const char g_plat_pid_fmt[];                // 0x142926C58
extern const char g_plat_util_file[];              // 0x142926960
extern const char g_plat_util_cat[];               // 0x1428C3870

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void simple_script_ctor_141435ec0(WorldSimpleScriptCtx* ctx, i32 count); // 0x141435EC0
extern "C" void* simple_script_get_vm_14095e700(); // 0x14095E700
extern "C" void lua_rawgeti_14058fef0(void* vm, std::int32_t idx, std::uint32_t val); // 0x140590AF0
extern "C" void w91b_lua_pushstr_14058fc10(void* vm, const char* text); // 0x140590810
extern "C" void lua_gettable_14058fe40(void* vm, std::int32_t idx); // 0x140590A40
extern "C" void lua_pop_a_140591200(void* vm, i32 idx); // 0x140591200
extern "C" void lua_pop_b_140591250(void* vm, i32 idx); // 0x140591250
extern "C" void simple_script_reg_141435c10(WorldSimpleScriptCtx* ctx, const char* a, const char* b); // 0x141435C10
extern "C" void w97x_anim_on_done_14131a4e0(void* owner, void* zero, void* guid); // 0x14131B0E0
extern "C" void GoSetModelFlags(void* owner, u32 one, u32 zero); // 0x14131B330
extern "C" void w97x_anim_rel_141317c30(void* owner); // 0x141318830
extern "C" void GoRegisterActiveObj(GoVisStateHdr* unit); // 0x1414852A0
extern "C" void w97aj_guid_release_141484fa0(void* unit, const char* tag, std::int32_t line); // 0x141485BA0
extern "C" void go_stats_ctor_1406db360(void* stats); // 0x1406DB360
extern "C" void go_stats_decode_1411eb250(void* stats, const void* packet); // 0x1411EB250
extern "C" void go_stats_dtor_1406e7d30(void* slot, i32 zero); // 0x1406E7D30
extern "C" void decal_cb_a_141a72200(); // 0x141A72200
extern "C" void decal_cb_b_141a72900(); // 0x141A72900
extern "C" void decal_cb_c_141a73920(); // 0x141A73920
extern "C" void spell_vis_reg_shutdown_a_1403e87e0(void* fn, void* zero); // 0x1403E87E0
extern "C" void wsr_register_cb_1403e8870(void* fn, void* zero); // 0x1403E8870
extern "C" void decal_reg_c_1414ee2e0(void (*fn)(), i32 zero); // 0x1414EE2E0
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* cvar); // 0x1411F8980
extern "C" i32 w92b_pool_create_1411f7a50(i32 id, i32 flags, const char* desc, i32 cat, i32 hidden); // 0x1411F7A50
struct MapObjScopedLogCtx;
extern "C" void MapObjScopedCtxPush(MapObjScopedLogCtx* scope, void (*callback)()); // 0x14020FA30
extern "C" void MapObjScopedCtxPop(MapObjScopedLogCtx* scope); // 0x14020FA90
extern "C" void MapObjReportCallback(); // 0x141B10750
extern "C" void map_obj_log_event_140202c60(u32 sev, const char* fmt, u32 line, u32 flag, u32 one, u64 z, const char* tag, i32 code,
    u64 w0, u64 w1, u64 w2, u64 w3, u64 w4, u64 w5, u64 w6, u32 v48, u32 v4C, u32 v50, u32 v52, u32 v53); // 0x140202C60
extern "C" void* WinOpenProcess(u32 access, i32 inherit, u32 pid); // 0x1425D1448
extern "C" u32 WinGetLastErrorCode(); // 0x1425D1020
extern "C" void win_terminate_process_1425d1050(void* proc, u32 code); // 0x1425D1050
extern "C" i32 WinCloseHandle(void* handle); // 0x1425D1018
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* s, const char* file, i32 line); // 0x1403E0430
extern "C" void w92b_log_u32_alt_1403de810(TactLogBuf* s, u32 pid); // 0x1403DE810
extern "C" void tact_log_u32_1403ddbc0(void* s, std::int32_t err); // 0x1403DE7C0
extern "C" void w57b_LogEnd(TactLogBuf* s); // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* s); // 0x1403DEBD0

static inline u32 world_fnv1a_c(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x141434DE0 (272B) — Initialize SimpleScript runtime context and invoke registered callbacks
void SimpleScript_Init() {
    auto* ctx = static_cast<WorldSimpleScriptCtx*>(w57a_AllocTagged(
        sizeof(WorldSimpleScriptCtx), 3u, g_simple_script_alloc_tag, world_fnv1a_c(g_simple_script_alloc_tag), 0x3F, 0u));
    ctx->handle = -1;
    simple_script_ctor_141435ec0(ctx, 8);
    void* vm = simple_script_get_vm_14095e700();
    lua_rawgeti_14058fef0(vm, -10000, ctx->scriptId);
    w91b_lua_pushstr_14058fc10(vm, g_simple_script_empty);
    w91b_lua_pushstr_14058fc10(vm, g_simple_script_empty);
    lua_gettable_14058fe40(vm, -10002);
    lua_pop_a_140591200(vm, -3);
    lua_pop_b_140591250(vm, -2);
    simple_script_reg_141435c10(ctx, g_simple_script_name_a, g_simple_script_name_b);
    g_simple_script_inst = ctx;
    for (u32 i = 0; i < g_simple_script_cb_count; ++i) {
        g_simple_script_cbs[i](0);
    }
}

// 0x141364690 (270B) — Detach GameObject owner and toggle dynamic interaction flag
void GameObjectC_DetachOwner(void* owner, GoDetachEntry* const* goPtr) {
    GoDetachEntry* go = *goPtr;
    if (!go) {
        return;
    }
    void* curOwner = go->owner;
    if (owner == curOwner && curOwner) {
        u8 zeroGuid[16]{};
        w97x_anim_on_done_14131a4e0(curOwner, nullptr, zeroGuid);
        GoSetModelFlags(go->owner, 1u, 0u);
        if (go->owner) {
            w97x_anim_rel_141317c30(go->owner);
            go->owner = nullptr;
        }
    } else if (curOwner) {
        if (go->refA != 0 || go->refB != 0) {
            return;
        }
    }
    GoDetachUnit* unit = go->unit;
    using RefreshFn = void (*)(void*);
    if (owner == curOwner && curOwner && unit->stateCount == 0 && unit->info->classId == 0x688u) {
        if ((unit->stateFlags & 2u) == 0) {
            unit->stateFlags |= 2u;
            GoRegisterActiveObj(unit->visHdr);
        }
        reinterpret_cast<RefreshFn const*>(go->vtbl)[0x1C0 / 8](go);
        return;
    }
    if (unit->stateFlags & 2u) {
        unit->stateFlags &= static_cast<u8>(~2u);
        w97aj_guid_release_141484fa0(unit->visHdr, g_go_clear_tag, 0x216D);
    }
    reinterpret_cast<RefreshFn const*>(go->vtbl)[0x1C0 / 8](go);
}

// 0x1406F1E30 (268B) — Deserialize GameObjectStats into stack struct, dispatch, and free fields
void GameObjectStats_DispatchFromPacket(u8* target, void* key, void* packet) {
    GoStatsDispatchBuf stats{};
    go_stats_ctor_1406db360(&stats);
    go_stats_decode_1411eb250(&stats, packet);
    using ApplyFn = void (*)(void*, void*, void*);
    auto* vtbl = *reinterpret_cast<ApplyFn* const*>(target);
    vtbl[0x18 / 8](target, key, &stats);

    for (i32 i = 0; i < 4; ++i) {
        w57a_SMemFree(stats.items[i], g_go_stats_free_tag, 0x23);
    }
    w57a_SMemFree(stats.ptr08, g_go_stats_free_tag, 0x25);
    w57a_SMemFree(stats.ptr10, g_go_stats_free_tag, 0x26);
    w57a_SMemFree(stats.ptr18, g_go_stats_free_tag, 0x27);
    if (stats.flagsD0 == -1) {
        if (stats.heapPtr) {
            w57a_SMemFree(stats.heapPtr, g_go_stats_extra_tag, -2);
        }
    } else {
        go_stats_dtor_1406e7d30(stats.extSub, 0);
    }
}

// 0x141A733C0 (266B) — Register MapDecal callbacks and allocate decal quality CVar
void MapDecal_Init() {
    spell_vis_reg_shutdown_a_1403e87e0(reinterpret_cast<void*>(decal_cb_a_141a72200), nullptr);
    wsr_register_cb_1403e8870(reinterpret_cast<void*>(decal_cb_b_141a72900), nullptr);
    decal_reg_c_1414ee2e0(decal_cb_c_141a73920, 0);

    auto* cvar = static_cast<MapDecalCVarEntry*>(w57a_AllocTagged(
        sizeof(MapDecalCVarEntry), 0x27u, g_map_decal_alloc_tag, world_fnv1a_c(g_map_decal_alloc_tag), 0xEC, 0u));
    *cvar = {};
    cvar->vtbl = g_map_decal_vtbl_a;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(cvar));
    cvar->vtbl = g_map_decal_vtbl_b;
    cvar->name = g_map_decal_cvar_name;
    cvar->flags = 0x450u;
    cvar->handle = w92b_pool_create_1411f7a50(0x450, 0x10, g_map_decal_cvar_name, 0x27, 0);
    cvar->vtbl = g_map_decal_vtbl_b;
    cvar->slot30 = 0;
    g_map_decal_cvar_ptr = cvar;
}

// 0x141B15440 (254B) — Log MapObject terrain cutter invalid geometry diagnostic event
void MapObjRender_LogCutterError(i32 code, const WorldLogEntry* entry) {
    u8 scope[0x10]{};
    MapObjScopedCtxPush(reinterpret_cast<MapObjScopedLogCtx*>(scope), MapObjReportCallback);
    map_obj_log_event_140202c60(
        0x8512008Bu, g_map_obj_cutter_fmt, 0x555u, 1u, 1u, 0, g_map_obj_cutter_tag, code,
        entry->words[0], entry->words[1], entry->words[2], entry->words[3],
        entry->words[4], entry->words[5], entry->words[6],
        entry->val48, entry->val4C, entry->val50, entry->val52, entry->val53);
    MapObjScopedCtxPop(reinterpret_cast<MapObjScopedLogCtx*>(scope));
}

// 0x14228FDA0 (244B) — Terminate external Windows process by PID with error logging
bool PlatformUtil_TerminatePid(u32 pid) {
    void* proc = WinOpenProcess(1u, 0, pid);
    if (!proc) {
        u32 err = WinGetLastErrorCode();
        if (err == 0x57u) {
            return true;
        }
        WorldPlatLogStream stream{};
        stream.fmt = g_plat_pid_fmt;
        stream.buf = stream.storage;
        stream.cap = 0x200u;
        stream.level = 2;
        stream.file = g_plat_util_cat;
        auto* log = reinterpret_cast<TactLogBuf*>(&stream);
        w57b_LogBegin(log, g_plat_util_file, 0x17B);
        w92b_log_u32_alt_1403de810(log, pid);
        tact_log_u32_1403ddbc0(log, static_cast<std::int32_t>(err));
        w57b_LogEnd(log);
        w57b_LogFlush(log);
        return false;
    }
    win_terminate_process_1425d1050(proc, 0);
    WinCloseHandle(proc);
    return true;
}

} // namespace wow
