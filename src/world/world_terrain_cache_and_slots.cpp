#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace {

using i16 = int16_t;
using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldVec3 {
    float x;
    float y;
    float z;
};

struct WldVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct WldGuidVal {
    u64 lo;
    u64 hi;
};

struct WldMapInitCfg {
    u8 pad0[0x5C];
    u32 flags;
    u8 pad60[0x1C];
    u32 mapId;
    u32 mode;
    u8 pad84[1];
    u8 aborted;
    char nameA[0x100];
    char nameB[0x100];
    u8 pad286[0x14A];
    void* threadHandle;
};

struct WldCacheEntry {
    u64 lo;
    u64 hi;
    u64 data;
};

struct WldCacheNode {
    WldCacheNode* next;
    u64 key;
    WldCacheEntry value;
};

struct WldCacheTable {
    WldCacheNode** buckets;
    u64 bucketCount;
};

struct WldLightCfg {
    u8 pad0[0x18];
    u8 dirty;
    u8 pad19[3];
    float nearDist;
    float farDist;
    float density;
    float densityMax;
    float paramA;
    float paramB;
};

struct WldSlotInfo {
    u8 flags;
    u8 pad1[7];
    float distA;
    float distB;
    float distC;
    u32 idA;
    u32 idB;
    u32 idC;
};

struct WldSlotHolder {
    void* vtable;
    u8 pad8[0x730];
};

struct WldSmallSlotHolder {
    void* vtable;
    u8 pad8[0x360];
};

struct WldTerrainChunk {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[4];
    void* scene;
    u8 pad20[0x38];
    void* subSlots[5];
    u8 pad80[0x18];
    u8 auxList[0x408];
    u8 pad4A0[0x18];
    u32* lightIdsA;
    u32* lightIdsB;
    u32 lightCount;
    u32 pad4CC;
    float* lightRadii;
    WldVec4* lightColors;
    WldVec4* lightPositions;
    u8 pad4E8[0x2C];
    u32 auxCount;
};

struct WldMaterialObj {
    u8 pad0[0x18];
    void* owner;
    i16 slotIdx;
    u8 pad22[6];
    u32 flags;
    u8 pad2C[0x36C];
    void* shaderA;
    void* shaderB;
    void* shaderC;
    void* matHandle;
    u32 variantId;
    u8 matBits;
};

struct WldSceneContainer {
    void* root;
    void* manager;
    void* worldRef;
    void* activeWorld;
    WldSlotHolder slotA;
    u8 slotB[0x4D0];
    WldSmallSlotHolder smallSlots[2];
    WldSlotHolder arraySlots[32];
    u8 slotTail[0x2D0];
    u8 slotExtraA[0x290];
    u8 slotExtraB[0x270];
    u8 combinedFlags;
    u8 pad101C9[7];
    float minDistA;
    float minDistB;
    float minDistC;
    u32 minIdA;
    u32 minIdB;
    u32 minIdC;
    u8 pad101E8[0x320];
    void* auxObjA;
    void* auxObjB;
};

struct WldHeightGrid {
    u8 pad0[8];
    i32 baseX;
    i32 baseY;
    u8 pad10[8];
    float* cells[25];
};

extern "C" {
i32 wld_snprintf(char* dst, u64 cap, const char* fmt, const char* a, const char* b);
void* wld_spawn_worker(
    u32 mode, const char* name, WldMapInitCfg* cfg,
    void (*fnA)(), void (*fnB)(), u64 zero, void (*fnC)(), void (*fnD)(), u8 zeroByte);
void wld_run_hook(u32 a, u32 b, void (*fn)());
void wld_wait_worker(void* handle);
void wld_post_init(WldMapInitCfg* cfg);
void wld_hook_a();
void wld_hook_b();
void wld_hook_c();
void wld_hook_d();
void wld_hook_e();
extern void* g_wld_hook_guard;
extern u32 g_wld_map_ready;
extern const char g_wld_fmt_worker[];

extern WldCacheTable g_wld_guid_cache;
WldCacheEntry* wld_guid_cache_insert(WldCacheTable* tbl, const u64* key);
bool wld_zone_check(void* zoneMgr, u32 zoneId);
void wld_zone_notify(void* zoneMgr, u32 zoneId, const void* msg, u32 zero, u32 flag);
extern void* g_wld_zone_mgr;
extern void* g_wld_zone_override;
extern void* g_wld_zone_vtbl;

void wld_terrain_bind_sub(WldTerrainChunk* chunk, void* sub, bool isLast);
void wld_terrain_notify(void* scene, WldTerrainChunk* chunk, u32 mode);
void wld_terrain_reserve_aux(void* auxList, u32 count);
void wld_apply_light_entry(u32 idA, u32 idB, const WldVec4* color, const WldVec4* pos);

u32 wld_get_quality_tier();
void wld_init_fog_msg(u8* buf, u8 one, const void* data);
void wld_finalize_fog_msg(u8* buf);
void wld_submit_fog(void* target, void* ctx, u8* buf);

u32 wld_mat_get_kind(WldMaterialObj* obj);
u8* wld_lookup_mat_desc(void* db, u32 kind, u32 zero, void* scratch);
u16 wld_mat_read_flags(void* ptr);
void* wld_mat_create(void* owner, WldMaterialObj* obj);
void* wld_mat_find_slot(void* owner, i32 slotIdx);
void wld_mat_set_color(void* matHandle, const u32* color);
void wld_mat_set_alpha(void* matHandle, float alpha);
void* wld_mat_alloc_a(u32 zero, u32 kind, void* matHandle);
void* wld_mat_alloc_b(u32 kind);
void* wld_mat_alloc_c(u32 kind);
u8 wld_mat_is_enabled();
extern void* g_wld_mat_db;

WldSlotInfo* wld_slot_eval(void* slot);
void wld_scene_merge_slot(WldSceneContainer* sc, const WldSlotInfo* info);
void wld_slot_toggle(void* slot, u8 a, u8 b);
void* wld_scene_alloc_ctx(u32 mode);

i32 wld_terrain_sample_exact(void* activeWorld, const float* xy, float fallbackZ, float* outZ);
extern u32 g_wld_height_miss_count;
}

// 0x141B49170 (real 0x141B49D70, 393B)
bool wld_map_renderer_start(WldMapInitCfg* cfg) {
    char workerName[0x100];
    wld_snprintf(workerName, sizeof(workerName), g_wld_fmt_worker, cfg->nameA, cfg->nameB);
    void* handle = wld_spawn_worker(
        1, workerName, cfg, wld_hook_a, wld_hook_b, 0, wld_hook_c, wld_hook_d, 0);
    cfg->threadHandle = handle;

    if (g_wld_hook_guard != nullptr) {
        wld_run_hook(0, 0, wld_hook_e);
    }
    wld_wait_worker(handle);
    if (g_wld_hook_guard != nullptr) {
        wld_run_hook(0, 0, nullptr);
    }

    if ((cfg->aborted & 1u) != 0) {
        return false;
    }

    wld_post_init(cfg);
    if (((cfg->flags >> 8) & 1u) == 0) {
        cfg->flags |= 0x8000u;
    }
    u32 id = cfg->mapId;
    if (id <= 1u || id == 0x23Bu || id == 0x366u || id == 0x45Cu) {
        cfg->flags |= 0x8000u;
    }
    g_wld_map_ready = 1;
    cfg->mode = 0;
    if ((cfg->flags & 0x80u) != 0) {
        cfg->mode = 6;
    } else if ((cfg->flags & 4u) != 0) {
        cfg->mode = 2;
    }
    return true;
}

// 0x141A5A780 (real 0x141A5B380, 387B)
void wld_resolve_guid_cache(u32 zoneId, u64 key) {
    WldCacheEntry localVal{};
    localVal.lo = static_cast<u64>(zoneId);
    WldCacheEntry saved = localVal;

    if (g_wld_guid_cache.buckets != nullptr) {
        u64 idx = key & (g_wld_guid_cache.bucketCount - 1);
        WldCacheNode* cur = g_wld_guid_cache.buckets[idx];
        while (cur != nullptr && cur->key != key) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            saved = cur->value;
            localVal = cur->value;
            u32 state = static_cast<u32>(cur->value.lo >> 32);
            if (state - 1u <= 1u) {
                return;
            }
        }
    }

    bool active = wld_zone_check(&g_wld_zone_mgr, zoneId);
    if (!active && g_wld_zone_override != nullptr) {
        using CheckFn = bool (*)(void*);
        auto** vtbl = *reinterpret_cast<void***>(g_wld_zone_override);
        active = reinterpret_cast<CheckFn>(vtbl[1])(g_wld_zone_override);
    }

    if (!active) {
        WldCacheEntry* dst = wld_guid_cache_insert(&g_wld_guid_cache, &key);
        *dst = saved;
        return;
    }

    u8 msg[0x18]{};
    *reinterpret_cast<void**>(msg) = g_wld_zone_vtbl;
    *reinterpret_cast<u64*>(msg + 8) = key;
    WldCacheEntry* dst = wld_guid_cache_insert(&g_wld_guid_cache, &key);
    *dst = localVal;
    wld_zone_notify(&g_wld_zone_mgr, zoneId, msg, 0, 0);
}

// 0x141B3C3C0 (real 0x141B3CFC0, 384B)
void wld_update_terrain_chunk_lights(WldTerrainChunk* chunk) {
    for (i32 i = 0; i < 5; ++i) {
        u8* sub = static_cast<u8*>(chunk->subSlots[i]);
        if (sub != nullptr) {
            if ((sub[0x878] & 1u) != 0) {
                wld_terrain_notify(chunk->scene, chunk, 2);
                chunk->flags |= 0x20000u;
                return;
            }
            wld_terrain_bind_sub(chunk, sub, i == 4);
        }
    }

    for (u32 i = 0; i < chunk->lightCount; ++i) {
        WldVec4 color{};
        if (chunk->lightColors != nullptr) {
            color = chunk->lightColors[i];
        } else {
            color.x = (chunk->lightRadii != nullptr) ? chunk->lightRadii[i] : 0.0f;
            color.y = 0.0f;
            color.z = 1.0f;
            color.w = 0.0f;
        }
        WldVec4 pos{};
        if (chunk->lightPositions != nullptr) {
            pos = chunk->lightPositions[i];
        }
        wld_apply_light_entry(chunk->lightIdsA[i], chunk->lightIdsB[i], &color, &pos);
    }

    wld_terrain_notify(chunk->scene, chunk, 2);
    chunk->flags |= 0x40u;
    wld_terrain_reserve_aux(chunk->auxList, chunk->auxCount);
    i32 flag = *reinterpret_cast<const i32*>(chunk->auxList + 0x400);
    void* buf = (flag != -1) ? chunk->auxList : *reinterpret_cast<void**>(chunk->auxList + 8);
    std::memset(buf, 0xFF, static_cast<u64>(chunk->auxCount) * 8);
}

// 0x141ADB900 (real 0x141ADC500, 381B)
void wld_update_fog_params(void** ownerCtx, WldLightCfg* cfg, void* target, const void* srcData) {
    float nearDist = cfg->nearDist;
    float farDist = cfg->farDist;
    float density = cfg->density;
    float densityMax = cfg->densityMax;
    float paramA = cfg->paramA;
    float paramB = cfg->paramB;

    u32 tier = wld_get_quality_tier();
    u8 msgBuf[0x70]{};
    wld_init_fog_msg(msgBuf, 1, srcData);
    wld_finalize_fog_msg(msgBuf);

    void* extraCtx = (tier >= 4) ? *reinterpret_cast<void**>(static_cast<u8*>(*ownerCtx) + 0x48) : nullptr;
    wld_submit_fog(target, extraCtx, msgBuf);

    if (density > 1.0f) density = 1.0f;
    if (densityMax > 1.0f) densityMax = 1.0f;
    if (nearDist < 0.0f) nearDist = 0.0f;
    if (farDist < 0.0f) farDist = 0.0f;

    if (nearDist != cfg->nearDist || density != cfg->density ||
        farDist != cfg->farDist || densityMax != cfg->densityMax ||
        paramA != cfg->paramA || paramB != cfg->paramB) {
        cfg->nearDist = nearDist;
        cfg->density = density;
        cfg->farDist = farDist;
        cfg->densityMax = densityMax;
        cfg->paramA = paramA;
        cfg->paramB = paramB;
        cfg->dirty = 1;
    }
}

// 0x141B1D860 (real 0x141B1E460, 376B)
void wld_select_material_variant(WldMaterialObj* obj) {
    u32 kind = wld_mat_get_kind(obj);
    u8 scratch[16]{};
    u8* desc = wld_lookup_mat_desc(g_wld_mat_db, kind, 0, scratch);
    u32 modeFlag = obj->flags & 0x48u;
    u8 flagA = (modeFlag != 0) ? 1 : 0;
    u32 colorVal = 0xFFFFFFFFu;
    float alphaVal = 0.0f;
    void* handle = nullptr;

    if (desc != nullptr && (wld_mat_read_flags(desc + 0x1C) & 0x200u) != 0) {
        flagA = 1;
        handle = wld_mat_create(obj->owner, obj);
    } else {
        if (modeFlag == 0 && kind != 0 && kind < 0x15u && ((kind - 1u) & 3u) == 0) {
            kind = 0x11u;
        }
        handle = wld_mat_create(obj->owner, obj);
        if (flagA == 0) {
            u8* slotDesc = static_cast<u8*>(wld_mat_find_slot(obj->owner, obj->slotIdx));
            if (slotDesc != nullptr) {
                colorVal = *reinterpret_cast<const u32*>(slotDesc + 0x1C);
            }
            alphaVal = 1.0f;
        }
    }

    wld_mat_set_color(handle, &colorVal);
    wld_mat_set_alpha(handle, alphaVal);
    obj->shaderA = wld_mat_alloc_b(kind);
    obj->shaderB = wld_mat_alloc_c(kind);
    obj->shaderC = wld_mat_alloc_a(0, kind, handle);
    obj->matHandle = handle;
    obj->variantId = kind;
    obj->matBits = static_cast<u8>((obj->matBits & 0xFCu) | flagA | (wld_mat_is_enabled() ? 2u : 0u));
}

// 0x141B653C0 (real 0x141B65FC0, 375B)
void wld_merge_scene_bounds(WldSceneContainer* sc) {
    wld_scene_merge_slot(sc, wld_slot_eval(&sc->slotA));
    wld_scene_merge_slot(sc, wld_slot_eval(sc->slotB));

    for (i32 i = 0; i < 2; ++i) {
        const WldSlotInfo* info = wld_slot_eval(&sc->smallSlots[i]);
        sc->combinedFlags |= static_cast<u8>(info->flags & 0x3Fu);
        if (info->distA < sc->minDistA) {
            sc->minDistA = info->distA;
            sc->minIdA = info->idA;
        }
        if (info->distB < sc->minDistB) {
            sc->minDistB = info->distB;
            sc->minIdB = info->idB;
        }
        if (info->distC < sc->minDistC) {
            sc->minDistC = info->distC;
            sc->minIdC = info->idC;
        }
    }

    for (i32 i = 0; i < 32; ++i) {
        wld_scene_merge_slot(sc, wld_slot_eval(&sc->arraySlots[i]));
    }
    wld_scene_merge_slot(sc, wld_slot_eval(sc->slotTail));
}

// 0x141B642E0 (real 0x141B64EE0, 368B)
void wld_init_scene_container(WldSceneContainer* sc, void* root) {
    auto* mgr = *reinterpret_cast<void**>(static_cast<u8*>(root) + 8);
    sc->manager = mgr;
    sc->root = root;
    u32 idx = *reinterpret_cast<const u32*>(static_cast<u8*>(mgr) + 0x20);
    void* worldRef = *reinterpret_cast<void**>(static_cast<u8*>(mgr) + idx * 8 + 0x10);
    sc->worldRef = worldRef;
    sc->activeWorld = (worldRef != nullptr)
        ? *reinterpret_cast<void**>(static_cast<u8*>(worldRef) + 0xE8)
        : nullptr;

    using InitSlotFn = void (*)(void*, WldSceneContainer*, u32);
    auto initSlot = [&](void* slot, u32 id) {
        auto** vtbl = *reinterpret_cast<void***>(slot);
        reinterpret_cast<InitSlotFn>(vtbl[0])(slot, sc, id);
    };

    initSlot(&sc->slotA, 0);
    initSlot(sc->slotB, 1);
    u32 id = 2;
    for (i32 i = 0; i < 2; ++i) {
        initSlot(&sc->smallSlots[i], id++);
    }
    initSlot(sc->slotTail, id++);
    initSlot(sc->slotExtraA, id++);
    initSlot(sc->slotExtraB, id++);
    for (i32 i = 0; i < 32; ++i) {
        initSlot(&sc->arraySlots[i], id++);
    }

    wld_slot_toggle(&sc->smallSlots[0], 1, 0);
    wld_slot_toggle(&sc->smallSlots[1], 0, 1);
    sc->auxObjA = wld_scene_alloc_ctx(2);
    sc->auxObjB = wld_scene_alloc_ctx(2);
}

// 0x141A9B330 (real 0x141A9BF30, 367B)
float wld_sample_cached_height(WldHeightGrid* grid, const void* mgr, const i32* coord, float fallbackZ) {
    i32 gx = coord[0];
    i32 gy = coord[1];
    i32 lx = gx & 0x1F;
    i32 ly = gy & 0x1F;
    i32 tileIdx = (gx >> 5) + (gy >> 5) * 5;
    float* tile = grid->cells[tileIdx];
    u32 cellIdx = static_cast<u32>((ly << 5) + lx);

    float xy[2];
    xy[0] = static_cast<float>(grid->baseX) * (533.3333f / 1.0f) + static_cast<float>(gx) * 1.0f;
    xy[1] = static_cast<float>(grid->baseY) * (533.3333f / 1.0f) + static_cast<float>(gy) * 1.0f;

    float cached = tile[cellIdx];
    if (cached != -100000.0f) {
        return cached;
    }

    u32 miss = ++g_wld_height_miss_count;
    if (miss >= 20u) {
        return fallbackZ - 1.0f;
    }

    u32 idx = *reinterpret_cast<const u32*>(static_cast<const u8*>(mgr) + 0x20);
    void* activeWorld = *reinterpret_cast<void* const*>(static_cast<const u8*>(mgr) + idx * 8 + 0x10);
    float sampled = fallbackZ;
    if (activeWorld != nullptr) {
        if (wld_terrain_sample_exact(activeWorld, xy, fallbackZ, &sampled) == 0) {
            return fallbackZ - 1.0f;
        }
    } else {
        sampled = fallbackZ - 1.0f;
    }
    tile[cellIdx] = sampled;
    return sampled;
}

} // namespace
