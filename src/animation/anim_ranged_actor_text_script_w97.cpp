// Wave 97: animation RangedWeaponDisplay, Actor update/range check, TextEffectManager mipmap, ScriptActor anim kit.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/animation.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>
#include <xmmintrin.h>

extern std::uint8_t g_w97x_item_db2_142cd0d70[];
extern const __m128 g_w97p_id0_1425e76e0;
extern const __m128 g_w97p_id1_1425e76f0;
extern const __m128 g_w97p_id2_1425e7710;
extern const __m128 g_w97p_id3_1425e7720;
extern void* g_w97x_world_frame_1432539f8;
extern std::uint8_t g_w97t_default_guid_142d24720[];
extern std::uint8_t* g_w97x_cvar_cam_target_142f8fd50;
extern std::uint32_t g_w97x_max_kits_142bab4ac;
extern std::uint32_t g_w97x_max_anim_142cfeeb8;
extern std::uint8_t g_w97x_handle_pool_142fadc38[];
extern std::uint8_t g_w97x_kit_pool_142fadc10[];
extern void* g_w97x_handle_vft_1427d45d8;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kRangedFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\RangedWeaponDisplay.cpp";
static constexpr const char* kActorFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp";
static constexpr const char* kTextFxFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\TextEffectManager.cpp";
static constexpr const char* kScriptActorFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ScriptActor.cpp";
static constexpr const char* kKitHandleTag = ".?AVCScriptAnimKitHandle@@";
static constexpr const char* kKitTag = ".?AVCScriptAnimKit@@";

inline u32 fnv1a_tail_x(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern std::uint8_t* w97p_cam_cur_14194ac40(); // 0x14194B840
extern std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
extern void* w90c_ref_make_141295540(void* obj); // 0x141296140
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern void* w97p_area_mgr_141304630(); // 0x141305230
extern double w97p_time_dt_14097ab10(); // 0x14097B710
extern std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern void w97w_mdl_set_xform_141a57510(void* mdl, const void* mat); // 0x141A58110
extern const std::uint64_t* w96e_target_guid_1409c6250(const void* g); // 0x1409C6250
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern void* w96e_pool_alloc_142363620(void* pool, std::int32_t a, const char* tag, std::int32_t line, std::int32_t count); // 0x142363620
extern void w97l_actor_refresh_14141a110(void* actor); // 0x14141AD10

extern void w97x_ranged_clear_14147c1f0(void* self); // 0x14147CDF0
extern std::uint8_t w97x_item_is_2h_1423642c0(const void* item); // 0x142364EC0
extern std::uint8_t w97x_item_is_quiver_142364320(const void* item); // 0x142364F20
extern void w97x_mdl_hide_slot_141a55900(void* mdl, std::int32_t slot); // 0x141A56500
extern std::uint32_t w97x_ranged_style_1413e86f0(void* unit, const void* item); // 0x1413E92F0
extern void w97x_ranged_apply_1413f02a0(void* unit, std::int32_t has_2h, std::uint32_t style); // 0x1413F0EA0
extern std::uint32_t w97x_ranged_attach_id_1413e09a0(void* unit, std::uint32_t item_id, void* rec, std::int32_t no_2h, std::uint32_t style, std::int32_t mode, std::int32_t z); // 0x1413E15A0
extern void* w97an_so_clone_141a56080(void* mdl, std::uint32_t id); // 0x141A56C80
extern std::uint32_t db2_w5_cu32_1405ccf10(const void* rec); // 0x1405CCF10
extern std::int64_t w90c_ref_hold_141a55750(void* ref); // 0x141A56350
extern void w97x_mdl_set_color_141a57470(void* mdl, std::int32_t a, const void* zero); // 0x141A58070
extern void w97x_mdl_set_cb_141a57260(void* mdl, void (*cb)(), void* ctx); // 0x141A57E60
extern void w97x_ranged_cb_14147cff0(); // 0x14147DBF0
extern void w97x_unit_slot_use_14125ad2c(void* unit, std::uint32_t attach, std::int32_t slot); // 0x14125B92C
extern std::uint32_t w97x_unit_anim_1413116c0(void* anim, std::int32_t* a, std::int32_t* b, std::int32_t c, std::int32_t d); // 0x1413122C0
extern void* w91c_vis_rec_141424fe0(std::uint32_t id); // 0x141425BE0
extern std::uint32_t w91c_vis_flags_141185260(void* rec, std::int32_t idx); // 0x141185E60
extern void w97x_mat_flip_141595690(void* mat); // 0x141596290
extern void w97x_ranged_sheathe_14147c430(void* self, std::uint8_t on); // 0x14147D030
extern std::uint32_t w97x_mdl_anim_id_141a55d20(void* mdl, std::uint32_t slot, std::int32_t a); // 0x141A56920
extern void w97x_mdl_anim_cfg_141a56430(void* mdl, std::int32_t id, std::int32_t a, void* out); // 0x141A57030
extern void w93c_model_anim_141a579a0(void* mdl, std::int32_t slot, std::int32_t id, std::int32_t a, std::uint32_t dur, std::uint32_t rate, std::int32_t b, std::int32_t c, std::int32_t d, std::int32_t e); // 0x141A579A0
extern void w97x_ranged_draw_14147cf80(void* self); // 0x14147DB80

extern std::uint32_t w97x_frame_tick_14097aab0(); // 0x14097B6B0
extern std::uint8_t* w97x_find_actor_141304640(void* mgr, void* key); // 0x141305240
extern void w97x_actor_upd_a_14141c750(void* actor); // 0x14141D350
extern void w97x_actor_upd_b_14141c080(void* actor); // 0x14141CC80
extern void w97x_mat_rot_pitch_1415960e0(void* mat); // 0x141596CE0
extern void w97x_mat_rot_yaw_141596050(void* mat); // 0x141596C50
extern std::uint8_t w97x_actor_is_unit_141296460(void* actor); // 0x141297060
extern void w97x_unit_pre_upd_1413ef0d0(void* unit); // 0x1413EFCD0
extern void w97x_obj_set_vis_14129d4c0(void* obj, std::int32_t flag); // 0x14129E0C0
extern void w97x_mdl_set_parent_141a57060(void* mdl, const void* mat); // 0x141A57C60
extern void w97x_actor_post_upd_141419e60(void* actor, std::int32_t* arg); // 0x14141AA60
extern std::uint8_t w97x_obj_is_culled_141296d90(void* obj); // 0x141297990
extern void w97x_unit_mid_upd_1413f0670(void* unit); // 0x1413F1270
extern std::uint8_t w97x_mdl_has_bounds_141a56850(void* mdl); // 0x141A57450
extern std::uint8_t w92c_char_disp_commit_1405e7170(void* ptr, std::int32_t a, std::int32_t b); // 0x1405E7170
extern void w97x_actor_rebuild_141417dd0(void* actor); // 0x1414189D0
extern void w97x_unit_vis_1413eb3c0(void* unit, std::uint8_t on, std::int32_t z); // 0x1413EBFC0
extern void w97x_actor_snd_1409b3990(); // 0x1409B4590
extern void w97x_obj_post_1412a0570(void* obj); // 0x1412A1170
extern void w97x_unit_wf_1413eb410(void* unit, void* wf); // 0x1413EC010
extern std::int32_t w97x_so_get_tag_141a513c0(void* so, std::int32_t* out); // 0x141A51FC0

extern std::int32_t w97x_mip_levels_140a3bc10(std::uint32_t w, std::uint32_t h, std::int32_t z); // 0x140A3C810
struct W92Vec3;
extern void w92_camera_get_pos_14118ef40(void* mover, W92Vec3* out, void* extra); // 0x14118EF40

extern void w97x_script_cancel_141479e10(void* sa, std::uint32_t id); // 0x14147AA10
extern void w97x_script_evict_141479f00(std::uint64_t node, std::int32_t count); // 0x14147AB00
extern void* w97x_anim_play_141315f70(void* mgr, std::uint32_t id, std::uint32_t bone, const void* params); // 0x141316B70
extern std::uint32_t w97x_anim_done_141313c50(void* kit); // 0x141314850
extern void w97x_anim_mode_14131a2c0(void* kit, std::int32_t a, std::uint32_t mode); // 0x14131AEC0
extern void w97x_anim_rel_141317c30(void* kit); // 0x141318830
extern void w97x_handle_init_141436630(void* h); // 0x141437230
extern void w97x_anim_on_done_14131a4e0(void* kit, void* cb, void* ctx); // 0x14131B0E0
extern void w97x_script_done_cb_141479ee0(); // 0x14147AAE0

extern void* w97x_actor_world_mat_141411d60(const void* actor, void* out); // 0x141412960

static bool get_actor_pos(const u8* actor, float out[3]) noexcept {
    const u8* rel = *w97_at<const u8* const>(actor, 312);
    u64 pguid_hi = *w97_at<const u64>(actor, 104);
    if (rel || (pguid_hi >> 58)) {
        float m[16]{};
        w97x_actor_world_mat_141411d60(actor, m);
        out[0] = m[12]; out[1] = m[13]; out[2] = m[14];
    } else {
        std::memcpy(out, actor + 160, 12);
    }
    return true;
}

} // namespace

// 0x14147D443 (788B) [IDA 0x14147C843]
u8 RangedWeaponDisplayRebuild(u64* self, u8 mode, u8* out_is_2h) {
    bool was_drawn = false, was_sheathed = false, was_loaded = false;
    u32* flags = w97_at<u32>(self, 4);
    if (!mode && (*flags & 0x800u) == 0) {
        was_drawn = (*flags & 0x100u) != 0;
        was_sheathed = (*flags & 0x200u) != 0;
        was_loaded = (*flags & 0x400u) != 0;
    }

    w97x_ranged_clear_14147c1f0(self);
    u64 unit = self[0];
    void* eq = *w97_at<void*>(unit, 512);
    using GetSlotFn = u8*(__fastcall*)(void*, i32);
    using GetIdFn = u32(__fastcall*)(void*, i32);
    using LockFn = void(__fastcall*)(void*);
    u8* item = (*reinterpret_cast<GetSlotFn**>(eq))[1](eq, 2);
    if (!item) return 0;

    void* mdl = w90c_ref_make_141295540(reinterpret_cast<void*>(unit));
    (*reinterpret_cast<LockFn**>(eq))[33](eq);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 28) = 2u;
    *flags |= static_cast<u32>(mode) << 11;

    u8 is_2h = w97x_item_is_2h_1423642c0(item);
    *out_is_2h = is_2h;
    *flags |= static_cast<u32>(is_2h) << 1;
    u8 is_quiver = w97x_item_is_quiver_142364320(item);
    *flags |= static_cast<u32>(is_quiver) << 2;

    if (!mode) {
        w97x_mdl_hide_slot_141a55900(mdl, 1);
        u8* oh = (*reinterpret_cast<GetSlotFn**>(eq))[1](eq, 1);
        if (!oh || oh[4] != 23u) w97x_mdl_hide_slot_141a55900(mdl, 2);
        w97x_mdl_hide_slot_141a55900(mdl, 0);
    }

    u32 item_id = (*reinterpret_cast<GetIdFn**>(eq))[2](eq, 2);
    u8 found = 0;
    u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97x_item_db2_142cd0d70, item_id, 0, &found);
    u32 style = w97x_ranged_style_1413e86f0(reinterpret_cast<void*>(unit), item);
    if (is_quiver) {
        w97x_ranged_apply_1413f02a0(reinterpret_cast<void*>(unit), is_2h != 0, style);
    }
    u32 attach_id = w97x_ranged_attach_id_1413e09a0(reinterpret_cast<void*>(unit), item_id, rec, is_2h == 0, style, mode, 0);
    void* attached = w97an_so_clone_141a56080(mdl, attach_id);
    self[1] = reinterpret_cast<u64>(attached);

    if (attached) {
        if (item[0] == 2u && item[1] == 2u) *flags |= 0x10u;
        if (rec && (db2_w5_cu32_1405ccf10(rec) & 0x20u) != 0) *flags |= 0x20u;
        w90c_ref_hold_141a55750(attached);
        u8 zero[16]{};
        w97x_mdl_set_color_141a57470(attached, 0, zero);
        w97x_mdl_set_cb_141a57260(attached, w97x_ranged_cb_14147cff0, self);
        if (u8* uobj = w90_taxi_lookup_141484770(w97_at<void>(unit, 8), 16u, kRangedFile, 171)) {
            w97x_unit_slot_use_14125ad2c(uobj, attach_id, 2);
        }
        if (void* anim = *w97_at<void*>(unit, 440)) {
            i32 a = -1, b = 0;
            u32 aid = w97x_unit_anim_1413116c0(anim, &a, &b, 1, 1);
            if (self[1]) {
                u8 old_flip = ((*flags & 0x1000u) != 0) ? 1 : 0;
                u8 new_flip = 0;
                if ((*flags & 0x20u) != 0) {
                    if (void* ar = w91c_vis_rec_141424fe0(aid)) {
                        if ((w91c_vis_flags_141185260(ar, 0) & 0x4000000u) != 0) new_flip = 1;
                    }
                }
                if (old_flip != new_flip) {
                    *flags = (*flags & ~0x1000u) | (static_cast<u32>(new_flip) << 12);
                    __m128 mat[4]{ g_w97p_id0_1425e76e0, g_w97p_id1_1425e76f0, g_w97p_id2_1425e7710, g_w97p_id3_1425e7720 };
                    w97x_mat_flip_141595690(mat);
                    w97w_mdl_set_xform_141a57510(reinterpret_cast<void*>(self[1]), mat);
                }
            }
        }
        if (rec && (db2_w5_cu32_1405ccf10(rec) & 0x80000u) != 0) *flags |= 0x40u;
    }

    (*reinterpret_cast<LockFn**>(eq))[34](eq);
    if (!self[1] || (*flags & 0x10u) == 0) return 0;

    if (was_loaded) {
        w97x_ranged_sheathe_14147c430(self, 1);
        if (*flags & 0x80u) *flags |= 0x100u;
        void* m = reinterpret_cast<void*>(self[1]);
        if (m && w96e_pos_obj_ok_141a574e0(m) && w97x_mdl_anim_id_141a55d20(m, 0xFFFFFFFFu, 0) != 160u) {
            u8 cfg[52]{};
            w97x_mdl_anim_cfg_141a56430(m, 160, 0, cfg);
            w93c_model_anim_141a579a0(m, -1, 160, 0, *w97_at<u32>(cfg, 4), 1065353216u, 1, 0, 0, 0);
        }
        *flags |= 0x400u;
        return 1;
    }
    if (was_drawn) {
        w97x_ranged_draw_14147cf80(self);
        return 1;
    }
    if (was_sheathed) w97x_ranged_sheathe_14147c430(self, 1);
    return 1;
}

// 0x14141A74D (775B) [IDA 0x141419B4D]
void ActorUpdate(u8* actor, i32* arg) {
    u32 tick = w97x_frame_tick_14097aab0();
    if (*w97_at<u32>(actor, 248) == tick) return;
    *w97_at<u32>(actor, 248) = tick;

    if (void* rel = *w97_at<void*>(actor, 312)) {
        if (u8* parent = w97x_find_actor_141304640(w97p_area_mgr_141304630(), rel)) {
            i32 copy = *arg;
            ActorUpdate(parent, &copy);
        }
    }

    float dt = static_cast<float>(w97p_time_dt_14097ab10());
    float speed = *w97_at<float>(actor, 296);
    float cur = *w97_at<float>(actor, 288);
    float delta = *w97_at<float>(actor, 292) - cur;
    if (speed >= 0.000099999997f) {
        float step = speed * dt;
        if (delta < 0.000099999997f) delta = std::fmax(-step, delta);
        else if (delta > 0.000099999997f) delta = std::fmin(step, delta);
    }
    *w97_at<float>(actor, 288) = cur + delta;
    u32* aflags = w97_at<u32>(actor, 200);
    if ((*aflags & 4u) != 0 && std::fabs(delta) > 0.000099999997f) *aflags |= 8u;

    w97x_actor_upd_a_14141c750(actor);
    w97x_actor_upd_b_14141c080(actor);

    if (u8* move = *w97_at<u8*>(actor, 304)) {
        u32 mf = *w97_at<u32>(move, 20);
        bool do_yaw = (mf & 0x10u) != 0;
        bool do_pitch = (mf & 0x20u) != 0;
        if (!do_pitch && *w97_at<i32>(move, 12) == 3) {
            float vx = *w97_at<float>(move, 88);
            float vy = *w97_at<float>(move, 92);
            float vz = *w97_at<float>(move, 96);
            float len = std::sqrt(vx * vx + vy * vy + vz * vz);
            if (len > 0.000099999997f) {
                (void)std::asin(std::fmax(-1.0f, std::fmin(vz / len, 1.0f)));
                do_pitch = true;
            }
        }
        if (do_yaw || do_pitch) {
            u8 mat[64]{};
            std::memcpy(mat, actor + 112, 48);
            if (do_pitch) w97x_mat_rot_pitch_1415960e0(mat);
            if (do_yaw) w97x_mat_rot_yaw_141596050(mat);
            std::memcpy(actor + 112, mat, 48);
        }
    }

    u8* obj = *w97_at<u8*>(actor, 8);
    if (w97x_actor_is_unit_141296460(actor)) w97x_unit_pre_upd_1413ef0d0(obj);

    u64 pguid_hi = *w97_at<u64>(actor, 104);
    bool attached_ok = true;
    if (pguid_hi >> 58) {
        u8* parent = w90_taxi_lookup_141484770(actor + 96, 1u, kActorFile, 1378);
        if (!parent) {
            *w97_at<u16>(actor, 280) |= 0x40u;
            attached_ok = false;
        } else {
            w97x_obj_set_vis_14129d4c0(obj, 0);
            u8 pm[64]{};
            using GetXformFn = void(__fastcall*)(u8*, void*);
            (*reinterpret_cast<GetXformFn**>(parent))[90](parent, pm);
            w97x_mdl_set_parent_141a57060(w90c_ref_make_141295540(obj), pm);
        }
    }
    if (attached_ok) {
        *w97_at<u16>(actor, 280) &= ~0x40u;
        w97l_actor_refresh_14141a110(actor);
    }

    i32 copy2 = *arg;
    w97x_actor_post_upd_141419e60(actor, &copy2);

    u8* wf = static_cast<u8*>(g_w97x_world_frame_1432539f8);
    if ((*aflags & 0x100u) != 0) {
        const u64* def = w96e_target_guid_1409c6250(g_w97t_default_guid_142d24720);
        if (std::memcmp(actor + 80, def, 16) == 0 && wf) {
            if (!*w97_at<u32>(g_w97x_cvar_cam_target_142f8fd50, 92) || w97x_obj_is_culled_141296d90(obj)) {
                std::memset(wf + 1072, 0, 16);
            } else {
                std::memcpy(wf + 1072, actor + 80, 16);
            }
        }
    }

    if (w97x_actor_is_unit_141296460(actor)) w97x_unit_mid_upd_1413f0670(obj);
    if (w97x_obj_is_culled_141296d90(obj)) {
        if ((*aflags & 8u) != 0) {
            bool ok = true;
            if (pguid_hi >> 58) {
                ok = w90_taxi_lookup_141484770(actor + 96, 1u, kActorFile, 1258) != nullptr;
            }
            void* mdl = w90c_ref_make_141295540(obj);
            if (mdl && (!w96e_pos_obj_ok_141a574e0(mdl) || !w97x_mdl_has_bounds_141a56850(mdl))) ok = false;
            if ((w97x_actor_is_unit_141296460(actor) && *w97_at<void*>(obj, 520) &&
                 !w92c_char_disp_commit_1405e7170(*w97_at<void*>(obj, 520), 0, 0)) || !ok) {
                w97x_actor_rebuild_141417dd0(actor);
            }
        }
        if (w97x_actor_is_unit_141296460(actor)) w97x_unit_vis_1413eb3c0(obj, 1, 0);
        return;
    }

    if ((*aflags & 8u) != 0) {
        w97x_actor_rebuild_141417dd0(actor);
        using V0Fn = void(__fastcall*)(u8*);
        (*reinterpret_cast<V0Fn**>(actor))[44](actor);
    } else if ((*aflags & 0x200u) == 0) {
        using V0Fn = void(__fastcall*)(u8*);
        (*reinterpret_cast<V0Fn**>(actor))[44](actor);
    }

    using V1Fn = void(__fastcall*)(u8*, i32*);
    i32 c3 = *arg;
    (*reinterpret_cast<V1Fn**>(actor))[45](actor, &c3);
    c3 = *arg;
    (*reinterpret_cast<V1Fn**>(actor))[46](actor, &c3);
    if (*w97_at<void*>(obj, 384)) w97x_actor_snd_1409b3990();

    if (w97x_actor_is_unit_141296460(actor)) {
        w97x_obj_post_1412a0570(obj);
        w97x_unit_wf_1413eb410(obj, wf);
        using GetSoFn = void*(__fastcall*)(u8*);
        void* so = (*reinterpret_cast<GetSoFn**>(obj))[8](obj);
        i32 tag = 0;
        if (so && w97x_so_get_tag_141a513c0(so, &tag)) *w97_at<i32>(obj, 856) = tag;
        else *w97_at<i32>(obj, 856) = 0;
    }
}

// 0x141395354 (770B) [IDA 0x141394754]
void TextEffectGenerateMipmaps(void*, u32 width, u32 height, u32** levels) {
    i32 num_levels = w97x_mip_levels_140a3bc10(width, height, 0);
    i32 cur_w = static_cast<i32>(width);
    i32 cur_h = static_cast<i32>(height);
    for (i32 lv = 1; lv < num_levels; ++lv) {
        i32 nw = (cur_w / 2 > 1) ? (cur_w / 2) : 1;
        i32 nh = (cur_h / 2 > 1) ? (cur_h / 2) : 1;
        if (!levels[lv]) {
            levels[lv] = static_cast<u32*>(
                Adapt_w57a_AllocTagged(4 * nw * nh, 1, kTextFxFile, fnv1a_tail_x(kTextFxFile), 388, 0));
        }
        const u32* src = levels[lv - 1];
        u32* dst = levels[lv];
        for (i32 x = 0; x < nw; ++x) {
            for (i32 y = 0; y < nh; ++y) {
                dst[x + nw * y] = src[2 * (x + cur_w * y)];
            }
        }
        cur_w = nw;
        cur_h = nh;
    }
}

// 0x141475A50 (767B) [IDA 0x141474E50]
u64* ScriptActorPlayAnimKit(u8* sa, u32* args) {
    u8* obj = w90c_taxi_pick_141484700(sa + 16, w91c_unit_kind_1413e9d90(), kScriptActorFile, 1111);
    if (!obj) return nullptr;
    void* anim_mgr = *w97_at<void*>(obj, 440);
    w97x_script_cancel_141479e10(sa, args[0]);

    u16 active = *w97_at<u16>(sa, 40);
    if (active >= g_w97x_max_kits_142bab4ac) {
        u64 cur = *w97_at<u64>(sa, 64);
        active = 0;
        while ((cur & 1ull) == 0 && cur) {
            ++active;
            cur = *reinterpret_cast<u64*>(cur + *w97_at<i32>(sa, 48) + 8);
        }
        *w97_at<u16>(sa, 40) = active;
    }
    if (active >= g_w97x_max_kits_142bab4ac) {
        u64 cur = *w97_at<u64>(sa, 64);
        if ((cur & 1ull) == 0 && cur) {
            w97x_script_evict_141479f00(cur, 1);
            active = *w97_at<u16>(sa, 40) - 1;
        }
    }
    *w97_at<u16>(sa, 40) = active + 1;

    auto* fargs = reinterpret_cast<float*>(args);
    u32 bone = args[2];
    if (bone >= 0x688u) { fargs[2] = std::nanf(""); bone = 0xFFFFFFFFu; }
    u32 blend = args[3];
    if (blend > g_w97x_max_anim_142cfeeb8) { fargs[3] = std::nanf(""); blend = 0xFFFFFFFFu; }
    u32 prio = args[4];
    if (prio > 0xFFu) { args[4] = 255u; prio = 255u; }
    i32 flags = (static_cast<i32>(args[5]) >= 0) ? static_cast<i32>(args[5]) : 0;
    args[5] = static_cast<u32>(flags);
    float speed = (fargs[6] >= 0.0f) ? std::fmin(fargs[6], 1.0f) : 0.0f;
    u8 mode = reinterpret_cast<u8*>(args)[28];
    if (mode >= 6u) mode = 0;
    u32 loop = args[9];
    if (loop >= 4u) loop = 0;

    struct AnimParams {
        u32 blend;
        u32 prio;
        i32 flags;
        float speed;
        u8 z0;
        u8 mode;
        u16 extra;
        u64 z1;
        u8 z2;
        u8 pad[7];
    } p{ blend, prio, flags, speed, 0, mode, reinterpret_cast<u16*>(args)[16], 0, 0, {} };

    void* kit = w97x_anim_play_141315f70(anim_mgr, args[0], bone, &p);
    if (!kit) return nullptr;
    if (!w97x_anim_done_141313c50(kit) && loop) w97x_anim_mode_14131a2c0(kit, 0, loop);
    if (w97x_anim_done_141313c50(kit)) {
        w97x_anim_rel_141317c30(kit);
        return nullptr;
    }

    auto* handle = reinterpret_cast<u64*>(w96e_pool_alloc_142363620(g_w97x_handle_pool_142fadc38, 0, kKitHandleTag, -2, 1));
    w97x_handle_init_141436630(handle);
    handle[2] = 0;
    handle[0] = reinterpret_cast<u64>(&g_w97x_handle_vft_1427d45d8);

    auto* entry = reinterpret_cast<u64*>(w96e_pool_alloc_142363620(g_w97x_kit_pool_142fadc10, 0, kKitTag, -2, 1));
    entry[0] = 0; entry[1] = 0; entry[2] = reinterpret_cast<u64>(kit); entry[3] = reinterpret_cast<u64>(handle);
    handle[2] = reinterpret_cast<u64>(entry);

    auto* link = reinterpret_cast<u64*>(reinterpret_cast<u8*>(entry) + *w97_at<i32>(sa, 48));
    u64 tail = *w97_at<u64>(sa, 56);
    link[0] = tail;
    link[1] = *w97_at<u64>(tail, 8);
    *w97_at<u64>(tail, 8) = reinterpret_cast<u64>(entry);
    *w97_at<u64>(sa, 56) = reinterpret_cast<u64>(link);

    u64 ctx[2]{ reinterpret_cast<u64>(entry), 0 };
    w97x_anim_on_done_14131a4e0(kit, reinterpret_cast<void*>(w97x_script_done_cb_141479ee0), ctx);
    return handle;
}

// 0x141413540 (742B) [IDA 0x141412940]
u8 ActorIsTargetInRange(const u8* actor, void*) {
    const u8* cfg = *w97_at<const u8* const>(actor, 448);
    if (!cfg) return 0;
    i32 mode = *w97_at<const i32>(cfg, 136);
    if (mode == 0) return 0;
    if (mode == 1) return 1;

    float range_sq = *w97_at<const float>(cfg, 160);
    float self_pos[3]{};
    get_actor_pos(actor, self_pos);
    float tgt[3]{};

    if (mode == 2) {
        u8* u = w91b_active_player_141268af0();
        if (!u) return 0;
        u8* mover = *w97_at<u8*>(u, 408);
        w92_camera_get_pos_14118ef40(mover, reinterpret_cast<W92Vec3*>(tgt), mover + 32);
    } else if (mode == 3) {
        u8* cam = w97p_cam_cur_14194ac40();
        std::memcpy(tgt, cam + 48, 12);
    } else if (mode == 4) {
        u8* obj = w90c_taxi_pick_141484700(cfg + 144, aurora_fs_available_14020a9a0(), kActorFile, 4692);
        if (!obj) return 0;
        void* mover = *w97_at<void*>(obj, 48);
        using PosFn = void(__fastcall*)(void*, float*);
        (*reinterpret_cast<PosFn**>(mover))[1](mover, tgt);
    } else {
        return 0;
    }

    float dx = tgt[0] - self_pos[0], dy = tgt[1] - self_pos[1], dz = tgt[2] - self_pos[2];
    return (dx * dx + dy * dy + dz * dz < range_sq) ? 1 : 0;
}
