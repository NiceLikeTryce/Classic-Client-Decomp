// Wave 99 Batch 24: Unit Teleport / Corpse Reset / AABB Corners / Movement Speed rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99ug_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99ugPreloadMsg[] = "Movement : World Preload may be needed";
static const char kW99ugCorpsePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Corpse_C.cpp";

} // namespace

extern "C" {

extern u32 dword_1427BD3C0[];
extern u8 unk_142D24720[];

extern void* sub_141BA0AD0(void* a1, u32 a2, const float* pos, void* a4);
extern void sub_1412E24C0(void* unit, u32 map_id, u64 flag);
extern double cfg16_141a4e250();
extern void sub_14118E340(void* mover, float* out_pos, void* out_rot);
extern void sub_141A567E0(void* model);
extern void sub_1410E7370(void* guid);
extern void* sub_141295540(void* obj_impl);
extern void sub_1411DC7D0(void* scene_obj, void* arg);
extern void* sub_1402133E0(u64 a1, u64 a2, u64 a3);
extern void* sub_141A577C0(void* world_mgr);
extern u64 j_cfg2_1414a63d0(void* scene, void* state, void* bounds);
extern void struct_ctor_141404c70(void* unit);
extern void* sub_14194AC40();
extern u64 sub_14194BA70(void* mgr, void* guid, u64 flag);
extern void sub_14195B330(void* cam, u64 arg, u8 preload);
extern void cfg23_1415eecd0(void* guid);
extern void sub_140213490(const char* msg);
extern void sub_141A53520(void* world_mgr, const float* pos, u8 flag);
extern u64 sub_1412A6040();

extern void sub_1405D8920(void* effect);
extern u8 sub_141A56830(void* model);
extern double sub_141A55A40(void* model);
extern u64 sub_141A565B0(void* render_obj, u64 a2, u64 a3);
extern void sub_141337D90(void* scene, const u64* guid, u64 handle);
extern u32 sub_14142B850(u8 race, u8 gender);
extern void* sub_141A556D0(void* world_mgr, u32 display_id, u64 a3, u8 a4, i32 a5);
extern void sub_1412A5B80(void* corpse, void* model, u64 a3, u64 a4);
extern void sub_141A56A30(void* model);
extern void sub_1412A2F50(void* corpse, u64 a2, u64 a3);
extern u64* sub_1409C5650(void* target_mgr);
extern void* sub_1416B4720();
extern u8 sub_1416B4470(void* party, const u64* guid, u64 flag);
extern void* sub_141484770(const u64* guid, u64 mask, const char* file, u64 line);
extern u8 sub_1409C6360(void* target_mgr, const u64* guid, i32 flag);

extern u32 sub_141295180(void* obj_impl);
extern u8 sub_141A568E0(void* model);
extern void sub_1412A48B0(void* unit);
extern void* sub_141268AF0(void* a1, void* a2);
extern u32 sub_1415DA3D0();
extern u32 sub_1412A4650(void* unit);
extern i32 sub_1412F2550(void* unit, void* player);
extern void sub_1415D6FF0();
extern void sub_141A57990(void* world_mgr);
extern void sub_1414061F0(void* unit);
extern float sub_14097AB10();
extern u8 sub_1412D5DF0(void* unit);
extern void sub_1412D1BB0(void* unit);
extern void sub_1413C3DB0(void* anim_ctrl);
extern u32 sub_14097AA80(void* ctx);
extern void sub_1413CD030(void* anim_ctrl, u32 now_ms);
extern void sub_1413F5F00(void* obj_impl, const float* speed);
extern u64 sub_14140AC40(void* unit, u64 flag);

} // extern "C"

namespace wow::unit {

// 0x1412DCF30 (896B) - UnitTeleportAndWorldPreloadCheck
u64 UnitTeleportAndWorldPreloadCheck(u64* unit, u32 map_id, const float* dst_pos, void* arg4, u8 full_reset) {
    void* active = sub_141BA0AD0(unit, map_id, dst_pos, arg4);
    bool is_active_player = false;
    if (active != nullptr) {
        const u64* guid = reinterpret_cast<const u64*>(unit[2]);
        if (w99ug_at<u64>(active, 152) == guid[0] && w99ug_at<u64>(active, 160) == guid[1]) {
            is_active_player = true;
        }
    }
    if (!is_active_player) {
        sub_1412E24C0(unit, map_id, 0ULL);
    }

    const float preload_thresh = static_cast<float>(cfg16_141a4e250());
    float cur_pos[3] = {0.0f, 0.0f, 0.0f};
    sub_14118E340(unit + 700, cur_pos, unit + 704);
    const float dx = dst_pos[0] - cur_pos[0];
    const float dy = dst_pos[1] - cur_pos[1];
    const float dz = dst_pos[2] - cur_pos[2];
    const float dist_sq = dx * dx + dy * dy + dz * dz;

    void** vtbl = reinterpret_cast<void**>(unit[0]);
    using GetModelFn = void* (*)(void*);
    using GetBoundsFn = void* (*)(void*, void*);

    if (full_reset != 0) {
        if (void* model = reinterpret_cast<GetModelFn>(vtbl[760 / 8])(unit)) {
            sub_141A567E0(model);
        }
    }

    if (dist_sq > preload_thresh) {
        sub_1410E7370(reinterpret_cast<void*>(unit[2]));
        if (void* obj_impl = reinterpret_cast<void*>(unit[1])) {
            if (void* scene_obj = sub_141295540(obj_impl)) {
                sub_1411DC7D0(scene_obj, nullptr);
            }
        }
    }

    void* world_mgr = sub_1402133E0(0, 0, 0);
    void* scene = sub_141A577C0(world_mgr);
    u64 result = reinterpret_cast<u64>(scene);
    if (scene != nullptr) {
        u8 bounds[16];
        void* b = reinterpret_cast<GetBoundsFn>(vtbl[448 / 8])(unit, bounds);
        result = j_cfg2_1414a63d0(scene, unit + 7475, b);
    }

    if (full_reset != 0) {
        struct_ctor_141404c70(unit);
        void* cam_mgr = sub_14194AC40();
        result = sub_14194BA70(cam_mgr, reinterpret_cast<void*>(unit[2]), 1ULL);
    }

    if (is_active_player) {
        if (full_reset != 0) {
            void* cam = sub_141BA0AD0(nullptr, 0, nullptr, nullptr);
            sub_14195B330(cam, 0, dist_sq > preload_thresh ? 1u : 0u);
            cfg23_1415eecd0(reinterpret_cast<void*>(unit[2]));
        }
        if (dist_sq > preload_thresh) {
            sub_140213490(kW99ugPreloadMsg);
        }
        void* wm2 = sub_1402133E0(0, 0, 0);
        sub_141A53520(wm2, cur_pos, 1u);
        sub_1412E24C0(unit, map_id, 0ULL);
        return sub_1412A6040();
    }
    return result;
}

// 0x141337610 (895B) - CorpseResetModelAndClearLootTarget
u8 CorpseResetModelAndClearLootTarget(void* corpse) {
    void** vtbl = *reinterpret_cast<void***>(corpse);
    using VoidU64Fn = void (*)(void*, u64);
    using GetGuidFn = const u64* (*)(void*);

    reinterpret_cast<VoidU64Fn>(vtbl[600 / 8])(corpse, 0ULL);
    if (void* eff = w99ug_at<void*>(corpse, 3016)) {
        sub_1405D8920(eff);
        w99ug_at<void*>(corpse, 3016) = nullptr;
    }
    w99ug_at<u32>(corpse, 3036) &= ~1u;

    void* obj_impl = w99ug_at<void*>(corpse, 8);
    if (void* model = sub_141295540(obj_impl)) {
        if (sub_141A56830(model) != 0 && static_cast<float>(sub_141A55A40(model)) > 0.01f) {
            void* scene = w99ug_at<void*>(obj_impl, 32);
            void* render_obj = w99ug_at<void*>(scene, 48);
            if (!render_obj) {
                render_obj = w99ug_at<void*>(scene, 40);
            }
            const u64 handle = sub_141A565B0(render_obj, 0, 0);
            const u64* guid = reinterpret_cast<GetGuidFn>(vtbl[528 / 8])(corpse);
            u64 guid_copy[2] = {guid[0], guid[1]};
            sub_141337D90(scene, guid_copy, handle);
            using FlushFn = void (*)(void*);
            void** impl_vtbl = *reinterpret_cast<void***>(obj_impl);
            reinterpret_cast<FlushFn>(impl_vtbl[40 / 8])(obj_impl);
        }
    }

    void* world_mgr = sub_1402133E0(0, 0, 0);
    void* desc = w99ug_at<void*>(corpse, 384);
    const u32 disp_id = sub_14142B850(w99ug_at<u8>(desc, 128), w99ug_at<u8>(desc, 129));
    void* new_model = sub_141A556D0(world_mgr, disp_id, 0, 1u, 0);
    sub_1412A5B80(corpse, new_model, 0, 0);
    if ((w99ug_at<u8>(desc, 136) & 1u) != 0) {
        reinterpret_cast<VoidU64Fn>(vtbl[592 / 8])(corpse, 0ULL);
    }
    if (new_model != nullptr) {
        sub_141A56A30(new_model);
    }
    sub_1412A2F50(corpse, 0, 0);

    const u64* cur_target = sub_1409C5650(unk_142D24720);
    const u64* self_guid = w99ug_at<const u64*>(corpse, 16);
    if (self_guid[0] == cur_target[0] && self_guid[1] == cur_target[1]) {
        u64 next_target[2] = {0, 0};
        if (void* party = sub_1416B4720()) {
            const u64* owner_guid = reinterpret_cast<const u64*>(desc);
            const u64* party_guid = reinterpret_cast<const u64*>(static_cast<u8*>(desc) + 16);
            const u64* my_party = reinterpret_cast<const u64*>(static_cast<u8*>(party) + 360);
            if (sub_1416B4470(party, owner_guid, 0) != 0 ||
                (party_guid[0] == my_party[0] && party_guid[1] == my_party[1])) {
                if (sub_141484770(owner_guid, 16ULL, kW99ugCorpsePath, 728ULL) != nullptr) {
                    next_target[0] = owner_guid[0];
                    next_target[1] = owner_guid[1];
                }
            }
        }
        return sub_1409C6360(unk_142D24720, next_target, 1);
    }
    return static_cast<u8>(cur_target[1]);
}

// 0x1414B5200 (894B) - AabbExpandToEightCorners
void AabbExpandToEightCorners(const float* aabb, float* out_corners) {
    const float x0 = aabb[0], y0 = aabb[1], z0 = aabb[2];
    const float x1 = aabb[3], y1 = aabb[4], z1 = aabb[5];
    const float corners[8][4] = {
        {x0, y0, z0, 0.0f},
        {x1, y0, z0, 0.0f},
        {x0, y0, z1, 0.0f},
        {x1, y0, z1, 0.0f},
        {x0, y1, z0, 0.0f},
        {x1, y1, z0, 0.0f},
        {x0, y1, z1, 0.0f},
        {x1, y1, z1, 0.0f},
    };
    std::memcpy(out_corners, corners, sizeof(corners));
}

// 0x1412F6F20 (894B) - UnitUpdateMovementSpeedAndAnimState
u64 UnitUpdateMovementSpeedAndAnimState(void* unit, const float* speed_ptr) {
    u32 speed_bits = 0;
    std::memcpy(&speed_bits, speed_ptr, sizeof(speed_bits));
    if (speed_bits == w99ug_at<u32>(unit, 6804)) {
        return speed_bits;
    }

    void* obj_impl = w99ug_at<void*>(unit, 8);
    w99ug_at<u32>(unit, 6804) = speed_bits;

    void** vtbl = *reinterpret_cast<void***>(unit);
    using GetModelFn = void* (*)(void*);
    using VoidFn = void (*)(void*);
    using VoidU64Fn = void (*)(void*, u64);

    void* old_model = reinterpret_cast<GetModelFn>(vtbl[760 / 8])(unit);
    if (void* extra_ctrl = w99ug_at<void*>(unit, 59512)) {
        void** ctrl_vtbl = *reinterpret_cast<void***>(extra_ctrl);
        reinterpret_cast<VoidFn>(ctrl_vtbl[8 / 8])(extra_ctrl);
    }

    void* new_model = reinterpret_cast<GetModelFn>(vtbl[760 / 8])(unit);
    if ((sub_141295180(obj_impl) != 0 || old_model != new_model) &&
        new_model != nullptr && sub_141A568E0(new_model) != 0) {
        sub_1412A48B0(unit);
    }

    if (void* player = sub_141268AF0(nullptr, nullptr)) {
        if (sub_1415DA3D0() == 0 && sub_1412A4650(unit) == 0 && sub_1412F2550(unit, player) <= 1) {
            sub_1415D6FF0();
        }
        if (unit == player) {
            const u32 flags = w99ug_at<u32>(w99ug_at<void*>(unit, 392), 356) >> 19;
            void* world_mgr = sub_1402133E0(flags, 0, 0);
            sub_141A57990(world_mgr);
        }
    }

    sub_1414061F0(unit);

    void* move_ctrl = w99ug_at<void*>(obj_impl, 512);
    void** mc_vtbl = *reinterpret_cast<void***>(move_ctrl);
    using GetCurFn = i32 (*)(void*, u64);
    using GetMaxFn = i32 (*)(void*);
    const double cur_v = static_cast<double>(reinterpret_cast<GetCurFn>(mc_vtbl[336 / 8])(move_ctrl, 0ULL));
    const i32 max_v = reinterpret_cast<GetMaxFn>(mc_vtbl[344 / 8])(move_ctrl);
    const float ratio = static_cast<float>(cur_v / static_cast<double>(max_v));

    float alpha = (sub_14097AB10() * 0.15f) * 60.0f;
    if (alpha < 0.0f) alpha = 0.0f;
    if (alpha > 1.0f) alpha = 1.0f;
    float& smoothed = w99ug_at<float>(unit, 6908);
    smoothed = (1.0f - alpha) * smoothed + alpha * ratio;

    bool allow_anim = false;
    using HasFlagFn = u64 (*)(void*);
    if (new_model != nullptr && obj_impl != nullptr &&
        reinterpret_cast<HasFlagFn>((*reinterpret_cast<void***>(obj_impl))[64 / 8])(obj_impl) != 0 &&
        sub_141A568E0(new_model) != 0) {
        allow_anim = true;
        if (sub_1412D5DF0(unit) != 0) {
            const u8 obj_type = w99ug_at<u8>(unit, 32);
            if ((dword_1427BD3C0[obj_type] & 0x10u) == 0) {
                sub_1412D1BB0(unit);
            }
        }
    }

    if (void* anim_a = w99ug_at<void*>(unit, 59408)) {
        sub_1413C3DB0(anim_a);
        if (allow_anim && (w99ug_at<u32>(anim_a, 12) & 2u) != 0) {
            reinterpret_cast<VoidU64Fn>(vtbl[408 / 8])(unit, 0ULL);
            w99ug_at<u32>(anim_a, 12) &= ~2u;
            allow_anim = false;
        }
    }

    if (void* anim_b = w99ug_at<void*>(unit, 59416)) {
        if (allow_anim && (w99ug_at<u8>(anim_b, 24) & 0x10u) != 0) {
            reinterpret_cast<VoidU64Fn>(vtbl[408 / 8])(unit, 0ULL);
        }
        const u32 now_ms = sub_14097AA80(obj_impl);
        sub_1413CD030(anim_b, now_ms);
    }

    const float spd = *speed_ptr;
    sub_1413F5F00(obj_impl, &spd);
    return sub_14140AC40(unit, 1ULL);
}

} // namespace wow::unit
