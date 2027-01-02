#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
struct RenderQualityCfg;
extern const RenderQualityCfg* w56f_GetRenderQuality(); // 0x1403E4190
extern std::uint32_t w98b_vf_stride_1403e6110(std::uint8_t vf); // 0x1403E6D10
extern i32 HelperStrToInt(const char* text, char** endPtr, i32 base); // 0x140528928
extern void w92d_log_traj_fail_1406d3440(const char* msg); // 0x1406D3440
extern void world_wmo_gfx_init_b_141a6f900(); // 0x141A6F900

extern i32 world_sscanf_14024bba0(const char* text, const char* fmt, i32* a, i32* b); // 0x14024BBA0
extern void world_snprintf_1402f7fc0(char* dst, const char* fmt, i32 lo, i32 hi); // 0x1402F7FC0
extern void* world_register_callbacks_1408aa2d0(u32 id, u32 mode, void* ctx, void* cb_a, void* cb_b, void* cb_c, void* cb_d, void* cb_e); // 0x1408AA2D0
extern void world_frame_flush_1408aaa10(); // 0x1408AAA10
extern u32 world_time_ms_14097b700(); // 0x14097B700
extern void world_actor_set_vis_14116c770(void* actor, u8 vis); // 0x14116C770
extern i32 world_bounds_fetch_1414c8980(u32 id, float min_out[3], float max_out[3]); // 0x1414C8980
extern void world_scene_update_a_1414f9150(void* scene, void* arg); // 0x1414F9150
extern void world_scene_submit_a_1414fcbe0(void* a, void* b, void* c, void* d, u32 one, u8 flag); // 0x1414FCBE0
extern void world_scene_submit_b_1414fcfe0(void* a, void* b, void* c, void* d, void* e, u32 val); // 0x1414FCFE0
extern void world_scene_set_params_1414fd0f0(void* dst, const float* src); // 0x1414FD0F0
extern void world_scene_finish_141505090(void* a, u32 one, u32 zero, void* extra); // 0x141505090
extern void world_scene_submit_c_14150c330(void* a, void* b); // 0x14150C330
extern i32 world_gfx_env_mode_141a4e850(); // 0x141A4E850
extern void world_apply_setting_val_141a52b50(i32 val); // 0x141A52B50
extern void world_cam_reset_141a67180(void* cam); // 0x141A67180
extern void world_cam_render_pass_141a67dd0(void* cam, u32 zero, u32 mode, u8 flag, u8 dil, u32 opt, u8 tail); // 0x141A67DD0
extern void* world_actor_alloc_141a69300(void* mgr, void* a, void* b, u32 zero, void* out); // 0x141A69300
extern void world_cam_flush_141a694a0(void* cam); // 0x141A694A0
extern void world_cam_set_target_141a6d1e0(void* cam, const float* target); // 0x141A6D1E0
extern void world_cam_set_proj_141a6d200(void* cam, const float* pos, const float* look, float fov, float aspect); // 0x141A6D200
extern void* world_buf_create_141a78050(u32 slot, u32 fmt, u32 count, u32 one); // 0x141A78050
extern void world_get_setting_bounds_141a7b9c0(i32* min_out, i32* max_out); // 0x141A7B9C0
extern void world_fade_set_141a8f150(const void* pair); // 0x141A8F150
extern void world_scene_commit_141abb120(void* ctx, void* req, u32 flag); // 0x141ABB120
extern void world_scene_prep_a_141abbe00(void* ctx, void* req); // 0x141ABBE00
extern void world_scene_prep_b_141abc1a0(void* ctx, void* req); // 0x141ABC1A0
extern void world_scene_build_141b4d000(void* out, void* ctx, u8 flag); // 0x141B4D000
extern void world_scene_sync_141b4d850(void* out); // 0x141B4D850
extern void world_scene_clear_141b50fc0(void* sub); // 0x141B50FC0
extern void world_scene_prepare_141b57b90(void* ctx); // 0x141B57B90
extern void world_slot_zero_141b6f120(void* slot, u32 zero); // 0x141B6F120
extern void world_slot_tail_141b6eff0(void* slot, u32 zero); // 0x141B6EFF0
extern void* world_actor_attach_141aacad0(void* mgr, void* actor, void* a, void* b, void* c, void* d, void* e, u32 f, void* g, u32 h); // 0x141AACAD0
extern u8* world_get_tint_info_14238b120(void* mgr, void* ctx, u8 flag); // 0x14238B120
extern void world_sub_reset_14238c2a0(void* sub); // 0x14238C2A0

struct WorldBufEntry {
    u8 pad0[0x08];
    void* handle;
};

struct WorldDualBufOwner {
    u8 pad0[0x100];
    WorldBufEntry* buf_b;
    WorldBufEntry* buf_a;
    u8 pad110[0x124];
    u32 count_a;
    u32 count_b;
};

struct WorldWmoClearSet {
    u32 blk_a[3][8];
    u32 blk_b[2][8];
    u8 pad_a0[0x20];
    u8 slot_c0[0x20];
    u64 zero_e0;
    u32 blk_c[3][8];
    u32 blk_d[3][8];
    u8 slot_1a8[0x20];
    u8 slot_1c8[0x20];
    u8 slot_1e8[0x20];
};

extern u32 g_world_scene_seq_143347820;
extern u32 g_world_cam_pass_flag_1432474f8;
extern u32 g_world_clutter_flags_142bacaa0;
extern u8 g_world_clutter_val_142baca84;
extern void* g_world_upload_mgr_142cb30c8;
extern void* g_world_cb_a_141ad13b0;
extern void* g_world_cb_b_141ad1330;
extern void* g_world_cb_c_141ad1470;
extern void* g_world_cb_d_141a785f0;
extern void* g_world_cb_e_141a78650;
extern void* g_world_upload_cb_a_141b3e750;
extern void* g_world_upload_cb_b_141b3e6b0;
extern float g_world_tint_alpha_14316c2e8;

static i32 parse_int_auto(const char* text) noexcept {
    i32 base = 10;
    if (text != nullptr && text[0] == '0' && ((text[1] - 'X') & 0xDFu) == 0u) {
        base = 16;
    }
    return HelperStrToInt(text, nullptr, base);
}

// 0x141ABB770 (real 0x141ABC370, 247B)
void world_scene_commit_pass_141ABB770(u8* ctx, i32* req, u32 is_fast) {
    g_world_scene_seq_143347820 += 1u;
    world_wmo_gfx_init_b_141a6f900();
    if ((ctx[0x24u] & 0x20u) == 0u) {
        if (*req == 6) {
            world_scene_prep_b_141abc1a0(ctx, req);
        } else {
            world_scene_prep_a_141abbe00(ctx, req);
        }
    }
    world_scene_prepare_141b57b90(ctx);
    void* sub = *reinterpret_cast<void**>(ctx + 0xE8u);
    if (sub != nullptr) {
        world_scene_clear_141b50fc0(sub);
    }
    u8 tmp[0x160]{};
    world_scene_build_141b4d000(tmp, ctx, 1u);
    world_scene_sync_141b4d850(tmp);
    guard_check_icall_nop_1401fe520();

    struct FadePair { u32 time_ms; float duration; };
    FadePair pair{world_time_ms_14097b700(), (is_fast != 0u) ? 1111.11108f : 3.402823466e+38f};
    world_fade_set_141a8f150(&pair);
    if (*req != 5) {
        world_scene_commit_141abb120(ctx, req, is_fast);
    }
    u8* owner = *reinterpret_cast<u8**>(ctx + 0x10u);
    void* aux = *reinterpret_cast<void**>(owner + 0x28u);
    if (aux != nullptr) {
        world_sub_reset_14238c2a0(aux);
    }
    world_frame_flush_1408aaa10();
}

// 0x141AABDE0 (real 0x141AAC9E0, 235B)
u8* world_spawn_actor_vis_141AABDE0(
    u8* mgr, void* a, void* b, void* c, void* d, void* e, void* f, u32 g, void* h, u32 i) {
    (void)a;
    u8 extra[0x18]{};
    auto* actor = static_cast<u8*>(world_actor_alloc_141a69300(*reinterpret_cast<void**>(mgr + 0x10u), b, c, 0u, extra));
    if (actor == nullptr) {
        return nullptr;
    }
    auto* attached = static_cast<u8*>(world_actor_attach_141aacad0(mgr, actor, b, c, d, e, f, g, h, i));
    world_actor_set_vis_14116c770(actor, 1u);
    *reinterpret_cast<u32*>(attached + 0x10u) |= 0x40000u;
    return attached;
}

// 0x141AE7B40 (real 0x141AE8740, 229B)
void world_scene_sync_tint_141AE7B40(u8* ctx, void* arg, void* dst, u8 flag) {
    void* target = *reinterpret_cast<void**>(ctx + 0x500u);
    if (target == nullptr) {
        return;
    }
    u8* owner = *reinterpret_cast<u8**>(ctx + 0x40u);
    i32 val = 5;
    if (owner[0x3B2u] != 0u) {
        val = *reinterpret_cast<i32*>(world_get_tint_info_14238b120(target, owner + 0xA0u, flag) + 0x54u);
    }
    float fv = static_cast<float>(val);
    float vec[4]{fv, fv, fv, fv};
    std::memcpy(ctx + 0xA98u, vec, sizeof(vec));
    float vec2[4]{0.0f, 0.0f, 0.0f, g_world_tint_alpha_14316c2e8};
    std::memcpy(ctx + 0xAA8u, vec2, sizeof(vec2));
    world_scene_set_params_1414fd0f0(dst, vec);
    world_scene_update_a_1414f9150(*reinterpret_cast<void**>(owner + 0x1460u), arg);
}

// 0x141AD2700 (real 0x141AD3300, 228B)
void world_init_bounds_obj_141AD2700(u8* obj, u32 id) {
    auto* mn = reinterpret_cast<float*>(obj + 0x44u);
    auto* mx = reinterpret_cast<float*>(obj + 0x50u);
    if (world_bounds_fetch_1414c8980(id, mn, mx) != 0) {
        obj[0x30u] |= 4u;
    } else {
        constexpr float kMax = 3.402823466e+38f;
        constexpr float kMin = -3.402823466e+38f;
        mn[0] = kMax; mn[1] = kMax; mn[2] = kMax;
        mx[0] = kMin; mx[1] = kMin; mx[2] = kMin;
    }
    *reinterpret_cast<void**>(obj + 0x80u) = world_register_callbacks_1408aa2d0(
        id, 1u, obj, g_world_cb_a_141ad13b0, g_world_cb_b_141ad1330,
        g_world_cb_c_141ad1470, g_world_cb_d_141a785f0, g_world_cb_e_141a78650);
}

// 0x141B3EF30 (real 0x141B3FB30, 224B)
void world_upload_dual_buffers_141B3EF30(WorldDualBufOwner* owner) {
    if (owner->count_a == 0u || owner->count_b == 0u) {
        return;
    }
    u32 fmt = w98b_vf_stride_1403e6110(5u);
    owner->buf_a = static_cast<WorldBufEntry*>(world_buf_create_141a78050(0u, fmt, owner->count_a, 1u));
    owner->buf_b = static_cast<WorldBufEntry*>(world_buf_create_141a78050(1u, 2u, owner->count_b, 1u));
    if (owner->count_a == 0u || owner->count_b == 0u) {
        return;
    }
    auto** vtbl = *reinterpret_cast<void***>(g_world_upload_mgr_142cb30c8);
    using UploadFn = void (*)(void*, void*, u32, void*, void*);
    void* ctx = owner;
    reinterpret_cast<UploadFn>(vtbl[0])(g_world_upload_mgr_142cb30c8, owner->buf_a->handle, 0u, g_world_upload_cb_a_141b3e750, &ctx);
    reinterpret_cast<UploadFn>(vtbl[0])(g_world_upload_mgr_142cb30c8, owner->buf_b->handle, 0u, g_world_upload_cb_b_141b3e6b0, &ctx);
}

// 0x141A4F110 (real 0x141A4FD10, 209B)
void world_render_cam_view_141A4F110(void* cam, u32 mode, const float pos[3], u8 flag, u32 opt, u8 tail) {
    g_world_cam_pass_flag_1432474f8 = 0u;
    world_cam_reset_141a67180(cam);
    float look[3]{pos[0], pos[1], pos[2] - 1.0f};
    world_cam_set_proj_141a6d200(cam, pos, look, 0.94247782f, 1.77777779f);
    world_cam_set_target_141a6d1e0(cam, pos);
    world_cam_render_pass_141a67dd0(cam, 0u, mode, 1u, flag, opt, tail);
    world_cam_flush_141a694a0(cam);
}

// 0x141AE9970 (real 0x141AEA570, 208B)
void world_submit_batch_141AE9970(u8* ctx, void* dst, void* src) {
    u8* owner = *reinterpret_cast<u8**>(ctx + 0x40u);
    u8* cfg = *reinterpret_cast<u8**>(ctx + 0x48u);
    world_scene_submit_a_1414fcbe0(src, dst, owner + 0x8D0u, cfg + 0x360u, 1u, 1u);
    if ((*reinterpret_cast<u32*>(cfg) & 0x800u) != 0u) {
        world_scene_submit_c_14150c330(dst, *reinterpret_cast<void**>(ctx + 0xB48u));
    } else {
        owner = *reinterpret_cast<u8**>(ctx + 0x40u);
        world_scene_submit_b_1414fcfe0(
            src, dst, owner + 0x8D0u, cfg + 0x360u, cfg + 0x2B0u, *reinterpret_cast<u32*>(owner + 0x14C8u));
    }
    world_scene_finish_141505090(dst, 1u, 0u, *reinterpret_cast<void**>(ctx + 0xB40u));
}

// 0x141A640D0 (real 0x141A64CD0, 208B)
bool world_cvar_spell_clutter_141A640D0(void*, void*, const char* val_str, void* flag_ptr) {
    i32 val = parse_int_auto(val_str);
    if (static_cast<u32>(val + 1) > 100u) {
        w92d_log_traj_fail_1406d3440("Invalid. -1 is dynamic based on TargetFPS, otherwise [0-100] Intensity");
        return false;
    }
    bool is_mode1 = (world_gfx_env_mode_141a4e850() == 1);
    if (is_mode1 == (flag_ptr != nullptr)) {
        if (val == -1) {
            w92d_log_traj_fail_1406d3440("Spell Clutter set to dynamic");
            g_world_clutter_flags_142bacaa0 |= 0x20u;
        } else {
            w92d_log_traj_fail_1406d3440(val != 0 ? "Spell Clutter intensity value set" : "Spell Clutter disabled");
            g_world_clutter_flags_142bacaa0 &= ~0x20u;
            g_world_clutter_val_142baca84 = static_cast<u8>(val);
        }
    }
    return true;
}

// 0x141A5DAB0 (real 0x141A5E6B0, 203B)
bool world_cvar_range_int_141A5DAB0(void*, void*, const char* val_str, void* flag_ptr) {
    i32 val = parse_int_auto(val_str);
    i32 lo = 0;
    i32 hi = 0;
    world_get_setting_bounds_141a7b9c0(&lo, &hi);
    if (val < lo || val > hi) {
        char msg[0x100]{};
        world_snprintf_1402f7fc0(msg, "Value must be between %d and %d.", lo, hi);
        w92d_log_traj_fail_1406d3440(msg);
        return false;
    }
    bool is_mode1 = (world_gfx_env_mode_141a4e850() == 1);
    if (is_mode1 == (flag_ptr != nullptr)) {
        world_apply_setting_val_141a52b50(val);
    }
    return true;
}

// 0x141A5D790 (real 0x141A5E390, 202B)
u8 world_parse_vrs_rate_141A5D790(const char* text) {
    i32 w = 0;
    i32 h = 0;
    u8 rate = 0xFFu;
    if (world_sscanf_14024bba0(text, "%dx%d", &w, &h) != 2) {
        w92d_log_traj_fail_1406d3440("Input must be 1x1, 1x2, 2x1, 2x2, 2x4, 4x2, or 4x4");
        return 0xFFu;
    }
    if (w == 1 && h == 1) rate = 0u;
    else if (w == 1 && h == 2) rate = 1u;
    else if (w == 2 && h == 1) rate = 4u;
    else if (w == 2 && h == 2) rate = 5u;
    else if (w == 2 && h == 4) rate = 6u;
    else if (w == 4 && h == 2) rate = 9u;
    else if (w == 4 && h == 4) rate = 10u;
    else {
        w92d_log_traj_fail_1406d3440("Input must be 1x1, 1x2, 2x1, 2x2, 2x4, 4x2, or 4x4");
        return 0xFFu;
    }
    const auto* cfg = reinterpret_cast<const u8*>(w56f_GetRenderQuality());
    if (cfg[0xB0u] == 0u) {
        w92d_log_traj_fail_1406d3440("Variable Rate Shading not supported on this hardware");
        return 0xFFu;
    }
    return rate;
}

// 0x141B6DFB0 (real 0x141B6EBB0, 199B)
void world_wmo_clear_set_141B6DFB0(WorldWmoClearSet* s) {
    for (int i = 0; i < 3; ++i) s->blk_a[i][0] = 0u;
    s->blk_b[0][0] = 0u;
    s->blk_b[1][0] = 0u;
    world_slot_zero_141b6f120(s->slot_c0, 0u);
    s->zero_e0 = 0u;
    for (int i = 0; i < 3; ++i) {
        s->blk_c[i][0] = 0u;
        s->blk_d[i][0] = 0u;
    }
    world_slot_zero_141b6f120(s->slot_1a8, 0u);
    world_slot_zero_141b6f120(s->slot_1c8, 0u);
    world_slot_tail_141b6eff0(s->slot_1e8, 0u);
}
