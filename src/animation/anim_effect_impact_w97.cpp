// Wave 97: animation EffectImpact compute impact point.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/animation.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

extern std::uint8_t* g_w97t_cvar_impact_142fa5fc0;
extern std::uint8_t g_w97t_default_guid_142d24720[];
extern float g_w97t_slope_up_142bab014;
extern float g_w97t_slope_lo_142bab018;
extern float g_w97t_min_h_ratio_142bab008;
extern float g_w97t_max_h_ratio_142bab00c;
extern float g_w97t_h_cap_142bab010;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kImpactFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\EffectImpact.cpp";

struct W97tCandidate {
    float pos[3];
    float priority;
    float dist_norm;
};
static_assert(sizeof(W97tCandidate) == 20, "W97tCandidate size");

struct W97tAttachEntry {
    u32 fourcc;
    const char* name;
};

extern std::uint8_t* w97p_cam_cur_14194ac40(); // 0x14194B840
extern void w97t_frustum_init_1419e3a20(const void* cam_pos, void* out); // 0x1419E4620
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern const std::uint64_t* w96e_target_guid_1409c6250(const void* g); // 0x1409C6250
extern std::uint8_t w97t_ray_test_14141f920(float* out, const void* fr, const float* cam_pos, void* mdl, const float* src, const float* dst); // 0x141420520
extern u8 w96e_pos_slot_ok_141a571d0(void* obj, u32 slot); // 0x141A571D0
extern void w97t_get_attach_141a55aa0(float* out, void* mdl, std::uint32_t id); // 0x141A566A0
extern std::uint8_t w97t_has_bone_141a56650(void* mdl, std::uint32_t fourcc); // 0x141A57250
extern void w97t_get_bone_141a56010(float* out, void* mdl, std::uint32_t fourcc); // 0x141A56C10
extern void w97t_add_cand_14141cd30(W97tCandidate* arr, std::uint32_t* count, const float* pt, const float* src, float radius, const float* dir, float scale); // 0x14141D930
extern int w97t_cmp_cand_14141fbf0(const void* a, const void* b); // 0x1414207F0

} // namespace

// 0x14141F783 (970B) [IDA 0x14141EB83]
u8 EffectImpactComputePoint(
    float* out_pos,
    const u64* caster_guid,
    const float* target_pos,
    float target_h,
    void* mdl,
    const u64* target_guid,
    const float* src_pos,
    float radius,
    const float* dir,
    float src_z,
    float scale) {
    if (g_w97t_cvar_impact_142fa5fc0 && !*reinterpret_cast<u32*>(g_w97t_cvar_impact_142fa5fc0 + 92)) {
        return 0;
    }

    u8* cam = w97p_cam_cur_14194ac40();
    u8 frustum[64]{};
    w97t_frustum_init_1419e3a20(cam + 48, frustum);
    float cam_pos[3]{
        *reinterpret_cast<float*>(cam + 48),
        *reinterpret_cast<float*>(cam + 52),
        *reinterpret_cast<float*>(cam + 56)
    };
    float src[3]{ src_pos[0], src_pos[1], src_z };
    float dz = src_z - src_pos[2];

    W97tCandidate cands[16]{};
    u32 count = 0;

    if (u8* obj = w90_taxi_lookup_141484770(target_guid, 8u, kImpactFile, 372)) {
        u8* data = *reinterpret_cast<u8**>(obj + 392);
        u64 owner_lo = *reinterpret_cast<u64*>(data + 128);
        u64* pguid = w92c_player_guid_141269370();
        if (pguid[0] == target_guid[0] && pguid[1] == target_guid[1]) {
            owner_lo = *w96e_target_guid_1409c6250(g_w97t_default_guid_142d24720);
        }
        if (*caster_guid == owner_lo) {
            float dx = target_pos[0] - src_pos[0];
            float dy = target_pos[1] - src_pos[1];
            float dz_t = target_pos[2] - src_pos[2];
            float dist = std::sqrt(dx * dx + dy * dy + dz_t * dz_t);
            float sz = (dist > 0.0099999998f) ? (dz_t / dist) : dir[2];
            if (target_h <= radius) {
                sz *= g_w97t_slope_lo_142bab018;
            } else if (sz >= 0.0f) {
                sz *= g_w97t_slope_up_142bab014;
            } else {
                sz *= (radius / target_h);
            }
            float inv = 1.0f / std::sqrt(dir[0] * dir[0] + dir[1] * dir[1] + sz * sz);
            float nx = dir[0] * inv, ny = dir[1] * inv, nz = sz * inv;
            float lo_off = std::fmin(g_w97t_min_h_ratio_142bab008 * target_h, g_w97t_h_cap_142bab010);
            float hi_off = std::fmin(g_w97t_max_h_ratio_142bab00c * target_h, g_w97t_h_cap_142bab010);
            float z_min = target_pos[2] + lo_off;
            float z_max = target_pos[2] + target_h - hi_off;
            float z_aim = nz * dist + src_z;
            if (z_aim < z_min) z_aim = z_min;
            else if (z_aim > z_max) z_aim = z_max;
            float reach = target_h + radius;
            float end_pt[3]{
                nx * reach + (nx * dist + src[0]),
                ny * reach + (ny * dist + src[1]),
                nz * reach + z_aim
            };
            if (w97t_ray_test_14141f920(out_pos, frustum, cam_pos, mdl, src, end_pt)) {
                float ox = out_pos[0] - src[0];
                float oy = out_pos[1] - src[1];
                cands[0].pos[0] = out_pos[0];
                cands[0].pos[1] = out_pos[1];
                cands[0].pos[2] = out_pos[2];
                cands[0].priority = -1.0f;
                cands[0].dist_norm = (std::sqrt(ox * ox + oy * oy) / scale) * 0.75f;
                count = 1;
            }
        }
    }

    u8 has15 = w96e_pos_slot_ok_141a571d0(mdl, 15u);
    u8 has16 = w96e_pos_slot_ok_141a571d0(mdl, 16u);
    if (has15 && has16) {
        float p15[3]{}, p16[3]{};
        w97t_get_attach_141a55aa0(p15, mdl, 15u);
        w97t_get_attach_141a55aa0(p16, mdl, 16u);
        float dx = p15[0] - p16[0], dy = p15[1] - p16[1], dzt = p15[2] - p16[2];
        float d2 = dx * dx + dy * dy + dzt * dzt;
        float r2 = (radius + radius) * (radius + radius);
        if (d2 > r2) {
            w97t_add_cand_14141cd30(cands, &count, p15, src, radius, dir, scale);
            w97t_add_cand_14141cd30(cands, &count, p16, src, radius, dir, scale);
        }
        if (d2 < r2 || d2 > scale * scale * 16.0f) {
            float mid[3]{ (p15[0] + p16[0]) * 0.5f, (p15[1] + p16[1]) * 0.5f, (p15[2] + p16[2]) * 0.5f };
            w97t_add_cand_14141cd30(cands, &count, mid, src, radius, dir, scale);
        }
    } else if (has15 || has16 || w96e_pos_slot_ok_141a571d0(mdl, 34u)) {
        u32 id = has15 ? 15u : (has16 ? 16u : 34u);
        float pt[3]{};
        w97t_get_attach_141a55aa0(pt, mdl, id);
        w97t_add_cand_14141cd30(cands, &count, pt, src, radius, dir, scale);
    }

    u8 has17 = w96e_pos_slot_ok_141a571d0(mdl, 17u);
    if (has17) {
        float p17[3]{};
        w97t_get_attach_141a55aa0(p17, mdl, 17u);
        if (w96e_pos_slot_ok_141a571d0(mdl, 11u)) {
            float p11[3]{};
            w97t_get_attach_141a55aa0(p11, mdl, 11u);
            float mid[3]{ (p17[0] + p11[0]) * 0.5f, (p17[1] + p11[1]) * 0.5f, (p17[2] + p11[2]) * 0.5f };
            w97t_add_cand_14141cd30(cands, &count, mid, src, radius, dir, scale);
        } else {
            w97t_add_cand_14141cd30(cands, &count, p17, src, radius, dir, scale);
        }
    }

    bool need_fallback = false;
    if (target_h > radius + radius) {
        static const W97tAttachEntry kTags[8] = {
            { 810305060u, "$FL0" }, { 810698276u, "$FR0" },
            { 827082276u, "$FL1" }, { 827475492u, "$FR1" },
            { 843859492u, "$FL2" }, { 844252708u, "$FR2" },
            { 860636708u, "$FL3" }, { 861029924u, "$FR3" }
        };
        need_fallback = true;
        bool missed = false;
        for (u32 i = 0; i < 8; ++i) {
            if (w97t_has_bone_141a56650(mdl, kTags[i].fourcc)) {
                float pt[3]{};
                w97t_get_bone_141a56010(pt, mdl, kTags[i].fourcc);
                pt[2] += dz * 0.75f;
                w97t_add_cand_14141cd30(cands, &count, pt, src, radius, dir, scale);
                missed = false;
                need_fallback = false;
            } else {
                if (missed) break;
                missed = true;
            }
        }
        const u32 extras[3] = { 21u, 22u, 39u };
        for (u32 i = 0; i < 3; ++i) {
            if (w96e_pos_slot_ok_141a571d0(mdl, extras[i])) {
                float pt[3]{};
                w97t_get_attach_141a55aa0(pt, mdl, extras[i]);
                w97t_add_cand_14141cd30(cands, &count, pt, src, radius, dir, scale);
            }
        }
    }

    float best_p = 3.402823466e+38f;
    for (u32 i = 0; i < count; ++i) {
        if (cands[i].priority < best_p) best_p = cands[i].priority;
    }
    if (!count || best_p > 0.5f || need_fallback) {
        float fb[3]{ target_pos[0], target_pos[1], target_pos[2] + dz };
        w97t_add_cand_14141cd30(cands, &count, fb, src, radius, dir, scale);
    }

    std::qsort(cands, count, sizeof(W97tCandidate), w97t_cmp_cand_14141fbf0);
    u32 lim = (count > 5u) ? 5u : count;
    for (u32 i = 0; i < lim; ++i) {
        if (cands[i].priority == -1.0f) {
            std::memcpy(out_pos, cands[i].pos, 12);
            return 1;
        }
        if (w97t_ray_test_14141f920(out_pos, frustum, cam_pos, mdl, src, cands[i].pos)) {
            return 1;
        }
    }
    return 0;
}
