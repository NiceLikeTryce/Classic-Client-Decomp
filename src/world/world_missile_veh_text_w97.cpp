// Wave 97: world Missile_C timing/impact, VehiclePassenger_C, WorldText, ParticulateVolumeManager.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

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
#include <intrin.h>

extern std::uint8_t g_w97ak_db_missile_142cd3fd0;
extern std::uint32_t g_w97ak_obj_flags_1427bd3c0[];
extern float g_w97ak_veh_dur_142baa714;
extern std::uint8_t g_w97ak_wt_tbl_142ba2d0c[];
extern std::uint32_t g_w97ak_wt_color_142ba2ec8;
extern std::uint8_t* g_w97ak_wt_grav_142d23950;
extern std::uint8_t* g_w97ak_wt_pow1_142d23958;
extern std::uint8_t* g_w97ak_wt_pow2_142d23960;
extern float g_w97ak_wt_mul1_142ba2f20;
extern float g_w97ak_wt_mul2_142ba2f24;
extern std::uint8_t* g_w97ak_wf_ctx_1432539f8;
extern float g_w97ak_vp_w_142b8c254;
extern float g_w97ak_vp_h_142b8c258;

namespace {

using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kMissileFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp";
static constexpr const char* kVehPassFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehiclePassenger_C.cpp";
static constexpr const char* kWorldTextFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\WorldText.cpp";
static constexpr const char* kPartVolFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\ParticulateVolumeManager.cpp";
static constexpr const char* kPartVolTag = ".PEAVCParticulateVolume@@";

inline u32 fnv1a_tail_ak(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

inline float dist3_ak(const float* a, const float* b) noexcept {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    float d2 = dx * dx + dy * dy + dz * dz;
    return (d2 > 2.3841858e-7f) ? std::sqrt(d2) : 0.0f;
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern std::uint8_t* w97k_wf_cur_141ba0ad0(); // 0x141BA16D0

extern void* w92d_missile_resolve_14110ef70(u32 spell, u32 alt, const void* g, u64 out); // 0x14110EF70
extern u8 w92d_missile_check_1410f2360(void* kit, void* caster, u32* out_id); // 0x1410F2360
extern std::uint32_t w97ak_rec_flags_1410b5870(void* rec); // 0x1410B6470
extern float* w97ak_missile_origin_14137cc80(void* m, float* out); // 0x14137D880
extern void* w92c_spell_cat_rec_1423765e0(u32 id); // 0x1423765E0
extern std::uint8_t w97ak_spell_has_attr_142376580(void* info, std::uint32_t idx, std::uint64_t mask); // 0x142377180
extern void w97ak_missile_sync_141382ef0(void* m); // 0x141383AF0
extern void w97ak_vis_play_141392c30(void* vis, std::int32_t a, std::int32_t b, std::int32_t c, std::int32_t d, std::uint32_t s, std::int32_t e, std::int32_t f, std::int32_t g, std::int32_t h, std::int32_t i); // 0x141393830
extern void w97ak_missile_chain_1413186d0(); // 0x1413192D0
extern void w97ak_so_anim_stop_141a56dd0(void* so, std::int32_t id, std::int32_t z); // 0x141A579D0
extern std::uint8_t w97ak_so_has_anim_141a56740(void* so, std::uint32_t anim); // 0x141A57340
extern void w97x_mdl_anim_cfg_141a56430(void* so, std::int32_t anim, std::int32_t z, void* ctx); // 0x141A57030
extern void w97ak_so_anim_set_141a56dc0(void* so, std::int32_t id); // 0x141A579C0
extern void w97ak_missile_reset_141380cf0(void* p); // 0x1413818F0
extern void w97ak_missile_step_141382940(void* m); // 0x141383540
extern void w93a_dyn_stop_1415332a0(std::uint32_t h, std::int32_t z); // 0x1415332A0
extern void w97ak_missile_tail_1413800e0(void* m); // 0x141380CE0
extern void w97ak_missile_miss_14137f890(void* m, void* tgt, void* extra); // 0x141380490
extern void* w97ak_cast_lookup_141102100(void* g); // 0x141102D00
extern void w97ak_cast_finish_1410fef40(void* cast); // 0x1410FFB40
extern void w97ak_missile_end_141377e50(void* m); // 0x141378A50
extern void w97ak_missile_impact_14137e570(void* m, void* tgt, std::uint32_t spell, std::uint32_t vis_id); // 0x14137F170
extern std::int32_t w97ak_missile_bounce_141377a10(void* m, void* tgt, std::uint32_t ms); // 0x141378610
extern u8 w91b_db2_has_fk_140869b00(void* tbl, u32 id); // 0x14086A700
extern void w97ak_missile_ground_vis_14137d280(void* m, std::uint32_t spell, std::uint32_t vis_id); // 0x14137DE80
extern std::int32_t w97ak_missile_next_1413801e0(void* m); // 0x141380DE0
extern void w97ak_unit_pos_1412b6980(void* u, float* out); // 0x1412B7580
extern const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
extern void w97ak_vec_store_14159a530(float* out, const __m128* v); // 0x14159B130
extern float w97ak_vp_flt_1413c7490(void* r); // 0x1413C8090
struct W97kVec3;
struct W97kQuat;
extern void w97k_veh_sample_1413c9b20(void* p, void* tgt, void* so, void* rec, W97kVec3* out, W97kQuat* z); // 0x1413CA720
extern float w97ak_vp_flt_1413c6a40(void* r); // 0x1413C7640
extern std::int32_t w97ak_vp_check_1413be840(void* u, void* rec); // 0x1413BF440
extern float w97ak_vp_flt_1413c6e60(void* r); // 0x1413C7A60
extern float w97ak_vp_flt_1413c7070(void* r); // 0x1413C7C70
extern float w97ak_vp_flt_1413c7280(void* r); // 0x1413C7E80
extern float w97ak_vp_flt_1413c8d50(void* r); // 0x1413C9950
extern float w97ak_vp_flt_1413c8f60(void* r); // 0x1413C9B60
extern float w97ak_vp_flt_1413c78b0(void* r); // 0x1413C84B0
extern float w97ak_vp_flt_1413c7ac0(void* r); // 0x1413C86C0
extern float w97ak_vp_flt_1413c7cd0(void* r); // 0x1413C88D0
extern float w97ak_vp_flt_1413c7ee0(void* r); // 0x1413C8AE0
extern float w97ak_vp_flt_1413c80f0(void* r); // 0x1413C8CF0
extern float w97ak_vp_flt_1413c6c50(void* r); // 0x1413C7850
extern float w97ak_vp_flt_1413c76a0(void* r); // 0x1413C82A0
extern std::uint32_t w97ak_vp_u32_14026b480(void* r); // 0x14026C080
extern float w97ak_vp_flt_1413c8b40(void* r); // 0x1413C9740
extern void w97ak_cam_kick_141432bc0(void* cam, std::uint32_t a, std::uint32_t ms); // 0x1414337C0
extern void w97ak_vp_post_1413cd400(void* p, std::uint32_t a, void* rec); // 0x1413CE000
extern std::int32_t w97ak_disp_has_141296d70(void* disp); // 0x141297970
extern void w97ak_disp_time_1412943f0(void* disp, std::uint32_t a, std::uint32_t ms); // 0x141294FF0
extern void w97ak_wt_color_1409a1c40(void* wt); // 0x1409A2840
extern void w97ak_wt_set_col_140a14bf0(void* fs, void* col); // 0x140A157F0
extern void w97ak_wt_set_off_140a13f50(void* fs, void* off, void* col); // 0x140A14B50
extern std::uint8_t w97ak_wf_bounds_1408c92b0(void* ctx, void* rect); // 0x1408C9EB0
extern void w97ak_wf_project_141ba12a0(void* wf, void* info); // 0x141BA1EA0
extern void w97ak_ui_scale_1419680b0(std::int32_t flag, void* rect); // 0x141968CB0
extern void w97ak_wt_pos_140a215d0(void* fs, void* pos); // 0x140A221D0
extern void* w97ak_pv_ctor_141b2d400(void* mem); // 0x141B2E000
extern void w97ak_pv_init_141b30720(void* pv, void* a2, void* mgr, std::int32_t flag, std::int32_t z); // 0x141B31320
extern void w97ak_pv_setup_141b32e80(void* pv, std::int32_t z); // 0x141B33A80
extern std::uint8_t w97ak_pv_ready_141b366c0(void* pv); // 0x141B372C0
extern void* w97ak_pv_bounds_141b2fa30(void* pv, void* out, void* scale); // 0x141B30630
extern void w97ak_pv_apply_141b39d50(void* sub, void* bnds); // 0x141B3A950

} // namespace

// 0x141378FD0 (717B) [IDA 0x1413783D0]
void MissileLaunchComputeTiming(u8* m) {
    u32 spell = *w97_at<u32>(m, 80);
    u8* rec = nullptr;
    u32 vis_id = 0;
    if (spell) {
        u8* caster = w90_taxi_lookup_141484770(m, 8, kMissileFile, 2275);
        void* caster_sub = caster ? *w97_at<void*>(caster, 8) : nullptr;
        void* kit = w92d_missile_resolve_14110ef70(spell, *w97_at<u32>(m, 84), m, 0);
        rec = w92d_missile_check_1410f2360(kit, caster_sub, &vis_id) ? static_cast<u8*>(kit) : nullptr;
    } else {
        vis_id = *w97_at<u32>(m, 108);
        u8 found = 0;
        rec = Adapt_w90_spell_get_record_1408644b0(&g_w97ak_db_missile_142cd3fd0, vis_id, 0, &found);
    }

    float spd = *w97_at<float>(m, 116);
    float max_spd = *w97_at<float>(m, 136);
    float dist = *w97_at<float>(m, 656);
    if (*w97_at<u32>(m, 408) == 0 && (spd > 2.3841858e-7f || max_spd > 2.3841858e-7f)) {
        u8* tgt = w90c_taxi_pick_141484700(m + 16, w91c_unit_kind_1413e9d90(), kMissileFile, 2290);
        if (rec && (w97ak_rec_flags_1410b5870(rec + 24) & 0x80u) != 0) {
            float orig[3]{};
            w97ak_missile_origin_14137cc80(m, orig);
            dist = dist3_ak(orig, w97_at<float>(m, 140));
        } else if (tgt) {
            float tp[3]{}, orig[3]{};
            void* mv = *w97_at<void*>(tgt, 48);
            reinterpret_cast<void (*)(void*, float*)>((*reinterpret_cast<void***>(mv))[1])(mv, tp);
            w97ak_missile_origin_14137cc80(m, orig);
            dist = dist3_ak(orig, tp);
        }

        void* sinfo = w92c_spell_cat_rec_1423765e0(spell);
        float dur = 0.0f;
        bool valid_dur = true;
        if (w97ak_spell_has_attr_142376580(sinfo, 9, 16) || (m[228] & 4u) != 0) {
            dur = (max_spd > spd) ? max_spd : spd;
            if (w90c_taxi_pick_141484700(m + 32, w91c_unit_kind_1413e9d90(), kMissileFile, 2302)) {
                dist = (dist > 1.0f) ? dist : 1.0f;
                spd = dist / dur;
            } else if (dist > 2.3841858e-7f) {
                spd = dist / dur;
            } else {
                valid_dur = false;
            }
        } else if (spd <= 2.3841858e-7f) {
            dur = max_spd;
            spd = dist / max_spd;
        } else {
            float q = dist / spd;
            dur = (q > max_spd) ? q : max_spd;
        }

        if (valid_dur) spd += spd;
        float rem = dur - static_cast<float>(*w97_at<i32>(m, 400) - *w97_at<i32>(m, 392) -
                    static_cast<i32>(*w97_at<float>(m, 132) * 1000.0f)) * 0.001f;
        if (rem < 0.0f) rem = 0.0f;
        if (dist <= 2.3841858e-7f) {
            if (max_spd > 2.3841858e-7f) *w97_at<u32>(m, 396) = static_cast<u32>(static_cast<i32>(max_spd * 1000.0f));
        } else {
            if (rem > 2.3841858e-7f && (dist / rem) < spd) spd = dist / rem;
            i32 t_ms = static_cast<i32>(max_spd * 1000.0f);
            i32 c_ms = static_cast<i32>((dist / spd) * 1000.0f);
            *w97_at<u32>(m, 396) = static_cast<u32>(c_ms > t_ms ? c_ms : t_ms);
        }
        w97ak_missile_sync_141382ef0(m);
    }

    *w97_at<float>(m, 124) = spd;
    if ((*w97_at<u32>(m, 224) >> 12) & 1u) spd = *w97_at<float>(m, 128);
    else *w97_at<float>(m, 128) = spd;
    *w97_at<float>(m, 120) = spd;

    u8* vis = *w97_at<u8*>(m, 64);
    if (*w97_at<u32>(m, 408) == 0 && vis && *w97_at<u32>(m, 248) == 0) {
        w97ak_vis_play_141392c30(vis, -1, (dist > 0.0f) ? 144 : 0, -1, 0, 1065353216u, 1, 0, 0, 0, 0);
    }

    if (m[228] & 2u) {
        if (*w97_at<void*>(m, 568)) {
            w97ak_missile_chain_1413186d0();
            return;
        }
        void* so = *w97_at<void*>(vis, 24);
        w97ak_so_anim_stop_141a56dd0(so, -1, 0);
        if (dist > 0.0f) {
            if (w96e_pos_obj_ok_141a574e0(so) && w97ak_so_has_anim_141a56740(so, 144)) {
                u8 ctx[48]{};
                w97x_mdl_anim_cfg_141a56430(so, 144, 0, ctx);
            }
            w97ak_so_anim_set_141a56dc0(so, -1);
        }
    } else if (*w97_at<u32>(m, 408) == 0) {
        u32 n = *w97_at<u32>(m, 264);
        if (n) {
            u8* list = *w97_at<u8*>(m, 272);
            u8* prev = w90c_taxi_pick_141484700(list, w91c_unit_kind_1413e9d90(), kMissileFile, 2415);
            for (u32 i = 1; i < n; ++i) {
                u8* cur = w90c_taxi_pick_141484700(list + i * 16, w91c_unit_kind_1413e9d90(), kMissileFile, 2417);
                if (prev && cur) {
                    float a[3]{}, b[3]{};
                    void* m1 = *w97_at<void*>(cur, 48);
                    void* m0 = *w97_at<void*>(prev, 48);
                    reinterpret_cast<void (*)(void*, float*)>((*reinterpret_cast<void***>(m1))[1])(m1, a);
                    reinterpret_cast<void (*)(void*, float*)>((*reinterpret_cast<void***>(m0))[1])(m0, b);
                    dist += dist3_ak(b, a);
                }
                prev = cur;
            }
        }
        if (dist > 0.0f) {
            void* so = *w97_at<void*>(vis, 24);
            if (w96e_pos_obj_ok_141a574e0(so) && w97ak_so_has_anim_141a56740(so, 144)) {
                u8 ctx[48]{};
                w97x_mdl_anim_cfg_141a56430(so, 144, 0, ctx);
            }
            w97ak_so_anim_set_141a56dc0(so, -1);
        }
    }
}

// 0x1413C98F0 (711B) [IDA 0x1413C8CF0]
void VehiclePassengerUpdateAim(u8* vp, u8* rider, u8* rec, u32 a4, float* out_pos) {
    *w97_at<u32>(vp, 24) |= 1u;
    if (!rec) return;

    u8* seat = w90_taxi_lookup_141484770(vp + 88, 1, kVehPassFile, 982);
    if (seat) {
        if (g_w97ak_obj_flags_1427bd3c0[seat[32]] & 8u) {
            float upos[3]{};
            w97ak_unit_pos_1412b6980(seat, upos);
            const float* s0 = w97_at<float>(vp, 192);
            const float* s1 = w97_at<float>(vp, 216);
            *w97_at<float>(vp, 204) = s0[0] - upos[0];
            *w97_at<float>(vp, 208) = s0[1] - upos[1];
            *w97_at<float>(vp, 212) = s0[2] - upos[2];
            *w97_at<float>(vp, 228) = s1[0] - upos[0];
            *w97_at<float>(vp, 232) = s1[1] - upos[1];
            *w97_at<float>(vp, 236) = s1[2] - upos[2];
        } else {
            u8 raw[64];
            reinterpret_cast<void* (*)(void*, void*)>((*reinterpret_cast<void***>(seat))[90])(seat, raw);
            __m128 m[4];
            w97l_mat_inv_1415946c0(raw, m);
            for (i32 k = 0; k < 2; ++k) {
                const float* s = reinterpret_cast<float*>(vp + (k ? 216 : 192));
                __m128 r = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(s[1]), m[1]), _mm_mul_ps(_mm_set1_ps(s[0]), m[0])),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(s[2]), m[2]), m[3]));
                w97ak_vec_store_14159a530(reinterpret_cast<float*>(vp + (k ? 228 : 204)), &r);
            }
        }
    } else {
        std::memset(vp + 204, 0, 12);
        std::memset(vp + 228, 0, 12);
    }

    i32 mode = *w97_at<i32>(vp, 32);
    if (mode == 3) return;
    if (mode == 4) {
        float t = w97ak_vp_flt_1413c7490(rec + 24);
        if (t > 10.0f) t = 10.0f;
        *w97_at<i32>(vp, 80) = *w97_at<i32>(vp, 76) + static_cast<i32>(t * 1000.0f);
        return;
    }

    u8* owner = *w97_at<u8*>(vp, 16);
    float yaw = reinterpret_cast<float (*)(void*)>((*reinterpret_cast<void***>(owner))[58])(owner);
    float prev_yaw = *w97_at<float>(vp, 248);
    while (yaw + 3.1415927f < prev_yaw) yaw += 6.2831855f;
    while (yaw - 3.1415927f > prev_yaw) yaw -= 6.2831855f;
    *w97_at<float>(vp, 252) = yaw;

    void* rso = rider ? reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(rider))[95])(rider) : nullptr;
    if (mode == 2 && rso && w96e_pos_obj_ok_141a574e0(rso)) {
        w97k_veh_sample_1413c9b20(vp, rider, rso, rec, reinterpret_cast<W97kVec3*>(out_pos), nullptr);
    } else {
        float tmp[3]{};
        float* res = reinterpret_cast<float* (*)(void*, float*)>((*reinterpret_cast<void***>(owner))[56])(owner, tmp);
        std::memcpy(out_pos, res, 12);
    }

    if (mode == 1) {
        float t = w97ak_vp_flt_1413c6a40(rec + 24);
        if (t > 10.0f) t = 10.0f;
        *w97_at<i32>(vp, 80) = *w97_at<i32>(vp, 76) + static_cast<i32>(t * 1000.0f);
        return;
    }

    float dur = 0.0f;
    if (mode == 5 && ((*w97_at<u32>(vp, 24) & 0x200u) == 0 ||
        (!*w97_at<u64>(vp, 168) && !*w97_at<u64>(vp, 176)) ||
        *w97_at<i32>(vp, 188) != 2) && w97ak_vp_check_1413be840(owner, rec)) {
        dur = g_w97ak_veh_dur_142baa714;
        *w97_at<float>(vp, 256) = 19.62f;
        *w97_at<float>(vp, 260) = 1.0f;
        if ((w97ak_vp_u32_14026b480(rec + 24) & 0x10000000u) != 0 && w97ak_vp_flt_1413c8b40(rec + 24) > 0.0001f) {
            dur = w97ak_vp_flt_1413c8b40(rec + 24);
        }
        *w97_at<i32>(vp, 80) = *w97_at<i32>(vp, 76) + static_cast<i32>(dur * 1000.0f);
    } else {
        float max_t, lo, hi;
        if (mode == 2) {
            *w97_at<float>(vp, 256) = w97ak_vp_flt_1413c6e60(rec + 24);
            dur = w97ak_vp_flt_1413c7070(rec + 24);
            max_t = w97ak_vp_flt_1413c7280(rec + 24);
            lo = w97ak_vp_flt_1413c8d50(rec + 24);
            hi = w97ak_vp_flt_1413c8f60(rec + 24);
        } else {
            *w97_at<float>(vp, 256) = w97ak_vp_flt_1413c78b0(rec + 24);
            dur = w97ak_vp_flt_1413c7ac0(rec + 24);
            max_t = w97ak_vp_flt_1413c7cd0(rec + 24);
            lo = w97ak_vp_flt_1413c7ee0(rec + 24);
            hi = w97ak_vp_flt_1413c80f0(rec + 24);
        }
        float lim = (max_t >= 0.0001f) ? (max_t < 10.0f ? max_t : 10.0f) : 1.5f;
        if (mode == 2 && rider) {
            const float* mv = *w97_at<const float* const>(rider, 408);
            float dx = out_pos[0] - *w97_at<float>(vp, 192);
            float dy = out_pos[1] - *w97_at<float>(vp, 196);
            float dz = out_pos[2] - *w97_at<float>(vp, 200);
            float d = std::sqrt(dx * dx + dy * dy + dz * dz);
            if (d <= 0.0001f) {
                dur = 0.0f;
            } else {
                float vel = w97ak_vp_flt_1413c6c50(rec + 24) -
                    ((dx / d) * (mv[41] * mv[31]) + (dy / d) * (mv[41] * mv[32]) + (dz / d) * (mv[41] * mv[33]));
                if (vel <= 0.0001f) dur = lim;
                else {
                    float t = d / vel;
                    if (t >= dur) dur = (t < lim) ? t : lim;
                }
            }
            *w97_at<i32>(vp, 80) = *w97_at<i32>(vp, 76) + static_cast<i32>(dur * 1000.0f);
            if (owner && *w97_at<u32>(owner, 6660) != 0) dur = 0.0f;
        } else {
            float tmp[3]{};
            float* cur = reinterpret_cast<float* (*)(void*, float*)>((*reinterpret_cast<void***>(owner))[56])(owner, tmp);
            float t = dist3_ak(cur, w97_at<float>(vp, 192)) / w97ak_vp_flt_1413c76a0(rec + 24);
            if (t >= dur) dur = (t < lim) ? t : lim;
            *w97_at<i32>(vp, 80) = *w97_at<i32>(vp, 76) + static_cast<i32>(dur * 1000.0f);
        }

        float grav = *w97_at<float>(vp, 256);
        if (std::fabs(grav) < 0.0001f && (lo > 0.0f || hi < 0.0f)) {
            grav = 0.1f;
            *w97_at<float>(vp, 256) = 0.1f;
        }
        if (dur <= 0.0001f) {
            *w97_at<float>(vp, 260) = 1.0f;
        } else {
            float h = dur * dur * (grav * 0.125f);
            if (h < lo) *w97_at<float>(vp, 260) = lo / h;
            else if (h > hi) *w97_at<float>(vp, 260) = hi / h;
            else *w97_at<float>(vp, 260) = 1.0f;
        }
    }

    if (void* cam = *w97_at<void*>(owner, 59424)) {
        w97ak_cam_kick_141432bc0(cam, a4, static_cast<u32>(static_cast<i32>(dur * 1000.0f)));
    }
    w97ak_vp_post_1413cd400(vp, a4, rec);
    if (rider) {
        u8* disp = *w97_at<u8*>(rider, 8);
        if (w97ak_disp_has_141296d70(disp + 64) && static_cast<u32>(*w97_at<i32>(vp, 32) - 1) <= 1u) {
            u32 dt = *w97_at<u32>(vp, 80) - *w97_at<u32>(vp, 76);
            u32 anim = reinterpret_cast<u32 (*)(void*)>((*reinterpret_cast<void***>(rider))[100])(rider);
            w97ak_disp_time_1412943f0(disp + 64, anim, dt);
        }
    }
}

// 0x1409A3170 (675B) [IDA 0x1409A2570]
u8 WorldTextUpdate(u8* wt, i32 now_ms) {
    i32 age = now_ms - *w97_at<i32>(wt, 64);
    i32 kind = *w97_at<i32>(wt, 16);
    float scale = *w97_at<float>(wt, 68);
    const i32* tbl = reinterpret_cast<const i32*>(g_w97ak_wt_tbl_142ba2d0c + kind * 40);
    float total = static_cast<float>(tbl[2]) * scale;
    if (age >= static_cast<i32>(total)) return 0;

    float t = static_cast<float>(age) / total;
    float px = *w97_at<float>(wt, 28);
    float py = *w97_at<float>(wt, 32);
    float pz = *w97_at<float>(wt, 36);
    float kscale = 1.0f;

    if (u8* wf = w97k_wf_cur_141ba0ad0()) {
        if (u8* obj = w90_taxi_lookup_141484770(wf + 176, 64, kWorldTextFile, 332)) {
            const __m128* m = w97_at<const __m128>(obj, 1152);
            __m128 r = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(py), m[1]), _mm_mul_ps(_mm_set1_ps(px), m[0])),
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(pz), m[2]), m[3]));
            float out[3]{};
            w97ak_vec_store_14159a530(out, &r);
            px = out[0]; py = out[1]; pz = out[2];
        }
        if (wt[73]) {
            float fwd[3]{};
            reinterpret_cast<void (*)(void*, float*)>((*reinterpret_cast<void***>(wf))[1])(wf, fwd);
            const float* cpos = w97_at<const float>(wf, 16);
            float d = (px - cpos[0]) * fwd[0] + (py - cpos[1]) * fwd[1] + (pz - cpos[2]) * fwd[2];
            if (d < 10.0f) {
                float f = (d - 2.0f) * 0.125f;
                f = (f < 0.0f) ? 0.0f : (f > 1.0f ? 1.0f : f);
                kscale = (1.0f - f) * 0.2f + f;
            } else if (d > 15.0f) {
                float f = (d - 15.0f) * 0.06666667f;
                f = (f < 0.0f) ? 0.0f : (f > 1.0f ? 1.0f : f);
                kscale = f * 1.5f + (1.0f - f);
            }
        }
    }

    w97ak_wt_color_1409a1c40(wt);
    void* fs = *w97_at<void*>(wt, 88);
    if (!fs) return 1;

    float fade_in = static_cast<float>(tbl[0]) * scale;
    float fade_out = static_cast<float>(tbl[1]) * scale;
    float fage = static_cast<float>(age);
    u8 a = 255, sa = 127;
    if (fage < fade_in) {
        float r = fage / fade_in;
        a = static_cast<u8>(static_cast<i32>(r * 255.0f));
        sa = static_cast<u8>(static_cast<i32>(r * 127.0f));
    } else if (fage > fade_out) {
        float r = 1.0f - (fage - fade_out) / (total - fade_out);
        a = static_cast<u8>(static_cast<i32>(r * 255.0f));
        sa = static_cast<u8>(static_cast<i32>(r * 127.0f));
    }
    wt[63] = a;
    u8 off_col[4]{ 0, 0, 0, sa };
    w97ak_wt_set_col_140a14bf0(fs, wt + 60);
    w97ak_wt_set_off_140a13f50(fs, off_col, &g_w97ak_wt_color_142ba2ec8);

    float vx = kscale * *w97_at<float>(wt, 40);
    float vy = kscale * *w97_at<float>(wt, 44);
    float vz = kscale * *w97_at<float>(wt, 48);
    float grav = g_w97ak_wt_grav_142d23950
        ? (total * *w97_at<float>(g_w97ak_wt_grav_142d23950, 88) * 0.001f * kscale)
        : 0.0f;
    u8 is_crit = g_w97ak_wt_tbl_142ba2d0c[kind * 40 + 25];
    if (wt[72]) {
        float mul = is_crit ? g_w97ak_wt_mul2_142ba2f24 : g_w97ak_wt_mul1_142ba2f20;
        float pwr = (is_crit && g_w97ak_wt_pow2_142d23960)
            ? *w97_at<float>(g_w97ak_wt_pow2_142d23960, 88)
            : (g_w97ak_wt_pow1_142d23958 ? *w97_at<float>(g_w97ak_wt_pow1_142d23958, 88) : 2.0f);
        float u = mul * t;
        u = (u < 0.0f) ? 0.0f : (u > 1.0f ? 1.0f : u);
        float e = 1.0f - std::pow(1.0f - u, pwr);
        px += vx * e; py += vy * e; pz += vz * e;
        if (!is_crit) pz -= (t * t * grav) * reinterpret_cast<const float*>(tbl)[7];
    } else if (!is_crit) {
        px += vx * t; py += vy * t; pz += (vz - grav * t) * t;
    }

    float rect[4]{};
    if (w97ak_wf_bounds_1408c92b0(g_w97ak_wf_ctx_1432539f8 + 20, rect)) {
        u8 info[96]{};
        *reinterpret_cast<float*>(info) = px;
        *w97_at<float>(info, 4) = py;
        *w97_at<float>(info, 8) = pz;
        *w97_at<float>(info, 44) = px;
        *w97_at<float>(info, 48) = py;
        *w97_at<float>(info, 52) = pz;
        w97ak_wf_project_141ba12a0(g_w97ak_wf_ctx_1432539f8, info);
        if (wt[72] || (*w97_at<u32>(info, 56) & 5u) == 5u) {
            float hw = *w97_at<float>(wt, 20);
            float hh = *w97_at<float>(wt, 24);
            float sx = rect[1] + *w97_at<float>(wt, 52) + *w97_at<float>(info, 64);
            float sy = rect[0] + *w97_at<float>(wt, 56) + *w97_at<float>(info, 68);
            if (sx < hw) sx = hw;
            if (sx >= g_w97ak_vp_w_142b8c254 - hw) sx = g_w97ak_vp_w_142b8c254;
            if (sy < hh) sy = hh;
            if (sy >= g_w97ak_vp_h_142b8c258 - hh) sy = g_w97ak_vp_h_142b8c258;
            float srect[4]{ sy + hh, sx - hw, sy - hh, sx + hw };
            w97ak_ui_scale_1419680b0(1, srect);
            float npos[3]{
                (srect[3] + srect[1]) * 0.5f / g_w97ak_vp_w_142b8c254 - hw,
                (srect[2] + srect[0]) * 0.5f / g_w97ak_vp_h_142b8c258,
                pz,
            };
            std::memcpy(wt + 100, npos, 12);
            w97ak_wt_pos_140a215d0(*w97_at<void*>(wt, 88), npos);
            return 1;
        }
    }
    return 0;
}

// 0x141AA5070 (656B) [IDA 0x141AA4470]
void* ParticulateVolumeCreate(u64* mgr, void* a2, void*, i32 a4) {
    void* mem = Adapt_w57a_AllocTagged(5176, 39, kPartVolFile, fnv1a_tail_ak(kPartVolFile), 317, 0);
    u8* pv = static_cast<u8*>(w97ak_pv_ctor_141b2d400(mem));
    w97ak_pv_init_141b30720(pv, a2, mgr, a4 != 0, 0);
    w97ak_pv_setup_141b32e80(pv, 0);
    *w97_at<i32>(pv, 4564) = a4 ? 4 : 2;
    if (w96e_pos_obj_ok_141a574e0(pv) && w97ak_pv_ready_141b366c0(pv)) {
        float scale[3]{ 1.0f, 0.0f, 0.0f };
        u8 bnds[36]{};
        w97ak_pv_apply_141b39d50(*w97_at<void*>(pv, 4288), w97ak_pv_bounds_141b2fa30(pv, bnds, scale));
    }
    u64 cap = mgr[2] & 0x7FFFFFFFFFFFFFFFull;
    if (mgr[1] == cap && cap + 1 >= cap) {
        u64 grow = (mgr[2] >> 1) & 0x3FFFFFFFFFFFFFFFull;
        if (grow < 1) grow = 1;
        u64 ncap = cap + grow;
        u8** nbuf = static_cast<u8**>(Adapt_w57a_AllocTagged(static_cast<i32>(ncap * 8), 11, kPartVolTag, fnv1a_tail_ak(kPartVolTag), -6, 0));
        if (mgr[1]) std::memcpy(nbuf, reinterpret_cast<void*>(mgr[0]), static_cast<std::size_t>(mgr[1] * 8));
        if (static_cast<i64>(mgr[2]) >= 0) w57a_SMemFree(reinterpret_cast<void*>(mgr[0]), kPartVolTag, -6);
        mgr[0] = reinterpret_cast<u64>(nbuf);
        mgr[2] = ncap;
    }
    reinterpret_cast<u8**>(mgr[0])[mgr[1]++] = pv;
    return pv;
}

// 0x141380EE0 (629B) [IDA 0x1413802E0]
void MissileOnImpact(u8* m, void* tgt, void* extra) {
    w97ak_missile_reset_141380cf0(m + 432);
    std::memcpy(m + 152, m + 140, 12);
    *w97_at<float>(m, 456) = 1.0f;
    float orig[3]{};
    w97ak_missile_origin_14137cc80(m, orig);
    std::memcpy(m + 140, orig, 12);
    w97ak_missile_step_141382940(m);

    if (u32 snd = *w97_at<u32>(m, 252)) {
        w93a_dyn_stop_1415332a0(snd, 0);
        *w97_at<u32>(m, 252) = 0;
    }
    *w97_at<u32>(m, 224) &= ~0x10000u;

    u32 vis_id = *w97_at<u32>(m, 108);
    u8* caster = w90c_taxi_pick_141484700(m, w91c_unit_kind_1413e9d90(), kMissileFile, 2088);
    void* kit = w92d_missile_resolve_14110ef70(*w97_at<u32>(m, 80), *w97_at<u32>(m, 84), m, 0);
    u32 resolved = vis_id;
    if (w92d_missile_check_1410f2360(kit, caster, &resolved)) vis_id = resolved;

    if (u8* vis = *w97_at<u8*>(m, 64)) {
        if (w97ak_so_has_anim_141a56740(*w97_at<void*>(vis, 24), 191)) {
            u32 n = *w97_at<u32>(m, 264);
            if (!n || *w97_at<u32>(m, 408) == n - 1) w97ak_missile_tail_1413800e0(m);
        }
    }

    if (tgt) {
        u32 flags = *w97_at<u32>(m, 224);
        bool valid = ((flags & 0x600u) == 0x200u)
            ? (*w97_at<u32>(m, 408) < *w97_at<u32>(m, 328) && !(*w97_at<u8*>(m, 336))[*w97_at<u32>(m, 408)])
            : ((flags & 1u) != 0);
        if (!valid) {
            w97ak_missile_miss_14137f890(m, tgt, extra);
            if (void* c = w97ak_cast_lookup_141102100(m + 88)) w97ak_cast_finish_1410fef40(c);
            return;
        }
        if (flags & 0x20000000u) {
            w97ak_missile_end_141377e50(m);
            return;
        }
        w97ak_missile_impact_14137e570(m, tgt, *w97_at<u32>(m, 80), vis_id);
        u8* sub = *w97_at<u8*>(m, 600);
        if (sub && (*w97_at<u32>(sub, 8) & 0x700u) != 0 && (flags & 4u) != 0) {
            if (reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(tgt))[3])(tgt)) {
                if (w97ak_missile_bounce_141377a10(m, tgt, 5000)) return;
            }
        }
    } else if ((*w97_at<u64>(m, 40) >> 58) == 0) {
        if (w91b_db2_has_fk_140869b00(&g_w97ak_db_missile_142cd3fd0, vis_id)) {
            w97ak_missile_ground_vis_14137d280(m, *w97_at<u32>(m, 80), vis_id);
            return;
        }
        w97ak_missile_miss_14137f890(m, nullptr, extra);
        if (void* c = w97ak_cast_lookup_141102100(m + 88)) w97ak_cast_finish_1410fef40(c);
        return;
    } else {
        if (*w97_at<u32>(m, 224) & 0x20000000u) {
            w97ak_missile_end_141377e50(m);
            return;
        }
        w97ak_missile_impact_14137e570(m, nullptr, *w97_at<u32>(m, 80), vis_id);
    }

    if (!w97ak_missile_next_1413801e0(m)) w97ak_missile_end_141377e50(m);
}
