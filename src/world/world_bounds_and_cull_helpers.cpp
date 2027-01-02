#include "wow/world.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <windows.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using i8 = std::int8_t;

extern "C" {
void blz_free_sized_14020a260(void* ptr, std::size_t size);
void bnet_list_clear_140256ca0(void* list);
i32 HelperStrToInt(const char* text, char** endPtr, i32 base);
void w92d_log_traj_fail_1406d3440(const char* msg);
void* w97ae_m2_load_14115a990(std::uint64_t mgr, std::int32_t fdid, std::int32_t flags, std::uint8_t async, std::int32_t z);
void world_actor_set_vis_14116c770(void* actor, u8 vis);
void world_m2_setup_14116ce80(u8* m2, void* param);
void* w92d_slab_alloc_1411f79e0(u32 elemSz, i32* outTag, u64 z);
void pool_free_slot_1411f7040(std::uint32_t poolId, std::uint32_t idx);
i32 world_gfx_env_mode_141a4e850();
u32 world_portal_flags_141a8b030(void* arr, u32 idx);

u32 world_portal_count_141a8b0b0(void* arr, u32 idx);
u32 world_portal_lod_141adb2b0(void* owner, u32 cap, const void* item);
void world_quat_build_140a18a40(void* out, const float* pos, const float* axis, void* dst);
void world_pass_begin_141505200(void* pass, u32 one, u32 z1, u32 z2);
void* world_pass_res_a_1414c4430(void* pass);
void* world_pass_res_b_141ad9a90(void* pass);
void world_pass_emit_a_141b0bd50(void* pass, void* a, void* b, void* c);
void world_pass_emit_b_141b0b6a0(void* pass, void* a, void* b, void* c);
void world_bvh_free_a_141a7b760(void* node);
i32 world_bvh_update_1423e1200(void* bvh, const void* box, void* node, float scale);
void world_gfx_set_vol_1414f91c0(u8 level);
void world_actor_set_flag_a_141a578d0(void* actor, u32 flag);
void AnimaPrepareModelRef(void* modelRef, i32 flag);
void world_m2_bind_14114c590(void* m2, void* arg, void* extra);
u8 world_obj_tier_a_1413dcdb0(void* obj);
u32 world_obj_tier_b_1413df970(void* obj);
i32 world_shm_claim_14228ddd0(void* pair, void* mgr, u32* flags);
void world_gx_begin_1403e3aa0(void* gx);
void world_gx_draw_141ae8d90(void* self, void* gx, void* ctx);
void world_gx_commit_141a674c0(void* obj);
void world_gx_end_1403e39f0(void* gx);
void* world_pool_alloc_node_141393ba0(void* pool, i32 negOne, u32 a, u32 b, u32 c, u32 z);
void world_pool_commit_141390b80(void* tag, void* node, void* extra);
}

namespace {

struct WorldPortalMgr {
    u8 pad0[0xE4];
    u8 lodCtx[0x44];
    u32 lodLimit;
    u32 lodCap;
    u8 pad130[0x0D];
    u8 useCustomLod;
};

struct WorldPortalOwner {
    u8 pad0[0x210];
    u8* items;
};

struct WorldBboxSpan {
    u8 pad0[8];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct WorldBvhItem {
    u8 pad0[0x50];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    u8 pad68[0x74];
    i32 handle;
};

struct WorldActorFlags {
    u8 pad0[0x18];
    void* modelRef;
    u8 pad20[0x60];
    void (*cleanupFn)(void*, void*, void*, u32);
    void* cleanupCtx;
    u8 pad90[4];
    u32 bits;
};

struct WorldM2Factory {
    u8 pad0[0x50];
    u64 mgr;
};

struct WorldTierOwner {
    u8 pad0[0x200];
    void* sub;
};

struct WorldGxOwner {
    u8 pad0[0x40];
    void* commitObj;
    u8 pad48[0xB48];
    void* gx;
    u8 padB98[0x98];
    void* ctx;
};

struct WorldPoolHook {
    WorldPoolHook* next;
    std::uintptr_t prevTagged;
};

struct WorldPoolNode {
    u8 pad0[0x28];
    WorldPoolHook hook;
};

struct WorldPoolList {
    u8 pad0[0x218];
    i32 linkOff;
    u8 pad21C[0x0C];
    WorldPoolHook* head;
};

struct WorldBvhPool {
    u8 pad0[8];
    i32 tagOff;
    u64 count;
    u8 pad18[0x10];
    u32 poolId;
};

struct WorldSlabNode {
    u8 pad0[0x10];
    u8 auxList[0x18];
    WorldPoolHook hook;
};

static WorldBvhPool* g_worldBvhPool_143247610 = nullptr;
static u32 g_worldSlabElemSz_142BA9FE0 = 0;
static i32 g_worldSlabTagOff_142BA9FC0 = 0;
static volatile long long g_worldSlabCntA_142BA9FC8 = 0;
static volatile long long g_worldSlabCntB_142BA9FD0 = 0;

inline void world_pool_unlink(WorldPoolHook* hook) {
    WorldPoolHook* next = hook->next;
    if (!next) {
        return;
    }
    std::uintptr_t prevVal = hook->prevTagged;
    WorldPoolHook** prevPtr = nullptr;
    if ((prevVal & 1u) != 0 || prevVal == 0) {
        prevPtr = reinterpret_cast<WorldPoolHook**>(prevVal & ~std::uintptr_t(1));
    } else {
        i32 off = static_cast<i32>(reinterpret_cast<std::uintptr_t>(hook)) - static_cast<i32>(next->prevTagged);
        prevPtr = reinterpret_cast<WorldPoolHook**>(prevVal + off);
    }
    *prevPtr = next;
    hook->next->prevTagged = hook->prevTagged;
    hook->next = nullptr;
    hook->prevTagged = 0;
}

} // namespace

// 0x141B4CA00 (real 0x141B4D600, 165B)
extern "C" u32 world_portal_pick_lod_141b4d600(WorldPortalMgr* mgr, WorldPortalOwner* owner, u32 idx) {
    if ((world_portal_flags_141a8b030(owner, idx) & (1u << 26)) != 0) {
        return 0;
    }
    u32 count = world_portal_count_141a8b0b0(owner, idx);
    if (mgr->useCustomLod) {
        const u8* item = owner->items + (static_cast<std::size_t>(idx) << 5) + 4;
        u32 custom = world_portal_lod_141adb2b0(mgr->lodCtx, mgr->lodLimit, item);
        return (custom < count) ? custom : count;
    }
    u32 next = count + 1;
    return (mgr->lodCap >= next) ? next : mgr->lodCap;
}

// 0x141B39580 (real 0x141B3A180, 163B)
extern "C" float* world_bbox_make_xform_141b3a180(const WorldBboxSpan* span, float* outMat4) {
    std::memset(outMat4, 0, 16 * sizeof(float));
    outMat4[0] = 1.0f;
    outMat4[5] = 1.0f;
    outMat4[10] = 1.0f;
    outMat4[15] = 1.0f;
    float axis[3] = {0.0f, 0.0f, 1.0f};
    float mid[3] = {
        span->minX + span->maxX,
        span->minY + span->maxY,
        span->minZ + span->maxZ,
    };
    world_quat_build_140a18a40(const_cast<float*>(&span->minX), mid, axis, outMat4);
    return outMat4;
}

// 0x141B0B0B0 (real 0x141B0BCB0, 150B)
extern "C" void world_pass_dispatch_141b0bcb0(void* pass, void* a, void* b, void* c) {
    world_pass_begin_141505200(pass, 1, 0, 0);
    void* res = c ? world_pass_res_a_1414c4430(pass) : world_pass_res_b_141ad9a90(pass);
    using BindFn = void (*)(void*, u8, u32, void*);
    auto* vt = *reinterpret_cast<BindFn**>(pass);
    vt[0x30 / 8](pass, 2, 1, res);
    world_pass_emit_a_141b0bd50(pass, a, b, c);
    world_pass_emit_b_141b0b6a0(pass, a, b, c);
}

// 0x141A7A140 (real 0x141A7AD40, 150B)
extern "C" void world_bvh_slab_free_141a7ad40(WorldSlabNode* node) {
    world_bvh_free_a_141a7b760(node);
    WorldBvhPool* pool = g_worldBvhPool_143247610;
    world_bvh_free_a_141a7b760(node);
    world_pool_unlink(&node->hook);
    bnet_list_clear_140256ca0(node->auxList);
    InterlockedDecrement64(reinterpret_cast<volatile LONG64*>(&pool->count));
    u32 idx = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(node) + pool->tagOff - 4);
    pool_free_slot_1411f7040(pool->poolId, idx);
}

// 0x141B4C270 (real 0x141B4CE70, 149B)
extern "C" void world_bvh_insert_item_141b4ce70(void* bvh, WorldBvhItem* item) {
    constexpr float kPad = 0.01f;
    struct Box {
        float minX, minY, minZ;
        u32 pad0;
        float maxX, maxY, maxZ;
        u32 pad1;
    } box = {
        item->minX - kPad, item->minY - kPad, item->minZ - kPad, 0,
        item->maxX + kPad, item->maxY + kPad, item->maxZ + kPad, 0,
    };
    item->handle = world_bvh_update_1423e1200(bvh, &box, item, 1.0f);
}

// 0x141A645F0 (real 0x141A651F0, 148B)
extern "C" u8 world_cvar_set_volume_141a651f0(void* unusedA, void* unusedB, const char* text, void* isReadOnly) {
    (void)unusedA;
    (void)unusedB;
    i32 base = 10;
    if (text && text[0] == '0' && ((text[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    i32 val = HelperStrToInt(text, nullptr, base);
    if (val == 4) {
        val = 3;
    } else if (static_cast<u32>(val) > 3u) {
        w92d_log_traj_fail_1406d3440("Volume values from 0 (lowest) to 4 (highest)");
        return 0;
    }
    bool envEq1 = (world_gfx_env_mode_141a4e850() == 1);
    bool roSet = (isReadOnly != nullptr);
    if (roSet == envEq1) {
        world_gfx_set_vol_1414f91c0(static_cast<u8>(val));
    }
    return 1;
}

// 0x141393BC0 (real 0x1413947C0, 148B)
extern "C" i32 world_actor_flush_flags_1413947c0(WorldActorFlags* actor, i32 defaultVis) {
    if (!actor) {
        return 1;
    }
    if (actor->cleanupFn) {
        u8 scratch[16] = {};
        actor->cleanupFn(actor->cleanupCtx, reinterpret_cast<void*>(static_cast<std::uintptr_t>(defaultVis)), scratch, 0);
    }
    u32 bits = actor->bits;
    u32 mode = bits & 3u;
    u32 flagA = (mode == 1 || mode == 2) ? 0u : 1u;
    u32 visMode = (bits >> 2) & 3u;
    u32 vis = static_cast<u32>(defaultVis & 1);
    if (visMode == 1) {
        vis = 1;
    } else if (visMode == 2) {
        vis = 0;
    }
    world_actor_set_flag_a_141a578d0(actor->modelRef, flagA);
    AnimaPrepareModelRef(actor->modelRef, static_cast<i32>(vis & 1u));
    actor->bits &= ~0xFu;
    return 1;
}

// 0x141A68700 (real 0x141A69300, 147B)
extern "C" u8* world_m2_spawn_model_141a69300(WorldM2Factory* factory, u32 unused, void* param, void* arg,
                                            void* extra, u64 ptrA, u64 ptrB, i32 flagBit, i32 hasAlt) {
    (void)unused;
    i32 flags = (flagBit != 0) ? 8 : 0;
    if (hasAlt != 0) {
        flags |= 0x10;
    }
    auto* m2 = static_cast<u8*>(w97ae_m2_load_14115a990(factory->mgr, 0, flags, 1, 0));
    if (m2) {
        world_m2_bind_14114c590(m2, arg, extra);
        world_m2_setup_14116ce80(m2, param);
        *reinterpret_cast<u64*>(m2 + 0x318) = ptrA;
        *reinterpret_cast<u64*>(m2 + 0x320) = ptrB;
    }
    return m2;
}

// 0x1413E8A30 (real 0x1413E9630, 146B)
extern "C" i32 world_tier_resolve_1413e9630(WorldTierOwner* owner) {
    using GetFn = void* (*)(void*, u32);
    auto* vt = *reinterpret_cast<GetFn**>(owner->sub);
    auto* a = static_cast<u8*>(vt[0x20 / 8](owner->sub, 0));
    void* b = vt[0x28 / 8](owner->sub, 0);
    if (b) {
        u8 t = world_obj_tier_a_1413dcdb0(b);
        if (t < 5) {
            return static_cast<i8>(world_obj_tier_a_1413dcdb0(b));
        }
    }
    if (a) {
        u32 t = world_obj_tier_b_1413df970(a + 0x18);
        if (t < 5) {
            return static_cast<i32>(world_obj_tier_b_1413df970(a + 0x18));
        }
    }
    return 1;
}

// 0x14228D570 (real 0x14228E170, 145B)
extern "C" i32 world_shm_claim_flag_14228e170(u64* okCount, void* mgr, u32* flags) {
    u32 raw = *flags;
    u32 hiBit = raw >> 31;
    *flags = raw & 0x3FFFFFFFu;
    u32 sentinel = 0xFFFDu;
    struct ClaimPair {
        void* mgr;
        u32* sentinelPtr;
    } pair = {mgr, &sentinel};
    i32 res = world_shm_claim_14228ddd0(&pair, mgr, flags);
    if (res == 0) {
        if (hiBit) {
            *okCount += 1;
        }
        return 0;
    }
    if (res == 3) {
        return res;
    }
    *flags = (*flags & 0x3FFFFFFFu) | (hiBit << 31) | (1u << 30);
    return res;
}

// 0x141AE8DF0 (real 0x141AE99F0, 145B)
extern "C" void world_gx_draw_pass_141ae99f0(WorldGxOwner* owner, void* argA, void* argB) {
    void* gx = owner->gx;
    world_gx_begin_1403e3aa0(gx);
    using SetFn = void (*)(void*, void*);
    auto* vt = *reinterpret_cast<SetFn**>(gx);
    vt[0x1E0 / 8](gx, argB);
    vt[0x90 / 8](gx, argA);
    world_gx_draw_141ae8d90(owner, gx, owner->ctx);
    world_gx_commit_141a674c0(owner->commitObj);
    world_gx_end_1403e39f0(gx);
}

// 0x141391150 (real 0x141391D50, 153B)
extern "C" void world_pool_alloc_and_commit_141391d50(void* pool, u32 a, u32 b, u32 c) {
    void* node = world_pool_alloc_node_141393ba0(pool, -1, a, b, c, 0);
    if (!node) {
        return;
    }
    i32 tag = 0;
    auto* slab = static_cast<u8*>(w92d_slab_alloc_1411f79e0(g_worldSlabElemSz_142BA9FE0, &tag, 0));
    if (slab) {
        *reinterpret_cast<i32*>(slab + g_worldSlabTagOff_142BA9FC0 - 4) = tag;
        InterlockedIncrement64(&g_worldSlabCntA_142BA9FC8);
        InterlockedIncrement64(&g_worldSlabCntB_142BA9FD0);
        world_pool_commit_141390b80(slab, node, slab);
        return;
    }
    world_pool_commit_141390b80(nullptr, node, nullptr);
}

// 0x141AFD7F0 (real 0x141AFE3F0, 151B)
extern "C" void world_pool_free_all_141afe3f0(WorldPoolList* list) {
    std::uintptr_t raw = reinterpret_cast<std::uintptr_t>(list->head);
    auto* node = ((raw & 1u) != 0 || raw == 0) ? nullptr : reinterpret_cast<WorldPoolNode*>(list->head);
    while (node && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0) {
        auto* nextLink = reinterpret_cast<WorldPoolHook*>(reinterpret_cast<u8*>(node) + list->linkOff);
        auto* next = reinterpret_cast<WorldPoolNode*>(nextLink->prevTagged);
        world_pool_unlink(&node->hook);
        blz_free_sized_14020a260(node, 0x38);
        node = next;
    }
}
