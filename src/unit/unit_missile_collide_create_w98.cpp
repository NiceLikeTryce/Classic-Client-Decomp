// Wave 98: unit UnitMissileTrajectory_C, Unit_C init/attack/name, Collide bounds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
inline T* w98_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w98_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w98_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif

extern std::uint64_t g_w98b_traj_guid_142f90530[2];
extern float g_w98b_traj_alpha_142f90548;
extern std::int32_t g_w98b_traj_t0_142f9054c;
extern float g_w98b_traj_y0_142f9055c;
extern float g_w98b_traj_z0_142f90560;
extern std::int32_t g_w98b_traj_cnt_142f90564;
extern float* g_w98b_traj_pts_142f90568;
extern void* g_w98b_traj_tex1_142f90570;
extern void* g_w98b_traj_tex2_142f90578;
extern void* g_w98b_traj_handles_142f90590[2];
extern std::uint64_t g_w98b_traj_mat_142f905a0;
extern std::uint32_t g_w98b_traj_m1_142f905a8;
extern std::uint32_t g_w98b_traj_m2_142f905ac;
extern std::uint8_t g_w98b_db_traj_142d0a900;
extern std::uint8_t g_w98b_db_disp_142d191d0;
extern std::uint8_t g_w98b_db_err_142ce8b20;
extern void* g_w98b_gx_dev_142cb24c0;
extern std::uint8_t g_w98b_ident_mat_1425e76e0[64];
extern std::uint64_t g_w98b_decal_a_142ba7960;
extern std::uint32_t g_w98b_decal_b_142ba7968;
extern std::uint32_t g_w98b_decal_c_142ba796c;
extern std::uint32_t g_w98b_race_cur_142cbe4d0;
extern std::uint32_t g_w98b_obj_flags_1427bd3c0[];
extern std::uint8_t g_w98b_tgt_mgr_142d24720;
extern std::uint64_t g_w98b_pend_g_142f90058[2];
extern std::uint8_t g_w98b_pend_f_142f8ff7c;
extern std::uint64_t g_w98b_spec_g_1431c09e8[2];
extern float g_w98b_col_box_142f42078[6];
extern const char g_w98b_empty_1425e1a15[];

namespace {

using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kTrajFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitMissileTrajectory_C.cpp";
static constexpr const char* kUnitFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";
static constexpr const char* kCustTag = ".?AUChrCustomizationOptionChoice@@";

extern std::uint8_t* w98b_obj_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t* w98b_db2_get_1408638b0(void* db, std::uint32_t id, std::int32_t a, void* found); // 0x1408644B0
extern void w98b_smem_free_14020b190(void* ptr, const char* file, std::int32_t line); // 0x14020BD90
extern void* w98b_veh_rec_1413bde80(void* u); // 0x1413BEA80
extern std::uint32_t w98b_veh_tid_1412fb9e0(void* r); // 0x1412FC5E0
extern void* w98b_tex_res_1414c3d20(void* t); // 0x1414C4920
extern float w98b_traj_w_1412fc110(void* r); // 0x1412FCD10
extern float w98b_cos_141597bf0(); // 0x1415987F0
extern float w98b_sin_141598b80(); // 0x141599780
extern float w98b_traj_a1_1412fc170(void* r); // 0x1412FCD70
extern std::int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern float w98b_traj_spd_1412fc530(void* r); // 0x1412FD130
extern float w98b_traj_step_1412fbd10(void* r); // 0x1412FC910
extern std::uint32_t w98b_vf_stride_1403e6110(std::uint8_t vf); // 0x1403E6D10
extern void* w98b_gx_buf_1403eb060(void* dev, std::uint8_t kind, std::uint32_t stride); // 0x1403EBC60
extern std::uint32_t w98b_vf_off_1403e60a0(std::uint8_t vf, std::uint32_t attr); // 0x1403E6CA0
extern void w98b_gx_bind_vb_1403e95a0(void* dev, void* vb, std::uint8_t vf); // 0x1403EA1A0
extern void w98b_sc_view_141a69010(void* sc, void* mat); // 0x141A69C10
extern void w98b_sc_proj_141a4e330(void* sc, void* mat); // 0x141A4EF30
extern void w98b_gx_draw_1414eed00(void* dev, void* st, std::int32_t a, std::int32_t b, std::uint64_t m, std::uint32_t m1, std::uint32_t m2, std::int32_t c, std::int32_t d, std::int32_t e, std::int32_t f); // 0x1414EF900
extern float w98b_traj_rad_1412fd110(void* r); // 0x1412FDD10
extern void w98b_mat_init_141596170(void* mat); // 0x141596D70
extern void w98b_decal_draw_141a51240(void* sc, void* box, void* col, void* mat, std::uint32_t a, std::uint64_t b, std::int32_t c, std::uint64_t d, std::uint32_t e, std::uint32_t f); // 0x141A51E40
extern void w98b_so_rel_141a4fb80(); // 0x141A50780
extern std::uint8_t w98b_unit_is_mount_1412d60e0(void* u); // 0x1412D6CE0
extern std::uint32_t w98b_unit_disp_id_1412cafd0(void* u); // 0x1412CBBDA
extern void w98b_unit_phase_14138ec90(void* u, std::uint32_t id, void* p, void* g1, void* g2, std::uint8_t f); // 0x14138F890
extern void* w98b_disp_rec_140709680(std::uint32_t id); // 0x14070A280
extern std::uint32_t w98b_disp_a_141263b50(void* r); // 0x141264750
extern std::uint32_t w98b_disp_b_141264940(void* r); // 0x141265540
extern void w98b_unit_scale_1412a2f50(void* u, std::uint32_t a, std::uint32_t b); // 0x1412A3B50
extern void w98b_unit_dead_14142b9d0(void* u); // 0x14142C5D0
extern void* w98b_obj_model_141295540(void* d); // 0x141296140
extern void w98b_disp_bind_1413f1040(void* d, void* m, std::int32_t z); // 0x1413F1C40
extern void w98b_mv_init_1411be110(void* mv, void* src); // 0x1411BED10
extern void w98b_unit_a1_1412f7a00(void* u); // 0x1412F8600
extern void w98b_disp_a2_1412a0080(void* d); // 0x1412A0C80
extern void w98b_unit_a3_1412a51b0(void* u, void* a2, void* a3, std::uint8_t a4); // 0x1412A5DB0
extern void w98b_unit_a4_1412e24c0(void* u, std::uint32_t t, std::uint8_t f); // 0x1412E30C0
extern void w98b_unit_a5_1413bf920(void* u); // 0x1413C0520
extern void w98b_unit_a6_1412870a0(void* g, void* p); // 0x141287CA0
extern void w98b_unit_a7_1412f2b30(void* u, void* m); // 0x1412F3730
extern void w98b_cust_init_1405f58f0(void* c); // 0x1405F64F0
extern void w98b_mdl_cust_1405d0fd0(void* m, std::uint32_t id, void* r, void* c); // 0x1405D1BD0
extern std::uint32_t w98b_rec_flags_140248df0(void* r); // 0x1402499F0
extern void w98b_so_vis_141a57020(void* m, std::uint8_t f); // 0x141A57C20
extern void w98b_unit_b1_1412f5bc0(void* u); // 0x1412F67C0
extern void w98b_unit_b2_14140c530(void* u); // 0x14140D130
extern void w98b_geo_sync_1412542d0(void* u); // 0x141254ED0
extern void w98b_disp_b3_1413e7010(void* d, std::int32_t z); // 0x1413E7C10
extern void w98b_unit_b4_141404140(void* u); // 0x141404D40
extern void w98b_unit_b5_1412c4eb0(void* u, std::uint8_t f); // 0x1412C5AB0
extern void w98b_cust_key_1405dc2b0(void* out, std::uint32_t id, void* r, void* c); // 0x1405DCEB0
extern void* w98b_disp_ex_140709910(std::uint32_t id); // 0x14070A510
extern float w98b_disp_ht_1412b46d0(void* r); // 0x1412B52D0
extern void w98b_ht_upd_14125b5ac(void* u, float h, std::int32_t f); // 0x14125C1AC
extern void w98b_disp_dead_141292f90(void* d, std::int32_t z); // 0x141293B90
extern void w98b_unit_c1_14140ac40(void* u, std::int32_t z); // 0x14140B840
extern std::int32_t w98b_so_id_141a513c0(void* so, std::int32_t* out); // 0x141A51FC0
extern void w98b_unit_c2_1412f7810(void* u); // 0x1412F8410
extern void w98b_unit_c3_1412d50c0(void* u); // 0x1412D5CC0
extern void* w98b_pname_1409b2530(void* g); // 0x1409B3130
extern void w98b_disp_name_14129d810(void* d, void* n); // 0x14129E410
extern std::uint32_t w98b_mv_id_1411eb310(void* mv); // 0x1411EBF10
extern void w98b_disp_mv_1413f0b30(void* d, std::uint32_t id, std::uint64_t a); // 0x1413F1730
extern void w98b_disp_s1_1413f11a0(void* d, std::uint32_t id); // 0x1413F1DA0
extern void w98b_sv_ref_1412f4a70(void* u); // 0x1412F5670
extern void w98b_disp_s2_141293890(void* d); // 0x141294490
extern void w98b_unit_s3_1413ffca0(void* u); // 0x1414008A0
extern void w98b_unit_s4_141401320(void* u); // 0x141401F20
extern std::uint32_t w98b_disp_s5_1413e7730(void* d, std::uint32_t a); // 0x1413E8330
extern std::uint32_t w98b_rec_s6_1412a9480(void* r); // 0x1412AA080
extern void w98b_unit_link_141041c40(void* g); // 0x141042840
extern void w98b_unit_s7_1412f7320(void* u); // 0x1412F7F20
extern std::uint64_t* w98b_pguid_141268770(); // 0x141269370
extern void* w98b_unit_cr_1412ce510(void* u); // 0x1412CF110
extern std::uint32_t w98b_unit_cr_f_1412aa620(void* r, std::int32_t z); // 0x1412AB220
extern void w98b_tgt_set_1409c6360(void* mgr, void* g, std::int32_t z); // 0x1409C6F60
extern std::uint32_t* w98b_np_find_1415ddcd0(void* g); // 0x1415DE8D0
extern std::uint64_t w98b_unit_title_1412cfb60(void* u, void* out, std::int32_t a, std::int32_t b); // 0x1412D0760
extern void w98b_np_upd_14109b8f0(std::uint32_t id); // 0x14109C4F0
extern void w98b_mv_sync_1411b6e40(void* mv); // 0x1411B7A40
extern std::uint32_t w98b_veh_f_14026b660(void* r); // 0x14026C260
extern void w98b_veh_reg_1416d3980(void* g); // 0x1416D4580
extern std::uint16_t w98b_disp_snd_14128bd80(void* r); // 0x14128C980
extern void w98b_disp_snd_set_141296ac0(void* d, std::int32_t z, std::uint16_t s); // 0x1412976C0
extern void w98b_unit_d1_1412f6580(void* u); // 0x1412F7180
extern void w98b_disp_dead2_1413f6070(void* d, std::uint8_t f); // 0x1413F6C70
extern void w98b_unit_pend_1412c7630(void* u, std::uint8_t f); // 0x1412C8230
extern void w98b_unit_d2_1412ff650(void* u); // 0x141300250
extern std::uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern std::int32_t w98b_pet_en_1416da2a0(); // 0x1416DAEA0
extern std::int32_t w98b_unit_react_1412f2550(void* p, void* u); // 0x1412F3150
extern void w98b_pet_reg_1416d3570(void* g, void* og); // 0x1416D4170
extern void w98b_veh_sync_1413c38f0(void* v); // 0x1413C44F0
extern void w98b_disp_d3_1413f6a30(void* d, std::int32_t z, std::uint32_t v); // 0x1413F7630
extern void w98b_unit_d4_141404d70(void* u, std::uint16_t v); // 0x141405970
extern void w98b_unit_d5_141399c50(void* u); // 0x14139A850
extern std::uint8_t w98b_mv_flag_141192f00(void* mv, std::uint32_t f); // 0x141193B00
extern void w98b_unit_d6_141399ff0(void* u, std::uint8_t f); // 0x14139ABF0
extern void w98b_disp_d7_1413e7ca0(void* d); // 0x1413E88A0
extern void* w98b_disp_d8_1413e1920(void* d); // 0x1413E2520
extern void w98b_disp_d9_14142e3c0(void* sub, std::uint32_t v); // 0x14142EFC0
extern void w98b_unit_e1_141319da0(); // 0x14131A9A0
extern std::uint32_t* w98b_slot_key_1405dffa0(void* out, std::uint32_t idx); // 0x1405E0BA0
extern void w98b_disp_slot_1413f7d80(void* d, std::uint32_t v, std::uint32_t k); // 0x1413F8980
extern void w98b_spec_upd_1425246d0(); // 0x1425252D0
extern std::uint8_t w98b_disp_mat_141285fb0(void* g, void* mat); // 0x141286BB0
extern void w98b_vec_store_14159a530(float* out, const __m128* v); // 0x14159B130
extern void w98b_sc_clip_141a4ed00(void* p); // 0x141A4F900
extern float w98b_mv_fall_141193c00(void* mv, std::uint32_t dt); // 0x141194800
extern float w98b_mv_step_14119d960(void* mv); // 0x14119E560
extern std::int64_t w98b_col_sweep_1411b6350(void* mv, float* box, void* mat); // 0x1411B6F50
extern void w98b_ui_err_1415d8e00(std::uint32_t code, const char* arg); // 0x1415D9A00
extern std::int32_t w98b_unit_can_att_14126afd0(void* u); // 0x14126BBD0
extern void* w98b_cur_tgt_1409c5650(void* mgr); // 0x1409C6250
extern std::uint8_t w98b_unit_ally_1412d67d0(void* a, void* b); // 0x1412D73D0
extern void* w98b_auto_tgt_1409c7060(void* mgr, void* out, std::int32_t a, std::int32_t b); // 0x1409C7C60
extern std::uint8_t w98b_unit_no_att_1412db150(void* u); // 0x1412DBD50
extern std::uint32_t w98b_weapon_sp_141243d14(); // 0x141244914
extern void w98b_sp_range_1410ccd40(void* u, std::uint32_t sp, std::uint64_t* mn, float* mx); // 0x1410CD940
extern float w98b_melee_rng_1411eb320(void* a, void* b); // 0x1411EBF20
extern float w98b_unit_dist2_1410bfef0(void* u, void* pos); // 0x1410C0AF0
extern std::uint8_t w98b_unit_engage_1412b7590(void* a, void* b, void* out); // 0x1412B8190
extern std::uint8_t w98b_taxi_chk_141655240(std::int32_t z); // 0x141655E40
extern void w98b_cc_stun_1410c6440(void* u, std::int32_t z, std::uint32_t* out); // 0x1410C7040
extern void w98b_cc_pac_1410c6340(void* u, std::int32_t z, std::uint32_t* out); // 0x1410C6F40
extern void w98b_cc_sil_1410c6320(void* u, std::int32_t z, std::uint32_t* out); // 0x1410C6F20
extern void w98b_cc_flee_1410c62b0(void* u, std::int32_t z, std::uint32_t* out); // 0x1410C6EB0
extern void w98b_cc_conf_1410c6290(void* u, std::int32_t z, std::uint32_t* out); // 0x1410C6E90
extern void w98b_cc_chrm_1410c6200(void* u, std::int32_t z, std::uint32_t* out); // 0x1410C6E00
extern std::uint8_t w98b_unit_form_1412b8290(void* u); // 0x1412B8E90
extern std::uint8_t* w98b_spell_effs_1411077e0(std::uint32_t id, std::uint32_t* cnt); // 0x1411083E0
extern std::uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern void w98b_unit_base_name_1412ceb20(void* u, char* out, std::uint32_t sz, std::uint8_t f, std::uint32_t* lines); // 0x1412CF720
extern const char* w98b_guild_name_141246478(void* u); // 0x141247078
extern std::uint32_t w98b_realm_rel_141246b18(void* p, void* g); // 0x141247718
extern const char* w98b_loc_str_140962a00(const char* key, std::int32_t a, std::int32_t b); // 0x140963600
extern void w98b_snprintf_14020c530(char* dst, std::int32_t sz, const char* fmt, ...); // 0x14020D130
extern void w98b_npc_sub_141a17180(void* u, char* out, std::int32_t sz, std::int32_t f); // 0x141A17D80

} // namespace

// 0x141300820 (2761B) [IDA 0x1412FFC20]
void UnitMissileTrajectoryRender(void* scene) {
    if (g_w98b_traj_alpha_142f90548 <= 0.0f) {
        for (i32 i = 0; i < 2; ++i) {
            if (g_w98b_traj_handles_142f90590[i]) {
                w98b_so_rel_141a4fb80();
                g_w98b_traj_handles_142f90590[i] = nullptr;
            }
        }
        return;
    }
    if ((g_w98b_traj_guid_142f90530[1] >> 58) == 0) return;
    u8* unit = w98b_obj_lookup_141484770(g_w98b_traj_guid_142f90530, 8, kTrajFile, 912);
    if (!unit) {
        g_w98b_traj_guid_142f90530[0] = 0; g_w98b_traj_guid_142f90530[1] = 0;
        return;
    }
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(unit))[58])(unit);
    void* vr = w98b_veh_rec_1413bde80(unit);
    if (!vr) return;
    u8 found = 0;
    void* rec = w98b_db2_get_1408638b0(&g_w98b_db_traj_142d0a900, w98b_veh_tid_1412fb9e0(vr), 0, &found);
    if (!rec) return;

    if (g_w98b_traj_tex1_142f90570) {
        if (void* tex = w98b_tex_res_1414c3d20(g_w98b_traj_tex1_142f90570)) {
            i32 nseg = g_w98b_traj_cnt_142f90564;
            u32 nv = static_cast<u32>(2 * nseg + 2);
            float hw = w98b_traj_w_1412fc110(rec) * 0.5f;
            float dy = w98b_cos_141597bf0() * hw;
            float dx = -w98b_sin_141598b80() * hw;
            float a0 = g_w98b_traj_alpha_142f90548 * 255.0f;
            float da = (w98b_traj_a1_1412fc170(rec) * 255.0f * g_w98b_traj_alpha_142f90548 - a0) / static_cast<float>(nseg);
            float dt = static_cast<float>(w98b_now_ms_14097aa80() - g_w98b_traj_t0_142f9054c) * 0.001f;
            float u = 1.0f - std::fmod(w98b_traj_spd_1412fc530(rec) * dt, 1.0f);
            float step_u = w98b_traj_step_1412fbd10(rec);

            reinterpret_cast<void (*)(void*, u8, u32, void*)>((*reinterpret_cast<void***>(g_w98b_gx_dev_142cb24c0))[6])(g_w98b_gx_dev_142cb24c0, 2, 0, tex);
            u32 stride = w98b_vf_stride_1403e6110(5);
            void* vb = w98b_gx_buf_1403eb060(g_w98b_gx_dev_142cb24c0, 0, stride);
            u8* dst = reinterpret_cast<u8* (*)(void*, void*)>((*reinterpret_cast<void***>(g_w98b_gx_dev_142cb24c0))[46])(g_w98b_gx_dev_142cb24c0, vb);
            u32 o_pos = w98b_vf_off_1403e60a0(5, 0);
            u32 o_nrm = w98b_vf_off_1403e60a0(5, 3);
            u32 o_col = w98b_vf_off_1403e60a0(5, 4);
            u32 o_uv  = w98b_vf_off_1403e60a0(5, 6);

            float cur_a = a0;
            float cur_u = u;
            for (u32 i = 0; i < nv; ++i) {
                u8* v = dst + i * stride;
                i32 pi = static_cast<i32>(i / 2);
                const float* p = (pi > 0 && pi <= nseg) ? (g_w98b_traj_pts_142f90568 + (pi - 1) * 3) : g_w98b_traj_pts_142f90568;
                float sgn = (i & 1u) ? -1.0f : 1.0f;
                float* vp = w98_at<float>(v, o_pos);
                vp[0] = p[0] + sgn * dx; vp[1] = p[1] + sgn * dy; vp[2] = p[2];
                float* vn = w98_at<float>(v, o_nrm);
                vn[0] = 0.0f; vn[1] = 0.0f; vn[2] = 1.0f;
                u8 alpha = static_cast<u8>(static_cast<i32>((cur_a > 0.0f ? cur_a : 0.0f) + 0.5f));
                *w98_at<u32>(v, o_col) = 0x00FFFFFFu | (static_cast<u32>(alpha) << 24);
                float* vt = w98_at<float>(v, o_uv);
                vt[0] = cur_u; vt[1] = (i & 1u) ? 1.0f : 0.0f;
                if (i & 1u) { cur_a += da; cur_u += step_u; }
            }
            reinterpret_cast<void (*)(void*, void*, u32)>((*reinterpret_cast<void***>(g_w98b_gx_dev_142cb24c0))[47])(g_w98b_gx_dev_142cb24c0, vb, nv * stride);
            w98b_gx_bind_vb_1403e95a0(g_w98b_gx_dev_142cb24c0, vb, 5);

            u8 st[256]{};
            *w98_at<u32>(st, 0) = 5;
            std::memcpy(st + 16, g_w98b_ident_mat_1425e76e0 + 48, 16);
            w98b_sc_view_141a69010(scene, st + 68);
            w98b_sc_proj_141a4e330(scene, st + 132);
            std::memcpy(st + 196, g_w98b_ident_mat_1425e76e0, 64);
            w98b_gx_draw_1414eed00(g_w98b_gx_dev_142cb24c0, st, 1, 0, g_w98b_traj_mat_142f905a0, g_w98b_traj_m1_142f905a8, g_w98b_traj_m2_142f905ac, 4, 6, 5, 41);

            u16 idx[256]{};
            for (u32 i = 0; i < nv && i < 256u; ++i) idx[i] = static_cast<u16>(i);
            void* ib = w98b_gx_buf_1403eb060(g_w98b_gx_dev_142cb24c0, 1, 2);
            reinterpret_cast<void (*)(void*, void*, void*, u32, u32)>((*reinterpret_cast<void***>(g_w98b_gx_dev_142cb24c0))[48])(g_w98b_gx_dev_142cb24c0, ib, idx, 2 * nv, 0);
            reinterpret_cast<void (*)(void*, void*, u8)>((*reinterpret_cast<void***>(g_w98b_gx_dev_142cb24c0))[38])(g_w98b_gx_dev_142cb24c0, ib, 1);
            reinterpret_cast<void (*)(void*, u32, u32)>((*reinterpret_cast<void***>(g_w98b_gx_dev_142cb24c0))[40])(g_w98b_gx_dev_142cb24c0, nv, 1);
        }
    }

    if (g_w98b_traj_tex2_142f90578) {
        if (void* tex2 = w98b_tex_res_1414c3d20(g_w98b_traj_tex2_142f90578)) {
            reinterpret_cast<void (*)(void*, u8, u32, void*)>((*reinterpret_cast<void***>(g_w98b_gx_dev_142cb24c0))[6])(g_w98b_gx_dev_142cb24c0, 2, 0, tex2);
            const float* ep = g_w98b_traj_pts_142f90568 + (g_w98b_traj_cnt_142f90564 - 1) * 3;
            float r = w98b_traj_rad_1412fd110(rec);
            float box[6]{ ep[0] - r, ep[1] - r, ep[2] - r, ep[0] + r, ep[1] + r, ep[2] + r };
            u32 col = 0x00FFFFFFu | (static_cast<u32>(static_cast<i32>(g_w98b_traj_alpha_142f90548 * 255.0f + 0.5f)) << 24);
            u8 mat[64];
            std::memcpy(mat, g_w98b_ident_mat_1425e76e0, 64);
            w98b_mat_init_141596170(mat);
            w98b_decal_draw_141a51240(scene, box, &col, mat, 1056964608u, 2097442ull, 17, g_w98b_decal_a_142ba7960, g_w98b_decal_c_142ba796c, g_w98b_decal_b_142ba7968);
        }
    }
}

// 0x1412E6A30 (2620B) [IDA 0x1412E5E30]
void UnitPostInit(u8* unit, u32* ptime, u8* desc, u8 flag) {
    u32* uf = w98_at<u32>(unit, 5692);
    *uf = w98b_unit_is_mount_1412d60e0(unit) ? (*uf | 0x2000000u) : (*uf & ~0x2000000u);

    u8 g_t[16]{}, g_p[16]{};
    if (desc[104]) std::memcpy(g_t, desc + 48, 16);
    float pos[3];
    std::memcpy(pos, desc + ((*w98_at<u64>(g_t, 8) >> 58) ? 64 : 28), 12);
    u8 pflag = 0;
    if (desc[1816]) {
        if (desc[1808]) std::memcpy(g_p, desc + 1792, 16);
        pflag = desc[1784];
    }
    w98b_unit_phase_14138ec90(unit, w98b_unit_disp_id_1412cafd0(unit), pos, g_p, g_t, pflag);

    void* drec = w98b_disp_rec_140709680(*w98_at<u32>(unit, 6240));
    w98b_unit_scale_1412a2f50(unit, drec ? w98b_disp_a_141263b50(drec) : 0u, drec ? w98b_disp_b_141264940(drec) : 0u);
    if (*w98_at<i64>(*w98_at<u8*>(unit, 392), 192) <= 0) w98b_unit_dead_14142b9d0(unit);

    u8* disp = *w98_at<u8*>(unit, 8);
    w98b_disp_bind_1413f1040(disp, disp ? w98b_obj_model_141295540(disp) : nullptr, 0);
    w98b_mv_init_1411be110(unit + 5600, desc + 8);
    w98b_unit_a1_1412f7a00(unit);
    w98b_disp_a2_1412a0080(disp);
    w98b_unit_a3_1412a51b0(unit, ptime, desc, flag);
    w98b_unit_a4_1412e24c0(unit, *ptime, 1);
    w98b_unit_a5_1413bf920(unit);
    void* p5616 = unit + 5616;
    w98b_unit_a6_1412870a0(*w98_at<void*>(unit, 16), &p5616);
    w98b_unit_a7_1412f2b30(unit, disp ? w98b_obj_model_141295540(disp) : nullptr);

    u8 cust[72]{};
    w98b_cust_init_1405f58f0(cust);
    void* pcust = reinterpret_cast<u8 (*)(void*, void*, u32)>((*reinterpret_cast<void***>(unit))[117])(unit, cust, 0) ? cust : nullptr;
    if (drec) {
        w98b_mdl_cust_1405d0fd0(disp ? w98b_obj_model_141295540(disp) : nullptr, *w98_at<u32>(unit, 6240), drec, pcust);
        if (u8* d2 = *w98_at<u8*>(unit, 6256)) {
            w98b_so_vis_141a57020(disp ? w98b_obj_model_141295540(disp) : nullptr, (w98b_rec_flags_140248df0(d2 + 24) & 0x200u) != 0);
        }
    }
    w98b_unit_b1_1412f5bc0(unit);
    w98b_unit_b2_14140c530(unit);
    *w98_at<u32>(unit, 6504) &= ~0x2000u;
    u8* d2 = *w98_at<u8*>(unit, 6256);
    if (desc[1824] && d2 && (w98b_rec_flags_140248df0(d2 + 24) & 4u) &&
        g_w98b_race_cur_142cbe4d0 == w98b_unit_disp_id_1412cafd0(unit) && *w98_at<void*>(disp, 520)) {
        w98b_geo_sync_1412542d0(unit);
    } else {
        w98b_disp_b3_1413e7010(disp, 0);
    }

    reinterpret_cast<void (*)(void*, i32)>((*reinterpret_cast<void***>(unit))[104])(unit, 1);
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(unit))[59])(unit);
    w98b_unit_b4_141404140(unit);
    reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(unit))[83])(unit);

    u8* udata = *w98_at<u8*>(unit, 392);
    if (*w98_at<i64>(udata, 192) > 0) {
        if (*w98_at<i32>(udata, 408) > 0) {
            w98b_unit_b5_1412c4eb0(unit, 1);
            u32 mid = *w98_at<u32>(udata, 408);
            if (mid != 73200u && (g_w98b_obj_flags_1427bd3c0[unit[32]] & 0x10u)) {
                if (void* mr = w98b_disp_rec_140709680(mid)) {
                    u32 k[6]{};
                    w98b_cust_key_1405dc2b0(k, mid, mr, pcust);
                    if (u8* ex = static_cast<u8*>(w98b_disp_ex_140709910(k[0]))) {
                        w98b_ht_upd_14125b5ac(unit, w98b_disp_ht_1412b46d0(ex + 24), 1);
                    }
                }
            }
        }
    } else {
        *w98_at<u32>(unit, 6900) = *ptime;
        w98b_disp_dead_141292f90(disp, 0);
        reinterpret_cast<void (*)(void*, i32)>((*reinterpret_cast<void***>(unit))[74])(unit, 0);
    }

    w98b_unit_c1_14140ac40(unit, 0);
    i32 so_id = 0;
    void* so = disp ? reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(disp))[8])(disp) : nullptr;
    if (w98b_so_id_141a513c0(so, &so_id)) *w98_at<i32>(disp, 856) = so_id;
    w98b_unit_c2_1412f7810(unit);
    w98b_unit_c3_1412d50c0(unit);
    if ((*w98_at<u32>(unit, 332) & 0x10000u) == 0) w98b_disp_name_14129d810(disp, w98b_pname_1409b2530(*w98_at<void*>(unit, 16)));
    *w98_at<u32>(disp, 864) = 0;
    if (u32 mvid = w98b_mv_id_1411eb310(unit + 384)) w98b_disp_mv_1413f0b30(disp, mvid, *w98_at<u64>(*w98_at<u8*>(unit, 400), 88));
    else *w98_at<u64>(disp, 616) = 0;
    w98b_disp_s1_1413f11a0(disp, *w98_at<u32>(udata, 168));
    w98b_sv_ref_1412f4a70(unit);
    if (!reinterpret_cast<u32 (*)(void*)>((*reinterpret_cast<void***>(unit))[99])(unit)) w98b_disp_s2_141293890(disp + 64);
    w98b_unit_s3_1413ffca0(unit);

    u8 ev[24]{}; ev[0] = 1; ev[1] = 1; ev[2] = 1;
    reinterpret_cast<void (*)(void*, void*)>((*w98_at<void**>(unit, 416))[53])(unit + 416, ev);
    if (flag && !(g_w98b_obj_flags_1427bd3c0[unit[32]] & 0x10u)) {
        *w98_at<u32>(unit, 6440) = 10;
        w98b_unit_s4_141401320(unit);
    }
    u8 found = 0;
    if (u8* r = w98b_db2_get_1408638b0(&g_w98b_db_disp_142d191d0, w98b_disp_s5_1413e7730(disp, 1), 0, &found)) {
        if (w98b_rec_s6_1412a9480(r) == 127u) w98b_disp_s2_141293890(disp + 64);
    }
    if (*w98_at<u64>(udata, 56) >> 58) w98b_unit_link_141041c40(udata + 48);
    if (*w98_at<u64>(udata, 72) >> 58) w98b_unit_link_141041c40(udata + 48);
    w98b_unit_s7_1412f7320(unit);
    if ((*w98_at<u64>(udata, 104) >> 58) && std::memcmp(w98b_pguid_141268770(), udata + 96, 16) == 0) {
        if (void* cr = w98b_unit_cr_1412ce510(unit)) {
            if (w98b_unit_cr_f_1412aa620(cr, 0) & 0x40000000u) w98b_tgt_set_1409c6360(&g_w98b_tgt_mgr_142d24720, *w98_at<void*>(unit, 16), 0);
        }
    }
    if (u32* np = w98b_np_find_1415ddcd0(*w98_at<void*>(unit, 16))) {
        *w98_at<u64>(np, 24) = w98b_unit_title_1412cfb60(unit, nullptr, 1, 0);
        w98b_np_upd_14109b8f0(*np);
    }
    w98b_mv_sync_1411b6e40(unit + 5600);
    if (void* vr = w98b_veh_rec_1413bde80(unit)) {
        if (w98b_veh_f_14026b660(vr) & 0x10000000u) w98b_veh_reg_1416d3980(*w98_at<void*>(unit, 16));
    }
    *w98_at<u32>(unit, 6504) |= 0x8000u;
    unit[5664] |= 0x10u;
    u32 sid = *w98_at<u32>(unit, 6384);
    if (!sid || sid == 73200u) sid = w98b_unit_disp_id_1412cafd0(unit);
    void* sr = w98b_disp_rec_140709680(sid);
    w98b_disp_snd_set_141296ac0(disp, 0, sr ? w98b_disp_snd_14128bd80(sr) : 0);
    w98b_unit_d1_1412f6580(unit);
    w98b_disp_dead2_1413f6070(disp, *w98_at<i64>(udata, 192) <= 0);
    if (std::memcmp(*w98_at<void*>(unit, 16), g_w98b_pend_g_142f90058, 16) == 0) {
        w98b_unit_pend_1412c7630(unit, g_w98b_pend_f_142f8ff7c);
        g_w98b_pend_g_142f90058[0] = 0; g_w98b_pend_g_142f90058[1] = 0;
    }
    w98b_unit_d2_1412ff650(unit);
    u8* ap = w98b_active_player_141268af0();
    if (w98b_pet_en_1416da2a0() && *w98_at<u32>(udata, 432) && ap && w98b_unit_react_1412f2550(ap, unit) <= 1) {
        w98b_pet_reg_1416d3570(*w98_at<void*>(unit, 16), udata + ((*w98_at<u64>(udata, 56) >> 58) ? 48 : 80));
    }
    if (u8* veh = *w98_at<u8*>(unit, 59408)) {
        u64 cur = *w98_at<u64>(veh, 784);
        if (cur & 1ull) cur = 0;
        while (cur && !(cur & 1ull)) {
            u64 next = *w98_at<u64>(cur, static_cast<std::size_t>(*w98_at<i32>(veh, 768) + 8));
            if (u8* pass = w98b_obj_lookup_141484770(*w98_at<void*>(cur, 56), 8, kUnitFile, 4064)) {
                if (*w98_at<u32>(pass, 332) & 0x40000u) reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(pass))[83])(pass);
            }
            cur = next;
        }
        w98b_veh_sync_1413c38f0(veh);
    }
    w98b_disp_d3_1413f6a30(disp, 0, *w98_at<u32>(udata, 784));
    u32 dv = *w98_at<u32>(udata, 792);
    if (!dv) dv = (*w98_at<u32>(udata, 788) != 1672u) ? 5104u : 0u;
    w98b_unit_d4_141404d70(unit, static_cast<u16>(dv));
    if (*w98_at<u32>(udata, 364) & 0x20u) w98b_unit_d5_141399c50(unit);
    bool df = (*w98_at<u32>(udata, 480) & 4u) != 0 ||
              (*w98_at<u64>(unit, 5816) && !w98b_mv_flag_141192f00(unit + 5600, 128) && w98b_mv_flag_141192f00(unit + 5600, 0x10000000));
    w98b_unit_d6_141399ff0(unit, df);
    if (*w98_at<i32>(udata, 824) <= 0) w98b_disp_d7_1413e7ca0(disp);
    else if (void* sub = w98b_disp_d8_1413e1920(disp)) w98b_disp_d9_14142e3c0(sub, *w98_at<u32>(udata, 824));
    if (*w98_at<void*>(disp, 440)) w98b_unit_e1_141319da0();
    if (*w98_at<void*>(disp, 472)) w98b_unit_e1_141319da0();
    for (u32 s = 0; s < 3; ++s) {
        u64 tmp = 0;
        u32 key = *w98b_slot_key_1405dffa0(&tmp, s);
        u32 val = reinterpret_cast<u32 (*)(void*, u32, u32)>((*reinterpret_cast<void***>(unit))[114])(unit, s, 0);
        w98b_disp_slot_1413f7d80(disp, val, key);
    }
    if (*w98_at<u32>(udata, 432) && (g_w98b_spec_g_1431c09e8[1] >> 58)) w98b_spec_upd_1425246d0();
    if (*w98_at<i64>(cust, 56) >= 0) w98b_smem_free_14020b190(*w98_at<void*>(cust, 40), kCustTag, -6);
}

// 0x1411B45F0 (1756B) [IDA 0x1411B39F0]
i64 CollideBuildSweepBounds(u8* mv, float dt, i32 extra_ms, float* vel) {
    float pos[3];
    std::memcpy(pos, mv + 32, 12);
    __m128 mat[4];
    std::memcpy(mat, g_w98b_ident_mat_1425e76e0, 64);
    if (*w98_at<u64>(mv, 24) >> 58) {
        w98b_disp_mat_141285fb0(mv + 16, mat);
        __m128 p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(pos[1]), mat[1]), _mm_mul_ps(_mm_set1_ps(pos[0]), mat[0])),
                              _mm_add_ps(_mm_mul_ps(_mm_set1_ps(pos[2]), mat[2]), mat[3]));
        w98b_vec_store_14159a530(pos, &p);
        __m128 v = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(vel[1]), mat[1]), _mm_mul_ps(_mm_set1_ps(vel[0]), mat[0])),
                              _mm_mul_ps(_mm_set1_ps(vel[2]), mat[2]));
        w98b_vec_store_14159a530(vel, &v);
    }
    w98b_sc_clip_141a4ed00(pos);
    float rad = *w98_at<float>(mv, 268);
    float ht = *w98_at<float>(mv, 272);
    float box[6]{ pos[0] - rad, pos[1] - rad, pos[2], pos[0] + rad, pos[1] + rad, pos[2] + ht };
    std::memcpy(g_w98b_col_box_142f42078, box, sizeof(box));

    u32 flags = *w98_at<u32>(mv, 88);
    float dx = vel[0] * dt, dy = vel[1] * dt, dz = vel[2] * dt;
    if (flags & 0x800u) {
        dz -= w98b_mv_fall_141193c00(mv, static_cast<u32>(extra_ms + *w98_at<i32>(mv, 152)));
        flags = *w98_at<u32>(mv, 88);
    }
    float x0 = g_w98b_col_box_142f42078[0], y0 = g_w98b_col_box_142f42078[1], z0 = g_w98b_col_box_142f42078[2];
    float x1 = g_w98b_col_box_142f42078[3], y1 = g_w98b_col_box_142f42078[4], z1 = g_w98b_col_box_142f42078[5];
    if (flags & 0x800u) {
        x0 = (dx + x0 < x0) ? dx + x0 : x0; x1 = (dx + x1 > x1) ? dx + x1 : x1;
        y0 = (dy + y0 < y0) ? dy + y0 : y0; y1 = (dy + y1 > y1) ? dy + y1 : y1;
        z0 = (dz + z0 < z0) ? dz + z0 : z0; z1 = (dz + z1 > z1) ? dz + z1 : z1;
        float pad = dz * -1.1866661f;
        if (pad > 0.0f) { x0 -= pad; y0 -= pad; x1 += pad; y1 += pad; }
    } else if (flags & 0x1100000u) {
        float h = dt * 0.5f;
        float cx = vel[0] * h + pos[0], cy = vel[1] * h + pos[1], cz = vel[2] * h + pos[2];
        float r2 = rad * 1.4142135f;
        float hr = (ht > r2) ? ht : r2;
        if (cx - h - r2 < x0) x0 = cx - h - r2;
        if (cx + h + r2 > x1) x1 = cx + h + r2;
        if (cy - h - r2 < y0) y0 = cy - h - r2;
        if (cy + h + r2 > y1) y1 = cy + h + r2;
        if (cz - h < z0) z0 = cz - h;
        if (cz + h + hr > z1) z1 = cz + h + hr;
    } else {
        float st = w98b_mv_step_14119d960(mv);
        float margin = rad + 0.0013888889f;
        if (st * 1.1917536f > margin) margin = st * 1.1917536f;
        float s = margin + dt;
        if (vel[0] * s + x0 < x0) x0 = vel[0] * s + x0;
        if (vel[0] * s + x1 > x1) x1 = vel[0] * s + x1;
        if (vel[1] * s + y0 < y0) y0 = vel[1] * s + y0;
        if (vel[1] * s + y1 > y1) y1 = vel[1] * s + y1;
        if (vel[2] * s + z0 < z0) z0 = vel[2] * s + z0;
        if (vel[2] * s + z1 > z1) z1 = vel[2] * s + z1;
        float h = dt * 0.5f;
        float cx = vel[0] * h + pos[0], cy = vel[1] * h + pos[1], cz = vel[2] * h + pos[2];
        float r2 = rad * 1.4142135f + h;
        if (cx - r2 < x0) x0 = cx - r2; if (cx + r2 > x1) x1 = cx + r2;
        if (cy - r2 < y0) y0 = cy - r2; if (cy + r2 > y1) y1 = cy + r2;
        if (cz < z0) z0 = cz; if (cz > z1) z1 = cz;
        z1 += (st * 2.0f > dt) ? st * 2.0f : dt;
        z0 -= (st + dt * 1.849399f);
    }
    g_w98b_col_box_142f42078[0] = x0 - 0.0013888889f;
    g_w98b_col_box_142f42078[1] = y0 - 0.0013888889f;
    g_w98b_col_box_142f42078[2] = z0 - 0.0013888889f;
    g_w98b_col_box_142f42078[3] = x1 + 0.0013888889f;
    g_w98b_col_box_142f42078[4] = y1 + 0.0013888889f;
    g_w98b_col_box_142f42078[5] = z1 + 0.0013888889f;
    return w98b_col_sweep_1411b6350(mv, box, mat);
}

// 0x1412F9F50 (1324B) [IDA 0x1412F9350]
i32 UnitStartAttack(u8* unit, u8* tgt_guid, i32 keep_tgt, i32 check_rng, u8 auto_pick, u8 show_err, u8 req_tgt) {
    if (reinterpret_cast<u8 (*)(void*)>((*reinterpret_cast<void***>(unit))[111])(unit)) {
        if (!(g_w98b_obj_flags_1427bd3c0[unit[32]] & 0x20u) || !w98b_unit_can_att_14126afd0(unit)) {
            if (show_err) w98b_ui_err_1415d8e00(201, nullptr);
            return 0;
        }
    } else {
        if ((g_w98b_obj_flags_1427bd3c0[unit[32]] & 0x20u) && w98b_taxi_chk_141655240(0)) {
            if (show_err) w98b_ui_err_1415d8e00(151, nullptr);
            return 0;
        }
        u8* udata = *w98_at<u8*>(unit, 392);
        u32 cc_id = 0;
        u32 err_code = 0;
        if ((*w98_at<u64>(udata, 56) >> 58) && std::memcmp(w98b_pguid_141268770(), udata + 48, 16) != 0) {
            w98b_cc_chrm_1410c6200(unit, 0, &cc_id); err_code = 200;
        } else {
            u32 f = *w98_at<u32>(udata, 356);
            if (f & 0x40000u) { w98b_cc_stun_1410c6440(unit, 0, &cc_id); err_code = 195; }
            else if (f & 0x20000u) { w98b_cc_pac_1410c6340(unit, 0, &cc_id); err_code = 196; }
            else if (*w98_at<u32>(udata, 360) & 0x800000u) { w98b_cc_sil_1410c6320(unit, 0, &cc_id); err_code = 837; }
            else if (f & 0x800000u) { w98b_cc_flee_1410c62b0(unit, 0, &cc_id); err_code = 198; }
            else if (f & 0x400000u) { w98b_cc_conf_1410c6290(unit, 0, &cc_id); err_code = 199; }
            else if (*w98_at<i32>(unit, 6384) > 0 && !(*w98_at<u32>(unit, 6504) & 0x200000u) &&
                     !w98b_unit_no_att_1412db150(unit) && !w98b_unit_form_1412b8290(unit)) {
                if (show_err) w98b_ui_err_1415d8e00(197, nullptr);
                return 0;
            }
        }
        if (err_code) {
            if (!show_err) return 0;
            if (!cc_id) { w98b_ui_err_1415d8e00(err_code, nullptr); return 0; }
            u8 found = 0;
            if (u8* r = w98b_db2_get_1408638b0(&g_w98b_db_err_142ce8b20, cc_id, 0, &found)) {
                i32 off = *w98_at<i32>(r, 0);
                w98b_ui_err_1415d8e00(202, off ? reinterpret_cast<const char*>(r + off) : g_w98b_empty_1425e1a15);
            } else w98b_ui_err_1415d8e00(202, "UNKNOWN");
            return 0;
        }
    }

    if (!keep_tgt) {
        if (!(*w98_at<u64>(tgt_guid, 8) >> 58)) std::memcpy(tgt_guid, w98b_cur_tgt_1409c5650(&g_w98b_tgt_mgr_142d24720), 16);
        if (*w98_at<u64>(tgt_guid, 8) >> 58) {
            if (u8* t = w98b_obj_lookup_141484770(tgt_guid, 8, kUnitFile, 22021)) {
                if (w98b_unit_ally_1412d67d0(unit, t) ||
                    (auto_pick && reinterpret_cast<u8 (*)(void*)>((*reinterpret_cast<void***>(t))[111])(t))) {
                    std::memset(tgt_guid, 0, 16);
                }
            }
        }
        if (!(*w98_at<u64>(tgt_guid, 8) >> 58) && auto_pick) {
            u8 tmp[16];
            std::memcpy(tgt_guid, w98b_auto_tgt_1409c7060(&g_w98b_tgt_mgr_142d24720, tmp, 0, 64), 16);
        }
    }
    if (!(*w98_at<u64>(tgt_guid, 8) >> 58)) {
        if (req_tgt) { if (show_err) w98b_ui_err_1415d8e00(192, nullptr); return 0; }
        return 1;
    }
    u8* t = w98b_obj_lookup_141484770(tgt_guid, 8, kUnitFile, 22041);
    if (!t) {
        if (!req_tgt) { std::memset(tgt_guid, 0, 16); return 1; }
        return 0;
    }
    if (*w98_at<i32>(unit, 6384) > 0 && !(*w98_at<u32>(unit, 6504) & 0x200000u) && !w98b_unit_no_att_1412db150(unit) && check_rng) {
        float rng = 0.0f;
        if ((g_w98b_obj_flags_1427bd3c0[unit[32]] & 0x20u) && w98b_weapon_sp_141243d14()) {
            u64 mn = 0; w98b_sp_range_1410ccd40(unit, w98b_weapon_sp_141243d14(), &mn, &rng);
        } else rng = w98b_melee_rng_1411eb320(unit + 384, t + 384);
        float tp[3]{};
        void* p = reinterpret_cast<void* (*)(void*, float*)>((*reinterpret_cast<void***>(t))[56])(t, tp);
        if (w98b_unit_dist2_1410bfef0(unit, p) > rng * rng) {
            if (req_tgt) { if (show_err) w98b_ui_err_1415d8e00(149, nullptr); return 0; }
            std::memset(tgt_guid, 0, 16); return 1;
        }
    }
    u64 out_f = 0;
    if (w98b_unit_engage_1412b7590(unit, t, &out_f)) return 1;
    if (!req_tgt) { std::memset(tgt_guid, 0, 16); return 1; }
    if (show_err) w98b_ui_err_1415d8e00(193, nullptr);
    return 0;
}

// 0x1412F79A0 (1278B) [IDA 0x1412F6DA0]
u32 UnitBuildDisplayName(u8* unit, u32 flags, char* out, i32 out_sz, i32 follow_aura) {
    if (follow_aura && static_cast<i8>(unit[59310]) < 0) {
        u32 na = *w98_at<u32>(unit, 7032);
        for (u32 i = 0; i < na; ++i) {
            u8* a = unit + 7144 + i * 176;
            u32 ne = 0;
            u8* el = w98b_spell_effs_1411077e0(*w98_at<u32>(a, 32), &ne);
            for (u32 j = 0; j < ne; ++j) {
                void* e = (*w98_at<void**>(el, 8))[j];
                if (e && w98b_eff_type_14027c420(e) == 279u && ((*w98_at<u32>(a, 56) >> j) & 1u)) {
                    if (u8* o = w98b_obj_lookup_141484770(a, 8, kUnitFile, 13958)) {
                        return UnitBuildDisplayName(o, flags, out, out_sz, 0);
                    }
                    return 0;
                }
            }
        }
    }
    char pfx[5][32]{};
    for (i32 i = 0; i < 5; ++i) {
        reinterpret_cast<void (*)(void*, char*, u64)>((*reinterpret_cast<void***>(unit))[105 + i])(unit, pfx[i], 32);
    }
    char base[1024]{}, guild[1024]{}, sub[1024]{}, npc[1024]{}, realm[8]{};
    u32 lines = 0;
    w98b_unit_base_name_1412ceb20(unit, base, 1024, (flags & 8u) != 0, &lines);
    if (g_w98b_obj_flags_1427bd3c0[unit[32]] & 0x10u) {
        if ((flags & 4u) && (*w98_at<u64>(*w98_at<u8*>(unit, 392), 836) >> 58)) {
            if (const char* gn = w98b_guild_name_141246478(unit)) { w98b_snprintf_14020c530(guild, 1024, "\n<%s>", gn); ++lines; }
        }
        const char* title = nullptr;
        w98b_unit_title_1412cfb60(unit, &title, 1, 0);
        if (title && *title && !(g_w98b_obj_flags_1427bd3c0[unit[32]] & 0x20u)) {
            if (u8* ap = w98b_active_player_141268af0()) {
                if (w98b_realm_rel_141246b18(ap, *w98_at<void*>(unit, 16)) == 1u) {
                    const char* lbl = w98b_loc_str_140962a00("FOREIGN_SERVER_LABEL", -1, 0);
                    std::strncpy(realm, lbl, 7); realm[7] = 0;
                }
            }
        }
    } else {
        const char** cr = *w98_at<const char**>(unit, 6232);
        u8* udata = *w98_at<u8*>(unit, 392);
        if (cr && !*w98_at<u32>(udata, 432)) {
            const char* sn = (udata[183] == 1 && cr[2] && *cr[2]) ? cr[2] : (cr[0] && *cr[0] ? cr[0] : nullptr);
            if (sn) { w98b_snprintf_14020c530(sub, 1024, "\n<%s>", sn); ++lines; }
        }
        char tmp[128]{};
        w98b_npc_sub_141a17180(unit, tmp, 128, 1);
        if (tmp[0]) { w98b_snprintf_14020c530(npc, 1024, "\n<%s>", tmp); ++lines; }
    }
    w98b_snprintf_14020c530(out, out_sz, "%s%s%s%s%s%s%s%s%s%s", pfx[0], pfx[1], pfx[2], pfx[3], pfx[4], base, realm, guild, sub, npc);
    return lines;
}
