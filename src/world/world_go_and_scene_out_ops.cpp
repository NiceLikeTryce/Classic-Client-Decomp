// Classic/Source/Object/ObjectClient/GameObject_C.cpp, GameObjectStats.h,
// Build-Packages/bnl_scene/3.2.1/source/shared/MessageShmem.cpp, SceneWindowOutImpl.cpp
// Rebuilt 1-to-1 from 0x14134CCC0 (340B), 0x1406F3210 (312B), 0x14228AD80 (341B), 0x142276950 (291B)

#include "wow/world.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct GoStatsCacheVtbl {
    void* slots[3];
    void (*update)(void* cache, const u32* id, void* stats); // +0x18
};

struct GoStatsCache {
    GoStatsCacheVtbl* vtbl;
};

struct GoStatsBuf {
    u64 pad00;
    void* ptr08;        // +0x08
    void* ptr10;        // +0x10
    void* ptr18;        // +0x18
    u8 pad20[0x90];
    u8 extSub[8];       // +0xB0
    void* heapPtr;      // +0xB8
    u8 padC0[0x10];
    i32 flagsD0;        // +0xD0
    u8 padD4[0x0C];
    void* items[4];     // +0xE0..0xFF
};

struct GoTypeInitStats {
    u8 pad00[0xB78];
    const u32* srcArr;  // +0xB78
    u32 count;          // +0xB80
};

struct GoTypeInitObj {
    const void* const* vtbl; // +0x00
    u8 pad08[0x58];
    u8 zeroA[0x18];     // +0x60
    u32 state78;        // +0x78
    u32 pad7C;
    u8 zeroB[0x18];     // +0x80
    u32 val98;          // +0x98
    u32 val9C;          // +0x9C
    u32 padA0;
    float scaleA4;      // +0xA4
    u32 padA8;
    u32 countAC;        // +0xAC
    u32 valuesB0[10];   // +0xB0
};

struct GoClientInitObj {
    u8 pad00[0x08];
    void* baseObj;      // +0x08
    void* ownerCtx;     // +0x10
    u8 pad18[0x458];
    GoTypeInitObj* typeImpl; // +0x470
};

struct GoStatsPacket {
    u8 pad00[0x20];
    u32 id;             // +0x20
    u32 pad24;
    u8 rawPayload[0x10];// +0x28
    u8 isFull;          // +0x38
    u8 pad39[7];
    u8 fullPayload[0x40];// +0x40
};

struct ShmemReconnectObj {
    u8 pad00[0x38];
    std::uint64_t channelName; // +0x38
    u8 pad40[0x50];
    u8* mutex;          // +0x90
};

struct ShmemMutexNode {
    u8 pad00[0x20];
    void* istreamSlot;  // +0x20
    u8 tail[0x10];
};

struct WorldBnlLogBuf {
    u64 zero00;
    const char* msg;
    char* outPtr;
    u64 capacity;
    u64 zero20;
    u32 severity;
    u32 pad2C;
    const char* category;
    char storage[0x200];
};

struct SceneWindowOutObj {
    u8 pad00[0x280];
    u8 outQueue[0x608]; // +0x280
    void* pollSrc;      // +0x888
    i32 baseCount;      // +0x890
    i32 emptyCount;     // +0x894
    u8* items;          // +0x898
    u64 count;          // +0x8A0
};

struct TactLogBuf;

extern const char g_go_alloc_file[];        // 0x1427CB340
extern const void* g_go_type_vtbl[];        // 0x1427CD060
extern GoStatsCache g_go_stats_cache;       // 0x142B8EB70
extern const char g_go_stats_tag[];         // 0x1426F0CC0
extern const char g_go_stats_free_tag[];    // 0x142BE5A80
extern const char g_shmem_alloc_file[];     // 0x142926500
extern const char g_shmem_err_msg[];        // 0x142926668
extern const char g_bnl_err_tag[];          // 0x1428C3870
extern u8 g_shmem_default_flag;             // 0x143308C91
extern const char g_scene_win_file[];       // 0x142924FA0
extern const char g_scene_win_err[];        // 0x142925138

struct GameObjectClient;
extern "C" void GameObjectCleanupPrevImpl(GameObjectClient* go, bool flag); // 0x141292390
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void go_type_ctor_14134dd40(void* obj, void* go, const void* stats); // 0x14134DD40
extern "C" void go_type_setup_a_1413557c0(void* obj); // 0x1413557C0
extern "C" void go_type_setup_b_14135e260(void* obj); // 0x14135E260
extern "C" void go_stats_ctor_1406db360(void* buf); // 0x1406DB360
extern "C" void go_stats_decode_1411eb250(void* dst, const void* src); // 0x1411EB250
extern "C" void go_stats_dtor_1406e7d30(void* sub, i32 zero); // 0x1406E7D30
extern "C" void go_stats_store_raw_1406f25f0(GoStatsCache* cache, const u32* id, const void* raw); // 0x1406F25F0
extern "C" void* bnl_shmem_mutex_ctor_142292490(void* mem, std::uint64_t name, std::uint8_t flag, std::uint64_t zero); // 0x142293090
extern "C" void shmem_dtor_142293b20(void* obj); // 0x142293B20
extern "C" void bnl_istream_detach_1404f1760(void** sub); // 0x1404F2360
extern "C" void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern "C" bool bnl_shmem_mutex_ok_142292c60(void* obj); // 0x142293860
extern "C" void w57b_LogBegin(TactLogBuf* log, const char* file, i32 line); // 0x1403E0430
extern "C" void w57b_LogEnd(TactLogBuf* log); // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* log); // 0x1403DEBD0
extern "C" i32 scene_win_poll_14228a9f0(void* src, void* outVec); // 0x14228A9F0
extern "C" void scene_win_push_14227b590(void* dst, const void* item); // 0x14227B590

static inline u32 world_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline void world_init_log_buf(WorldBnlLogBuf& logBuf, const char* msg) {
    logBuf = {};
    logBuf.msg = msg;
    logBuf.outPtr = logBuf.storage;
    logBuf.capacity = 0x200u;
    logBuf.severity = 4u;
    logBuf.category = g_bnl_err_tag;
}

// 0x14134CCC0 (340B) — Initialize GameObject_C client type helper from stats
void GameObject_InitClientType(GoClientInitObj* go, const GoTypeInitStats* stats) {
    GameObjectCleanupPrevImpl(reinterpret_cast<GameObjectClient*>(go), true);
    using ResetFn = void (*)(void*, void*, i32);
    auto* vtbl = *reinterpret_cast<ResetFn* const*>(go->baseObj);
    vtbl[1](go->baseObj, go->ownerCtx, 0);

    auto* typeObj = static_cast<GoTypeInitObj*>(
        w57a_AllocTagged(0xD8u, 3u, g_go_alloc_file, world_fnv1a(g_go_alloc_file), 0x1BD1, 0u));
    go_type_ctor_14134dd40(typeObj, go, stats);
    typeObj->vtbl = g_go_type_vtbl;
    typeObj->state78 = 0;
    std::memset(typeObj->zeroA, 0, sizeof(typeObj->zeroA));
    std::memset(typeObj->zeroB, 0, sizeof(typeObj->zeroB));
    typeObj->countAC = 9u;
    typeObj->val98 = 0u;
    typeObj->val9C = 0x688u;
    typeObj->scaleA4 = 1.0f;

    for (u32 i = 0; i < stats->count; ++i) {
        typeObj->valuesB0[i] = stats->srcArr[i];
    }
    typeObj->countAC = stats->count;
    go_type_setup_a_1413557c0(typeObj);
    go_type_setup_b_14135e260(typeObj);
    go->typeImpl = typeObj;
}

// 0x1406F3210 (312B) — Decode and store GameObjectStats entry in global cache
void GameObjectStats_ApplyPacket(const GoStatsPacket* packet) {
    u32 id = packet->id;
    if (packet->isFull == 0) {
        go_stats_store_raw_1406f25f0(&g_go_stats_cache, &id, packet->rawPayload);
        return;
    }

    GoStatsBuf buf{};
    go_stats_ctor_1406db360(&buf);
    go_stats_decode_1411eb250(&buf, packet->fullPayload);
    g_go_stats_cache.vtbl->update(&g_go_stats_cache, &id, &buf);

    for (i32 i = 0; i < 4; ++i) {
        w57a_SMemFree(buf.items[i], g_go_stats_tag, 0x23);
    }
    w57a_SMemFree(buf.ptr08, g_go_stats_tag, 0x25);
    w57a_SMemFree(buf.ptr10, g_go_stats_tag, 0x26);
    w57a_SMemFree(buf.ptr18, g_go_stats_tag, 0x27);
    if (buf.flagsD0 == -1) {
        if (buf.heapPtr) {
            w57a_SMemFree(buf.heapPtr, g_go_stats_free_tag, -2);
        }
    } else {
        go_stats_dtor_1406e7d30(buf.extSub, 0);
    }
}

// 0x14228AD80 (341B) — Recreate and open bnl_scene MessageShmem channel
bool MessageShmem_Reconnect(ShmemReconnectObj* self) {
    u8* next = static_cast<u8*>(
        w57a_AllocTagged(0x38u, 0x0Bu, g_shmem_alloc_file, world_fnv1a(g_shmem_alloc_file), 0xBC, 0u));
    if (next) {
        bnl_shmem_mutex_ctor_142292490(next, self->channelName, g_shmem_default_flag, 0u);
    }
    u8* prev = self->mutex;
    self->mutex = next;
    if (prev) {
        auto* prevNode = reinterpret_cast<ShmemMutexNode*>(prev);
        shmem_dtor_142293b20(prev);
        bnl_istream_detach_1404f1760(&prevNode->istreamSlot);
        guard_check_icall_nop_1401fe520();
        blz_free_sized_14020a260(prev, 0x38);
        next = self->mutex;
    }
    if (bnl_shmem_mutex_ok_142292c60(next)) {
        return true;
    }
    WorldBnlLogBuf logBuf{};
    world_init_log_buf(logBuf, g_shmem_err_msg);
    auto* log = reinterpret_cast<TactLogBuf*>(&logBuf);
    w57b_LogBegin(log, g_shmem_alloc_file, 0xBF);
    w57b_LogEnd(log);
    w57b_LogFlush(log);
    return false;
}

// 0x142276950 (291B) — Poll SceneWindowOutImpl messages and reject excessive consecutive empties
bool SceneWindowOut_FlushBatch(SceneWindowOutObj* self) {
    i32 got = scene_win_poll_14228a9f0(self->pollSrc, &self->items);
    if (got != 0) {
        ++self->emptyCount;
    } else {
        self->emptyCount = 0;
    }
    if (self->emptyCount + self->baseCount > 5) {
        WorldBnlLogBuf logBuf{};
        world_init_log_buf(logBuf, g_scene_win_err);
        auto* log = reinterpret_cast<TactLogBuf*>(&logBuf);
        w57b_LogBegin(log, g_scene_win_file, 0x302);
        w57b_LogEnd(log);
        w57b_LogFlush(log);
        return false;
    }
    for (u64 i = 0; i < self->count; ++i) {
        scene_win_push_14227b590(self->outQueue, self->items + i * 0x28);
    }
    return true;
}

} // namespace wow
