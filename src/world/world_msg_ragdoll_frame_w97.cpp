// Wave 97: world MessageSerializer ImeCompositionRangeChanged, PhysicsRagdollInt build, WorldFrame update.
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
#include <xmmintrin.h>

extern std::uint8_t g_w97p_empty_val_14329d178[16];
extern const __m128 g_w97p_phys_def_1427d5810;
extern const __m128 g_w97p_id0_1425e76e0;
extern const __m128 g_w97p_id1_1425e76f0;
extern const __m128 g_w97p_id2_1425e7710;
extern const __m128 g_w97p_id3_1425e7720;
extern const __m128 g_w97p_q_id_1427d62e0;
extern const __m128 g_w97p_q_neg_1427813b0;
extern const __m128 g_w97p_q_zero_1427d62c0;
extern std::int32_t g_w97p_fog_override_1432539e8;
extern float g_w97p_fog_override_val_1432539ec;
extern std::uint8_t g_w97p_fog_force_142bcb6c4;
extern float g_w97p_fog_timer_1432539e0;
extern float g_w97p_fog_dur_142bcb6c0;
extern float g_w97p_fog_cur_1432539e4;
extern std::uint8_t g_w97p_zone_db2_142d16540[];
extern std::uint32_t g_w97p_last_zone_1432539f0;
extern void* g_w97p_cam_mode_a_142f9d238;
extern std::uint8_t* g_w97p_cvar_focus_1431701b0;
extern std::uint8_t* g_w97p_cvar_yaw_143170200;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kMsgSerFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
static constexpr const char* kRectTag = ".?AURect@scene@bnl@@";
static constexpr const char* kRagdollFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Physics\\PhysicsRagdollInt.cpp";
static constexpr const char* kPhysBoneTag = ".?AUPhysicsBone@@";
static constexpr const char* kWorldFrameFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";

inline u32 fnv1a_tail_p(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97pKey {
    u32 len;
    u16 type;
    u16 flags;
    u64 ptr_tagged;
};
static_assert(sizeof(W97pKey) == 16, "W97pKey size");

struct W97pRect {
    i32 x, y, w, h;
};
static_assert(sizeof(W97pRect) == 16, "W97pRect size");

struct W97pLogMsg {
    u64 f00;
    const char* msg;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    i32 pad2c;
    const char* cat;
};

struct W97pBoneVec {
    u8* data;
    u64 count;
    u64 cap_tagged;
};

struct W97pMat4 {
    __m128 row[4];
};
static_assert(sizeof(W97pMat4) == 64, "W97pMat4 size");

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::uint8_t* w97p_map_find_1402874f0(const void* map, const void* key); // 0x1402880F0
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
static inline void Adapt_w57b_LogBegin(void* _a0, const char* _a1, std::int32_t _a2) { w57b_LogBegin(reinterpret_cast<TactLogBuf*>(_a0), _a1, static_cast<i32>(_a2)); }
struct TactLogBuf;
extern "C" void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
static inline void Adapt_w57b_LogEnd(void* _a0) { w57b_LogEnd(reinterpret_cast<TactLogBuf*>(_a0)); }
struct TactLogBuf;
extern "C" void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
static inline void Adapt_w57b_LogFlush(void* _a0) { w57b_LogFlush(reinterpret_cast<TactLogBuf*>(_a0)); }

extern std::uint16_t* w97p_ragdoll_skel_1401fe590(void* ctx); // 0x1401FF190
extern void w97p_phys_rel_joint_1423dee10(void* ptr); // 0x1423DFA10
extern void w97p_phys_rel_inst_1423d3f20(void* ptr); // 0x1423D4B20
extern void w97m_obj_free_14150c090(void* ptr); // 0x14150CC90
extern void* w97m_obj_alloc_14150be60(std::uint32_t size, const char* file, std::int32_t line, std::int32_t tag, std::int32_t flags); // 0x14150CA60
extern void w97p_phys_rel_bone_1423c44d0(void* bone); // 0x1423C50D0
extern std::uint32_t w97p_ragdoll_bone_count_14046ba90(void* def); // 0x14046C690
extern void w97p_bone_vec_resize_1414aefe0(W97pBoneVec* vec, std::uint32_t count); // 0x1414AFBE0
extern void w97p_phys_set_map_1423dec60(void* dst, void* map, std::uint32_t count); // 0x1423DF860
extern void* w97p_phys_create_inst_1423d3ce0(const void* desc); // 0x1423D3CE0
extern void w97p_phys_set_cfg_140468350(void* inst, const void* cfg); // 0x140468F50
extern void w97p_model_get_xform_141140210(void* model, W97pMat4* out); // 0x141140E10
extern double w97p_mat_to_quat_1423b6850(const W97pMat4* m); // 0x1423B7450
extern void* w97p_ragdoll_get_bone_1414a5730(void* def, std::uint32_t idx); // 0x1414A6330
extern void w97p_bone_build_1414ab570(void* bone_def, void* skel, void* pos, void* quat, void* scale, void* dst, void* inst, std::uint32_t idx); // 0x1414AC170
extern std::uint16_t w97p_bone_parent_1414ab6f0(void* bone_def); // 0x1414AC2F0
extern std::uint8_t w97p_bone_is_root_1414ab700(void* bone_def); // 0x1414AC300
extern std::uint8_t w97p_phys_is_dyn_1423da020(void* body); // 0x1423DAC20
extern void w97p_model_set_bone_flag_14114a710(void* model, std::uint16_t bone, std::uint32_t flag); // 0x14114B310
extern void w97p_bone_post_1414ab680(void* bone_def, void* body, std::uint16_t group, void* scale); // 0x1414AC280
extern std::int32_t w97p_phys_shape_count_1423d9740(void* body); // 0x1423DA340
extern void* w97p_phys_first_shape_1423d96a0(void* body); // 0x1423DA2A0
extern std::uint32_t w97p_phys_shape_flags_1423cec90(void* shape); // 0x1423CF890
extern void* w97p_phys_next_shape_1423d9e90(void* shape); // 0x1423DAA90
extern std::uint32_t w97p_ragdoll_joint_count_1404b8be0(void* def); // 0x1404B97E0
extern void* w97p_ragdoll_get_joint_1414a5740(void* def, std::uint32_t idx); // 0x1414A6340
extern std::int32_t w97n_get_level_1403a9e90(void* obj); // 0x1403AA690
extern std::uint32_t w97p_joint_b_14050d6e0(void* j); // 0x14050E2E0
extern void w97p_phys_finalize_1423d30f0(void* inst); // 0x1423D3CF0

extern std::uint8_t* w97p_cam_cur_14194ac40(); // 0x14194B840
extern void w97p_wf_pre_1409b3b20(); // 0x1409B4720
extern std::uint8_t w97p_cam_has_target_14195ef70(void* cam); // 0x14195FB70
extern void w97p_wf_focus_pos_141b9d5e0(void* wf, void* out); // 0x141B9E1E0
extern void* w97p_area_mgr_141304630(); // 0x141305230
extern void w97p_area_upd_141307a30(void* mgr, const void* pos); // 0x141308630
extern void w97p_wf_tick1_1410f2d50(); // 0x1410F3950
extern void w97p_wf_tick2_1410e6e30(); // 0x1410E7A30
extern void w97p_wf_tick3_141864320(); // 0x141864F20
extern void w97p_wf_tick4_141ba9d60(void* wf); // 0x141BA9960
extern void w97p_wf_fog_query_141ba0af0(void* wf, std::uint32_t* zone, std::int32_t* area, float* fog, std::uint8_t* outdoor); // 0x141BA16F0
extern std::uint64_t w97p_scene_ctx_140491a80(void* scene); // 0x140492680
extern void w97p_scene_set_zone_14238c3e0(std::uint64_t ctx, std::uint32_t zone); // 0x14238CFE0
extern std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
extern std::uint32_t w97p_unit_zone_14099cf80(std::uint64_t data); // 0x14099DB80
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern std::uint32_t w97p_zone_flags_14099c950(const void* rec, std::int32_t idx); // 0x14099D550
extern u16 w93b_ts_sub_14099d640(const void* rec); // 0x14099D640
extern double w97p_zone_scale_141b9c2d0(const void* rec); // 0x141B9CED0
extern double w97p_scene_scale_141a4e2e0(); // 0x141A4EEE0
extern double w97p_time_dt_14097ab10(); // 0x14097B710
extern void w97p_scene_refresh_141a528f0(); // 0x141A534F0
extern std::uint8_t w97p_zone_amb_141b9a780(const void* rec); // 0x141B9B380
extern void w97p_amb_exit_141ac9460(std::uint8_t id); // 0x141ACA060
extern void w97p_amb_enter_141ac8c60(std::uint8_t id); // 0x141AC9860
extern void w97p_wf_s1_1412a6000(); // 0x1412A6C00
extern void w97p_wf_s2_14110eba0(); // 0x14110F7A0
extern void w97p_wf_s3_1413813c0(); // 0x141381FC0
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern void w97p_wf_s4_1410c91e0(std::uint32_t now); // 0x1410C9DE0
extern void w97p_wf_s5_141103ab0(); // 0x1411046B0
extern void w97p_wf_s6_141364660(); // 0x141365260
extern void w97p_obj_enum_1414807b0(void (*cb)(), void* ctx); // 0x1414813B0
extern void w97p_wf_cb_a_141ba37c0(); // 0x141BA43C0
extern void w97p_wf_cb_b_141ba3970(); // 0x141BA4570
extern void w97p_wf_s7_1413cd140(std::uint32_t now); // 0x1413CDD40
extern void w97p_wf_s8_141348520(); // 0x141349120
extern void w97p_wf_s9_141394160(void* scene); // 0x141394D60
extern void w97p_wf_s10_141338160(void* scene); // 0x141338D60
extern void w97p_wf_s11_1412a6410(); // 0x1412A7010
extern void w97p_snd_listener_pre_14152ffc0(const void* pos); // 0x141530BC0
extern std::uint32_t w97p_cam_is_free_14195ebd0(void* cam); // 0x14195F7D0
extern std::uint8_t* w97p_active_player_1412a3a70(); // 0x1412A4670
extern void* w90c_ref_make_141295540(void* obj); // 0x141296140
extern std::uint8_t w97l_mdl_ready2_141a569b0(void* mdl); // 0x141A575B0
extern float* w97p_mdl_head_141a56530(float* out, void* mdl); // 0x141A57130
extern void w97p_cam_rot_14194ac70(void* cam); // 0x14194B870
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void w97p_snd_set_listener_141530730(const float* pos, const float* fwd, const float* up, std::int32_t mode); // 0x141531330
extern void w97p_snd_commit_14152f650(); // 0x141530250
extern void w97p_wf_post1_141baaca0(void* wf); // 0x141BAB8A0
extern void w97p_wf_post2_1413996f0(); // 0x14139A2F0
extern void w97p_scene_commit_141a4e3f0(void* scene, void* mat); // 0x141A4EFF0
extern void w97p_wf_post3_1402449e0(); // 0x1402455E0
extern void w97p_wf_post4_141549430(); // 0x14154A030
extern std::uint8_t* w97k_active_player_1412c87a0(); // 0x1412C93A0
extern void w97p_wf_post5_1413010d0(void* p); // 0x141301CD0
extern void w97p_wf_post6_1413012f0(); // 0x141301EF0

static W97pKey make_msg_key(const char* name, u32 len) noexcept {
    W97pKey k{};
    k.len = len;
    k.flags = 1029u;
    k.ptr_tagged = reinterpret_cast<u64>(name) & 0x0000FFFFFFFFFFFFull;
    return k;
}

static const u8* lookup_field(const u32* map, const char* name, u32 len) noexcept {
    W97pKey k = make_msg_key(name, len);
    u64 end = (*w97_at<const u64>(map, 2) & 0x0000FFFFFFFFFFFFull) + 32ull * map[0];
    u8* found = w97p_map_find_1402874f0(map, &k);
    if (reinterpret_cast<u64>(found) == end) {
        std::memset(g_w97p_empty_val_14329d178, 0, sizeof(g_w97p_empty_val_14329d178));
        return g_w97p_empty_val_14329d178;
    }
    return found + 16;
}

} // namespace

// 0x14227D860 (1500B) [IDA 0x14227CC60]
void MessageSerializerOnImeCompositionRangeChanged(u8* self, const u32* msg) {
    u64 end = (*w97_at<const u64>(msg, 2) & 0x0000FFFFFFFFFFFFull) + 32ull * msg[0];
    W97pKey k_bounds = make_msg_key("character_bounds", 16);
    W97pKey k_from = make_msg_key("selected_range_from", 19);
    W97pKey k_to = make_msg_key("selected_range_to", 17);

    if (reinterpret_cast<u64>(w97p_map_find_1402874f0(msg, &k_bounds)) == end ||
        reinterpret_cast<u64>(w97p_map_find_1402874f0(msg, &k_from)) == end ||
        reinterpret_cast<u64>(w97p_map_find_1402874f0(msg, &k_to)) == end) {
        char buf[560]{};
        W97pLogMsg log{ 0, "Received ImeCompositionRangeChanged with missing fields.", buf, 512, 0, 4, 0, "BNL_Browser" };
        Adapt_w57b_LogBegin(&log, kMsgSerFile, 791);
        Adapt_w57b_LogEnd(&log);
        Adapt_w57b_LogFlush(&log);
        return;
    }

    i32 range[2];
    range[1] = *reinterpret_cast<const i32*>(lookup_field(msg, "selected_range_to", 17));
    range[0] = *reinterpret_cast<const i32*>(lookup_field(msg, "selected_range_from", 19));

    const u8* arr = lookup_field(msg, "character_bounds", 16);
    u32 count = *reinterpret_cast<const u32*>(arr);
    u64 elems = *w97_at<const u64>(arr, 8) & 0x0000FFFFFFFFFFFFull;

    W97pRect* vec = nullptr;
    u64 vec_len = 0;
    u64 vec_cap_tagged = 0;
    bool ok = true;

    for (u32 i = 0; i < count; ++i) {
        const u8* elem = reinterpret_cast<const u8*>(elems + 16ull * i);
        if (*reinterpret_cast<const u32*>(elem) != 4u) {
            ok = false;
            break;
        }
        const i32* vals = reinterpret_cast<const i32*>(*w97_at<const u64>(elem, 8) & 0x0000FFFFFFFFFFFFull);
        W97pRect r{ vals[0], vals[4], vals[8], vals[12] };
        u64 cap = vec_cap_tagged & 0x7FFFFFFFFFFFFFFFull;
        if (vec_len == cap && cap + 1 >= cap) {
            u64 half = (vec_cap_tagged >> 1) & 0x3FFFFFFFFFFFFFFFull;
            u64 new_cap = cap + (half >= 1 ? half : 1);
            vec_cap_tagged ^= (vec_cap_tagged ^ new_cap) & 0x7FFFFFFFFFFFFFFFull;
            auto* nb = static_cast<W97pRect*>(
                Adapt_w57a_AllocTagged(static_cast<i32>(16 * new_cap), 11, kRectTag, fnv1a_tail_p(kRectTag), -6, 0));
            if (vec && vec_len) {
                std::memcpy(nb, vec, sizeof(W97pRect) * static_cast<std::size_t>(vec_len));
            }
            if (static_cast<i64>(vec_cap_tagged) >= 0) {
                w57a_SMemFree(vec, kRectTag, -6);
            }
            vec = nb;
            vec_cap_tagged &= 0x7FFFFFFFFFFFFFFFull;
        }
        vec[vec_len++] = r;
    }

    if (ok) {
        struct VecArg {
            W97pRect* data;
            u64 len;
            u64 cap;
        } va{ vec, vec_len, vec_cap_tagged };
        u64 raw_cb = reinterpret_cast<u64>(self + 1048);
        u64 cb = (*reinterpret_cast<u8*>(raw_cb) & 1u) ? (*reinterpret_cast<u64*>(raw_cb) & ~1ull) : raw_cb;
        using CbFn = void(__fastcall*)(u64, i32*, VecArg*);
        (*reinterpret_cast<CbFn**>(cb))[1](cb, range, &va);
    } else {
        char buf[560]{};
        W97pLogMsg log{ 0, "Received ImeCompositionRangeChanged with invalid character_bounds fields.", buf, 512, 0, 4, 0, "BNL_Browser" };
        Adapt_w57b_LogBegin(&log, kMsgSerFile, 804);
        Adapt_w57b_LogEnd(&log);
        Adapt_w57b_LogFlush(&log);
    }

    if ((vec_cap_tagged & 0x8000000000000000ull) == 0 && vec) {
        w57a_SMemFree(vec, kRectTag, -6);
    }
}

// 0x1414B0931 (1262B) [IDA 0x1414AFD31]
i32 PhysicsRagdollBuild(u8* self, u8* model, u8* world_ctx, u8 flags) {
    u16* skel = w97p_ragdoll_skel_1401fe590(world_ctx);
    if (!skel || *skel == 0xFFFFu) return 0;

    bool is_dynamic = (flags & 1u) != 0;
    auto destroy_dyn = [&]() {
        u64* dyn = *w97_at<u64*>(self, 80);
        if (!dyn) return;
        if (dyn[1]) {
            w97p_phys_rel_joint_1423dee10(reinterpret_cast<void*>(dyn[1]));
            dyn[1] = 0;
        }
        w97p_phys_rel_inst_1423d3f20(reinterpret_cast<void*>(dyn[0]));
        dyn[0] = 0;
        w97m_obj_free_14150c090(dyn);
        *w97_at<u64*>(self, 80) = nullptr;
    };

    if (is_dynamic) destroy_dyn();

    u64 old_count = *w97_at<u64>(self, 56);
    if (old_count) {
        *w97_at<u64>(self, 40) = 0;
        if (*w97_at<u64*>(self, 80)) {
            destroy_dyn();
        } else {
            u8* base = *w97_at<u8*>(self, 48);
            for (u64 i = 0; i < old_count; ++i) {
                w97p_phys_rel_bone_1423c44d0(*w97_at<void*>(base + i * 16, 4));
            }
        }
        *w97_at<u64>(self, 56) = 0;
    }

    self[88] |= 1u;
    u16 group = static_cast<u16>(*w97_at<u16>(world_ctx, 18) + 1);
    if (static_cast<u16>(group - 20480u) > 0x800u) group = 20480u;
    *w97_at<u16>(world_ctx, 18) = group;

    *w97_at<u8*>(self, 40) = model;
    if ((model[8] & 1u) == 0) {
        using PrepFn = void(__fastcall*)(u8*, i32);
        (*reinterpret_cast<PrepFn**>(model))[1](model, 0);
    }
    u8* shared = *w97_at<u8*>(model, 976);
    u8* phys_def = *w97_at<u8*>(shared, 928);
    if (!phys_def) return 0;

    u32 bone_count = w97p_ragdoll_bone_count_14046ba90(phys_def);
    auto* bones_vec = w97_at<W97pBoneVec>(self, 48);
    w97p_bone_vec_resize_1414aefe0(bones_vec, bone_count);

    u8 id_map[512];
    std::memset(id_map, 0xFF, 2u * bone_count);

    if (is_dynamic) {
        u64* dyn = *w97_at<u64*>(self, 80);
        if (!dyn) {
            dyn = static_cast<u64*>(w97m_obj_alloc_14150be60(56, kRagdollFile, 456, 20, 0));
            std::memset(dyn, 0, 56);
            dyn[1] = reinterpret_cast<u64>(dyn + 2);
            *w97_at<u64*>(self, 80) = dyn;
        }
        u8 desc[168]{};
        i32 max_idx = (static_cast<i32>(bone_count) - 1 > 0) ? (static_cast<i32>(bone_count) - 1) : 0;
        std::memcpy(desc, &g_w97p_phys_def_1427d5810, 16);
        *w97_at<u32>(desc, 16) = bone_count;
        *w97_at<u32>(desc, 24) = bone_count;
        *w97_at<u32>(desc, 48) = bone_count;
        *w97_at<i32>(desc, 56) = 4;
        *w97_at<i32>(desc, 72) = 2;
        *w97_at<i32>(desc, 76) = max_idx;
        *w97_at<i32>(desc, 80) = max_idx;
        *w97_at<i32>(desc, 84) = max_idx;
        *w97_at<i32>(desc, 88) = max_idx;
        *w97_at<u16>(desc, 96) = 257;
        *w97_at<i32>(desc, 120) = 1056964608;
        *w97_at<i32>(desc, 124) = 1112014848;
        *w97_at<i32>(desc, 128) = 8;
        *w97_at<i32>(desc, 132) = 3;
        *w97_at<i32>(desc, 136) = 1056964608;
        *w97_at<i32>(desc, 140) = 1070141403;
        *w97_at<i32>(desc, 148) = -943501312;
        w97p_phys_set_map_1423dec60(reinterpret_cast<void*>(dyn[1]), id_map, bone_count);
        *w97_at<u64>(desc, 104) = dyn[1];
        dyn[0] = reinterpret_cast<u64>(w97p_phys_create_inst_1423d3ce0(desc));
        struct Cfg { u64 f; i32 a; i32 b; } cfg{ 0x424800003F000000ull, 8, 12 };
        w97p_phys_set_cfg_140468350(reinterpret_cast<void*>(dyn[0]), &cfg);
    }

    W97pBoneVec temp_vec{};
    w97p_bone_vec_resize_1414aefe0(&temp_vec, bone_count);

    W97pMat4 mat{ { g_w97p_id0_1425e76e0, g_w97p_id1_1425e76f0, g_w97p_id2_1425e7710, g_w97p_id3_1425e7720 } };
    w97p_model_get_xform_141140210(model, &mat);
    float* r0 = reinterpret_cast<float*>(&mat.row[0]);
    float* r1 = reinterpret_cast<float*>(&mat.row[1]);
    float* r2 = reinterpret_cast<float*>(&mat.row[2]);
    if ((*w97_at<u32>(model, 8) & 0x4000000u) != 0) {
        r1[0] = -r1[0]; r1[1] = -r1[1]; r1[2] = -r1[2];
    }

    __m128 pos = _mm_movelh_ps(mat.row[3], _mm_shuffle_ps(mat.row[3], mat.row[3], 2));
    float l0 = std::sqrt(r0[0] * r0[0] + r0[1] * r0[1] + r0[2] * r0[2]);
    float l1 = std::sqrt(r1[0] * r1[0] + r1[1] * r1[1] + r1[2] * r1[2]);
    float l2 = std::sqrt(r2[0] * r2[0] + r2[1] * r2[1] + r2[2] * r2[2]);
    if (l0 < 0.016000001f) l0 = 1.0f;
    *w97_at<float>(self, 32) = l0;
    __m128 scale_v = _mm_set1_ps(l0);
    __m128 quat_v = g_w97p_q_id_1427d62e0;

    if (l0 > 0.016000001f && l1 > 0.016000001f && l2 > 0.016000001f) {
        __m128 ax = _mm_set_ps(0.0f, r0[2] / l0, r0[1] / l0, r0[0] / l0);
        __m128 ay = _mm_set_ps(0.0f, r1[2] / l1, r1[1] / l1, r1[0] / l1);
        __m128 az = _mm_set_ps(0.0f, r2[2] / l2, r2[1] / l2, r2[0] / l2);
        __m128 c = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(ay, ay, 201), ax),
            _mm_mul_ps(_mm_shuffle_ps(ax, ax, 201), ay));
        __m128 d = _mm_mul_ps(_mm_shuffle_ps(c, c, 201), az);
        float det = d.m128_f32[0] + d.m128_f32[1] + d.m128_f32[2];
        if (det < 0.0f) az = _mm_mul_ps(az, g_w97p_q_neg_1427813b0);
        W97pMat4 rot{ { ax, ay, az, g_w97p_q_zero_1427d62c0 } };
        double qd = w97p_mat_to_quat_1423b6850(&rot);
        quat_v = _mm_setzero_ps();
        std::memcpy(&quat_v, &qd, sizeof(double));
    }

    u64 dyn_inst = *w97_at<u64*>(self, 80) ? (**w97_at<u64*>(self, 80)) : 0;
    u16 root_count = 0;
    for (u32 i = 0; i < bone_count; ++i) {
        void* bdef = w97p_ragdoll_get_bone_1414a5730(phys_def, i);
        u8* dst = temp_vec.data + 16ull * i;
        void** body_slot = w97_at<void*>(dst, 4);
        w97p_bone_build_1414ab570(bdef, skel, &pos, &quat_v, &scale_v, body_slot, reinterpret_cast<void*>(dyn_inst), i);
        u16 parent = w97p_bone_parent_1414ab6f0(bdef);
        *reinterpret_cast<u16*>(dst) = parent;
        u16 bflags = *reinterpret_cast<u16*>(static_cast<u8*>(bdef) + 44);
        *w97_at<u16>(dst, 2) = bflags;
        *w97_at<u32>(dst, 12) = *reinterpret_cast<u32*>(static_cast<u8*>(bdef) + 40);
        bool is_root = false;
        if (w97p_bone_is_root_1414ab700(bdef) && (bflags & 0x8000u) != 0) {
            ++root_count;
            is_root = true;
        }
        if (!w97p_phys_is_dyn_1423da020(*body_slot) && parent != 0xFFFFu) {
            w97p_model_set_bone_flag_14114a710(model, parent, 0x400000u);
        }
        w97p_bone_post_1414ab680(bdef, *body_slot, group, &scale_v);
        if (is_root && (self[88] & 4u) == 0) {
            i32 sc = w97p_phys_shape_count_1423d9740(*body_slot);
            void* sh = w97p_phys_first_shape_1423d96a0(*body_slot);
            for (i32 si = 0; si < sc; ++si) {
                if ((w97p_phys_shape_flags_1423cec90(sh) & 0x29Au) != 0) {
                    self[88] |= 4u;
                    break;
                }
                if (si + 1 < sc) sh = w97p_phys_next_shape_1423d9e90(sh);
            }
        }
    }

    if (!root_count) {
        for (u32 i = 0; i < bone_count; ++i) {
            u8* dst = temp_vec.data + 16ull * i;
            if (w97p_phys_is_dyn_1423da020(*w97_at<void*>(dst, 4)) == 1 && !root_count) {
                root_count = 1;
                *w97_at<u16>(dst, 2) = 0x8000u;
            } else {
                *w97_at<u16>(dst, 2) = 0;
            }
        }
    }

    u16 out_idx = 0;
    for (u32 i = 0; i < bone_count; ++i) {
        u8* src = temp_vec.data + 16ull * i;
        if (w97p_phys_is_dyn_1423da020(*w97_at<void*>(src, 4)) == 1) {
            std::memcpy(bones_vec->data + 16ull * out_idx, src, 16);
            u16 bf = *w97_at<u16>(src, 2);
            if ((bf & 0x4000u) != 0) *w97_at<u32>(self, 36) = out_idx;
            ++out_idx;
            if ((bf & 0x8000u) != 0) {
                for (u32 j = 0; j < bone_count; ++j) {
                    u8* ch = temp_vec.data + 16ull * j;
                    if (!w97p_phys_is_dyn_1423da020(*w97_at<void*>(ch, 4)) &&
                        *w97_at<u16>(ch, 2) == i) {
                        std::memcpy(bones_vec->data + 16ull * out_idx++, ch, 16);
                    }
                }
            }
        }
    }

    u32 joint_count = w97p_ragdoll_joint_count_1404b8be0(phys_def);
    for (u32 i = 0; i < joint_count; ++i) {
        void* j = w97p_ragdoll_get_joint_1414a5740(phys_def, i);
        u32 ja = static_cast<u32>(w97n_get_level_1403a9e90(j));
        u32 jb = w97p_joint_b_14050d6e0(j);
        using BuildJointFn = void(__fastcall*)(void*, void*, void*, void*, void*, u64, i32);
        (*reinterpret_cast<BuildJointFn**>(j))[1](
            j, skel, temp_vec.data + 16ull * ja + 4, temp_vec.data + 16ull * jb + 4, &scale_v, dyn_inst, 0);
    }

    if (u64* dyn = *w97_at<u64*>(self, 80)) {
        w97p_phys_finalize_1423d30f0(reinterpret_cast<void*>(dyn[0]));
    }
    if (static_cast<i64>(temp_vec.cap_tagged) >= 0 && temp_vec.data) {
        w57a_SMemFree(temp_vec.data, kPhysBoneTag, -6);
    }
    return 1;
}

// 0x141BA61CA (1043B) [IDA 0x141BA55CA]
void WorldFrameUpdateSystems(u8* wf) {
    float dt = *w97_at<float>(wf, 1160);
    u8* cam = w97p_cam_cur_14194ac40();
    float cam_pos[3]{
        *w97_at<float>(cam, 48),
        *w97_at<float>(cam, 52),
        *w97_at<float>(cam, 56)
    };
    float look_pos[3]{
        cam_pos[0] + *w97_at<float>(cam, 60),
        cam_pos[1] + *w97_at<float>(cam, 64),
        cam_pos[2] + *w97_at<float>(cam, 68)
    };

    w97p_wf_pre_1409b3b20();
    if (w97p_cam_has_target_14195ef70(*w97_at<void*>(wf, 14560))) {
        u8 focus[24]{};
        w97p_wf_focus_pos_141b9d5e0(wf, focus);
        w97p_area_upd_141307a30(w97p_area_mgr_141304630(), focus);
    }

    w97p_wf_tick1_1410f2d50();
    w97p_wf_tick2_1410e6e30();
    w97p_wf_tick3_141864320();
    w97p_wf_tick4_141ba9d60(wf);

    u32 zone_id = 0;
    i32 area_id = 0;
    float fog_val = 0.0f;
    u8 outdoor = 0;
    w97p_wf_fog_query_141ba0af0(wf, &zone_id, &area_id, &fog_val, &outdoor);

    if (g_w97p_fog_override_1432539e8 && (!outdoor || g_w97p_fog_force_142bcb6c4)) {
        fog_val = g_w97p_fog_override_val_1432539ec;
    }
    float rem = g_w97p_fog_timer_1432539e0 - dt;
    if (rem <= 0.0f) rem = 0.0f;
    g_w97p_fog_timer_1432539e0 = rem;
    float blend = 1.0f;
    if (g_w97p_fog_dur_142bcb6c0 > 0.0099999998f) {
        float t = 1.0f - (rem / g_w97p_fog_dur_142bcb6c0);
        blend = t * t * (3.0f - 2.0f * t);
    }
    g_w97p_fog_cur_1432539e4 = (1.0f - blend) * g_w97p_fog_cur_1432539e4 + blend * fog_val;

    if (u64 ctx = w97p_scene_ctx_140491a80(*w97_at<void*>(wf, 840))) {
        w97p_scene_set_zone_14238c3e0(ctx, zone_id);
    }

    auto get_unit_zone = [&]() -> u32 {
        u8* u = w91b_active_player_141268af0();
        if (!u) return 0;
        u64 sub = *w97_at<u64>(u, 8);
        u64 data = 0;
        if (sub) {
            using GetFn = u64(__fastcall*)(u64);
            data = (*reinterpret_cast<GetFn**>(sub))[8](sub);
        }
        return w97p_unit_zone_14099cf80(data);
    };

    if (u8* u = w91b_active_player_141268af0(); u != nullptr) {
        u8 found = 0;
        u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97p_zone_db2_142d16540, get_unit_zone(), 0, &found);
        if (rec) {
            u16 parent = w93b_ts_sub_14099d640(rec + 8);
            if ((w97p_zone_flags_14099c950(rec + 8, 0) & 0x2000u) == 0 && parent) {
                rec = Adapt_w90_spell_get_record_1408644b0(g_w97p_zone_db2_142d16540, parent, 0, &found);
            }
            if (rec) {
                float target = static_cast<float>(w97p_zone_scale_141b9c2d0(rec + 8)) * 2.0f + 1.0f;
                float diff = target - static_cast<float>(w97p_scene_scale_141a4e2e0());
                if (std::fabs(diff) > 0.0099999998f && static_cast<float>(w97p_time_dt_14097ab10()) < 1.0f) {
                    (void)w97p_scene_scale_141a4e2e0();
                }
                w97p_scene_refresh_141a528f0();
            }
        }
    }

    if (u8* u = w91b_active_player_141268af0(); u != nullptr) {
        u32 z = get_unit_zone();
        u8 found = 0;
        u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97p_zone_db2_142d16540, z, 0, &found);
        if (rec) {
            u16 parent = w93b_ts_sub_14099d640(rec + 8);
            if ((w97p_zone_flags_14099c950(rec + 8, 0) & 0x40000000u) == 0 && parent && !w97p_zone_amb_141b9a780(rec + 8)) {
                z = parent;
                rec = Adapt_w90_spell_get_record_1408644b0(g_w97p_zone_db2_142d16540, z, 0, &found);
            }
            if (rec && g_w97p_last_zone_1432539f0 != z) {
                if (u8* old_rec = Adapt_w90_spell_get_record_1408644b0(g_w97p_zone_db2_142d16540, g_w97p_last_zone_1432539f0, 0, &found)) {
                    w97p_amb_exit_141ac9460(w97p_zone_amb_141b9a780(old_rec + 8));
                }
                w97p_amb_enter_141ac8c60(w97p_zone_amb_141b9a780(rec + 8));
                g_w97p_last_zone_1432539f0 = z;
            }
        }
    }

    w97p_wf_s1_1412a6000();
    w97p_wf_s2_14110eba0();
    w97p_wf_s3_1413813c0();
    w97p_wf_s4_1410c91e0(w91c_now_ms_14097aa80());
    w97p_wf_s5_141103ab0();
    w97p_wf_s6_141364660();
    w97p_obj_enum_1414807b0(w97p_wf_cb_a_141ba37c0, wf);
    w97p_wf_s7_1413cd140(w91c_now_ms_14097aa80());
    w97p_obj_enum_1414807b0(w97p_wf_cb_b_141ba3970, nullptr);
    w97p_wf_s8_141348520();
    w97p_wf_s9_141394160(*w97_at<void*>(wf, 840));
    w97p_wf_s10_141338160(*w97_at<void*>(wf, 840));
    w97p_wf_s11_1412a6410();
    w97p_snd_listener_pre_14152ffc0(cam_pos);

    bool use_cam = true;
    float snd_pos[3]{}, snd_fwd[3]{}, snd_up[3]{};
    if (!w97p_cam_is_free_14195ebd0(*w97_at<void*>(wf, 14560)) &&
        !(g_w97p_cam_mode_a_142f9d238 && cam[240]) &&
        g_w97p_cvar_focus_1431701b0 && *w97_at<u32>(g_w97p_cvar_focus_1431701b0, 92)) {
        snd_pos[0] = look_pos[0]; snd_pos[1] = look_pos[1]; snd_pos[2] = look_pos[2];
        u8* player = w97p_active_player_1412a3a70();
        if (player) {
            void* mdl = w90c_ref_make_141295540(player);
            if (mdl && w97l_mdl_ready2_141a569b0(mdl)) {
                float head[3]{};
                float* h = w97p_mdl_head_141a56530(head, mdl);
                snd_pos[0] = h[0]; snd_pos[1] = h[1]; snd_pos[2] = h[2] + 2.0f;
            } else {
                float tmp[3]{};
                void* mover = *w97_at<void*>(player, 48);
                using PosFn = void(__fastcall*)(void*, float*);
                (*reinterpret_cast<PosFn**>(mover))[1](mover, tmp);
                snd_pos[0] = tmp[0]; snd_pos[1] = tmp[1]; snd_pos[2] = tmp[2] + 2.0f;
            }
        }
        bool got_dir = false;
        if (g_w97p_cvar_yaw_143170200 && *w97_at<u32>(g_w97p_cvar_yaw_143170200, 92)) {
            w97p_cam_rot_14194ac70(cam);
            snd_fwd[0] = -std::sin(0.0f);
            snd_fwd[1] = -std::cos(0.0f);
            snd_fwd[2] = 0.0f;
            got_dir = true;
        } else {
            snd_fwd[0] = snd_pos[0] - cam_pos[0];
            snd_fwd[1] = snd_pos[1] - cam_pos[1];
            snd_fwd[2] = snd_pos[2] - cam_pos[2];
            if (snd_fwd[0] * snd_fwd[0] + snd_fwd[1] * snd_fwd[1] < 0.0099999998f && player) {
                if (u8* obj = w90_taxi_lookup_141484770(player + 8, 8u, kWorldFrameFile, 3832)) {
                    using FacingFn = float(__fastcall*)(u8*);
                    float yaw = (*reinterpret_cast<FacingFn**>(obj))[58](obj);
                    snd_fwd[0] = std::cos(yaw);
                    snd_fwd[1] = std::sin(yaw);
                    snd_fwd[2] = 0.0f;
                }
            }
            got_dir = true;
        }
        if (got_dir) {
            float xy2 = snd_fwd[0] * snd_fwd[0] + snd_fwd[1] * snd_fwd[1];
            if (xy2 >= 0.00000011920929f) {
                float inv = 1.0f / std::sqrt(xy2 + snd_fwd[2] * snd_fwd[2]);
                snd_fwd[0] *= inv; snd_fwd[1] *= inv; snd_fwd[2] *= inv;
                float rinv = 1.0f / std::sqrt(snd_fwd[1] * snd_fwd[1] + snd_fwd[0] * snd_fwd[0]);
                float rx = snd_fwd[1] * rinv;
                float ry = -snd_fwd[0] * rinv;
                float ux = snd_fwd[2] * ry;
                float uy = -(snd_fwd[2] * rx);
                float uz = snd_fwd[1] * rx - snd_fwd[0] * ry;
                float uinv = 1.0f / std::sqrt(ux * ux + uy * uy + uz * uz);
                snd_up[0] = ux * uinv; snd_up[1] = uy * uinv; snd_up[2] = uz * uinv;
                if (snd_pos[1] > -17066.666f && snd_pos[1] < 17066.666f &&
                    snd_pos[0] > -17066.666f && snd_pos[0] < 17066.666f) {
                    w97p_snd_set_listener_141530730(snd_pos, snd_fwd, snd_up, 0);
                }
                use_cam = false;
            }
        }
    }
    if (use_cam) {
        w97p_snd_set_listener_141530730(
            cam_pos,
            w97_at<const float>(cam, 92),
            w97_at<const float>(cam, 124),
            0);
    }

    w97p_snd_commit_14152f650();
    w97p_wf_post1_141baaca0(wf);
    w97p_wf_post2_1413996f0();
    w97p_scene_commit_141a4e3f0(*w97_at<void*>(wf, 840), wf + 1008);
    w97p_wf_post3_1402449e0();
    w97p_wf_post4_141549430();
    if (void* p = w97k_active_player_1412c87a0()) {
        w97p_wf_post5_1413010d0(p);
    }
    w97p_wf_post6_1413012f0();
}
