#include "wow/world.h"
#include <cstddef>
#include <cstdint>
#include <cmath>
#include <cstring>
#include <cwchar>
#include <windows.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
struct AnimVec3 { float x, y, z; };

extern "C" {
u32 world_time_ms_14097b700();
void world_fade_set_141a8f150(const void* pair);
void world_light_commit_14115bcf0(void* target, void* state, void* out, u8 mode);
void world_submit_tail_141b14640(void* a, void* b, void* c);
void w97ab_async_cancel_1408a7d50(void* handle);
void w93b_lua_ensure_14058f490(void* L, i32 extra);
void Lua_Error_14058F7F0(void* L);
std::int32_t Lua_GetTop_14058FE00(void* L);
void Lua_PushFString_1405906B0(void* L, const char* fmt, ...);
void** world_lua_to_userdata_140591690(void* L, i32 idx);
std::int32_t lua_type_140590ad0(void* L, std::int32_t idx);
void* LuaObj_GetExpectedType_1413B5860(void);
const char* TypeInfo_GetName_1402DB5C0(void* info);
void* world_lua_resolve_obj_141437ee0(void* raw);
const char* LuaArg_GetF32TypeName_141437F60(const float* val);
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void blz_free_sized_14020a260(void* ptr, std::size_t size);
void w93_memset_140500610(void* dst, i32 val, std::size_t n);
void anim_vec3_norm_14114acb0(AnimVec3* v);
void anim_hit_buf_dtor_1403e5700(void* buf);
void tact_mutex_lock_1404e0d10(void* mutex);
void tact_mutex_unlock_1404e0d40(void* mutex);
void world_shmem_add_cb_141f9a520(void* list, void* cb);

void world_area_light_ensure_141a8f050(void* light);
void world_area_light_bind_141a8f060(void* light, u32 slot, u32 groupId);
void world_vis_bucket_step_141b4e740(void* mgr, void* cell);
void world_node_destroy_141b01960(void* node);
void world_node_unref_141b024b0(void* node, void* ctx);
void world_hash_bucket_grow_14139c040(void* tbl);
i32 world_hash_bucket_rehash_14139c3a0(void* tbl);
i32 world_lua_read_f32_141438c00(void* L, i32 idx, float* out);
void world_lua_push_obj_1414389e0(void* L, void* obj);
void world_ev_list_clear_1403e64f0(void* list);
void world_hash_tbl_free_1408ddbd0(void* tbl);
void* world_cull_rect_141aec600(void* flags);
float* world_cull_bounds_141aec640(void* flags);
u8 world_cull_visible_141aedc90(void* flags);
void world_cull_mark_141aebbb0(void* flags);
void world_cull_set_hidden_141aebbc0(void* flags, i32 hidden);
void world_cull_submit_141a81cf0(void* ctx, void* out, void* owner, void* flags, i32 one);
void world_cull_submit_rect_141a83150(void* ctx, void* out, void* rect, void* flags);
void world_cull_submit_mode_141b5f520(void* ctx, void* out, void* owner, u32 mode);
void world_wmo_reset_a_141b1f1e0(void* wmo);
void world_wmo_reset_b_141b1f270(void* wmo);
void world_wmo_reset_c_141b1f130(void* wmo);
void world_wmo_reset_d_141b1f090(void* wmo);
void world_wmo_reset_e_141b24ce0(void* wmo);
void world_wmo_reset_f_141b24e30(void* wmo);
void world_wmo_free_aux_141a7ad40(void* aux);
void world_event_dispatch_142270640(void* disp, u32 id, u32 maxCount);
}

namespace {

struct WorldLightFadeState {
    u32 timestamp;
    float fadeDist;
};

struct WorldLightFlagObj {
    u32 flags;
};

struct WorldLightSlotItem {
    u8 pad0[0x20];
    WorldLightFlagObj* slots[5];
    u32 groupId;
    u8 pad4C[0x18];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct WorldVisCell {
    u8 pad0[0x58];
    WorldLightFlagObj* primaryLight;
    u8 pad60[0x120];
    WorldLightSlotItem** items;
    u8 pad188[8];
    u32 itemCount;
};

struct WorldVisBounds {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct WorldIntrusiveHook {
    WorldIntrusiveHook* next;
    std::uintptr_t prevTagged;
};

struct WorldIntrusiveList {
    u8 pad0[8];
    i32 linkOffset;
    u8 padC[4];
    WorldIntrusiveHook* head;
    u8 pad18[8];
    u32 count;
    u8 pad24[0x0C];
    u8* buckets;
    u8 pad38[0x10];
    u32 bucketCount;
};

struct WorldIntrusiveNode {
    i32 refCount;
    u8 pad4[0x24];
    void* bufA;
    u8 pad30[8];
    i64 capA;
    u8 pad40[0x80];
    void* bufB;
    u8 padC8[8];
    i64 capB;
    u8 padD8[0x600];
    WorldIntrusiveHook auxHook;
};

struct WorldHashNode {
    u8 pad0[0x20];
    WorldIntrusiveList* ownerList;
};

struct WorldWindNode {
    u8 pad0[8];
    WorldWindNode* next;
    u8 pad10[0x34];
    float velX;
    float velY;
    float velZ;
    u8 pad50[0x14];
    u8 flags;
    u8 pad65[3];
    float originX;
    float originY;
    float originZ;
    float radius;
};

struct WorldLuaBindingDesc {
    u8 pad0[8];
    const char* memberName;
    struct {
        u8 pad0[8];
        const char* typeName;
    }* owner;
};

struct WorldEventFnObj {
    void* vtable;
    void* owner;
    u32 eventId;
    u32 padC;
};

struct WorldEventOwner {
    u8 pad0[0x258];
    std::uintptr_t handlerSlot;
    u8 pad260[0x578];
    u8 mutex[8];
    u8 callbackList[0x30];
    u32 maxEvents;
    u8 pad814[0x4C];
    void* dispatcher;
};

struct WorldEventCtx {
    u8 pad0[8];
    WorldEventOwner* owner;
};

struct WorldMapHashNode {
    WorldMapHashNode* next;
    u8 pad8[0x10];
    void* buf;
    u8 pad20[8];
    i64 cap;
};

struct WorldMapHashTable {
    u64 bucketCount;
    WorldMapHashNode** buckets;
    u64 size;
};

struct WorldMapHashIter {
    WorldMapHashNode* node;
    WorldMapHashNode** bucket;
    WorldMapHashNode** endBucket;
};

struct WorldCullEntry {
    u8 pad0[0x40];
    void* owner;
    void* flags;
    u8 pad50[8];
    void* lightState;
    u8 pad60[0xC38];
    u8 tailData;
};

struct WorldWmoRenderObj {
    u8 pad0[0x10];
    u32 stateFlags;
    u8 pad14[0x64];
    void* asyncHandle;
    u8 pad80[0x140];
    u64 slotA;
    u64 slotB;
    u8 pad1D0[8];
    i32 idxA;
    i32 valA;
    u64 slotC;
    u16 tagA;
    u8 pad1EA[0x18A];
    u32 counterA;
    u8 pad378[8];
    u32 counterB;
    u8 pad384[0x14];
    u64 ptrA;
    u64 ptrB;
    u64 ptrC;
    void* iface;
    u32 counterC;
    u8 byteFlags;
    u8 pad3BD[3];
    i32 idxB;
    u8 pad3C4[0x3C];
    void* auxObj;
    u8 activeMask;
};

struct WorldCleanNode {
    WorldCleanNode* next;
    u8 pad8[0x18];
    u8 hitBuf;
};

struct WorldGlobalTable {
    WorldCleanNode** buckets;
    u64 capacity;
};

static WorldWindNode* g_windListHead_142BC57F0 = nullptr;
static WorldGlobalTable g_worldCleanTableA_142BC5818 = {};
static WorldGlobalTable g_worldCleanTableB_142BC5838 = {};
static u8 g_worldCleanListA_143248A38[16] = {};
static u8 g_worldCleanListB_143248A30[16] = {};
static void* g_worldEventFnVtbl_142925468[2] = {};
static const char* kWorldTagA_142C3EEC8 = "world_node_a";
static const char* kWorldTagB_142C3EEF0 = "world_node_b";
static const char* kWorldTagHashA_141C3CB48 = "world_hash_a";
static const char* kWorldTagHashB_141C3C9D0 = "world_hash_b";

inline void unlink_intrusive(WorldIntrusiveHook* hook) {
    WorldIntrusiveHook* next = hook->next;
    if (!next) {
        return;
    }
    std::uintptr_t prevVal = hook->prevTagged;
    WorldIntrusiveHook** prevNextPtr = nullptr;
    if ((prevVal & 1u) != 0 || prevVal == 0) {
        prevNextPtr = reinterpret_cast<WorldIntrusiveHook**>(prevVal & ~std::uintptr_t(1));
    } else {
        i32 off = static_cast<i32>(reinterpret_cast<std::uintptr_t>(hook)) - static_cast<i32>(next->prevTagged);
        prevNextPtr = reinterpret_cast<WorldIntrusiveHook**>(prevVal + off);
    }
    *prevNextPtr = next;
    hook->next->prevTagged = hook->prevTagged;
    hook->next = nullptr;
    hook->prevTagged = 0;
}

inline void clear_clean_table(WorldGlobalTable* tbl) {
    WorldCleanNode** cur = tbl->buckets;
    if (!cur) {
        return;
    }
    WorldCleanNode** end = cur + tbl->capacity;
    while (cur < end) {
        WorldCleanNode* node = *cur;
        while (node) {
            anim_hit_buf_dtor_1403e5700(&node->hitBuf);
            node = node->next;
        }
        ++cur;
    }
}

} // namespace

// 0x141B4DF80 (real 0x141B4EB80, 338B)
extern "C" void world_vis_update_lights_141b4eb80(void* mgr, WorldVisCell* cell, const WorldVisBounds* bounds) {
    WorldLightFadeState lightFade;
    lightFade.timestamp = world_time_ms_14097b700();
    lightFade.fadeDist = 1111.11f;
    WorldLightFlagObj* primary = cell->primaryLight;
    if ((primary->flags & 0x40u) == 0) {
        world_area_light_ensure_141a8f050(primary);
    }
    for (u32 pass = 0; pass < 3; ++pass) {
        world_vis_bucket_step_141b4e740(mgr, cell);
        world_fade_set_141a8f150(&lightFade);
        if ((primary->flags & 0x20000u) != 0) {
            break;
        }
        for (u32 i = 0; i < cell->itemCount; ++i) {
            WorldLightSlotItem* item = cell->items[i];
            if (!item) {
                continue;
            }
            if (bounds) {
                if (item->minX < bounds->minX || item->minY < bounds->minY || item->minZ < bounds->minZ ||
                    item->maxX > bounds->maxX || item->maxY > bounds->maxY || item->maxZ > bounds->maxZ) {
                    continue;
                }
            }
            for (u32 slot = 0; slot <= 4; ++slot) {
                WorldLightFlagObj* obj = item->slots[slot];
                if (obj && (obj->flags & 0x40u) == 0) {
                    world_area_light_bind_141a8f060(primary, slot, item->groupId);
                }
            }
        }
    }
}

// 0x141B01A60 (real 0x141B02660, 330B)
extern "C" void world_list_release_all_141b02660(WorldIntrusiveList* list, void* ctx) {
    WorldIntrusiveHook* head = list->head;
    std::uintptr_t raw = reinterpret_cast<std::uintptr_t>(head);
    WorldIntrusiveNode* node = ((raw & 1u) != 0 || raw == 0)
        ? nullptr
        : reinterpret_cast<WorldIntrusiveNode*>(head);
    while (node && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0) {
        WorldIntrusiveHook* link = reinterpret_cast<WorldIntrusiveHook*>(
            reinterpret_cast<std::uint8_t*>(node) + list->linkOffset);
        WorldIntrusiveNode* next = reinterpret_cast<WorldIntrusiveNode*>(link->prevTagged);
        if (node->refCount > 0) {
            world_node_unref_141b024b0(node, ctx);
        } else {
            world_node_destroy_141b01960(node);
            world_node_destroy_141b01960(node);
            unlink_intrusive(&node->auxHook);
            if (node->capB >= 0) {
                w57a_SMemFree(node->bufB, kWorldTagA_142C3EEC8, -6);
                node->bufB = nullptr;
            }
            if (node->capA >= 0) {
                w57a_SMemFree(node->bufA, kWorldTagB_142C3EEF0, -6);
                node->bufA = nullptr;
            }
            blz_free_sized_14020a260(node, 0x6E8);
        }
        node = next;
    }
}

// 0x141AC8F30 (real 0x141AC9B30, 329B)
extern "C" void world_sample_wind_141ac9b30(const AnimVec3* pos, AnimVec3* outDir, float* outMag, u8 checkFlag) {
    outDir->x = 0.0f;
    outDir->y = 0.0f;
    outDir->z = 0.0f;
    std::uintptr_t raw = reinterpret_cast<std::uintptr_t>(g_windListHead_142BC57F0);
    WorldWindNode* node = ((raw & 1u) != 0 || raw == 0) ? nullptr : g_windListHead_142BC57F0;
    while (node && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0) {
        WorldWindNode* next = node->next;
        bool include = true;
        if ((node->flags & 4u) != 0) {
            float dx = pos->x - node->originX;
            float dy = pos->y - node->originY;
            float dz = pos->z - node->originZ;
            float d2 = dx * dx + dy * dy + dz * dz;
            if (d2 > node->radius * node->radius) {
                include = false;
            }
        } else if ((checkFlag & 1u) != 0 && (node->flags & 0x20u) == 0) {
            include = false;
        }
        if (include) {
            outDir->x += node->velX;
            outDir->y += node->velY;
            outDir->z += node->velZ;
        }
        node = next;
    }
    float mag = std::sqrt(outDir->x * outDir->x + outDir->y * outDir->y + outDir->z * outDir->z);
    *outMag = mag;
    if (mag <= 0.001f) {
        outDir->z = 1.0f;
        return;
    }
    anim_vec3_norm_14114acb0(outDir);
}

// 0x1413A3380 (real 0x1413A3F80, 328B)
extern "C" i32 world_lua_dispatch_obj_f32_1413a3f80(void* L, WorldLuaBindingDesc* desc, void* (*fn)(void*, float)) {
    if (Lua_GetTop_14058FE00(L) != 2) {
        w93b_lua_ensure_14058f490(L, 1);
        Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected 2 parameters", desc->owner->typeName, desc->memberName);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    void* obj = nullptr;
    if (Lua_GetTop_14058FE00(L) >= 1) {
        i32 t = lua_type_140590ad0(L, 1);
        if (t == 0) {
            obj = nullptr;
        } else if (t == 7) {
            void** ud = world_lua_to_userdata_140591690(L, 1);
            obj = world_lua_resolve_obj_141437ee0(*ud);
            if (!obj) {
                goto bad_param1;
            }
        } else {
            goto bad_param1;
        }
    } else {
        goto bad_param1;
    }
    {
        float value = 0.0f;
        if (!world_lua_read_f32_141438c00(L, 2, &value)) {
            w93b_lua_ensure_14058f490(L, 1);
            const char* name = LuaArg_GetF32TypeName_141437F60(&value);
            Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
                                      desc->owner->typeName, desc->memberName, name);
            Lua_Error_14058F7F0(L);
            return 0;
        }
        void* result = fn(obj, value);
        world_lua_push_obj_1414389e0(L, result);
        return 1;
    }
bad_param1:
    w93b_lua_ensure_14058f490(L, 1);
    const char* expected = TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860());
    Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s",
                              desc->owner->typeName, desc->memberName, expected);
    Lua_Error_14058F7F0(L);
    return 0;
}

// 0x142291170 (real 0x142291D70, 325B)
extern "C" u32 world_get_drive_kind_142291d70(const char* utf8Path) {
    wchar_t widePath[0x30C];
    wchar_t rootPath[0x30C];
    w93_memset_140500610(widePath, 0, sizeof(widePath));
    MultiByteToWideChar(CP_UTF8, 0, utf8Path, -1, widePath, 0x30C);
    DWORD len = GetFullPathNameW(widePath, 0x30C, rootPath, nullptr);
    if (len > 0x30C) {
        return 1;
    }
    wchar_t* slash = std::wcschr(rootPath, L'\\');
    if (!slash) {
        return 1;
    }
    slash[1] = L'\0';
    if (rootPath[0] == L'\\' && rootPath[1] == L'\\' && rootPath[2] == L'\0') {
        return 2;
    }
    UINT driveType = GetDriveTypeW(rootPath);
    switch (driveType) {
        case 2:
        case 5:
            return 4;
        case 3:
            return 3;
        case 4:
            return 2;
        case 6:
            return 5;
        default:
            return 1;
    }
}

// 0x142273520 (real 0x142274120, 325B)
extern "C" void world_dispatch_event_142274120(WorldEventCtx* ctx, const u32* eventIdPtr, void* payload,
                                               void** argA, void** argB) {
    WorldEventOwner* owner = ctx->owner;
    u32 eventId = *eventIdPtr;
    void* valA = *argA;
    void* valB = *argB;
    std::uintptr_t raw = owner->handlerSlot;
    void* handler = ((raw & 1u) != 0)
        ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1))
        : &owner->handlerSlot;
    if (!handler) {
        WorldEventFnObj localFn;
        localFn.vtable = g_worldEventFnVtbl_142925468;
        localFn.owner = owner;
        localFn.eventId = eventId;
        localFn.padC = 0;
        tact_mutex_lock_1404e0d10(owner->mutex);
        world_shmem_add_cb_141f9a520(owner->callbackList, &localFn);
        tact_mutex_unlock_1404e0d40(owner->mutex);
        std::uintptr_t slot = reinterpret_cast<std::uintptr_t>(localFn.vtable);
        if ((slot & 1u) != 0) {
            void* heapFn = reinterpret_cast<void*>(slot & ~std::uintptr_t(1));
            if (!heapFn) {
                return;
            }
            using DtorFn = void (*)(void*, u32);
            auto** vt = reinterpret_cast<DtorFn**>(heapFn);
            (*vt)[0](heapFn, 0);
            w57a_SMemFree(heapFn, nullptr, -6);
        } else {
            using DtorFn = void (*)(void*, u32);
            auto** vt = reinterpret_cast<DtorFn**>(&localFn);
            (*vt)[0](&localFn, 0);
        }
        return;
    }
    world_event_dispatch_142270640(owner->dispatcher, eventId, owner->maxEvents);
    u32 idCopy = eventId;
    void* bCopy = valB;
    void* aCopy = valA;
    using InvokeFn = void (*)(void*, u32*, void*, void**, void**);
    auto** vt = reinterpret_cast<InvokeFn**>(handler);
    (*vt)[1](handler, &idCopy, payload, &aCopy, &bCopy);
}

// 0x14139B500 (real 0x14139C100, 324B)
extern "C" void world_hash_relink_node_14139c100(WorldIntrusiveList* list, WorldHashNode* node, u32 key) {
    if (static_cast<i32>(list->bucketCount) == -1) {
        world_hash_bucket_grow_14139c040(list);
    }
    u32 bucketIdx = key % list->bucketCount;
    if (world_hash_bucket_rehash_14139c3a0(list) != 0) {
        bucketIdx = key % list->bucketCount;
    }
    if (node->ownerList) {
        node->ownerList->count -= 1;
    }
    struct BucketHdr {
        i32 linkOff;
        u32 pad4;
        WorldIntrusiveHook* tail;
        u64 pad10;
    };
    auto* buckets = reinterpret_cast<BucketHdr*>(list->buckets);
    BucketHdr* bucket = &buckets[bucketIdx];
    auto* bHook = reinterpret_cast<WorldIntrusiveHook*>(reinterpret_cast<std::uint8_t*>(node) + bucket->linkOff);
    unlink_intrusive(bHook);
    bHook->next = bucket->tail;
    bHook->prevTagged = bucket->tail->prevTagged;
    bucket->tail->prevTagged = reinterpret_cast<std::uintptr_t>(node);
    bucket->tail = bHook;

    auto* lHook = reinterpret_cast<WorldIntrusiveHook*>(reinterpret_cast<std::uint8_t*>(node) + list->linkOffset);
    unlink_intrusive(lHook);
    lHook->next = list->head;
    lHook->prevTagged = list->head->prevTagged;
    list->head->prevTagged = reinterpret_cast<std::uintptr_t>(node);
    list->head = lHook;
    node->ownerList = list;
    list->count += 1;
}

// 0x141ACA340 (real 0x141ACAF40, 310B)
extern "C" void world_cleanup_tables_141acaf40() {
    world_ev_list_clear_1403e64f0(g_worldCleanListA_143248A38);
    world_ev_list_clear_1403e64f0(g_worldCleanListB_143248A30);
    clear_clean_table(&g_worldCleanTableA_142BC5818);
    world_hash_tbl_free_1408ddbd0(&g_worldCleanTableA_142BC5818);
    clear_clean_table(&g_worldCleanTableB_142BC5838);
    world_hash_tbl_free_1408ddbd0(&g_worldCleanTableB_142BC5838);
}

// 0x141A5B570 (real 0x141A5C170, 304B)
extern "C" WorldMapHashIter* world_map_erase_iter_141a5c170(WorldMapHashTable* tbl, WorldMapHashIter* outIter,
                                                            const WorldMapHashIter* it) {
    WorldMapHashNode** bucket = it->bucket;
    WorldMapHashNode* prev = reinterpret_cast<WorldMapHashNode*>(bucket);
    WorldMapHashNode* cur = *bucket;
    while (cur) {
        if (cur == it->node) {
            WorldMapHashNode** endBucket = tbl->buckets + tbl->bucketCount;
            WorldMapHashIter nextIt;
            nextIt.node = cur->next;
            nextIt.bucket = bucket;
            nextIt.endBucket = endBucket;
            if (!nextIt.node) {
                WorldMapHashNode** scan = bucket + 1;
                while (scan < endBucket) {
                    WorldMapHashNode* head = *scan;
                    nextIt.node = head;
                    if (head) {
                        break;
                    }
                    ++scan;
                }
                nextIt.bucket = scan;
            }
            WorldMapHashNode* unlinkNext = cur->next;
            if (cur->cap >= 0) {
                w57a_SMemFree(cur->buf, kWorldTagHashA_141C3CB48, -6);
                cur->buf = nullptr;
            }
            w57a_SMemFree(cur, kWorldTagHashB_141C3C9D0, -6);
            prev->next = unlinkNext;
            tbl->size -= 1;
            *outIter = nextIt;
            return outIter;
        }
        prev = cur;
        cur = cur->next;
    }
    WorldMapHashNode** endBucket = tbl->buckets + tbl->bucketCount;
    outIter->node = nullptr;
    outIter->bucket = endBucket;
    outIter->endBucket = endBucket;
    return outIter;
}

// 0x141AE7810 (real 0x141AE8410, 293B)
extern "C" void world_cull_submit_entry_141ae8410(WorldCullEntry* entry, void* ctx, void* out) {
    WorldLightFlagObj* flagObj = static_cast<WorldLightFlagObj*>(entry->flags);
    u32 bits = flagObj->flags;
    if ((bits & (1u << 18)) != 0) {
        world_submit_tail_141b14640(ctx, out, &entry->tailData);
    }
    if ((bits & 0x410000u) != 0) {
        world_light_commit_14115bcf0(ctx, out, entry->lightState, 0);
    }
    if ((bits & (1u << 17)) != 0) {
        world_cull_submit_141a81cf0(ctx, out, entry->owner, entry->flags, 1);
        void* rect = world_cull_rect_141aec600(entry->flags);
        world_cull_submit_rect_141a83150(ctx, out, rect, entry->flags);
    }
    if ((bits & (1u << 21)) != 0) {
        float* b = world_cull_bounds_141aec640(entry->flags);
        if (b[3] > b[1] && b[2] > b[0]) {
            if (world_cull_visible_141aedc90(entry->flags) != 0) {
                auto* curFlags = static_cast<WorldLightFlagObj*>(entry->flags);
                u32 f = curFlags->flags;
                u32 mode = ((f & 4u) != 0) ? 2u : ((f >> 1) & 1u);
                world_cull_submit_mode_141b5f520(ctx, out, entry->owner, mode);
            }
        } else {
            world_cull_mark_141aebbb0(entry->flags);
            world_cull_set_hidden_141aebbc0(entry->flags, 1);
        }
    }
}

// 0x141B250A0 (real 0x141B25CA0, 291B)
extern "C" void world_wmo_reset_141b25ca0(WorldWmoRenderObj* obj, i32 fullReset) {
    if (obj->asyncHandle) {
        w97ab_async_cancel_1408a7d50(obj->asyncHandle);
        obj->asyncHandle = nullptr;
    }
    if ((obj->stateFlags & 0x40u) == 0) {
        return;
    }
    if (obj->iface) {
        using ReleaseFn = void (*)(void*);
        auto** vt = reinterpret_cast<ReleaseFn**>(obj->iface);
        (*vt)[5](obj->iface);
    }
    obj->activeMask &= 0x7Fu;
    world_wmo_reset_a_141b1f1e0(obj);
    world_wmo_reset_b_141b1f270(obj);
    world_wmo_reset_c_141b1f130(obj);
    world_wmo_reset_d_141b1f090(obj);
    if (obj->auxObj) {
        world_wmo_free_aux_141a7ad40(obj->auxObj);
        obj->auxObj = nullptr;
    }
    obj->stateFlags &= 0xFFE7FFBFu;
    if (!fullReset) {
        return;
    }
    world_wmo_reset_e_141b24ce0(obj);
    world_wmo_reset_f_141b24e30(obj);
    obj->byteFlags &= 0xFCu;
    obj->counterA = 0;
    obj->counterB = 0;
    obj->iface = nullptr;
    obj->ptrA = 0;
    obj->ptrB = 0;
    obj->ptrC = 0;
    obj->counterC = 0;
    obj->idxB = -1;
    obj->slotA = 0;
    obj->slotB = 0;
    obj->idxA = -1;
    obj->valA = 1;
    obj->slotC = 0;
    obj->tagA = 0x29;
}
