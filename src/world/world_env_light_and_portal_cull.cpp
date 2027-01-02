#include "wow/world.h"
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void anim_cb_unreg_a_1403e8e00(void* fn, u32 zero); // 0x1403E8E00
extern void anim_cb_unreg_b_1403e8e20(void* fn, u32 zero); // 0x1403E8E20
extern void w97ak_vec_store_14159a530(float* out, const __m128* in); // 0x14159B130
extern i32 wmo_frustum_test_141b71330(void* ctx, const void* box_a, const void* box_b); // 0x141B71330
extern void w97p_scene_set_zone_14238c3e0(std::uint64_t ctx, std::uint32_t zone); // 0x14238CFE0

extern float world_env_clamp_a_141a6ef30(float v); // 0x141A6EF30
extern float world_env_clamp_b_141a6ef70(float v); // 0x141A6EF70
extern i32 world_scene_get_zone_14238b2c0(void* scene); // 0x14238B2C0
extern void world_scene_apply_zone_14238c810(void* scene, i32 zone); // 0x14238C810
extern u8 world_env_flag_141a6f8f0(); // 0x141A6F8F0
extern void world_scene_commit_zone_14238d580(void* scene, u32 zero, float rate, float zero_f, u8 flag_a, void* pos, void* dir, u8 flag_b, u8 flag_c); // 0x14238D580
extern void world_env_slot_dirty_141ab1e70(void* slot); // 0x141AB1E70
extern i32 world_time_get_min_141d4dd00(void* scene); // 0x141D4DD00
extern void world_scene_refresh_14238ad50(void* scene); // 0x14238AD50
extern u8 world_scene_has_override_14238d200(void* scene); // 0x14238D200
extern i32 world_list_match_141169010(void* obj, i32 id, u8 flag); // 0x141169010
extern float world_env_sun_a_141a68e80(void* env); // 0x141A68E80
extern float world_env_sun_b_141a68b90(void* env); // 0x141A68B90
extern void world_build_sun_mat_140a19470(float* out, float a, float b, float c, float d); // 0x140A19470
extern void world_light_apply_141165a10(void* target, void* a, void* b, void* mat, void* c, void* d, u8 flag); // 0x141165A10
extern void world_light_commit_14115bcf0(void* target, void* state, void* out, u8 mode); // 0x14115BCF0
extern void world_wmo_base_dtor_141b71590(void* obj); // 0x141B71590
extern void world_wmo_tail_dtor_141b6edd0(void* tail); // 0x141B6EDD0
extern void world_portal_prep_141b82820(void* ctx); // 0x141B82820
extern u32 world_portal_flags_141a8b030(void* arr, u32 idx); // 0x141A8B030
extern void world_portal_add_a_141b7a3f0(void* ctx, void* item, const void* col, u8 a, u8 b, u8 c, u8 d, u8 e, u8 f, i32 val); // 0x141B7A3F0
extern void world_portal_add_b_141b7e1a0(void* ctx, u32 id, u32 mask, const void* col, u32 a, u32 b, u8 c, u8 d, u8 e, i32 val); // 0x141B7E1A0
extern void world_unreg_finish_141ad9780(u32 zero); // 0x141AD9780
extern void world_pair_reset_1403e84b0(void* item); // 0x1403E84B0

struct WorldLightState {
    u8 pad0[0x18];
    u8 dirty;
    u8 pad19[3];
    float density;
    float r;
    float g;
    float b;
    float min_v;
    float max_v;
};

struct WorldPortalGroup {
    u8 pad0[0x58];
    void* flags_arr;
    u8 pad60[0x120];
    void** items;
    u8 pad188[0x08];
    u32 count;
};

extern std::uintptr_t g_world_match_head_142bc53f8;
extern i32 g_world_match_link_off_142bc53e8;
extern const float g_world_ident_mat_1425e82e0[16];
extern const u8 g_world_portal_col_a_14276fc60[16];
extern const u8 g_world_portal_col_b_142833a40[16];
extern void* g_world_cb_unreg_a_141ad9420;
extern void* g_world_cb_unreg_b_141ad9780;
extern u8 g_world_pair_arr_143249100[2][0x68];

static float clamp_f(float v, float lo, float hi) noexcept {
    if (v < lo) v = lo;
    if (v > hi) v = hi;
    return v;
}

// 0x141A6BCD0 (real 0x141A6C8D0, 1183B)
void world_env_set_a_141A6BCD0(u8* ctx, float v) {
    *reinterpret_cast<float*>(ctx + 0x820u) = world_env_clamp_a_141a6ef30(v);
}

void world_env_set_enabled_141A6BCF0(u8* ctx, i32 enabled) {
    ctx[0x3B2u] = (enabled != 0) ? 1u : 0u;
}

void world_env_set_b_141A6BD00(u8* ctx, float v) {
    *reinterpret_cast<float*>(ctx + 0x82Cu) = world_env_clamp_b_141a6ef70(v);
}

void world_env_set_zone_141A6BD20(u8* ctx, i32 zone_id) {
    void* scene = *reinterpret_cast<void**>(ctx + 0x28u);
    if (world_scene_get_zone_14238b2c0(scene) == zone_id) {
        return;
    }
    world_scene_apply_zone_14238c810(scene, zone_id);
    u8 flag = world_env_flag_141a6f8f0();
    world_scene_commit_zone_14238d580(
        *reinterpret_cast<void**>(ctx + 0x28u), 0u, 0.016666668f, 0.0f,
        flag, ctx + 0xA0u, ctx + 0x61Cu, 1u, 1u);
    void** slots = reinterpret_cast<void**>(ctx + 0x10u);
    for (int i = 0; i < 2; ++i) {
        if (slots[i] != nullptr) {
            world_env_slot_dirty_141ab1e70(slots[i]);
        }
    }
}

void world_env_set_override_ptr_141A6BDC0(u8* ctx, u8* ptr) {
    *reinterpret_cast<i32*>(ptr + 0x0Cu) += 1;
    *reinterpret_cast<void**>(ctx + 0x830u) = ptr;
}

void world_env_set_time_141A6BDD0(u8* ctx, i32 minutes) {
    void* scene = *reinterpret_cast<void**>(ctx + 0x28u);
    i32 prev = world_time_get_min_141d4dd00(scene);
    (void)(static_cast<float>(minutes) * 0.00069444445f);
    w97p_scene_set_zone_14238c3e0(reinterpret_cast<u64>(scene), static_cast<u32>(minutes));
    if (prev != minutes) {
        world_scene_refresh_14238ad50(*reinterpret_cast<void**>(ctx + 0x28u));
        void** slots = reinterpret_cast<void**>(ctx + 0x10u);
        for (int i = 0; i < 2; ++i) {
            if (slots[i] != nullptr) {
                world_env_slot_dirty_141ab1e70(slots[i]);
            }
        }
    }
}

u8 world_env_has_override_141A6BE50(const u8* ctx) {
    void* scene = *reinterpret_cast<void* const*>(ctx + 0x28u);
    return (scene != nullptr) ? world_scene_has_override_14238d200(scene) : 0u;
}

bool world_env_find_match_141A6BE60(i32 id, u8 flag) {
    std::uintptr_t raw = g_world_match_head_142bc53f8;
    u8* cur = ((raw & 1u) != 0u || raw == 0u) ? nullptr : reinterpret_cast<u8*>(raw);
    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1u) == 0u) {
        u8* next = *reinterpret_cast<u8**>(cur + g_world_match_link_off_142bc53e8 + 8);
        if (world_list_match_141169010(*reinterpret_cast<void**>(cur + 0x50u), id, flag) != 0) {
            return true;
        }
        cur = next;
    }
    return false;
}

// 0x141AE48A0 (real 0x141AE54A0, 669B)
void world_sync_light_state_141AE48A0(u8* ctx, WorldLightState* st, void* out) {
    u8* env = *reinterpret_cast<u8**>(ctx + 0x40u);
    void* target = *reinterpret_cast<void**>(env + 0x50u);

    float orig_density = st->density;
    float orig_r = st->r;
    float orig_g = st->g;
    float orig_b = st->b;

    float d = (orig_density > 0.0f) ? orig_density : 0.0f;
    float r = clamp_f(orig_r, 0.0f, 1.0f);
    float g = (orig_g > 0.0f) ? orig_g : 0.0f;
    float b = clamp_f(orig_b, 0.0f, 1.0f);
    float min_v = st->min_v;
    float max_v = st->max_v;

    if (orig_density != d || orig_r != r || orig_g != g || orig_b != b ||
        min_v != 0.0f || max_v != 0.99912107f) {
        st->density = d;
        st->r = r;
        st->g = g;
        st->b = b;
        st->min_v = 0.0f;
        st->max_v = 0.99912107f;
        st->dirty = 1u;
    }

    float sun_a = world_env_sun_a_141a68e80(env);
    float sun_b = world_env_sun_b_141a68b90(*reinterpret_cast<void**>(ctx + 0x40u));
    u8* cfg = *reinterpret_cast<u8**>(ctx + 0x48u);
    float mat[16]{};
    std::memcpy(mat, g_world_ident_mat_1425e82e0, sizeof(mat));
    world_build_sun_mat_140a19470(
        mat, *reinterpret_cast<float*>(cfg + 0x2D8u), *reinterpret_cast<float*>(cfg + 0x2DCu), sun_a, sun_b);

    float pack_a[3]{orig_density, orig_g, 0.0f};
    float pack_b[3]{orig_r, orig_b, 0.99912107f};
    world_light_apply_141165a10(target, cfg + 0x2B0u, cfg + 0x360u, mat, pack_a, pack_b, 0u);
    world_light_commit_14115bcf0(target, st, out, 11u);

    if (st->density != d || st->r != r || st->g != g || st->b != b ||
        st->min_v != min_v || st->max_v != max_v) {
        st->density = d;
        st->r = r;
        st->g = g;
        st->b = b;
        st->min_v = min_v;
        st->max_v = max_v;
        st->dirty = 1u;
    }
}

// 0x141B7F480 (real 0x141B80080, 654B)
void world_wmo_destroy_pair_141B7F480(u8* obj) {
    world_wmo_base_dtor_141b71590(obj);
    world_wmo_tail_dtor_141b6edd0(obj + 0x548u);
}

void world_portal_cull_group_141B7F4A0(u8* ctx, const WorldPortalGroup* grp) {
    ctx[0x27Cu] &= 0xFAu;
    world_portal_prep_141b82820(ctx);
    for (u32 i = 0u; i < grp->count; ++i) {
        u32 pf = world_portal_flags_141a8b030(grp->flags_arr, i);
        if (((pf >> 26) & 1u) != 0u || (pf & 0x20010008u) == 0u) {
            continue;
        }
        auto* item = static_cast<u8*>(grp->items[i]);
        if ((item[0x10u] & 0x40u) == 0u) {
            continue;
        }
        i32 tag = 0;
        if (wmo_frustum_test_141b71330(ctx, item + 0x4Cu, &tag) == 0) {
            continue;
        }
        ctx[0x1D0u] |= 1u;
        if (((pf >> 16) & 1u) != 0u) {
            world_portal_add_a_141b7a3f0(ctx, item, g_world_portal_col_a_14276fc60, 1u, 0u, 0u, 0u, 0u, 0u, tag);
        } else {
            world_portal_add_b_141b7e1a0(ctx, *reinterpret_cast<u32*>(item + 0x48u), 0xFFFFu, g_world_portal_col_b_142833a40, 0u, 0u, 1u, 1u, 0u, tag);
        }
    }
}

// 0x141AD8B10 (real 0x141AD9710, 590B)
void world_cb_unregister_141AD8B10() {
    anim_cb_unreg_a_1403e8e00(g_world_cb_unreg_a_141ad9420, 0u);
    anim_cb_unreg_b_1403e8e20(g_world_cb_unreg_b_141ad9780, 0u);
    world_unreg_finish_141ad9780(0u);
}

void world_pair_reset_both_141AD8B40() {
    world_pair_reset_1403e84b0(g_world_pair_arr_143249100[0]);
    world_pair_reset_1403e84b0(g_world_pair_arr_143249100[1]);
}
