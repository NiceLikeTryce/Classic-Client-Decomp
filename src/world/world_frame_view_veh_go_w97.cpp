// Wave 97 File 11: world WorldFrame raycast & ctor, WorldView ctor, VehiclePassenger_C update,
// GameObject_C transport update.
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

extern const __m128 g_w97k_id_0_1425e76e0;
extern const __m128 g_w97k_id_1_1425e76f0;
extern const __m128 g_w97k_id_2_1425e7710;
extern const __m128 g_w97k_id_3_1425e7720;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kWorldFrameFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";
static constexpr const char* kWorldViewFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\WorldView.cpp";
static constexpr const char* kVehPassFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehiclePassenger_C.cpp";
static constexpr const char* kGameObjFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97kGuid { u64 lo; u64 hi; };
struct W97kVec3 { float x, y, z; };
struct W97kQuat { float x, y, z, w; };
struct W97kMat4 { __m128 row[4]; };

struct W97kLink {
    W97kLink* next;
    u64 prev_tagged;
};

struct W97kListBucket {
    i32 offset;
    i32 pad;
    W97kLink head;
};

struct W97kUnitNode {
    W97kLink link;
    void* scene_obj;
    i32 pad18;
    u8 flag_1c;
    u8 pad1d[3];
    W97kGuid guid;
    u8 b30;
    u8 b31;
};

static void unlink_tsnode(W97kLink* node) noexcept {
    if (!node->next) return;
    u64 prev = node->prev_tagged;
    W97kLink** slot = nullptr;
    if ((prev & 1u) || prev == 0) {
        slot = reinterpret_cast<W97kLink**>(prev & ~1ull);
    } else {
        i32 delta = static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) -
                    *reinterpret_cast<i32*>(reinterpret_cast<u8*>(node->next) + 8);
        slot = reinterpret_cast<W97kLink**>(prev + static_cast<i64>(delta));
    }
    *slot = node->next;
    node->next->prev_tagged = node->prev_tagged;
    node->next = nullptr;
    node->prev_tagged = 0;
}

static void push_front_tslist(W97kLink* head, W97kLink* node) noexcept {
    W97kLink* old_next = head->next;
    node->next = old_next;
    node->prev_tagged = old_next->prev_tagged;
    old_next->prev_tagged = reinterpret_cast<u64>(node);
    head->next = node;
}

static __m128 xform_pt(const W97kMat4& m, const float pt[3], const float origin[3]) noexcept {
    __m128 x = _mm_set1_ps(pt[0] - origin[0]);
    __m128 y = _mm_set1_ps(pt[1] - origin[1]);
    __m128 z = _mm_set1_ps(pt[2] - origin[2]);
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(y, m.row[1]), _mm_mul_ps(x, m.row[0])),
        _mm_add_ps(_mm_mul_ps(z, m.row[2]), m.row[3]));
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w97k_mat_load_141a4e5a0(void* scene, W97kMat4* out); // 0x141A4F1A0
extern std::uint8_t* w97p_cam_cur_14194ac40(); // 0x14194B840
extern std::uint8_t w97k_is_special_mode_1416d9a80(); // 0x1416DA680
extern "C" void w97ak_vec_store_14159a530(float* out, const __m128* v); // 0x14159B130
static inline void Adapt_w97ak_vec_store_14159a530(W97kVec3* _a0, const __m128* _a1) { w97ak_vec_store_14159a530(reinterpret_cast<float*>(_a0), _a1); }
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern std::uint8_t w97k_include_all_1410c5660(); // 0x1410C6260
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline std::uint8_t* Adapt_w90_taxi_lookup_141484770(const W97kGuid* _a0, std::uint32_t _a1, const char* _a2, std::int32_t _a3) { return w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), _a1, _a2, _a3); }
extern std::uint8_t w97k_obj_hidden_141295be0(void* obj); // 0x1412967E0
extern std::uint8_t w97k_obj_b30_141295c10(void* obj); // 0x141296810
extern std::uint8_t w97k_obj_b31_141295900(void* obj); // 0x141296500
extern std::int32_t w97k_pick_bucket_141ba0d00(const W97kGuid* g, std::uint32_t now); // 0x141BA1900
extern void w97k_ray_reset_141a57730(void* scene); // 0x141A58330
extern void w97k_ray_add_141a57940(void* scene, void* obj, std::uint32_t flags, std::int32_t mode, std::uint8_t b30, std::uint8_t b31, void* node); // 0x141A58540
extern void* w97k_child_first_140388220(void* obj); // 0x140388E20
extern void* w97k_child_next_140388200(void* obj); // 0x140388E00
extern void w97k_ray_add_child_141ba2440(void* wf, void* child, std::int32_t mode, void* node, std::uint32_t flags, std::int32_t rec); // 0x141BA3040
extern std::uint8_t* w97k_ray_cast_141a57770(void* scene, const W97kVec3* a, const W97kVec3* b, float* frac, std::int32_t mode); // 0x141A58370
extern void* w93a_tslist_head_140211980(void* list); // 0x140211980

extern void w97k_wf_base_ctor_1408e7d40(void* wf); // 0x1408E8940
extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern void w97k_scene_init_141a52730(void* scene, std::uint8_t flag); // 0x141A53330
extern void w97k_scene_prep_141a57720(void* scene); // 0x141A58320
extern void w97k_scene_reg_cb_141a4cd70(void* scene, std::int32_t slot, void* fn, void* ctx, void* extra); // 0x141A4D970
extern void w97k_wf_cb0_141ba63c0(); // 0x141BA6FC0
extern void w97k_wf_cb1_141ba6380(); // 0x141BA6F80
extern void w97k_wf_cb2_141ba6740(); // 0x141BA7340
extern void w97k_wf_cb3_141ba6430(); // 0x141BA7030
extern void w97k_wf_sub_a_1408f0030(void* wf); // 0x1408F0C30
extern void w97k_wf_sub_b_1408f1680(void* wf); // 0x1408F2280
extern void w97k_wf_sub_c_1408cb070(void* sub); // 0x1408CBC70
extern void w97k_wf_sub_d_1408ea310(void* wf, std::int32_t idx); // 0x1408EAF10
extern void w97k_wf_set_flag_1408efd80(void* wf, std::uint32_t bit, std::uint8_t on); // 0x1408F0980
extern void w97k_wf_sub_e_1408f1850(void* wf); // 0x1408F2450
extern void w97k_wf_sub_f_1408f1790(void* wf); // 0x1408F2390
extern void w97k_wf_sub_g_1408cab60(void* sub, std::uint8_t on); // 0x1408CB760
extern void* w97k_wf_cam_ctor_141956210(void* mem); // 0x141956E10
extern void w97k_scene_set_cb1_141a52900(void* fn); // 0x141A53500
extern void w97k_wf_tick_cb_141ba3240(); // 0x141BA3E40
extern void w97k_scene_set_cb2_141a51ad0(void* fn); // 0x141A526D0
extern void w97k_wf_draw_cb_141b9d530(); // 0x141B9E130
extern void* w97k_res_load_1414c1ea0(const void* name, std::int32_t id, void* err, std::int32_t a, std::int32_t b, std::uint8_t c); // 0x1414C2AA0
extern void w97k_res_check_1414c83b0(void* err, std::int32_t sev); // 0x1414C8FB0
extern void w97k_reg_ev_141480850(void* fn, void* ctx); // 0x141481450
extern void w97k_ev_cb_141ba7240(); // 0x141BA7E40
extern void w97k_wf_init_x_141ba6d70(void* wf, void* a); // 0x141BA7970
extern void w97k_wf_init_y_141ba6c80(void* wf, void* a); // 0x141BA7880
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::uint32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern std::uint32_t w97k_db2_u32a_141b9c0c0(void* rec); // 0x141B9CCC0
extern std::uint32_t w97k_db2_u32b_141b9beb0(void* rec); // 0x141B9CAB0
extern void w97k_apply_far_141567430(std::uint32_t a, std::uint32_t b); // 0x141568030
extern void w97k_wf_init_z_141ba6fd0(void* wf, void* a); // 0x141BA7BD0
extern void w97k_wf_init_w_141ba8fc0(void* wf); // 0x141BA9BC0
extern void w97k_reg_shutdown_1425115e0(void* fn); // 0x1425121E0
extern void w97k_wf_shutdown_141bab4f0(); // 0x141BAC0F0
extern std::uint8_t w97v_has_d3d_1403e2db0(); // 0x1403E39B0
extern void* w94e_get_rand_1411cefc0(); // 0x1411CEFC0
struct W94dMapArtLoadCtx;
extern void w94d_ma_ctx_dtor_1405b84a0(W94dMapArtLoadCtx* ctx); // 0x1405B84A0

extern void* w97k_wv_inner_ctor_141b61420(void* mem, void* view); // 0x141B62020

extern W97kVec3* w97k_veh_xform_1413c9e80(void* veh, W97kVec3* out, const void* q, const void* p); // 0x1413CAA80
extern void w97k_veh_setup_1413cdf60(void* veh, void* rec, void* scene); // 0x1413CEB60
extern std::uint8_t w97k_db2_u8_1412ab890(void* p); // 0x1412AC490
extern void w97k_veh_calc_mat_1413c9750(void* veh, W97kMat4* m, void** out_so, void* host, void* rec, std::int32_t bone, std::int32_t flag); // 0x1413CA350
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern void w97k_unit_facing_14119d7f0(void* unit, void* out_pos); // 0x14119E3F0
extern void* w97k_so_parent_1404b87e0(void* so); // 0x1404B93E0
extern std::int32_t w97k_so_bone_141a563b0(void* so); // 0x141A56FB0
extern void w97k_so_detach_141a55910(void* so, std::uint8_t flag); // 0x141A56510
extern void w93c_model_attach_141a56370(void* parent, void* child, i32 a, i32 b, i32 c); // 0x141A56370
extern void w97k_veh_notify_1412f76f0(); // 0x1412F82F0
extern void w97w_mdl_set_xform_141a57510(void* so, const W97kMat4* m); // 0x141A58110
extern void w97k_so_set_pos_141a574f0(void* so, const W97kVec3* pos, std::int32_t a, std::int32_t b, const W97kQuat* rot, std::int32_t mode); // 0x141A580F0
extern void* w97k_veh_seat_1413bdf00(void* host, std::uint32_t seat); // 0x1413BEB00
extern void w97k_veh_sample_1413c9b20(void* veh, void* host, void* so, void* rec, W97kVec3* pos, W97kQuat* rot); // 0x1413CA720

extern void w97k_go_eval_14249cab0(void* tr, std::uint32_t t, std::uint32_t dt, std::int32_t* out_map, std::uint32_t* out_state, W97kVec3* out_pos, std::int32_t* out_a, std::uint32_t* out_b, std::int32_t* out_c, std::int32_t* out_d, std::int32_t flag); // 0x14249D6B0
extern u32 w90_player_spell_id_141483eb0(); // 0x141484AB0
extern std::uint8_t w97k_go_next_kf_14249c840(void* tr, std::uint32_t t, std::int32_t* out_map, std::uint32_t* out_t); // 0x14249D440
extern std::uint8_t* w97k_active_player_1412c87a0(); // 0x1412C93A0
extern void w97k_go_despawn_1411a3db0(std::uint32_t id); // 0x1411A49B0
extern void w97k_go_post_eval_141364970(void* go, std::uint32_t dt, W97kVec3* pos, std::int32_t flag); // 0x141365570
extern void w97k_go_set_pos_14118eb00(void* data, const W97kVec3* pos); // 0x14118F700
extern void w97ak_mat_rot_141596170(void* m); // 0x141596D70
extern void w97x_mat_rot_pitch_1415960e0(void* m); // 0x141596CE0
extern void w97x_mat_rot_yaw_141596050(void* m); // 0x141596C50
extern void w97k_mat_to_quat_1415a28e0(W97kQuat* q, const void* m); // 0x1415A34E0
extern void w97k_go_set_quat_14118db00(void* data, const W97kQuat* q); // 0x14118E700
extern void w97k_so_set_xform_141a50710(void* so, const void* m); // 0x141A51310
extern std::uint32_t w97k_so_has_flag_141a4fde0(void* so); // 0x141A509E0
extern void w97k_so_visit_141a50230(void* so, void* fn, void* ctx, std::int32_t flag); // 0x141A50E30
extern void w97k_go_vis_cb_14129ed90(); // 0x14129F990
extern void w97k_go_dirty_14135ea10(void* go); // 0x14135F610
extern void w97k_so_set_state_141a501b0(void* so, std::uint32_t state, std::int32_t a, std::int32_t b); // 0x141A50DB0
extern void w97k_go_anim_a_1413855f0(void* anim, std::int32_t a, std::uint8_t on); // 0x1413861F0
extern void w97k_go_anim_b_1413857e0(void* anim, std::int32_t a, std::uint8_t on); // 0x1413863E0
extern void w97k_go_sync_14135ebe0(void* go, std::uint32_t* out_flag); // 0x14135F7E0
extern std::uint8_t* w97k_wf_cur_141ba0ad0(); // 0x141BA16D0
extern void w97k_go_dbg_begin_141a52800(void* fn, std::int32_t mode); // 0x141A53400
extern void w97k_go_dbg_cb_1402347d0(); // 0x1402353D0
extern void w97k_go_dbg_tag_140233480(std::uint32_t a, std::uint32_t b); // 0x140234080
extern void w97k_go_dbg_draw_141a50f40(void* scene, void* pos, std::int32_t a, const char* label); // 0x141A51B40
extern void w97k_go_dbg_end1_1412a6040(); // 0x1412A6C40
extern void w97k_go_dbg_end2_140232cd0(); // 0x1402338D0

static void init_mat4_identity(W97kMat4* m) noexcept {
    m->row[0] = g_w97k_id_0_1425e76e0;
    m->row[1] = g_w97k_id_1_1425e76f0;
    m->row[2] = g_w97k_id_2_1425e7710;
    m->row[3] = g_w97k_id_3_1425e7720;
}

} // namespace

extern const __m128 g_w97k_id_0_1425e76e0;
extern const __m128 g_w97k_id_1_1425e76f0;
extern const __m128 g_w97k_id_2_1425e7710;
extern const __m128 g_w97k_id_3_1425e7720;
extern u8 g_w97k_mode_1431ad12c;
extern void* g_w97k_wf_vft0_142832fd0;
extern void* g_w97k_wf_vft1_1428331e8;
extern void* g_w97k_wf_vft2_1428332d0;
extern void* g_w97k_wf_inst_1432539f8;
extern void* g_w97k_err_vft_1425e5a90;
extern void* g_w97k_res_names_142bcb720[];
extern void* g_w97k_res_out_143253a98[];
extern u32 g_w97k_wf_d0_143253aa8;
extern u32 g_w97k_wf_d1_143253aac;
extern u64 g_w97k_wf_q0_143253a80;
extern __m128 g_w97k_wf_x0_143253a60;
extern __m128 g_w97k_wf_x1_143253a70;
extern u8 g_w97k_db_far_142cef940[];
extern u8 g_w97k_db_veh_142ccbe50[];
extern const i32 g_w97k_seat_bones_142957f50[];
extern const u32 g_w97k_go_states_142ba9fd8[];

// 0x141BA0D70 (2280B) [IDA 0x141BA0170]
W97kGuid* WorldFrameRaycastEntities(u8* wf, W97kGuid* out_guid, const float p0[3], const float p1[3], u32 flags, float* out_dist) {
    void* scene = *w97_at<void*>(wf, 840);
    if (!scene) {
        out_guid->lo = 0;
        out_guid->hi = 0;
        return out_guid;
    }

    W97kMat4 mat{};
    init_mat4_identity(&mat);
    float frac = 1.0f;
    w97k_mat_load_141a4e5a0(scene, &mat);
    const float* orig = reinterpret_cast<const float*>(w97p_cam_cur_14194ac40() + 48);
    bool skip_pick = (static_cast<u8>(g_w97k_mode_1431ad12c - 3) <= 1u) || (w97k_is_special_mode_1416d9a80() != 0);

    W97kVec3 a{}, b{};
    __m128 ta = xform_pt(mat, p0, orig);
    __m128 tb = xform_pt(mat, p1, orig);
    Adapt_w97ak_vec_store_14159a530(&a, &ta);
    Adapt_w97ak_vec_store_14159a530(&b, &tb);

    u32 now = w91c_now_ms_14097aa80();
    u8 inc_all = w97k_include_all_1410c5660();

    W97kListBucket buckets[6]{};
    for (i32 i = 0; i < 6; ++i) {
        buckets[i].offset = 0;
        buckets[i].head.next = &buckets[i].head;
        buckets[i].head.prev_tagged = reinterpret_cast<u64>(&buckets[i].head) | 1ull;
    }

    u64 cur_raw = *w97_at<u64>(wf, 784);
    auto* cur = ((cur_raw & 1u) || !cur_raw) ? nullptr : reinterpret_cast<W97kUnitNode*>(cur_raw);
    while (cur && (reinterpret_cast<u64>(cur) & 1u) == 0) {
        u64 next_raw = cur->link.prev_tagged;
        u8* obj = w90c_taxi_pick_141484700(&cur->guid, aurora_fs_available_14020a9a0(), kWorldFrameFile, 930);
        if (obj) {
            void* so = *w97_at<void*>(obj, 48);
            using PredFn = u32 (*)(void*);
            using PredU32Fn = u32 (*)(void*, u32);
            if ((inc_all || (*reinterpret_cast<PredFn>((*reinterpret_cast<void***>(so))[17]))(so)) && !w97k_obj_hidden_141295be0(obj)) {
                cur->b30 = w97k_obj_b30_141295c10(obj);
                cur->flag_1c = static_cast<u8>((*reinterpret_cast<PredFn>((*reinterpret_cast<void***>(so))[21]))(so));
                cur->b31 = w97k_obj_b31_141295900(obj);
                if ((*reinterpret_cast<PredU32Fn>((*reinterpret_cast<void***>(so))[22]))(so, flags)) {
                    i32 bidx = 4;
                    if ((*reinterpret_cast<PredU32Fn>((*reinterpret_cast<void***>(so))[23]))(so, now)) bidx = 5;
                    else if (!skip_pick) bidx = w97k_pick_bucket_141ba0d00(&cur->guid, now);
                    unlink_tsnode(&cur->link);
                    push_front_tslist(&buckets[bidx].head, &cur->link);
                }
            }
        }
        cur = ((next_raw & 1u) || !next_raw) ? nullptr : reinterpret_cast<W97kUnitNode*>(next_raw);
    }

    u8* hit = nullptr;
    u32 ray_flags = (flags >> 25) & 4u;
    const auto* wf_guid = w97_at<const W97kGuid>(wf, 872);
    for (i32 bi = 0; bi < 6 && !hit; ++bi) {
        w97k_ray_reset_141a57730(scene);
        for (i32 pass = 0; pass < 2; ++pass) {
            u64 raw = buckets[bi].head.prev_tagged;
            auto* n = ((raw & 1u) || !raw) ? nullptr : reinterpret_cast<W97kUnitNode*>(raw);
            while (n && (reinterpret_cast<u64>(n) & 1u) == 0) {
                u64 next_raw = n->link.prev_tagged;
                i32 mode = (wf_guid->lo != n->guid.lo || wf_guid->hi != n->guid.hi) ? static_cast<i8>(n->flag_1c) : -1;
                if (pass == 1) {
                    for (void* ch = w97k_child_first_140388220(n->scene_obj); ch; ch = w97k_child_next_140388200(ch)) {
                        w97k_ray_add_child_141ba2440(wf, ch, mode, n, ray_flags, 1);
                    }
                }
                w97k_ray_add_141a57940(*w97_at<void*>(wf, 840), n->scene_obj, ray_flags, mode, n->b30, n->b31, n);
                n = ((next_raw & 1u) || !next_raw) ? nullptr : reinterpret_cast<W97kUnitNode*>(next_raw);
            }
        }
        frac = 1.0f;
        hit = w97k_ray_cast_141a57770(scene, &a, &b, &frac, 1);
    }

    i32 wf_off = *w97_at<i32>(wf, 768);
    auto* wf_head = w97_at<W97kLink>(wf, 776);
    for (i32 i = 0; i < 6; ++i) {
        if (buckets[i].offset == wf_off) {
            if (buckets[i].head.next != &buckets[i].head) {
                W97kLink* dst = wf_head;
                W97kLink* old_next = dst->next;
                old_next->prev_tagged = buckets[i].head.prev_tagged;
                u64 prev = buckets[i].head.prev_tagged;
                W97kLink** slot = ((prev & 1u) || !prev)
                    ? reinterpret_cast<W97kLink**>(prev & ~1ull)
                    : reinterpret_cast<W97kLink**>(prev + ((buckets[i].offset >= 0) ? buckets[i].offset : (static_cast<i32>(reinterpret_cast<std::uintptr_t>(&buckets[i].head)) - *reinterpret_cast<i32*>(reinterpret_cast<u8*>(buckets[i].head.next) + 8))));
                *slot = old_next;
                buckets[i].head.next->prev_tagged = dst->prev_tagged;
                wf_head->next = buckets[i].head.next;
                buckets[i].head.next = &buckets[i].head;
                buckets[i].head.prev_tagged = reinterpret_cast<u64>(&buckets[i].head) | 1ull;
            }
        } else {
            u64 raw = buckets[i].head.prev_tagged;
            auto* n = ((raw & 1u) || !raw) ? nullptr : reinterpret_cast<W97kLink*>(raw);
            while (n && (reinterpret_cast<u64>(n) & 1u) == 0) {
                u64 next_raw = n->prev_tagged;
                unlink_tsnode(n);
                push_front_tslist(wf_head, n);
                n = ((next_raw & 1u) || !next_raw) ? nullptr : reinterpret_cast<W97kLink*>(next_raw);
            }
        }
    }

    if (hit) {
        float dx = b.x - a.x, dy = b.y - a.y, dz = b.z - a.z;
        float d2 = dx * dx + dy * dy + dz * dz;
        float dist = ((d2 <= 2.3841858e-7f) ? 0.0f : std::sqrt(d2)) * frac;
        *w97_at<float>(hit, 24) = dist;
        *out_dist = dist;
        std::memcpy(out_guid, hit + 32, sizeof(W97kGuid));
    } else {
        out_guid->lo = 0;
        out_guid->hi = 0;
    }

    for (i32 i = 5; i >= 0; --i) {
        while (W97kLink* n = static_cast<W97kLink*>(w93a_tslist_head_140211980(&buckets[i]))) {
            unlink_tsnode(n);
        }
        unlink_tsnode(&buckets[i].head);
    }
    return out_guid;
}

// 0x141B9A6F0 (1399B) [IDA 0x141B99AF0]
u8* WorldFrameCtor(u8* wf) {
    w97k_wf_base_ctor_1408e7d40(wf);
    *w97_at<u32>(wf, 852) = 1;
    *reinterpret_cast<void**>(wf) = &g_w97k_wf_vft0_142832fd0;
    *w97_at<void*>(wf, 40) = &g_w97k_wf_vft1_1428331e8;
    *w97_at<void*>(wf, 472) = g_w97k_wf_vft2_1428332d0;

    const i32 offs[3] = {776, 800, 824};
    for (i32 i = 0; i < 3; ++i) {
        const i32 off = offs[i];
        *reinterpret_cast<i32*>(wf + off - 8) = 0;
        *reinterpret_cast<u64*>(wf + off) = reinterpret_cast<u64>(wf + off);
        *w97_at<u64>(wf + off, 8) = reinterpret_cast<u64>(wf + off) | 1ull;
    }
    *w97_at<u64>(wf, 840) = 0;
    *w97_at<u32>(wf, 848) = 1;
    std::memset(wf + 856, 0, 100);
    *w97_at<u32>(wf, 972) |= 1u;
    std::memset(wf + 976, 0, 32);

    W97kMat4 m{};
    init_mat4_identity(&m);
    std::memcpy(wf + 1008, &m, sizeof(m));
    std::memset(wf + 1072, 0, 48);
    *w97_at<u64>(wf, 1120) = 8;
    *w97_at<u64>(wf, 1128) = 0;
    *w97_at<u64>(wf, 1136) = 0;
    *w97_at<float>(wf, 1144) = 1.0f;
    *w97_at<u32>(wf, 1160) = 0;

    g_w97k_wf_inst_1432539f8 = wf;
    void* scene = w93d_world_ctx_140213fe0();
    *w97_at<void*>(wf, 840) = scene;
    w97k_scene_init_141a52730(scene, 1);
    w97k_scene_prep_141a57720(scene);

    u8 extra[16]{};
    w97k_scene_reg_cb_141a4cd70(scene, 0, reinterpret_cast<void*>(w97k_wf_cb0_141ba63c0), wf, extra);
    w97k_scene_reg_cb_141a4cd70(scene, 1, reinterpret_cast<void*>(w97k_wf_cb1_141ba6380), wf, extra);
    w97k_scene_reg_cb_141a4cd70(scene, 2, reinterpret_cast<void*>(w97k_wf_cb2_141ba6740), wf, extra);
    w97k_scene_reg_cb_141a4cd70(scene, 3, reinterpret_cast<void*>(w97k_wf_cb3_141ba6430), wf, extra);

    w97k_wf_sub_a_1408f0030(wf);
    w97k_wf_sub_b_1408f1680(wf);
    w97k_wf_sub_c_1408cb070(wf + 40);
    w97k_wf_sub_d_1408ea310(wf, 1);
    w97k_wf_sub_d_1408ea310(wf, 5);
    w97k_wf_sub_d_1408ea310(wf, 6);
    u32 f492 = *w97_at<u32>(wf, 492);
    if ((f492 & 0x20000u) == 0) {
        w97k_wf_set_flag_1408efd80(wf, 0x20000u, 1);
        w97k_wf_sub_e_1408f1850(wf);
        f492 = *w97_at<u32>(wf, 492);
    }
    if ((f492 & 0x40000u) == 0) {
        w97k_wf_set_flag_1408efd80(wf, 0x40000u, 1);
        w97k_wf_sub_f_1408f1790(wf);
    }
    w97k_wf_sub_d_1408ea310(wf, 4);
    w97k_wf_sub_g_1408cab60(wf + 40, 1);
    std::memset(wf + 1164, 0, 13392);

    void* cam = Adapt_w57a_AllocTagged(968, 1, kWorldFrameFile, fnv1a_tail(kWorldFrameFile), 2055, 0);
    *w97_at<void*>(wf, 14560) = w97k_wf_cam_ctor_141956210(cam);
    *w97_at<u32>(wf, 848) = 5;
    w97k_scene_set_cb1_141a52900(reinterpret_cast<void*>(w97k_wf_tick_cb_141ba3240));
    w97k_scene_set_cb2_141a51ad0(reinterpret_cast<void*>(w97k_wf_draw_cb_141b9d530));

    struct ErrObj { void* vtbl; void* a; void* b; u64 c; i32 d; } err{};
    err.vtbl = &g_w97k_err_vft_1425e5a90;
    err.a = &err.a;
    err.b = &err.a;
    for (i32 i = 0; i < 2; ++i) {
        g_w97k_res_out_143253a98[i] = w97k_res_load_1414c1ea0(g_w97k_res_names_142bcb720[i], 532916, &err, 0, 1, 0);
        w97k_res_check_1414c83b0(&err, 1);
    }

    w97k_reg_ev_141480850(reinterpret_cast<void*>(w97k_ev_cb_141ba7240), nullptr);
    g_w97k_wf_d0_143253aa8 = 0;
    g_w97k_wf_d1_143253aac = 0;
    g_w97k_wf_q0_143253a80 = 0;
    g_w97k_wf_x0_143253a60 = _mm_setzero_ps();
    g_w97k_wf_x1_143253a70 = _mm_setzero_ps();
    w97k_wf_init_x_141ba6d70(wf, nullptr);
    w97k_wf_init_y_141ba6c80(wf, nullptr);

    u64 key = 532916;
    u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97k_db_far_142cef940, 0, 0, &key);
    u32 fa = 0, fb = 0;
    if (rec) {
        fb = w97k_db2_u32a_141b9c0c0(rec + 20);
        fa = w97k_db2_u32b_141b9beb0(rec + 20);
    }
    w97k_apply_far_141567430(fa, fb);
    std::memset(&g_w97k_wf_x1_143253a70, 0, 4);
    w97k_wf_init_z_141ba6fd0(wf, nullptr);
    w97k_wf_init_w_141ba8fc0(wf);
    w97k_reg_shutdown_1425115e0(reinterpret_cast<void*>(w97k_wf_shutdown_141bab4f0));
    w97v_has_d3d_1403e2db0();
    *w97_at<void*>(wf, 1152) = w94e_get_rand_1411cefc0();
    w94d_ma_ctx_dtor_1405b84a0(reinterpret_cast<W94dMapArtLoadCtx*>(&err));
    return wf;
}

// 0x141Aeadf0 (1250B) [IDA 0x141AEA1F0]
u8* WorldViewCtor(u8* wv, void* a2, void* a3, i32 flags) {
    *w97_at<u32>(wv, 44) = 23;
    *w97_at<u64>(wv, 24) = 0;
    *w97_at<u64>(wv, 32) = 0;
    *w97_at<u64>(wv, 272) = 0;
    *w97_at<u32>(wv, 280) = 0;
    *w97_at<u32>(wv, 208) = 0;
    std::memset(wv + 216, 0, 20);
    *w97_at<u32>(wv, 252) = 0;
    std::memset(wv + 288, 0, 68);
    *w97_at<u32>(wv, 40) = 3;
    std::memset(wv + 356, 0, 96);
    for (i32 i = 0; i < 6; ++i) {
        *reinterpret_cast<u64*>(wv + 452 + i * 16) = 0;
        *reinterpret_cast<float*>(wv + 460 + i * 16) = 1.0f;
    }
    std::memset(wv + 548, 0, 128);
    std::memset(wv + 688, 0, 24);
    *w97_at<u32>(wv, 712) = 1045220557u;
    *w97_at<u32>(wv, 716) = 1166639104u;
    *w97_at<u32>(wv, 720) = 1166639104u;
    *w97_at<u32>(wv, 724) = 1151500288u;
    *w97_at<u32>(wv, 728) = 1064388154u;
    *w97_at<u32>(wv, 732) = 1071877689u;
    W97kMat4 id{};
    init_mat4_identity(&id);
    for (i32 k = 0; k < 6; ++k) {
        std::memcpy(wv + 736 + k * 64, &id, sizeof(id));
    }
    *w97_at<u64>(wv, 1136) = 0;
    *w97_at<u64>(wv, 1144) = 1065353216ull;
    *reinterpret_cast<i32*>(wv) = flags;
    *w97_at<i32>(wv, 4) = 0;
    *w97_at<void*>(wv, 8) = a2;
    *w97_at<void*>(wv, 16) = a3;
    std::memset(wv + 48, 0, 136);
    *w97_at<u64>(wv, 192) = 0;
    void* inner = Adapt_w57a_AllocTagged(66840, 39, kWorldViewFile, fnv1a_tail(kWorldViewFile), 138, 0);
    *w97_at<void*>(wv, 200) = w97k_wv_inner_ctor_141b61420(inner, wv);
    *w97_at<void*>(wv, 24) = a2;
    *w97_at<u32>(wv, 40) = (flags & 4) ? 2u : ((static_cast<u32>(flags) >> 1) & 1u);
    *w97_at<u32>(wv, 44) = (flags & 2) ? 19u : 6u;
    *w97_at<void*>(wv, 32) = wv;
    *w97_at<u64>(wv, 1120) = 0;
    *w97_at<u64>(wv, 1128) = 0;
    *w97_at<u32>(wv, 1152) = 4;
    *w97_at<u64>(wv, 184) = 0;
    *w97_at<float>(wv, 676) = 1.0f;
    *w97_at<float>(wv, 680) = 1.0f;
    *w97_at<float>(wv, 684) = 1.0f;
    return wv;
}

// 0x1413CE230 (1245B) [IDA 0x1413CD630]
bool VehiclePassengerUpdate(u8* vp) {
    i32 mode = *w97_at<i32>(vp, 32);
    if ((mode == 2 || mode == 5) && (vp[24] & 1u) == 0) return true;
    u32 rec_id = *w97_at<u32>(vp, 116);
    u8 key_tmp = 0;
    u8* rec = rec_id ? Adapt_w90_spell_get_record_1408644b0(g_w97k_db_veh_142ccbe50, rec_id, 0, &key_tmp) : nullptr;
    bool has_g64 = (*w97_at<u64>(vp, 64) >> 58) != 0;
    u8* host = Adapt_w90_taxi_lookup_141484770(reinterpret_cast<const W97kGuid*>(vp + (has_g64 ? 56 : 40)), 8, kVehPassFile, has_g64 ? 1457 : 1459);
    *w97_at<u32>(vp, 24) &= ~0x10u;

    u8* unit = *w97_at<u8*>(vp, 16);
    using GetSoFn = void* (*)(void*);
    using GetPosFn = W97kVec3* (*)(void*, W97kVec3*);
    using VoidFn = void (*)(void*);
    void* so = (*reinterpret_cast<GetSoFn>((*reinterpret_cast<void***>(unit))[95]))(unit);
    if (!so) return true;

    if (mode == 0) {
        if (w97k_so_parent_1404b87e0(so)) w97k_so_detach_141a55910(so, 1);
        if ((*w97_at<u32>(vp, 24) & 0x200u) && (*w97_at<u64>(vp, 168) || *w97_at<u64>(vp, 176)) && *w97_at<i32>(vp, 188) == 2) {
            return false;
        }
        W97kVec3 pos{}, facing{};
        w97k_unit_facing_14119d7f0(unit + 5600, &facing);
        (*reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(*w97_at<void*>(unit, 8)))[11]))(*w97_at<void*>(unit, 8));
        (*reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(unit))[58]))(unit);
        (*reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(unit))[56]))(unit, &pos);
        w97k_so_set_pos_141a574f0(so, &pos, 0, 0, reinterpret_cast<const W97kQuat*>(&facing), -1);
        return true;
    }

    W97kVec3 target_pos{};
    if ((u32)(mode - 3) > 1u && (*w97_at<u64>(vp, 96) >> 58)) {
        w97k_veh_xform_1413c9e80(vp, &target_pos, vp + 204, vp + 192);
    } else {
        std::memcpy(&target_pos, vp + 192, sizeof(target_pos));
    }

    W97kMat4 mat{};
    init_mat4_identity(&mat);
    W97kVec3 out_pos{};
    W97kQuat out_rot{};
    void* attach_so = nullptr;
    i32 attach_bone = 0;
    bool use_mat = false;

    if (!rec) {
        (*reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(unit))[56]))(unit, &out_pos);
        (*reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(unit))[58]))(unit);
        (*reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(*w97_at<void*>(unit, 8)))[11]))(*w97_at<void*>(unit, 8));
        w97k_unit_facing_14119d7f0(unit + 5600, &out_rot);
    } else if ((mode == 2 || mode == 5) && !((*w97_at<u32>(vp, 24) & 0x200u) && (*w97_at<u64>(vp, 168) || *w97_at<u64>(vp, 176)) && *w97_at<i32>(vp, 188) == 2)) {
        float t = *w97_at<float>(vp, 104);
        float dt = static_cast<float>(*w97_at<i32>(vp, 80) - *w97_at<i32>(vp, 76)) * 0.001f;
        float arc = 0.0f;
        float g = *w97_at<float>(vp, 256);
        if (std::fabs(g) > 9.9999997e-5f) {
            float td = t * dt;
            arc = ((g * 0.5f * td * dt) - (g * 0.5f * td * td)) * *w97_at<float>(vp, 260);
        }
        float max_d = std::fmin(dt, 0.22499999f);
        float rem = dt - t * dt;
        W97kVec3 dst{};
        void* hso = host ? (*reinterpret_cast<GetSoFn>((*reinterpret_cast<void***>(host))[95]))(host) : nullptr;
        if (rem <= max_d && max_d > 1.1920929e-7f) {
            if (mode == 2 && hso && w96e_pos_obj_ok_141a574e0(hso)) {
                w97k_veh_sample_1413c9b20(vp, host, hso, rec, &dst, &out_rot);
            } else {
                (*reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(unit))[56]))(unit, &dst);
                out_rot.w = 1.0f;
            }
            float w = std::fmax(0.0f, std::fmin(rem / max_d, 1.0f));
            float len = std::sqrt(out_rot.x * out_rot.x + out_rot.y * out_rot.y + out_rot.w * out_rot.w);
            float qx = (out_rot.x / len) * (1.0f - w);
            float qy = (out_rot.y / len) * (1.0f - w);
            float qw = ((out_rot.w / len) - 1.0f) * (1.0f - w) + 1.0f;
            float n2 = qx * qx + qy * qy + qw * qw;
            if (n2 > 2.3841858e-7f) {
                float inv = 1.0f / std::sqrt(n2);
                out_rot.x = qx * inv; out_rot.y = qy * inv; out_rot.w = qw * inv;
            } else {
                out_rot = {0, 0, 0, 1};
            }
        } else {
            if (mode == 2 && hso && w96e_pos_obj_ok_141a574e0(hso)) {
                w97k_veh_sample_1413c9b20(vp, host, hso, rec, &dst, nullptr);
            } else {
                (*reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(unit))[56]))(unit, &dst);
            }
            out_rot.w = 1.0f;
        }
        out_pos = {
            target_pos.x * (1.0f - t) + dst.x * t,
            target_pos.y * (1.0f - t) + dst.y * t,
            target_pos.z * (1.0f - t) + dst.z * t + arc,
        };
        (*reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(*w97_at<void*>(unit, 8)))[11]))(*w97_at<void*>(unit, 8));
    } else if (static_cast<u32>(mode - 3) <= 1u) {
        if (!host) return true;
        if ((vp[24] & 0x20u) == 0) w97k_veh_setup_1413cdf60(vp, rec, so);
        attach_so = (*reinterpret_cast<GetSoFn>((*reinterpret_cast<void***>(host))[95]))(host);
        if (attach_so && w96e_pos_obj_ok_141a574e0(attach_so)) {
            u8 bi = w97k_db2_u8_1412ab890(rec + 24);
            attach_bone = (bi >= 28u) ? -1 : g_w97k_seat_bones_142957f50[static_cast<i8>(bi)];
            w97k_veh_calc_mat_1413c9750(vp, &mat, &attach_so, host, rec, attach_bone, *w97_at<i32>(unit, 6820));
            use_mat = true;
        } else {
            (*reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(unit))[56]))(unit, &out_pos);
            (*reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(unit))[58]))(unit);
            (*reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(*w97_at<void*>(unit, 8)))[11]))(*w97_at<void*>(unit, 8));
            w97k_unit_facing_14119d7f0(unit + 5600, &out_rot);
        }
    } else {
        if ((vp[24] & 0x20u) == 0) w97k_veh_setup_1413cdf60(vp, rec, so);
        bool attached = false;
        if (*w97_at<u64>(vp, 48) >> 58) {
            u8* seat_host = Adapt_w90_taxi_lookup_141484770(w97_at<const W97kGuid>(vp, 40), 8, kVehPassFile, 1610);
            if (seat_host) {
                u8* seat = static_cast<u8*>(w97k_veh_seat_1413bdf00(seat_host, vp[72]));
                attach_so = (*reinterpret_cast<GetSoFn>((*reinterpret_cast<void***>(seat_host))[95]))(seat_host);
                if (seat && (w97k_db2_u8_1412ab890(seat + 24) & 0x80u) == 0 && attach_so && w96e_pos_obj_ok_141a574e0(attach_so)) {
                    u8 bi = w97k_db2_u8_1412ab890(rec + 24);
                    attach_bone = (bi >= 28u) ? -1 : g_w97k_seat_bones_142957f50[static_cast<i8>(w97k_db2_u8_1412ab890(seat + 24))];
                    w97k_veh_calc_mat_1413c9750(vp, &mat, &attach_so, host, seat, attach_bone, *w97_at<i32>(vp, 244));
                    use_mat = true;
                    attached = true;
                }
            }
        }
        if (!attached) {
            out_pos = target_pos;
            (*reinterpret_cast<VoidFn>((*reinterpret_cast<void***>(*w97_at<void*>(unit, 8)))[11]))(*w97_at<void*>(unit, 8));
            w97k_unit_facing_14119d7f0(unit + 5600, &out_rot);
            attach_so = nullptr;
            attach_bone = 0;
        }
    }

    void* cur_parent = w97k_so_parent_1404b87e0(so);
    if (cur_parent != attach_so || w97k_so_bone_141a563b0(so) != attach_bone) {
        if (cur_parent) w97k_so_detach_141a55910(so, 1);
        if (attach_so) {
            w93c_model_attach_141a56370(so, attach_so, attach_bone, 0, 0);
            u8* flag_obj = *reinterpret_cast<u8**>(host + 7426 * 8);
            if (flag_obj) *w97_at<u32>(flag_obj, 12) |= 2u;
        }
    }
    if (*w97_at<void*>(vp, 16)) w97k_veh_notify_1412f76f0();
    if (use_mat) w97w_mdl_set_xform_141a57510(so, &mat);
    else w97k_so_set_pos_141a574f0(so, &out_pos, 0, 0, &out_rot, 3);
    if (*w97_at<u32>(unit, 332) & 0x40000u) *w97_at<u32>(vp, 24) |= 0x10u;
    else *w97_at<u32>(vp, 24) &= ~0x10u;
    return true;
}

// 0x141366BC0 (1199B) [IDA 0x141365FC0]
void GameObjectTransportUpdate(u64* go, i32 cur_time, u32 dt) {
    u8* data = reinterpret_cast<u8*>(go[1]);
    i32 prev_state = static_cast<i32>(go[11]);
    i32 map_id = -1;
    u32 new_state = 0, out_b = 0;
    i32 out_a = 0, out_c = 0, out_d = 0;
    W97kVec3 pos{};
    u32 t = static_cast<u32>(cur_time) + *w97_at<u32>(data, 1240);
    w97k_go_eval_14249cab0(go + 12, t, dt, &map_id, &new_state, &pos, &out_a, &out_b, &out_c, &out_d, 0);

    i32 next_map = 0;
    u32 next_t = 0;
    if (static_cast<u32>(map_id) != w90_player_spell_id_141483eb0() &&
        w97k_go_next_kf_14249c840(go + 12, t + dt, &next_map, &next_t) &&
        static_cast<u32>(next_map) == w90_player_spell_id_141483eb0()) {
        t = next_t;
        dt = 0;
        w97k_go_eval_14249cab0(go + 12, t, 0, &map_id, &new_state, &pos, &out_a, &out_b, &out_c, &out_d, 0);
    }

    if (static_cast<u32>(map_id) != w90_player_spell_id_141483eb0()) {
        u8* pl = w97k_active_player_1412c87a0();
        if (pl) {
            using GetGuidFn = const W97kGuid* (*)(void*);
            const W97kGuid* pg = (*reinterpret_cast<GetGuidFn>((*reinterpret_cast<void***>(pl))[66]))(pl);
            const auto* gg = *w97_at<const W97kGuid* const>(go[1], 16);
            if (gg->lo == pg->lo && gg->hi == pg->hi) {
                w97k_go_despawn_1411a3db0(static_cast<u32>(go[11] >> 32));
            }
        }
        return;
    }

    using CalcStateFn = u32 (*)(void*, u32);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(go) + 80) = t;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(go) + 92) = (*reinterpret_cast<CalcStateFn>((*reinterpret_cast<void***>(go))[49]))(go, t);
    w97k_go_post_eval_141364970(go, dt, &pos, 0);
    w97k_go_set_pos_14118eb00(reinterpret_cast<u8*>(go[1]) + 400, &pos);

    u8* m = reinterpret_cast<u8*>(go[1]) + 1152;
    W97kMat4 id{};
    init_mat4_identity(&id);
    std::memcpy(m, &id, sizeof(id));
    std::memcpy(m + 48, &pos, sizeof(pos));
    w97ak_mat_rot_141596170(m);
    w97x_mat_rot_pitch_1415960e0(m);
    w97x_mat_rot_yaw_141596050(m);

    W97kQuat q{};
    w97k_mat_to_quat_1415a28e0(&q, m);
    w97k_go_set_quat_14118db00(reinterpret_cast<u8*>(go[1]) + 448, &q);
    reinterpret_cast<u8*>(go[1])[464] |= 2u;

    void* so = reinterpret_cast<void*>(go[3]);
    if (so) {
        w97k_so_set_xform_141a50710(so, m);
        bool f1 = (reinterpret_cast<u8*>(go)[84] & 1u) != 0;
        if (!f1) {
            if (w97k_so_has_flag_141a4fde0(so)) {
                W97kQuat z{};
                w97k_so_visit_141a50230(so, reinterpret_cast<void*>(w97k_go_vis_cb_14129ed90), &z, 0);
                w97k_go_dirty_14135ea10(go);
            }
            f1 = (reinterpret_cast<u8*>(go)[84] & 1u) != 0;
        }
        if (f1 && *reinterpret_cast<u32*>(reinterpret_cast<u8*>(go) + 88) != new_state) {
            u32 st = (new_state < 4u) ? g_w97k_go_states_142ba9fd8[new_state] : 0u;
            w97k_so_set_state_141a501b0(so, st, 0, 0);
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(go) + 88) = new_state;
            u8* d = reinterpret_cast<u8*>(go[1]);
            u8* p = d ? *w97_at<u8*>(d, 8) : nullptr;
            void* anim = p ? *w97_at<void*>(p, 408) : nullptr;
            if (anim) {
                for (i32 k = 2; k <= 5; ++k) {
                    if (k == static_cast<i32>(new_state) + 2) w97k_go_anim_a_1413855f0(anim, k, 1);
                    else w97k_go_anim_b_1413857e0(anim, k, 1);
                }
            }
        }
    }

    u32 sync_flag = 0;
    w97k_go_sync_14135ebe0(go, &sync_flag);
    u32* bslot = reinterpret_cast<u32*>(reinterpret_cast<u8*>(go) + 200);
    u32 old_b = *bslot;
    if (old_b != out_b) {
        *bslot = out_b;
        if (sync_flag != 0 && prev_state != -1) {
            W97kGuid g{};
            std::memcpy(&g, w97k_wf_cur_141ba0ad0() + 152, sizeof(g));
            u8* obj = Adapt_w90_taxi_lookup_141484770(&g, 1, kGameObjFile, 2462);
            w97k_go_dbg_begin_141a52800(reinterpret_cast<void*>(w97k_go_dbg_cb_1402347d0), 0);
            w97k_go_dbg_tag_140233480(*reinterpret_cast<u32*>(*w97_at<u8*>(go[1], 16) + 16), old_b);
            void* dbg_scene = w93d_world_ctx_140213fe0();
            W97kQuat tmp{};
            using GetPosFn = void* (*)(void*, W97kQuat*);
            void* p = (*reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(obj))[56]))(obj, &tmp);
            w97k_go_dbg_draw_141a50f40(dbg_scene, p, 0, "Movement : Transport");
            w97k_go_dbg_end1_1412a6040();
            w97k_go_dbg_end2_140232cd0();
            w97k_go_dbg_begin_141a52800(nullptr, 0);
        }
    }
}
