// Wave 97: animation Effect_C, TextEffectManager, ObjectDisplay, ObjectEffect.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/animation.h"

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

extern std::uint8_t g_w97an_db_sv_142cd3a00;
extern std::uint8_t g_w97ak_db_missile_142cd3fd0;
extern std::uint8_t g_w97an_db_oe1_142cdf5f0;
extern std::uint8_t g_w97an_db_oe2_142cde0a0;
extern std::uint8_t g_w97an_eff_vft0_1427c69a8;
extern void* g_w97an_eff_vft1_1427c69d8;
extern std::uint64_t g_w97an_te_root_142baa4e8;
extern std::uint64_t* g_w97an_te_first_142baa4f0[];
extern void* g_w97an_te_vft_1426b0660;
extern std::uint8_t g_w97aj_ident_mat_1425e76e0[64];
extern std::uint8_t* g_w97an_cvar_pv_143171860;
extern std::uint32_t g_w97ak_obj_flags_1427bd3c0[];

namespace {

using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kEffFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";
static constexpr const char* kWorldH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\World.h";
static constexpr const char* kTeMgrFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\TextEffectManager.cpp";
static constexpr const char* kDispFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectDisplay.cpp";
static constexpr const char* kObjEffFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectEffect.cpp";

inline u32 fnv1a_tail_an(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void* w90c_ref_make_141295540(void* obj); // 0x141296140
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern void w97w_mdl_set_xform_141a57510(void* mdl, const void* mat); // 0x141A58110
extern void w96e_pos_calc_141a4e5b0(std::int32_t* guard, void* scene); // 0x141A4E5B0
extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
extern void w97ak_vec_store_14159a530(float* out, const __m128* v); // 0x14159B130
extern void* w92c_spell_cat_rec_1423765e0(u32 id); // 0x1423765E0
extern std::uint8_t w97ak_spell_has_attr_142376580(void* info, std::uint32_t idx, std::uint64_t mask); // 0x142377180
extern std::uint32_t w97ak_rec_flags_1410b5870(void* rec); // 0x1410B6470

extern std::uint32_t w97an_eff_def_1409d1e10(std::uint8_t slot); // 0x1409D2A10
extern std::int32_t w97an_is_unit_14118a720(void* o); // 0x14118B320
extern std::uint8_t w97an_is_item_1413fbd80(void* o); // 0x1413FC980
extern std::uint8_t w97an_so_hidden_141a56920(void* so); // 0x141A57520
extern std::uint8_t w97an_disp_hidden_141a4fdb0(void* d); // 0x141A509B0
extern std::uint8_t* w97an_eff_parent_141344120(void* e); // 0x141344D20
extern void* w97an_eff_so_1413477a0(void* e, void* o); // 0x1413483A0
extern void* w97an_so_clone_141a56080(void* so, std::int32_t a); // 0x141A56C80
extern std::int64_t w90c_ref_hold_141a55750(void* ref); // 0x141A56350
extern void w97an_so_bind_141a56e90(void* so, void* ptr); // 0x141A57A90
extern std::uint8_t w97an_eff_prep_141345bc0(void* e); // 0x1413467C0
extern void w97an_eff_sync_1413455b0(void* e); // 0x1413461B0
extern std::uint8_t w97an_disp_ok_1409cbaa0(void* d); // 0x1409CC6A0
extern void w97an_disp_set_1409d1a30(void* d, std::int32_t* g); // 0x1409D2630
extern void w97an_disp_set2_1409d2360(void* d); // 0x1409D2F60
extern void w97an_disp_clr_1409d2550(void* d); // 0x1409D3150
extern void* w97an_eff_xform_1413488f0(void* e, void* mat, void* o); // 0x1413494F0
extern void* w96c_bgs_f_a_141a571b0(void* so); // 0x141A571B0
extern void w97an_vis_set_141391380(void* v, void* p, std::int32_t a, const char* f, std::int32_t l); // 0x141391F80
extern void w97an_so_bbox_141a56140(float* out, void* so); // 0x141A56D40
extern void w97an_so_pos_141a56190(float* out, void* so); // 0x141A56D90
extern std::int32_t w91c_spell_flags_140605bf0(void* rec, std::int32_t z); // 0x1406067F0
extern void w97an_vis_bounds_1413943d0(void* v, void* p, void* b, void* pos, void* dir, std::int32_t a, std::int32_t b2); // 0x141394FD0
extern std::uint8_t w97an_eff_link_1413403a0(void* e, void* o); // 0x141340FA0
extern void w97an_vis_flag_141392f30(void* v, std::int32_t f); // 0x141393B30
extern void w97an_so_vis_141a57020(void* so, std::int32_t f); // 0x141A57C20
extern std::int32_t w97an_eff_check_141349150(void* e); // 0x141349D50
extern void w97an_eff_finish_141346900(void* e); // 0x141347500
extern void w97an_te_kill_141396040(void* te); // 0x141396C40
extern std::uint64_t* w97an_te_erase_141397c20(void* root, void* node); // 0x141398820
extern void w97an_te_flush_141396680(); // 0x141397280
extern float w97an_so_alpha_141a55a40(void* so); // 0x141A56640
extern void* w97an_te_alloc_1424a4fe0(void* a, std::int32_t b, std::int32_t c, std::int32_t d, std::int32_t e, std::uint64_t f, std::uint64_t g); // 0x1424A5BE0
extern void w97an_te_cb_141396280(); // 0x141396E80
extern void gx_dispatch_job_1414bbfd0(std::int32_t q, void* fn, std::int32_t z); // 0x1414BCBD0
extern std::uint8_t w97an_disp_mat_141285fb0(void* g, void* out); // 0x141286BB0
extern std::int32_t w97an_item_chk_14079ff70(std::uint32_t id); // 0x1407A0B70
extern void w97an_disp_cb1_14133f960(); // 0x141340560
extern void w93a_dyn_cb_141340260(); // 0x141340260
extern std::uint8_t* w97an_item_parts_1411077e0(std::uint32_t id, std::uint32_t* cnt); // 0x1411083E0
extern u16 w92d_item_slot_sub_14027d020(void* item); // 0x14027D020
extern void w97an_oe_ins_141383750(void* m, void* out, void* pair); // 0x141384350
extern std::uint8_t w97an_oe_u8a_141384fc0(void* r); // 0x141385BC0
extern void w97an_oe_spawn_141385d50(void* o, void* pair, std::uint32_t kind, void* data); // 0x141386950
extern std::uint8_t w97an_oe_u8b_1413855a0(void* r); // 0x1413861A0
extern void w93d_sz_prm_init_140a0aff0(void* p); // 0x140A0AFF0
extern std::int8_t w97an_snd_cat_14157b5a0(std::int32_t a, std::int32_t b); // 0x14157C1A0
extern std::uint8_t w97an_snd_ok_14152ac80(std::uint32_t h); // 0x14152B880
extern std::uint32_t w97an_oe_u32_141385980(void* r); // 0x141386580
extern void w97an_snd_play_141298400(void* o, std::uint32_t id, void* ctx); // 0x141299000
extern void w93d_sz_prm_dtor_1409c5b40(void* p); // 0x1409C5B40
extern void w97an_oe_post_141387610(void* r, void* o, void* e); // 0x141388210

static u64* rb_next_an(u64* node) noexcept {
    if (node[2]) {
        node = reinterpret_cast<u64*>(node[2]);
        while (node[1]) node = reinterpret_cast<u64*>(node[1]);
        return node;
    }
    u64* p = reinterpret_cast<u64*>(node[0]);
    while (node == reinterpret_cast<u64*>(p[2])) {
        node = p;
        p = reinterpret_cast<u64*>(p[0]);
    }
    return (reinterpret_cast<u64*>(node[2]) != p) ? p : node;
}

} // namespace

// 0x141345320 (740B) [IDA 0x141344720]
i32 EffectPickAttachPoint(i8 slot, u32 flags, u16 flags2, void* caster_g, void* tgt_g, void* flag_obj) {
    u32 used = 0;
    i32 used2 = 0;
    i32 res = 0;
    bool skip_def = false;
    if ((flags & 0x10000000u) != 0 && flag_obj) {
        u8 m = w91c_unit_kind_1413e9d90();
        u8* c = w90c_taxi_pick_141484700(caster_g, m, kEffFile, 4998);
        u8* t = w90c_taxi_pick_141484700(tgt_g, w91c_unit_kind_1413e9d90(), kEffFile, 4999);
        void* tm = t ? w90c_ref_make_141295540(t) : nullptr;
        void* td = t ? reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(t))[8])(t) : nullptr;
        if (!c || !t || (!w97an_is_unit_14118a720(c) && !w97an_is_item_1413fbd80(c)) ||
            !tm || !td || w97an_so_hidden_141a56920(tm) || w97an_disp_hidden_141a4fdb0(td)) {
            used = 0x10000000u;
            skip_def = true;
        } else {
            switch (slot) {
            case -1: if (flags & 0x2000000u) return 220; return 100;
            case 15: case 16: return 111;
            case 18: return 221;
            case 19: return (flags & 0x200u) ? 21 : 220;
            case 34: return 216;
            default: if (!(flags & 0x200u)) skip_def = true; break;
            }
        }
    } else if ((flags & 0x10000000u) == 0) {
        skip_def = true;
    }

    if (!skip_def) {
        i32 d = w97an_eff_def_1409d1e10(static_cast<u8>(slot));
        if (d) return d;
    }

    if ((flags & 0x2002202u) == 0x2002202u) {
        used |= 0x2000202u;
        if (flags & 0x8000u) return 0;
        used2 = (flags2 & 0x1000u) ? 0x1000 : 0;
        res = (flags2 & 0x1000u) ? 125 : 21;
    } else if (static_cast<u8>(slot) == 0xFFu) {
        if (flags & 2u) {
            used |= 2u;
            if (flags & 0x200u) {
                used |= 0x200u;
                if (flags & 0x2000000u) {
                    used |= 0x2000000u;
                    if (flags2 & 0x1000u) return 0;
                    res = 112;
                } else res = 101;
            } else if (flags & 0x2000000u) {
                used |= 0x2000000u;
                res = 126;
            } else if (flags & 0x8000u) {
                used |= 0x8000u;
                res = 172;
            } else res = 100;
        } else {
            res = 1;
        }
    } else {
        if ((flags & 0x2002202u) != 0x200u && ((flags & (2u | 0x8000u | 0x2000000u)) != 0 || (flags & 0x200u) == 0)) return 0;
        used |= 0x200u;
        if (flags & 8u) { used |= 8u; res = 120; }
        else res = w97an_eff_def_1409d1e10(static_cast<u8>(slot));
    }
    return (used == (flags & 0x1200820Au) && used2 == (flags2 & 0x1000u)) ? res : 0;
}

// 0x141347D10 (634B) [IDA 0x141347110]
u8 EffectUpdateReady(u64* e) {
    u8* v = reinterpret_cast<u8*>(e[0]);
    if (v) {
        if (!w96e_pos_obj_ok_141a574e0(*w97_at<void*>(v, 24))) return 0;
        if (u8* p = w97an_eff_parent_141344120(e)) {
            if (void* pso = w97an_eff_so_1413477a0(e, p)) {
                if (!w96e_pos_obj_ok_141a574e0(pso)) return 0;
            }
        }
    }
    u32 f = *w97_at<u32>(e, 13);
    if ((f & 0x200u) != 0 && !e[17]) {
        u8* o = w90c_taxi_pick_141484700(e + 3, aurora_fs_available_14020a9a0(), kEffFile, 4625);
        void* so = o ? w97an_eff_so_1413477a0(e, o) : nullptr;
        if (!so || !w96e_pos_obj_ok_141a574e0(so)) { e[17] = 0; return 0; }
        void* cl = w97an_so_clone_141a56080(so, 1);
        e[17] = reinterpret_cast<u64>(cl);
        if (!cl) return 0;
        w90c_ref_hold_141a55750(cl);
        u8* wrap = static_cast<u8*>(Adapt_w57a_AllocTagged(48, 18, kWorldH, fnv1a_tail_an(kWorldH), 2996, 0));
        *reinterpret_cast<void**>(wrap) = &g_w97an_eff_vft1_1427c69d8;
        *w97_at<void*>(wrap, 8) = &g_w97an_eff_vft0_1427c69a8;
        *w97_at<u64>(wrap, 16) = 0;
        *w97_at<u32>(wrap, 24) = 0;
        void* pw = wrap;
        w97an_so_bind_141a56e90(cl, &pw);
        f = *w97_at<u32>(e, 13);
    }
    if ((f & 0x4000u) != 0 && !w97an_eff_prep_141345bc0(e)) return 0;
    w97an_eff_sync_1413455b0(e);

    void* disp = nullptr;
    if (e[0]) disp = *reinterpret_cast<void**>(reinterpret_cast<u8*>(e[0]) + 48);
    else if (e[13] & 0x4000000ull) disp = reinterpret_cast<void*>(e[17]);

    if (disp) {
        if (!w97an_disp_ok_1409cbaa0(disp)) return 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(e) + 100) |= 0x800u;
        i32 guard = 0;
        w96e_pos_calc_141a4e5b0(&guard, w93d_world_ctx_140213fe0());
        w97an_disp_set_1409d1a30(disp, &guard);
        if ((e[13] & 0x4000000ull) && e[17]) w97an_disp_set2_1409d2360(reinterpret_cast<void*>(e[17]));
    } else {
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(e) + 100) |= 0x800u;
    }

    bool dirty = (reinterpret_cast<u8*>(e)[100] & 2u) != 0;
    if (!dirty && disp) {
        u32 df = *reinterpret_cast<u32*>(static_cast<u8*>(disp) + 8);
        dirty = ((df & 0x700u) == 0) || ((df & 0x1000000u) != 0);
    }
    if (dirty && e[0]) {
        u8* vr = reinterpret_cast<u8*>(e[0]);
        if (!*w97_at<void*>(vr, 32)) {
            if (disp) w97an_disp_clr_1409d2550(disp);
            u8* o = w90c_taxi_pick_141484700(e + 1, aurora_fs_available_14020a9a0(), kEffFile, 4681);
            u8 mat[64];
            w97w_mdl_set_xform_141a57510(*w97_at<void*>(vr, 24), w97an_eff_xform_1413488f0(e, mat, o));
            void* par = w96c_bgs_f_a_141a571b0(*w97_at<void*>(vr, 24));
            w97an_vis_set_141391380(vr, par, 4, kEffFile, 4689);
            float bb[6]{}, pos[3]{}, dir[3]{ 0.0f, 0.0f, 1.0f };
            w97an_so_bbox_141a56140(bb, *w97_at<void*>(vr, 24));
            for (i32 i = 0; i < 3; ++i) { bb[i] -= 0.001f; bb[i + 3] += 0.001f; }
            w97an_so_pos_141a56190(pos, *w97_at<void*>(vr, 24));
            u8 found = 0;
            u8* rec = Adapt_w90_spell_get_record_1408644b0(&g_w97an_db_sv_142cd3a00, reinterpret_cast<u32*>(e)[15], 0, &found);
            u8* to = w90c_taxi_pick_141484700(e + 3, aurora_fs_available_14020a9a0(), kEffFile, 4706);
            if (to && rec && w91c_spell_flags_140605bf0(rec, 0) < 0) {
                __m128 m[4];
                w97l_mat_inv_1415946c0(w96c_bgs_f_a_141a571b0(*w97_at<void*>(vr, 24)), m);
                float tp[3]{}, tmp[3]{};
                void* mv = *w97_at<void*>(to, 48);
                reinterpret_cast<void (*)(void*, float*)>((*reinterpret_cast<void***>(mv))[1])(mv, tp);
                __m128 r = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(tp[1]), m[1]), _mm_mul_ps(_mm_set1_ps(tp[0]), m[0])),
                                      _mm_add_ps(_mm_mul_ps(_mm_set1_ps(tp[2]), m[2]), m[3]));
                w97ak_vec_store_14159a530(tmp, &r);
                dir[0] = tmp[0]; dir[1] = tmp[1];
            } else { dir[0] = pos[0]; dir[1] = pos[1]; }
            w97an_vis_bounds_1413943d0(vr, w96c_bgs_f_a_141a571b0(*w97_at<void*>(vr, 24)), bb, pos, dir, 0, -1);
            if (w97an_eff_link_1413403a0(e, o)) {
                u32* pf = w97_at<u32>(vr, 148);
                *pf = (*pf & ~5u) | 10u;
            }
        }
        if (e[13] & 0x8000000ull) w97an_vis_flag_141392f30(vr, 1);
    }
    if (e[0]) {
        void* si = w92c_spell_cat_rec_1423765e0(reinterpret_cast<u32*>(e)[14]);
        if (w97ak_spell_has_attr_142376580(si, 5, 0x40000000ull)) {
            w97an_so_vis_141a57020(*reinterpret_cast<void**>(reinterpret_cast<u8*>(e[0]) + 24), 1);
        }
    }
    if (w97an_eff_check_141349150(e)) w97an_eff_finish_141346900(e);
    return 1;
}

// 0x141398510 (629B) [IDA 0x141397910]
void TextEffectManagerUpdate() {
    u64* it = g_w97an_te_first_142baa4f0[0];
    while (it != &g_w97an_te_root_142baa4e8) {
        u8* te = reinterpret_cast<u8*>(it[5]);
        u8* o = w90c_taxi_pick_141484700(te + 280, aurora_fs_available_14020a9a0(), kTeMgrFile, 196);
        if (!o) {
            w97an_te_kill_141396040(te);
            it = w97an_te_erase_141397c20(&g_w97an_te_root_142baa4e8, it);
            continue;
        }
        void* mv = *w97_at<void*>(o, 48);
        reinterpret_cast<void (*)(void*, void*)>((*reinterpret_cast<void***>(mv))[9])(mv, te + 424);
        void* mdl = w90c_ref_make_141295540(o);
        i32 a = 255;
        if (mdl) {
            a = static_cast<i32>(w97an_so_alpha_141a55a40(mdl) * 255.0f);
            if (a < 0) a = 0; else if (a > 255) a = 255;
        }
        te[589] = static_cast<u8>(a);
        i32 tries = *w97_at<i32>(te, 576);
        if (tries < 3 && !te[400]) {
            *w97_at<i32>(te, 576) = tries + 1;
            void* h = w97an_te_alloc_1424a4fe0(te + 580, *w97_at<i32>(te, 4), 2048, tries + 1, 20,
                                               *w97_at<u64>(te, 200), *w97_at<u64>(te, 240));
            *w97_at<void*>(te, 296) = h;
            if (h) {
                te[400] = 1;
                u64 task[3]{ reinterpret_cast<u64>(g_w97an_te_vft_1426b0660), reinterpret_cast<u64>(w97an_te_cb_141396280), reinterpret_cast<u64>(te) };
                gx_dispatch_job_1414bbfd0(1, task, 0);
                void* obj = (task[0] & 1ull) ? reinterpret_cast<void*>(task[0] & ~1ull) : static_cast<void*>(task);
                if (obj) {
                    reinterpret_cast<void (*)(void*, i32)>(*reinterpret_cast<void***>(obj)[0])(obj, 0);
                    if (task[0] & 1ull) w57a_SMemFree(obj, nullptr, -6);
                }
            }
        }
        std::memset(te + 552, 0, 12);
        it = rb_next_an(it);
    }
    w97an_te_flush_141396680();
}

// 0x14129DA50 (608B) [IDA 0x14129CE50]
u8 ObjectDisplayInit(u32* d, const float* fallback_pos) {
    void* sc = w93d_world_ctx_140213fe0();
    i32 g = 0;
    if (d[38]) { w96e_pos_calc_141a4e5b0(&g, sc); d[52] = d[38] + static_cast<u32>(g); }
    if (d[40]) { w96e_pos_calc_141a4e5b0(&g, sc); d[53] = d[40] + static_cast<u32>(g); }
    if (reinterpret_cast<u8*>(d)[40]) {
        if ((*w97_at<u64>(d, 26) >> 58) != 0) {
            __m128 m[4];
            std::memcpy(m, g_w97aj_ident_mat_1425e76e0, 64);
            if (!w97an_disp_mat_141285fb0(d + 24, m)) return 0;
            const float* p = w97_at<const float>(d, 7);
            __m128 r = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(p[1]), m[1]), _mm_mul_ps(_mm_set1_ps(p[0]), m[0])),
                                  _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p[2]), m[2]), m[3]));
            w97ak_vec_store_14159a530(w97_at<float>(d, 54), &r);
        } else {
            std::memcpy(d + 54, d + 7, 12);
        }
    } else {
        std::memcpy(d + 54, fallback_pos, 12);
    }

    if (d[0] && w97an_item_chk_14079ff70(d[0])) d[41] |= 0x200000u;
    u8 found = 0;
    u8* sv = Adapt_w90_spell_get_record_1408644b0(&g_w97an_db_sv_142cd3a00, d[2], 0, &found);
    if (sv && (w91c_spell_flags_140605bf0(sv, 0) & 0x20000) != 0) d[42] |= 0x400u;
    u8* ms = Adapt_w90_spell_get_record_1408644b0(&g_w97ak_db_missile_142cd3fd0, d[1], 0, &found);
    if (ms && (w97ak_rec_flags_1410b5870(ms + 24) & 0x10u) != 0) d[41] |= 0x100000u;
    if (sv && (w91c_spell_flags_140605bf0(sv, 0) & 0xC) != 0) d[41] |= 0x800000u;

    switch (d[3]) {
    case 0: d[41] |= 0xA1u; *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w97an_disp_cb1_14133f960); break;
    case 1: case 5: case 6:
        d[41] |= 0x10000021u;
        *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w97an_disp_cb1_14133f960);
        if (g_w97an_cvar_pv_143171860 && *w97_at<u32>(g_w97an_cvar_pv_143171860, 92)) {
            if (w90c_taxi_pick_141484700(d + 28, w91c_unit_kind_1413e9d90(), kDispFile, 2676)) {
                u8* o = w90_taxi_lookup_141484770(d + 28, 8, kDispFile, 2680);
                if (!o) { d[41] |= 0x20000000u; }
                else if ((g_w97ak_obj_flags_1427bd3c0[o[32]] & 0x20u) == 0) {
                    u8* sub = *w97_at<u8*>(o, 392);
                    u64 off = (*w97_at<u64>(sub, 56) >> 58) ? 48 : 80;
                    const u64* pg = w92c_player_guid_141269370();
                    if (std::memcmp(pg, sub + off, 16) != 0) {
                        u8* own = w90_taxi_lookup_141484770(sub + off, 8, kDispFile, 2693);
                        if ((g_w97ak_obj_flags_1427bd3c0[o[32]] & 0x10u) != 0 ||
                            (own && (g_w97ak_obj_flags_1427bd3c0[own[32]] & 0x10u) != 0)) {
                            d[41] |= 0x20000000u;
                        }
                    }
                }
            }
        }
        break;
    case 2:
        d[41] |= 0x21000u;
        *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w93a_dyn_cb_141340260);
        if (d[0]) {
            u32 cnt = 0;
            u8* list = w97an_item_parts_1411077e0(d[0], &cnt);
            for (u32 i = 0; i < cnt; ++i) {
                void* p = reinterpret_cast<void**>(*w97_at<void*>(list, 8))[i];
                if (p && w92d_item_slot_sub_14027d020(p) == 78) d[41] |= 0x400000u;
            }
        }
        break;
    case 3:
        d[41] |= 0x22021u; d[42] |= 0x2000000u; reinterpret_cast<u8*>(d)[292] = 0;
        *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w97an_disp_cb1_14133f960);
        break;
    case 7:
        d[41] |= 0x22000u; d[42] |= 0x10u;
        *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w93a_dyn_cb_141340260);
        break;
    case 8:
        d[41] |= 0x21u;
        *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w97an_disp_cb1_14133f960);
        break;
    case 10:
        d[42] |= 0x2000000u;
        d[41] |= 0x40u;
        *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w93a_dyn_cb_141340260);
        break;
    case 4: case 9:
        d[41] |= 0x40u;
        *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w93a_dyn_cb_141340260);
        break;
    default: break;
    }
    if (reinterpret_cast<u8*>(d)[295]) {
        d[41] |= 0x21u;
        *w97_at<void*>(d, 50) = reinterpret_cast<void*>(w97an_disp_cb1_14133f960);
    }
    return 1;
}

// 0x141389DC0 (594B) [IDA 0x1413891C0]
void ObjectEffectCreateAndTrigger(u8* oe, u32 eff_id) {
    u8* node = static_cast<u8*>(Adapt_w57a_AllocTagged(40, 3, kObjEffFile, fnv1a_tail_an(kObjEffFile), 855, 0));
    std::memset(node, 0, 40);
    *w97_at<u8*>(node, 24) = oe;
    *w97_at<u32>(node, 20) = eff_id;
    u8* tail = *w97_at<u8*>(oe, 136);
    *reinterpret_cast<u8**>(node) = oe + 128;
    *w97_at<u8*>(node, 8) = tail;
    *w97_at<u8*>(oe, 136) = node;
    *reinterpret_cast<u8***>(tail) = reinterpret_cast<u8**>(node);

    u8 found = 0;
    u8* r1 = Adapt_w90_spell_get_record_1408644b0(&g_w97an_db_oe1_142cdf5f0, eff_id, 0, &found);
    i32 group = (r1 && r1[16] && r1[17] && r1[18]) ? r1[16] : 0;
    if (!group) r1 = nullptr;

    struct Pair { i32 k; i32 p; u8* n; } pair{ group, 0, node };
    u8 tmp[64]{};
    w97an_oe_ins_141383750(oe + 80, tmp, &pair);

    if (*w97_at<u8*>(node, 24)) {
        if (u8* r2 = Adapt_w90_spell_get_record_1408644b0(&g_w97an_db_oe2_142cde0a0, *w97_at<u32>(node, 20), 0, &found)) {
            u8 data[12];
            std::memcpy(data, r2, 12);
            w97an_oe_spawn_141385d50(*w97_at<u8*>(node, 24), &pair, w97an_oe_u8a_141384fc0(r2 + 12), data);
            if (w97an_oe_u8b_1413855a0(r2 + 12) == 1) {
                u8 snd[24]{};
                w93d_sz_prm_init_140a0aff0(snd);
                *w97_at<i32>(snd, 20) = 2;
                i8 cat = w97an_snd_cat_14157b5a0(14, 7);
                snd[0] = static_cast<u8>(cat == -1 ? 22 : cat);
                if (!w97an_snd_ok_14152ac80(*w97_at<u32>(node, 16))) {
                    struct Ctx { void* p; void* s; void* h; const char* n; i32 z0; u64 z1; i32 z2; }
                        ctx{ &pair, snd, node + 16, "CObjectEffect::TriggerOneShotEffect", 0, 0, 0 };
                    w97an_snd_play_141298400(*w97_at<u8*>(node, 24) + 24, w97an_oe_u32_141385980(r2 + 12), &ctx);
                }
                w93d_sz_prm_dtor_1409c5b40(snd);
            }
            ++*w97_at<u32>(node, 32);
        }
    }
    if (r1) w97an_oe_post_141387610(r1, oe, node);
}
