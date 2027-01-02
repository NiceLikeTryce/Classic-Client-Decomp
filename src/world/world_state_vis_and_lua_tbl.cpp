#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WorldTimerVtbl {
    u8 pad00[0xB8];
    void (*tick_a)(void* self, u32 one);
    void (*tick_b)(void* self, u32 unused, u8 flag);
};

struct WorldTimerObj {
    WorldTimerVtbl* vtbl;
};

struct WorldOwnerState {
    u8 pad00[0x180];
    u8* cfg;
    u8 pad188[0x2E8];
    WorldTimerObj* timer;
    u8 pad478[0x6C];
    u32 state_id;
};

struct WorldStateHolder {
    u8 pad00[0x08];
    WorldOwnerState* owner;
};

struct WorldVisQueryVtbl {
    void* slot0;
    void* (*get)(void* self, u32 a, u32 b);
};

struct WorldVisQuery {
    WorldVisQueryVtbl* vtbl;
};

struct WorldVisObj {
    u8 pad00[0x1D0];
    u32 flags;
    u8 pad1D4[0x2C];
    WorldVisQuery* query;
};

struct WorldEventWrap {
    u8 pad00[0x08];
    u8* owner;
    u8 body[0x30];
    u8 flags;
};

struct WorldAttachList {
    u8 pad00[0x300];
    i32 link_off;
    u8 pad304[0x0C];
    u64 head_tagged;
};

struct WorldDelayTime {
    u8 pad00[0x14];
    float delay_sec;
};

struct WorldDelayObj {
    u8 pad00[0x28];
    WorldDelayTime* cfg;
    void* target;
    u8 pad38[0x08];
    i32 start_ms;
};

struct WorldModelSub {
    u8 pad00[0x18];
    void* scene;
};

struct WorldModelHolder {
    WorldModelSub* sub;
    u8 pad08[0x1D0];
    void* obj;
};

struct WorldDispatchSub {
    u8 pad00[0xA8];
    void* sub;
};

struct WorldPendingObj {
    void (*const* vtbl)();
    u8 pad08[0x338];
    u8* pending;
};

struct WorldClearSub {
    u8 pad00[0x08];
    u8* owner;
    u8 pad10[0x08];
    void* handle;
};

struct WorldVec3w {
    float x;
    float y;
    float z;
};

extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern std::int32_t Lua_GetTop_14058FE00(void* L); // 0x14058FE00
extern std::int32_t lua_type_140590ad0(void* L, std::int32_t idx); // 0x1405916D0
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern void w97an_disp_set2_1409d2360(void* d); // 0x1409D2F60
extern std::uint32_t w91c_vis_flags_141185260(void* rec, std::int32_t idx); // 0x141185E60
extern void w97w_fx_commit_141394430(void* fx); // 0x141395030
extern std::uint32_t w98b_disp_s5_1413e7730(void* d, std::uint32_t a); // 0x1413E8330
struct ObjBase;
extern void GameObjSyncAttachment(ObjBase* obj); // 0x14140D240
extern void* w91c_vis_rec_141424fe0(std::uint32_t id); // 0x141425BE0
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void w96e_pos_calc_141a4e5b0(std::int32_t* guard, void* scene); // 0x141A4E5B0
extern void w91b_map_obj_release_141a4fb80(void*); // 0x141A50780
extern void w97x_mdl_set_color_141a57470(void* mdl, std::int32_t a, const void* zero); // 0x141A58070

extern void world_state_pre_141362fc0(WorldStateHolder* h); // 0x141362FC0
extern void world_state_post_141363300(WorldStateHolder* h); // 0x141363300
extern void world_ev_special_1413681a0(WorldEventWrap* w); // 0x1413681A0
extern void world_ev_forward_1412955c0(u32 ev, u32 a, void* b, u32 c, u32 d, u8* body, void* extra, void* owner_cfg); // 0x1412955C0
extern void world_lua_prep_a_14144a640(void* ctx); // 0x14144A640
extern void world_lua_prep_b_14144a610(void* ctx); // 0x14144A610
extern void* world_lua_get_a_14143ef80(void* ctx); // 0x14143EF80
extern void* world_lua_get_b_14143ef70(void* ctx); // 0x14143EF70
extern i32 world_lua_parse_tbl_141438800(void* desc, void* L, i32 idx, void* ctx); // 0x141438800
extern void world_delay_finish_141311870(void* obj); // 0x141311870
extern void world_mdl_set_color_b_141a58080(void* scene, i32 zero, const void* color); // 0x141A58080
extern bool world_disp_case0_14134f9d0(void* sub); // 0x14134F9D0
extern bool world_disp_case1_1413502d0(void* sub); // 0x1413502D0
extern bool world_disp_case2_1413504c0(void* sub); // 0x1413504C0
extern bool world_disp_case3_141350a90(void* sub); // 0x141350A90
extern void world_pending_free_1416296d0(void* p); // 0x1416296D0
extern void world_guid_dispatch_1413bb6e0(void* ctx, const void* guid); // 0x1413BB6E0
extern void world_emit_vec_14138db30(void* mgr, void* out, const void* pkt); // 0x14138DB30

extern const char g_world_attach_tag_1427d20c0[]; // 0x1427D20C0
extern u8 g_world_emit_mgr_142baaf60[8]; // 0x142BAAF60

// 0x1413611A0 (real 0x141361DA0, 143B)
void world_state_update_1413611A0(WorldStateHolder* h, u8 do_tick) {
    world_state_pre_141362fc0(h);
    WorldOwnerState* owner = h->owner;
    u32 id = owner->state_id;
    if (id == 0u) {
        u32 cfg_id = 0u;
        std::memcpy(&cfg_id, owner->cfg + 0x4C, sizeof(cfg_id));
        if (cfg_id == 0x688u) {
            if (do_tick != 0u) {
                owner->timer->vtbl->tick_a(owner->timer, 1u);
            }
            world_state_post_141363300(h);
            return;
        }
        id = 0x13EEu;
    }
    owner->state_id = id;
    owner->timer->vtbl->tick_b(owner->timer, id, 1u);
    world_state_post_141363300(h);
}

// 0x1413EA5B0 (real 0x1413EB1B0, 140B)
bool world_vis_check_1413EA5B0(WorldVisObj* obj) {
    if (((obj->flags >> 30) & 1u) != 0u) {
        return false;
    }
    u32 id = w98b_disp_s5_1413e7730(obj, 0u);
    void* rec = w91c_vis_rec_141424fe0(id);
    if (rec != nullptr && ((w91c_vis_flags_141185260(rec, 0) >> 24) & 1u) != 0u) {
        return true;
    }
    rec = w91c_vis_rec_141424fe0(id);
    if (rec != nullptr && ((w91c_vis_flags_141185260(rec, 0) >> 21) & 1u) != 0u) {
        return obj->query->vtbl->get(obj->query, 0u, 0u) == nullptr;
    }
    return false;
}

// 0x14135A990 (real 0x14135B590, 140B)
void world_ev_route_14135A990(WorldEventWrap* w, u32 ev, u32 a, void* b, u32 c, void* extra) {
    if ((w->flags & 6u) == 2u && ev == 0x364F4724u) {
        w->flags |= 4u;
        world_ev_special_1413681a0(w);
        return;
    }
    u8* owner = w->owner;
    u8* cfg = *reinterpret_cast<u8**>(owner + 0x180);
    u32 mode = 0u;
    std::memcpy(&mode, cfg + 0x20, sizeof(mode));
    void* owner_cfg = *reinterpret_cast<void**>(owner + 0x10);
    world_ev_forward_1412955c0(ev, a, b, c, mode, w->body, extra, owner_cfg);
}

// 0x1413C3B90 (real 0x1413C4790, 126B)
void world_sync_all_attachments_1413C3B90(WorldAttachList* list) {
    u64 cur = list->head_tagged;
    if ((cur & 1u) != 0u || cur == 0u) {
        return;
    }
    while ((cur & 1u) == 0u && cur != 0u) {
        u64 next = *reinterpret_cast<const u64*>(cur + list->link_off + 8);
        u8 guid[16]{};
        std::memcpy(guid, reinterpret_cast<const u8*>(cur) + 0x38, sizeof(guid));
        u8* found = w90_taxi_lookup_141484770(guid, 8u, g_world_attach_tag_1427d20c0, 0x425);
        if (found != nullptr) {
            GameObjSyncAttachment(reinterpret_cast<ObjBase*>(found));
        }
        cur = next;
    }
}

// 0x1413A1940 (real 0x1413A2540, 116B)
i32 world_lua_read_tbl_a_1413A1940(void* L, i32 idx, void* ctx) {
    world_lua_prep_a_14144a640(ctx);
    if (Lua_GetTop_14058FE00(L) < idx || lua_type_140590ad0(L, idx) != 5) {
        return 0;
    }
    return world_lua_parse_tbl_141438800(world_lua_get_a_14143ef80(ctx), L, idx, ctx);
}

// 0x1413A18C0 (real 0x1413A24C0, 116B)
i32 world_lua_read_tbl_b_1413A18C0(void* L, i32 idx, void* ctx) {
    world_lua_prep_b_14144a610(ctx);
    if (Lua_GetTop_14058FE00(L) < idx || lua_type_140590ad0(L, idx) != 5) {
        return 0;
    }
    return world_lua_parse_tbl_141438800(world_lua_get_b_14143ef70(ctx), L, idx, ctx);
}

// 0x141393C90 (real 0x141394890, 109B)
bool world_delay_expired_141393C90(WorldDelayObj* obj) {
    if (obj->target != nullptr) {
        i32 now_ms = 0;
        w96e_pos_calc_141a4e5b0(&now_ms, w93d_world_ctx_140213fe0());
        w97an_disp_set2_1409d2360(obj->target);
        w97w_fx_commit_141394430(obj);
    }
    i32 cur = w91c_now_ms_14097aa80();
    i32 elapsed = static_cast<i32>(obj->cfg->delay_sec * 1000.0f);
    return (cur - elapsed) >= obj->start_ms;
}

// 0x141348FD0 (real 0x141349BD0, 109B)
void world_mdl_clear_obj_141348FD0(WorldModelHolder* h) {
    if (h->obj == nullptr) {
        return;
    }
    if (h->sub != nullptr) {
        u8 zero[16]{};
        w97x_mdl_set_color_141a57470(h->sub->scene, 0, zero);
        world_mdl_set_color_b_141a58080(h->sub->scene, 0, zero);
    }
    world_delay_finish_141311870(h->obj);
    h->obj = nullptr;
}

// 0x141358930 (real 0x141359530, 94B)
u8 world_disp_switch_141358930(WorldDispatchSub* d, i32 code) {
    if (d->sub == nullptr) {
        return 0u;
    }
    switch (code >> 1) {
    case 0: return world_disp_case0_14134f9d0(d->sub) ? 1u : 0u;
    case 1: return world_disp_case1_1413502d0(d->sub) ? 1u : 0u;
    case 2: return world_disp_case2_1413504c0(d->sub) ? 1u : 0u;
    case 3: return world_disp_case3_141350a90(d->sub) ? 1u : 0u;
    default: return 0u;
    }
}

// 0x1413EB3C0 (real 0x1413EBFC0, 77B)
void world_pending_release_1413EB3C0(WorldPendingObj* obj, u8 immediate, u8 skip_free) {
    u8* p = obj->pending;
    if (p == nullptr) {
        return;
    }
    if (immediate == 0u) {
        p[0x324] = 1u;
        return;
    }
    if (skip_free == 0u) {
        world_pending_free_1416296d0(p);
    }
    obj->pending = nullptr;
    reinterpret_cast<void (*)(void*)>(obj->vtbl[0xF8 / 8])(obj);
}

// 0x14135AB50 (real 0x14135B750, 73B)
void world_clear_sub_handle_14135AB50(WorldClearSub* sub, u32, u32, i32 skip) {
    if (skip != 0) {
        return;
    }
    u8* cfg = *reinterpret_cast<u8**>(sub->owner + 0x10);
    u32 flags = 0u;
    std::memcpy(&flags, cfg + 0x14, sizeof(flags));
    if (((flags >> 13) & 1u) == 0u && sub->handle != nullptr) {
        w91b_map_obj_release_141a4fb80(sub->handle);
    }
    sub->handle = nullptr;
}

// 0x1413B94D0 (real 0x1413BA0D0, 60B)
void world_guid_dispatch_wrap_1413B94D0(void* ctx, const u8* item) {
    u8 guid[16]{};
    if (item != nullptr) {
        std::memcpy(guid, item + 0x10, sizeof(guid));
    }
    world_guid_dispatch_1413bb6e0(ctx, guid);
}

// 0x14138EA20 (real 0x14138F620, 56B)
void world_emit_vec_wrap_14138EA20(const u8* hdr16, const WorldVec3w* pos) {
    struct LocalPkt {
        u8 hdr[16];
        WorldVec3w pos;
    } pkt{};
    std::memcpy(pkt.hdr, hdr16, sizeof(pkt.hdr));
    pkt.pos = *pos;
    u8 out[16]{};
    world_emit_vec_14138db30(g_world_emit_mgr_142baaf60, out, &pkt);
}
