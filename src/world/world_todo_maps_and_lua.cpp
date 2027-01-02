#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WorldHashNode {
    WorldHashNode* next;
    u64 key;
    u32 val;
};

struct WorldHashMap {
    u64 bucket_count;
    WorldHashNode** buckets;
    u64 size;
    float max_load;
};

struct WorldCbSlotVtbl {
    void (*destroy)(void* self, u32 zero);
};

struct WorldCbSlot {
    WorldCbSlotVtbl* vtbl;
};

struct WorldModelLoadItem {
    u8 pad00[0x1C];
    i32 flags;
    void* handle;
    void* mgr;
};

struct WorldModelLoadOwner {
    u8 pad00[0x10];
    struct {
        u8 pad00[0x50];
        void* pool;
    }* mgr;
};

struct WorldTexBundle {
    void* vtbl;
    u8 pad08[0xA8];
    u64 prev;
    u64 next;
    u8 padC0[0x70];
    u8 tex_a[3][8];
    u8 tex_b[3][8];
};

struct WorldSpanNode {
    u8 pad00[0x3C];
    u16 count;
    u8 pad3E[0x3A];
    WorldSpanNode* next;
};

struct WorldSpanRoot {
    u8 pad00[0x10];
    WorldSpanNode* head;
    u8 pad18[0x08];
    u32 state[4];
};

struct WorldSpanOwner {
    WorldSpanRoot* root;
    u16 max_count;
};

struct WorldGuildObj {
    u8 pad00[0x1B1];
    u8 flag_b1;
    u8 pad1B2[2];
    float float_b4;
    u8 flag_b8;
    u8 flag_b9;
    u8 flag_ba;
};

struct WorldAnimEntry {
    u8 pad00[0x54];
    float rate;
    u8 pad58[0x5C];
    u32 flags;
};

struct WorldIntrusiveLink {
    u64 prev;
    u64 next;
};

struct WorldSceneMgr {
    u8 pad00[0x1E0];
    i32 link_off;
    u8 pad1E4[4];
    WorldIntrusiveLink* head_link;
};

struct WorldInitState {
    u32 kind;
    u16 flags;
    u16 pad06;
    u32 a;
    u32 pad0C;
    u64 b;
    u64 c;
    u64 d;
    u32 e;
    u8 pad2C[0x14];
    u64 f0;
    u32 f8;
    u64 fc;
    u64 extra_a;
    u64 extra_b;
    float s0;
    float s1;
    float s2;
    float s3;
    float s4;
    float s5;
    u32 g0;
    u32 g1;
    u32 g2;
    i32 g3;
    u8 g4;
    u8 pad8D[3];
    u64 g5;
    u8 big_int[0x20];
};

struct WorldShmemCbOwner {
    u8 pad00[0x7D0];
    u8 mutex[8];
    u8 list[8];
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w93a_big_int_ctor_14022e870(void* p); // 0x14022E870
extern void spell_vis_reg_shutdown_a_1403e87e0(void* fn, void* ctx); // 0x1403E87E0
extern void wsr_register_cb_1403e8870(void* fn, void* ctx); // 0x1403E8870
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern int atexit(void (*fn)()); // 0x1404FE934
extern void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern std::int16_t CoreClassifyDouble(double val); // 0x1405271E0
extern std::int32_t Lua_GetTop_14058FE00(void* L); // 0x14058FE00
extern void** world_lua_to_userdata_140591690(void* L, i32 idx); // 0x140591690
extern std::int32_t lua_type_140590ad0(void* L, std::int32_t idx); // 0x1405916D0
extern void w94m_db_load_140865d30(void* entry, u64 mode); // 0x140865D30
extern void* w97ae_m2_load_14115a990(std::uint64_t mgr, std::int32_t fdid, std::int32_t flags, std::uint8_t async, std::int32_t z); // 0x14115B590
extern void* actor_scene_create_entry_1413bc530(void* scene, void* spec); // 0x1413BC530
extern void w97x_handle_init_141436630(void* h); // 0x141437230
extern void* world_lua_resolve_obj_141437ee0(void* raw); // 0x141437EE0
extern void* actor_scene_get_mgr_14144b3a0(); // 0x14144B3A0
extern void actor_scene_bind_entry_141479690(void* mgr, void* entry, void* scene, i32 zero); // 0x141479690
extern void w94d_ma_rel_tex_1414c6480(void* slot); // 0x1414C6480
extern void* w90_player_get_1416b4720(); // 0x1416B5320

extern void world_map_rehash_141a5c860(WorldHashMap* map, u64 new_buckets); // 0x141A5C860
extern void world_init_step_1_141a690d0(); // 0x141A690D0
extern void world_init_step_2_14238be60(); // 0x14238BE60
extern void world_init_step_3_142512620(); // 0x142512620
extern void world_init_step_4_141acb5b0(); // 0x141ACB5B0
extern void world_load_default_tex_141A76FB0(); // 0x141A77BB0
extern void world_init_step_5_141aa62a0(); // 0x141AA62A0
extern void world_init_step_6_141ab0a60(); // 0x141AB0A60
extern void world_init_step_7_141ae11c0(); // 0x141AE11C0
extern void world_init_step_8_141ad3650(); // 0x141AD3650
extern void world_init_step_9_141ac8b80(); // 0x141AC8B80
extern void world_init_step_10_141ac8650(u32 idx); // 0x141AC8650
extern void world_init_reg_cb_1414c63e0(void* cb, void* fn); // 0x1414C63E0
extern u8* world_m2_load_alt_14115b660(void* pool, void* req, u32 align, u8 async, u32 zero); // 0x14115B660
extern void world_m2_setup_14116ce80(u8* m2, void* param); // 0x14116CE80
extern void world_m2_bind_cb_14114c630(u8* m2, void* fn, void* pair); // 0x14114C630
extern void world_m2_loaded_cb_141b6a8b0(WorldModelLoadItem* item, u8 flag); // 0x141B6A8B0
extern void world_tex_bundle_base_dtor_141a6fb30(WorldTexBundle* self); // 0x141A6FB30
extern void world_span_node_fill_141ac5be0(WorldSpanNode* node, u16* out, u16 start, u32* state); // 0x141AC5BE0
extern bool world_guild_chk_1_141789fd0(WorldGuildObj* g); // 0x141789FD0
extern bool world_guild_chk_2_14178a140(WorldGuildObj* g); // 0x14178A140
extern bool world_guild_chk_3_14178a060(WorldGuildObj* g); // 0x14178A060
extern void world_shmem_add_cb_141f9a520(void* list, void* cb); // 0x141F9A520

extern void world_shutdown_a_141a4e120(); // 0x141A4E120
extern void world_shutdown_b_141a4e140(); // 0x141A4E140
extern void world_shutdown_c_141a4e3e0(); // 0x141A4E3E0
extern void world_m2_notify_141a70030(); // 0x141A70030
extern void world_m2_done_fn_141b6a590(); // 0x141B6A590

extern u8 g_world_map_lock_1432471f8[8]; // 0x1432471F8
extern WorldHashMap g_world_map_142bc25b8; // 0x142BC25B8
extern const char g_world_map_tag_142c3ca80[]; // 0x142C3CA80
extern u32 g_world_init_a_1432474b8; // 0x1432474B8
extern float g_world_init_f_143247488; // 0x143247488
extern u64 g_world_init_q_1432474c0; // 0x1432474C0
extern u32 g_world_init_b_1432474bc; // 0x1432474BC
extern u32 g_world_init_c_1432474c8; // 0x1432474C8
extern u32 g_world_init_d_143247500; // 0x143247500
extern void* g_world_init_vtbl_14282dff0; // 0x14282DFF0
extern u8 g_world_init_db_143360d90[8]; // 0x143360D90
extern void* g_world_tex_bundle_vtbl_142830c60; // 0x142830C60
extern i32 g_world_lua_default_guard_142f9eda8; // 0x142F9EDA8
extern u8 g_world_lua_default_obj_142f9ed70[0x38]; // 0x142F9ED70
extern void* g_world_lua_default_vtbl_1427d1c18; // 0x1427D1C18
extern void world_lua_default_dtor_1415bd160(); // 0x1415BD160
extern void* g_world_shmem_cb_vtbl_1429253a8; // 0x1429253A8

static u64 world_mix64(u64 k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

// 0x141A59AB0 (real 0x141A5A6B0, 471B)
void world_map_set_u32_141A59AB0(u64 key, u32 val) {
    dx12_desc_lock_1404e1320(g_world_map_lock_1432471f8);
    if (g_world_map_142bc25b8.buckets == nullptr) {
        world_map_rehash_141a5c860(&g_world_map_142bc25b8, g_world_map_142bc25b8.bucket_count);
    }
    u64 slot = world_mix64(key) & (g_world_map_142bc25b8.bucket_count - 1u);
    WorldHashNode* cur = g_world_map_142bc25b8.buckets[slot];
    while (cur != nullptr && cur->key != key) {
        cur = cur->next;
    }
    if (cur == nullptr) {
        u32 hash = 0x811C9DC5u;
        for (const char* p = g_world_map_tag_142c3ca80; *p != '\0'; ++p) {
            hash = (hash ^ static_cast<u8>(*p)) * 0x1000193u;
        }
        auto* node = static_cast<WorldHashNode*>(
            w57a_AllocTagged(0x18u, 0xBu, g_world_map_tag_142c3ca80, hash, -6, 0u));
        if (node != nullptr) {
            node->next = g_world_map_142bc25b8.buckets[slot];
            node->key = key;
            node->val = 0u;
        }
        g_world_map_142bc25b8.buckets[slot] = node;
        ++g_world_map_142bc25b8.size;
        float load = static_cast<float>(g_world_map_142bc25b8.size) / static_cast<float>(g_world_map_142bc25b8.bucket_count);
        if (load > g_world_map_142bc25b8.max_load) {
            world_map_rehash_141a5c860(&g_world_map_142bc25b8, g_world_map_142bc25b8.bucket_count * 2u);
        }
        cur = node;
    }
    cur->val = val;
    dx12_desc_unlock_1404e1360(g_world_map_lock_1432471f8);
}

// 0x141A4E7E0 (real 0x141A4F3E0, 261B)
void world_subsystem_init_141A4E7E0() {
    world_init_step_1_141a690d0();
    world_init_step_2_14238be60();
    guard_check_icall_nop_1401fe520();
    world_init_step_3_142512620();
    guard_check_icall_nop_1401fe520();
    world_init_step_4_141acb5b0();
    world_load_default_tex_141A76FB0();
    world_init_step_5_141aa62a0();
    g_world_init_a_1432474b8 = 0u;
    g_world_init_f_143247488 = 0.0f;
    g_world_init_q_1432474c0 = 0u;
    g_world_init_b_1432474bc = 0u;
    g_world_init_c_1432474c8 = 0u;
    spell_vis_reg_shutdown_a_1403e87e0(reinterpret_cast<void*>(world_shutdown_a_141a4e120), nullptr);
    wsr_register_cb_1403e8870(reinterpret_cast<void*>(world_shutdown_b_141a4e140), nullptr);
    u64 cb_slot = reinterpret_cast<u64>(&g_world_init_vtbl_14282dff0);
    world_init_reg_cb_1414c63e0(&cb_slot, reinterpret_cast<void*>(world_shutdown_c_141a4e3e0));
    WorldCbSlot* holder = (cb_slot & 1u) != 0u
        ? reinterpret_cast<WorldCbSlot*>(cb_slot & ~1ULL)
        : reinterpret_cast<WorldCbSlot*>(&cb_slot);
    if (holder != nullptr) {
        holder->vtbl->destroy(holder, 0u);
        if ((cb_slot & 1u) != 0u) {
            w57a_SMemFree(holder, nullptr, -6);
        }
    }
    g_world_init_d_143247500 = 0u;
    world_init_step_6_141ab0a60();
    world_init_step_7_141ae11c0();
    guard_check_icall_nop_1401fe520();
    world_init_step_8_141ad3650();
    world_init_step_9_141ac8b80();
    world_init_step_10_141ac8650(0u);
    world_init_step_10_141ac8650(1u);
    w94m_db_load_140865d30(g_world_init_db_143360d90, 3u);
}

// 0x141B56990 (real 0x141B57590, 207B)
void world_m2_load_and_bind_141B56990(WorldModelLoadOwner* owner, WorldModelLoadItem* item, void* req, void* param, u8 flag) {
    u8* m2 = item->flags != 0
        ? static_cast<u8*>(w97ae_m2_load_14115a990(reinterpret_cast<u64>(owner->mgr->pool), item->flags, 8, 1u, 0))
        : world_m2_load_alt_14115b660(owner->mgr->pool, req, 8u, 1u, 0u);
    if (m2 != nullptr) {
        world_m2_setup_14116ce80(m2, param);
        void* pair[2] = { item, nullptr };
        world_m2_bind_cb_14114c630(m2, reinterpret_cast<void*>(world_m2_done_fn_141b6a590), pair);
        void* notify_fn = reinterpret_cast<void*>(world_m2_notify_141a70030);
        std::memcpy(m2 + 0x318, &notify_fn, sizeof(notify_fn));
        std::memcpy(m2 + 0x320, &item, sizeof(item));
    }
    item->handle = m2;
    item->mgr = owner->mgr;
    if ((m2[8] & 1u) != 0u) {
        world_m2_loaded_cb_141b6a8b0(item, flag);
    }
}

// 0x141A70AC0 (real 0x141A716C0, 199B)
void world_tex_bundle_dtor_141A70AC0(WorldTexBundle* self) {
    self->vtbl = &g_world_tex_bundle_vtbl_142830c60;
    for (int i = 0; i < 3; ++i) {
        w94d_ma_rel_tex_1414c6480(self->tex_a[i]);
    }
    for (int i = 0; i < 3; ++i) {
        w94d_ma_rel_tex_1414c6480(self->tex_b[i]);
    }
    if (self->prev != 0u) {
        u64 next_tagged = self->next;
        auto* prev_link = reinterpret_cast<WorldIntrusiveLink*>(self->prev);
        u64* slot_ptr = nullptr;
        if ((next_tagged & 1u) == 0u && next_tagged != 0u) {
            i32 rel = static_cast<i32>(reinterpret_cast<u64>(&self->prev) - prev_link->next);
            slot_ptr = reinterpret_cast<u64*>(next_tagged + rel);
        } else {
            slot_ptr = reinterpret_cast<u64*>(next_tagged & ~1ULL);
        }
        *slot_ptr = self->prev;
        prev_link->next = self->next;
        self->prev = 0u;
        self->next = 0u;
    }
    world_tex_bundle_base_dtor_141a6fb30(self);
}

// 0x141AC0D60 (real 0x141AC1960, 158B)
void world_span_collect_141AC0D60(WorldSpanOwner* owner, u16* out) {
    u32 state[4]{};
    state[2] = 1u;
    std::memcpy(reinterpret_cast<u8*>(state) + 0x0C, &owner->max_count, sizeof(u16));
    u16 max_v = static_cast<u16>(owner->max_count - 1u);
    std::memcpy(reinterpret_cast<u8*>(state) + 0x0E, &max_v, sizeof(u16));
    u16 start = 0u;
    for (WorldSpanNode* cur = owner->root->head; cur != nullptr; cur = cur->next) {
        world_span_node_fill_141ac5be0(cur, out + state[1], start, state);
        start = static_cast<u16>(start + cur->count);
    }
    std::memcpy(owner->root->state, state, sizeof(state));
}

// 0x1413A1790 (real 0x1413A2390, 288B)
i32 world_lua_opt_obj_1413A1790(void* L, i32 idx, void** out) {
    *out = nullptr;
    if (Lua_GetTop_14058FE00(L) < idx) {
        return 0;
    }
    if (lua_type_140590ad0(L, idx) == 0) {
        return 1;
    }
    if (lua_type_140590ad0(L, idx) != 7) {
        return 0;
    }
    void* obj = world_lua_resolve_obj_141437ee0(*world_lua_to_userdata_140591690(L, idx));
    if (obj == nullptr) {
        if (g_world_lua_default_guard_142f9eda8 == -1) {
            _Init_thread_header(&g_world_lua_default_guard_142f9eda8);
            if (g_world_lua_default_guard_142f9eda8 == -1) {
                w97x_handle_init_141436630(g_world_lua_default_obj_142f9ed70);
                std::memcpy(g_world_lua_default_obj_142f9ed70, &g_world_lua_default_vtbl_1427d1c18, sizeof(void*));
                std::memset(g_world_lua_default_obj_142f9ed70 + 8, 0, 0x28u);
                atexit(world_lua_default_dtor_1415bd160);
                _Init_thread_footer(&g_world_lua_default_guard_142f9eda8);
            }
        }
        obj = g_world_lua_default_obj_142f9ed70;
    }
    *out = obj;
    return obj != nullptr ? 1 : 0;
}

// 0x1413D8A90 (real 0x1413D9690, 268B)
i32 world_guild_query_prop_1413D8A90(i32 prop) {
    auto* g = static_cast<WorldGuildObj*>(w90_player_get_1416b4720());
    switch (prop) {
    case 1: return world_guild_chk_1_141789fd0(g) ? 1 : 0;
    case 2: return world_guild_chk_2_14178a140(g) ? 1 : 0;
    case 3: return world_guild_chk_3_14178a060(g) ? 1 : 0;
    case 4: return (g != nullptr && g->flag_b1 != 0u) ? 1 : 0;
    case 5: return g != nullptr ? g->flag_b8 : 0;
    case 6: return g != nullptr ? g->flag_b9 : 0;
    case 7: return g != nullptr ? g->flag_ba : 0;
    case 8: return g != nullptr ? static_cast<i32>(g->float_b4) : 0;
    default: return 0;
    }
}

// 0x1413B99E0 (real 0x1413BA5E0, 255B)
void* world_scene_attach_anim_1413B99E0(WorldSceneMgr* scene, WorldAnimEntry* entry) {
    if (CoreClassifyDouble(static_cast<double>(entry->rate)) > 0) {
        return nullptr;
    }
    entry->flags |= 1u;
    void* created = actor_scene_create_entry_1413bc530(scene, entry);
    if (created == nullptr) {
        return nullptr;
    }
    void* mgr = actor_scene_get_mgr_14144b3a0();
    actor_scene_bind_entry_141479690(mgr, created, scene, 0);
    auto* link = reinterpret_cast<WorldIntrusiveLink*>(static_cast<u8*>(created) + scene->link_off);
    if (link->prev != 0u) {
        u64 next_tagged = link->next;
        auto* prev_link = reinterpret_cast<WorldIntrusiveLink*>(link->prev);
        u64* slot_ptr = nullptr;
        if ((next_tagged & 1u) == 0u && next_tagged != 0u) {
            i32 rel = static_cast<i32>(reinterpret_cast<u64>(link) - prev_link->next);
            slot_ptr = reinterpret_cast<u64*>(next_tagged + rel);
        } else {
            slot_ptr = reinterpret_cast<u64*>(next_tagged & ~1ULL);
        }
        *slot_ptr = link->prev;
        prev_link->next = link->next;
        link->prev = 0u;
        link->next = 0u;
    }
    WorldIntrusiveLink* head = scene->head_link;
    link->prev = reinterpret_cast<u64>(head);
    link->next = head->next;
    head->next = reinterpret_cast<u64>(created);
    scene->head_link = link;
    return created;
}

// 0x1413DB9F0 (real 0x1413DC5F0, 174B)
WorldInitState* world_init_state_ctor_1413DB9F0(WorldInitState* st) {
    st->kind = 3u;
    st->flags = 0u;
    st->a = 0u;
    st->b = 0u;
    st->c = 0u;
    st->d = 0u;
    st->e = 0u;
    st->f0 = 0u;
    st->f8 = 0u;
    st->fc = 0u;
    st->extra_a = 0u;
    st->extra_b = 0u;
    st->g0 = 0u;
    st->g1 = 0u;
    st->g2 = 0u;
    st->g3 = -1;
    st->g4 &= 0xFCu;
    st->g5 = 0u;
    w93a_big_int_ctor_14022e870(st->big_int);
    st->s0 = 1.0f;
    st->s1 = 1.0f;
    st->s2 = 1.0f;
    st->s3 = 1.0f;
    st->s4 = 1.0f;
    st->s5 = 1.0f;
    return st;
}

// 0x142274E30 (real 0x142275A30, 158B)
void world_shmem_add_cb_locked_142274E30(WorldShmemCbOwner* owner, u8 flag) {
    struct LocalCb {
        void* vtbl;
        u8* target;
        u8 flag;
        u8 pad11[7];
    } cb{};
    cb.vtbl = &g_world_shmem_cb_vtbl_1429253a8;
    cb.target = reinterpret_cast<u8*>(owner) - 8;
    cb.flag = flag;
    tact_mutex_lock_1404e0d10(owner->mutex);
    world_shmem_add_cb_141f9a520(owner->list, &cb);
    tact_mutex_unlock_1404e0d40(owner->mutex);
    u64 slot = reinterpret_cast<u64>(cb.vtbl);
    WorldCbSlot* holder = (slot & 1u) != 0u
        ? reinterpret_cast<WorldCbSlot*>(slot & ~1ULL)
        : reinterpret_cast<WorldCbSlot*>(&cb);
    if (holder != nullptr) {
        holder->vtbl->destroy(holder, 0u);
        if ((slot & 1u) != 0u) {
            w57a_SMemFree(holder, nullptr, -6);
        }
    }
}
