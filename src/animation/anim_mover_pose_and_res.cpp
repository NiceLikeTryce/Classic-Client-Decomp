#include "wow/animation.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern i32 os_utf8_to_wide_140205b50(wchar_t* dst, i32 dstLen, const char* src, i32 maxLen, void* a, void* b); // 0x140205B50
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w97m_buf_rel_1403e2200(void* buf); // 0x1403E2E00
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern std::int16_t CoreClassifyDouble(double val); // 0x1405271E0
struct W92Vec3 {
    float x;
    float y;
    float z;
};
extern void w92_camera_get_pos_14118ef40(void* mover, W92Vec3* out, void* extra); // 0x14118EF40
struct VehicleMoveSnapshot {
    u8 bytes[0x50];
};
struct VehiclePassengerNode;
extern void vehicle_capture_move_14119ab80(VehicleMoveSnapshot* out, VehiclePassengerNode* node); // 0x14119AB80
extern std::uint8_t w97an_disp_mat_141285fb0(void* g, void* out); // 0x141286BB0
extern void scene_obj_clamp_warn_141599750(); // 0x141599750
extern void w97ak_vec_store_14159a530(float* out, const __m128* in); // 0x14159B130

extern void anim_list_shrink_1411c2f30(void* list, u32 drop_cnt, void* ret_addr); // 0x1411C2F30
extern void anim_cb_unreg_a_1403e8e00(void* fn, u32 zero); // 0x1403E8E00
extern void anim_cb_unreg_b_1403e8e20(void* fn, u32 zero); // 0x1403E8E20
extern void anim_sub_release_a_14229c730(void* sub); // 0x14229C730
extern void anim_sub_release_b_14229d220(void* sub); // 0x14229D220
extern void* anim_mover_owner_141286a90(void* mover); // 0x141286A90
extern void anim_mover_vel_notify_141194720(void* mover, const float* vel, u8 flag); // 0x141194720
extern void anim_mover_speed_sync_141196340(void* mover, u32 zero, u8 flag); // 0x141196340
extern void anim_mover_stop_141191860(void* mover, u32 a, u32 b); // 0x141191860
extern void anim_mover_set_state_141195450(void* mover, float param, u32 a, u32 b); // 0x141195450
extern void anim_child_detach_1412869d0(void* child); // 0x1412869D0
extern void anim_hit_buf_dtor_1403e5700(void* buf); // 0x1403E5700
extern void anim_hit_tail_dtor_1414f1860(void* tail); // 0x1414F1860
extern void anim_hit_base_dtor_14116ade0(void* self); // 0x14116ADE0
extern void anim_quat_from_mat_1415a3100(float* out_quat, const void* mat); // 0x1415A3100
extern float anim_atan2f_140542a74(float y, float x); // 0x140542A74
extern char* anim_strrchr_1405004a8(char* s, i32 ch); // 0x1405004A8
extern u8 anim_veh_apply_move_1411ac4b0(void* mover, u32 mode, void* target, u32 code, float time_val); // 0x1411AC4B0
extern void* anim_res_find_1411136a0(void* pool, u32 a, u32 b, u8 flag); // 0x1411136A0
extern void* anim_res_alloc_141114700(u32 flags); // 0x141114700
extern i32 anim_res_init_1411416c0(void* obj, void* mgr, void* entry, u32 zero, u32 arg, u32 flags); // 0x1411416C0
extern void anim_res_destroy_1411150f0(void* obj); // 0x1411150F0
extern void anim_res_release_14112b180(void* entry); // 0x14112B180
extern void anim_pose_commit_14116b930(void* obj); // 0x14116B930

struct AnimGlobalList {
    i32 count;
    u32 pad4;
    void** items;
};

struct AnimHitNode {
    void* vtbl;
    u8 pad8[0x18];
    AnimHitNode** prev_next;
    AnimHitNode* next;
    u8 pad30[0x390];
    void* list_next;
    void** list_prev;
    u8 pad3d0[0x08];
    u8 buf_3d8[0x10];
    u8 buf_3e8[0x08];
    u8 buf_3f0[0x20];
    u8 tail_410[0x08];
};

struct AnimMoverLink {
    std::uintptr_t prev;
    std::uintptr_t next;
};

struct AnimMoverObj {
    AnimMoverLink link_a;
    u8 pad10[0x38];
    AnimMoverLink link_b;
    u32 flags_58;
    u32 flags_5c;
    u8 pad60[0x1C];
    float dir[3];
    u8 pad88[0x1C];
    float speed;
    u8 pada8[0x10];
    float pitch;
    u8 padbc[0x1C];
    std::uint8_t* extra;
    void* child;
    void* aux;
};

struct AnimPoseHolder {
    u8 pad0[0x100];
    float rows[4][4];
};

struct AnimResMgr {
    u32 kind;
    u8 pad4[0x1C];
    void* pool;
    u8 pad28[0x90];
    u8 lock[0x28];
};

extern AnimGlobalList g_anim_active_list_142f42ce0;
extern void* g_anim_tick_cb_a_1411c2a00;
extern void* g_anim_tick_cb_b_1411c2a38;
extern const char g_anim_free_tag_1427bc040[];
extern const float g_anim_ident_mat_1425e82e0[16];
extern const char g_anim_mat_tag_1427bb310[];
extern i32 (*g_win_get_disk_free_1425d16e8)(const wchar_t*, u64*, u64*, u64*);

static void anim_unlink_intrusive(AnimMoverLink* lnk) noexcept {
    auto* prev = reinterpret_cast<std::uintptr_t*>(lnk->prev);
    if (prev == nullptr) return;
    std::uintptr_t next_raw = lnk->next;
    std::uintptr_t* next_slot = nullptr;
    if ((next_raw & 1u) == 0u && next_raw != 0u) {
        std::intptr_t delta = static_cast<std::intptr_t>(
            static_cast<u32>(reinterpret_cast<std::uintptr_t>(lnk)) -
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(prev) + 8u));
        next_slot = reinterpret_cast<std::uintptr_t*>(next_raw + delta);
    } else {
        next_slot = reinterpret_cast<std::uintptr_t*>(next_raw & ~static_cast<std::uintptr_t>(1u));
    }
    *next_slot = reinterpret_cast<std::uintptr_t>(prev);
    prev[1] = next_raw;
    lnk->prev = 0u;
    lnk->next = 0u;
}

// 0x1411C2240 (real 0x1411C2E40, 236B)
void anim_global_unregister_1411C2240(u8* obj) {
    i32 count = g_anim_active_list_142f42ce0.count;
    i32 idx = count - 1;
    while (idx >= 0 && g_anim_active_list_142f42ce0.items[idx] != obj) {
        --idx;
    }
    if (idx >= 0) {
        --count;
        g_anim_active_list_142f42ce0.items[idx] = g_anim_active_list_142f42ce0.items[count];
        if (count > g_anim_active_list_142f42ce0.count) {
            anim_list_shrink_1411c2f30(&g_anim_active_list_142f42ce0, static_cast<u32>(count - g_anim_active_list_142f42ce0.count), nullptr);
        }
        g_anim_active_list_142f42ce0.count = count;
    }
    if (count == 0) {
        anim_cb_unreg_a_1403e8e00(g_anim_tick_cb_a_1411c2a00, 0u);
        anim_cb_unreg_b_1403e8e20(g_anim_tick_cb_b_1411c2a38, 0u);
    }
    auto** vtbl = *reinterpret_cast<void***>(obj);
    using ResetFn = void (*)(void*);
    reinterpret_cast<ResetFn>(vtbl[15])(obj);

    void** p198 = reinterpret_cast<void**>(obj + 0x198u);
    if (*p198 != nullptr) {
        w57a_SMemFree(*p198, g_anim_free_tag_1427bc040, 0xD5);
        *p198 = nullptr;
    }
    if (obj[0x188u] != 0u) {
        anim_sub_release_a_14229c730(obj + 0x18u);
        obj[0x188u] = 0u;
    }
    anim_sub_release_b_14229d220(obj + 0x80u);
}

// 0x14119D7F0 (real 0x14119E3F0, 233B)
float* anim_transform_offset_14119D7F0(u8* mover, float out[3]) {
    u64 id = *reinterpret_cast<u64*>(mover + 0x18u);
    float* local = reinterpret_cast<float*>(mover + 0x100u);
    if ((id >> 58) == 0u) {
        out[0] = local[0];
        out[1] = local[1];
        out[2] = local[2];
        return out;
    }
    float mat[16]{};
    std::memcpy(mat, g_anim_ident_mat_1425e82e0, sizeof(mat));
    w97an_disp_mat_141285fb0(mover + 0x10u, mat);
    __m128 r0 = _mm_loadu_ps(mat);
    __m128 r1 = _mm_loadu_ps(mat + 4);
    __m128 r2 = _mm_loadu_ps(mat + 8);
    __m128 v = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(local[1]), r1), _mm_mul_ps(_mm_set1_ps(local[0]), r0)),
        _mm_mul_ps(_mm_set1_ps(local[2]), r2));
    w97ak_vec_store_14159a530(out, &v);
    return out;
}

// 0x14119A650 (real 0x14119B250, 215B)
void anim_mover_attach_owner_14119A650(u8* mover) {
    if (*reinterpret_cast<void**>(mover + 0x50u) != nullptr) {
        return;
    }
    auto* owner = static_cast<u8*>(anim_mover_owner_141286a90(mover));
    if (owner == nullptr) {
        return;
    }
    i32 link_off = *reinterpret_cast<i32*>(owner + 0x128u);
    auto* lnk = reinterpret_cast<AnimMoverLink*>(mover + link_off);
    anim_unlink_intrusive(lnk);

    auto* head = reinterpret_cast<AnimMoverLink*>(owner + 0x130u);
    lnk->prev = reinterpret_cast<std::uintptr_t>(head);
    lnk->next = head->next;
    std::uintptr_t tail_raw = head->next;
    if ((tail_raw & 1u) == 0u && tail_raw != 0u) {
        i32 off = link_off;
        if (off < 0) {
            off = static_cast<i32>(static_cast<u32>(reinterpret_cast<std::uintptr_t>(head)) -
                                   *reinterpret_cast<u32*>(reinterpret_cast<u8*>(head->prev) + 8u));
        }
        *reinterpret_cast<std::uintptr_t*>(tail_raw + off) = reinterpret_cast<std::uintptr_t>(lnk);
    } else {
        *reinterpret_cast<std::uintptr_t*>(tail_raw & ~static_cast<std::uintptr_t>(1u)) =
            reinterpret_cast<std::uintptr_t>(lnk);
    }
    head->next = reinterpret_cast<std::uintptr_t>(mover);
}

// 0x141190200 (real 0x141190E00, 212B)
bool anim_mover_set_pitch_141190200(AnimMoverObj* m, float pitch) {
    if (std::fabs(pitch - m->pitch) < 2.38418579e-7f) {
        return false;
    }
    u32 f = m->flags_58;
    bool notify = ((f & 0x60000Fu) != 0u) && (((f >> 24) & 1u) == 0u) && ((f & 0x100002u) == 0x100002u);
    float vel[3]{m->speed * m->dir[0], m->speed * m->dir[1], m->speed * m->dir[2]};
    m->pitch = pitch;
    if (notify) {
        anim_mover_vel_notify_141194720(m, vel, 1u);
    }
    anim_mover_speed_sync_141196340(m, 0u, 1u);
    if (((m->flags_58 >> 11) & 1u) == 0u) {
        anim_mover_stop_141191860(m, 0u, 0u);
    }
    return true;
}

// 0x14118EE70 (real 0x14118FA70, 212B)
void anim_mover_cleanup_14118EE70(AnimMoverObj* m) {
    if (m->child != nullptr) {
        anim_child_detach_1412869d0(m->child);
        m->child = nullptr;
    }
    if (m->aux != nullptr) {
        blz_free_sized_14020a260(m->aux, 0x28u);
        m->aux = nullptr;
    }
    anim_unlink_intrusive(&m->link_b);
    anim_unlink_intrusive(&m->link_a);
}

// 0x14116D340 (real 0x14116DF40, 211B)
AnimHitNode* anim_hit_node_dtor_14116D340(AnimHitNode* node, u32 delete_flags) {
    node->vtbl = nullptr;
    anim_hit_buf_dtor_1403e5700(node->buf_3d8);
    w97m_buf_rel_1403e2200(node->buf_3f0);
    w97m_buf_rel_1403e2200(node->buf_3e8);
    anim_hit_tail_dtor_1414f1860(node->tail_410);
    if (node->prev_next != nullptr) {
        *node->prev_next = node->next;
    }
    if (node->next != nullptr) {
        node->next->prev_next = node->prev_next;
    }
    node->prev_next = nullptr;
    node->next = nullptr;
    if (node->list_next != nullptr) {
        *node->list_prev = node->list_next;
        *reinterpret_cast<void**>(static_cast<u8*>(node->list_next) + 8u) = node->list_prev;
    }
    node->list_prev = nullptr;
    node->list_next = nullptr;
    anim_hit_base_dtor_14116ade0(node);
    if ((delete_flags & 1u) != 0u) {
        blz_free_sized_14020a260(node, 0x418u);
    }
    return node;
}

// 0x14118E470 (real 0x14118F070, 210B)
float anim_facing_angle_14118E470(const u8* mover) {
    float q[4]{};
    anim_quat_from_mat_1415a3100(q, mover + 0x30u);
    float cos_a = 1.0f - (2.0f * q[1] * q[1] + 2.0f * q[2] * q[2]);
    float sin_a = 2.0f * q[2] * q[3] + 2.0f * q[1] * q[0];
    constexpr float kEps = 2.38418579e-7f;
    if (std::fabs(cos_a) < kEps) {
        return (sin_a < 0.0f) ? 4.71238899f : 1.57079637f;
    }
    if (std::fabs(sin_a) < kEps) {
        return (cos_a > 0.0f) ? 0.0f : 3.14159274f;
    }
    float ang = anim_atan2f_140542a74(sin_a, cos_a);
    scene_obj_clamp_warn_141599750();
    return ang;
}

// 0x1411CA5B0 (real 0x1411CB1B0, 207B)
u64 anim_get_disk_free_1411CA5B0(const char* path) {
    if (path == nullptr) {
        return 0u;
    }
    char dir[0x104]{};
    std::size_t i = 0u;
    for (; i < 0x103u && path[i] != '\0'; ++i) {
        dir[i] = path[i];
    }
    dir[i] = '\0';
    char* slash = anim_strrchr_1405004a8(dir, '\\');
    if (slash != nullptr) {
        *slash = '\0';
    }
    wchar_t wdir[0x104]{};
    os_utf8_to_wide_140205b50(wdir, 0x104, dir, 0x7FFFFFFF, nullptr, nullptr);
    u64 free_avail = 0u;
    u64 total_bytes = 0u;
    if (g_win_get_disk_free_1425d16e8(wdir, &free_avail, &total_bytes, nullptr) != 0) {
        return free_avail;
    }
    return 0u;
}

// 0x1411A5C50 (real 0x1411A6850, 207B)
bool anim_veh_apply_step_1411A5C50(u8* mover, u32 mode, void* target, float time_val) {
    VehicleMoveSnapshot snap{};
    vehicle_capture_move_14119ab80(&snap, reinterpret_cast<VehiclePassengerNode*>(mover));
    if (anim_veh_apply_move_1411ac4b0(mover, mode, target, 0x3Eu, time_val) == 0u) {
        return false;
    }
    float* cur_t = reinterpret_cast<float*>(mover + 0x110u);
    if (std::fabs(time_val - *cur_t) >= 2.38418579e-7f) {
        *cur_t = time_val;
        W92Vec3 pos{};
        w92_camera_get_pos_14118ef40(mover, &pos, mover + 0x20u);
        guard_check_icall_nop_1401fe520();
    }
    std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(mover + 0x1A8u);
    void* cb = ((raw & 1u) != 0u)
        ? reinterpret_cast<void*>(raw & ~static_cast<std::uintptr_t>(1u))
        : (mover + 0x1A8u);
    auto** vtbl = *reinterpret_cast<void***>(cb);
    using NotifyFn = void (*)(void*, u32*, void*);
    reinterpret_cast<NotifyFn>(vtbl[1])(cb, &mode, &snap);
    return true;
}

// 0x14115A990 (real 0x14115B590, 203B)
void* anim_create_res_obj_14115A990(AnimResMgr* mgr, u32 a, u32 flags, u8 flag_b, u32 arg) {
    dx12_desc_lock_1404e1320(mgr->lock);
    void* entry = anim_res_find_1411136a0(mgr->pool, a, flags, flag_b);
    void* obj = nullptr;
    if (entry != nullptr) {
        obj = anim_res_alloc_141114700(flags);
        u32 eff_flags = flags;
        if (((mgr->kind - 1u) & 0xFFFFFFFBu) == 0u) {
            eff_flags |= (1u << 13);
        }
        if (obj != nullptr) {
            if (anim_res_init_1411416c0(obj, mgr, entry, 0u, arg, eff_flags) == 0) {
                anim_res_destroy_1411150f0(obj);
                obj = nullptr;
            }
        }
        anim_res_release_14112b180(entry);
    }
    dx12_desc_unlock_1404e1360(mgr->lock);
    return obj;
}

// 0x14116C280 (real 0x14116CE80, 202B)
void anim_set_pose_matrix_14116C280(AnimPoseHolder* h, const float mat[16]) {
    if (CoreClassifyDouble(mat[0]) > 0 || CoreClassifyDouble(mat[4]) > 0 ||
        CoreClassifyDouble(mat[8]) > 0 || CoreClassifyDouble(mat[12]) > 0) {
        return;
    }
    float len_sq = mat[0] * mat[0] + mat[1] * mat[1] + mat[2] * mat[2];
    if (len_sq <= 1.1920929e-7f) {
        return;
    }
    std::memcpy(h->rows, mat, 64u);
    anim_pose_commit_14116b930(h);
}

// 0x141192350 (real 0x141192F50, 190B)
bool anim_mover_try_trigger_141192350(AnimMoverObj* m, u8 check_flag) {
    if (check_flag != 0u && (m->flags_58 & 0x10100000u) == 0x10000000u) {
        return false;
    }
    if (m->extra != nullptr) {
        u32 ef = *reinterpret_cast<u32*>(m->extra + 0x18u);
        if (((ef >> 7) & 1u) == 0u && ((ef >> 9) & 1u) != 0u) {
            return false;
        }
    }
    u32 f = m->flags_58;
    if ((f & 0x01000C00u) != 0u || (f & 0x20000200u) == 0x200u || ((m->flags_5c >> 1) & 1u) != 0u) {
        return false;
    }
    if ((f & 0x40000400u) != 0u) {
        return false;
    }
    if (m->extra != nullptr) {
        u32 ef = *reinterpret_cast<u32*>(m->extra + 0x18u);
        if (((ef >> 7) & 1u) == 0u && (ef & 0x04000040u) != 0u) {
            return false;
        }
    }
    float param = (((f >> 20) & 1u) != 0u) ? -9.09675026f : -7.95555019f;
    anim_mover_set_state_141195450(m, param, 0u, 0u);
    return true;
}
