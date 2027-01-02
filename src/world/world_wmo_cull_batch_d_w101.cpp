#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101d_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnVec3From4 = void(__fastcall*)(float*, const float*);
using FnHalfToFloat = float(__fastcall*)(std::uint16_t);
using FnComputeLightColor = const std::uint32_t*(__fastcall*)(std::uintptr_t, const float*, std::uint32_t, std::uintptr_t, float, std::uintptr_t);
using FnWriteSpotMatrix = void(__fastcall*)(const float*, std::uintptr_t, std::uintptr_t, std::uintptr_t);
using FnFinalizeSpotCone = std::uint64_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::int32_t, float, float, std::uintptr_t);

// 0x141AECE30 (1041B) - WmoSceneSetupSpotLightCone
std::uint64_t WmoSceneSetupSpotLightCone(const float* scene_mat, std::uintptr_t light_def, std::int32_t light_type, std::uintptr_t out_spot, std::int8_t use_scale) {
    auto vec3_from4 = reinterpret_cast<FnVec3From4>(0x14159B130ULL);
    auto half_to_f = reinterpret_cast<FnHalfToFloat>(0x142297950ULL);
    auto eval_color = reinterpret_cast<FnComputeLightColor>(0x141AEBA60ULL);
    auto write_mat = reinterpret_cast<FnWriteSpotMatrix>(0x141502EA0ULL);
    auto finalize_cone = reinterpret_cast<FnFinalizeSpotCone>(0x141AED160ULL);

    w101d_at<std::uint32_t>(out_spot, 140) = w101d_at<std::uint32_t>(light_def, 124);
    float inner_cos = std::cosf(w101d_at<float>(light_def, 128) * 0.5f);
    float outer_cos = std::cosf(w101d_at<float>(light_def, 132) * 0.5f);
    w101d_at<float>(out_spot, 172) = inner_cos;
    w101d_at<float>(out_spot, 188) = outer_cos;
    float diff = inner_cos - outer_cos;
    w101d_at<float>(out_spot, 204) = 1.0f / (diff > 0.0099999998f ? diff : 0.0099999998f);

    const float* m0 = scene_mat + 50 * 4;
    const float* m1 = scene_mat + 51 * 4;
    const float* m2 = scene_mat + 52 * 4;
    const float* m3 = scene_mat + 53 * 4;
    float lx = w101d_at<float>(light_def, 20);
    float ly = w101d_at<float>(light_def, 24);
    float lz = w101d_at<float>(light_def, 28);
    float pos4[4] = {
        lx * m0[0] + ly * m1[0] + lz * m2[0] + m3[0],
        lx * m0[1] + ly * m1[1] + lz * m2[1] + m3[1],
        lx * m0[2] + ly * m1[2] + lz * m2[2] + m3[2],
        lx * m0[3] + ly * m1[3] + lz * m2[3] + m3[3],
    };
    float world_pos[3] = {};
    vec3_from4(world_pos, pos4);
    std::memcpy(reinterpret_cast<void*>(out_spot + 160), world_pos, 12);

    bool has_anim_scale = (w101d_at<std::uint32_t>(light_def, 8) & 2u) != 0;
    float intensity_scale = half_to_f(w101d_at<std::uint16_t>(light_def, 138));
    if (intensity_scale == 0.0f || !has_anim_scale || !use_scale) {
        intensity_scale = 1.0f;
    }
    float intensity = intensity_scale * w101d_at<float>(light_def, 52);

    auto scene_addr = reinterpret_cast<std::uintptr_t>(scene_mat);
    const std::uint32_t* col0 = eval_color(scene_addr, world_pos, w101d_at<std::uint32_t>(light_def, 4), light_def + 16, intensity, light_def + 72);
    w101d_at<std::uint32_t>(out_spot, 128) = col0[0];
    w101d_at<std::uint32_t>(out_spot, 132) = col0[1];
    w101d_at<std::uint32_t>(out_spot, 136) = col0[2];

    if ((w101d_at<std::uint8_t>(light_def, 8) & 1u) != 0) {
        const std::uint32_t* col1 = eval_color(scene_addr, world_pos, w101d_at<std::uint32_t>(light_def, 4), light_def + 56, intensity, light_def + 72);
        w101d_at<std::uint32_t>(out_spot, 144) = col1[0];
        w101d_at<std::uint32_t>(out_spot, 148) = col1[1];
        w101d_at<std::uint32_t>(out_spot, 152) = col1[2];
        w101d_at<std::uint32_t>(out_spot, 156) = w101d_at<std::uint32_t>(light_def, 64);
        w101d_at<std::uint32_t>(out_spot, 212) = w101d_at<std::uint32_t>(light_def, 60);
    } else {
        w101d_at<std::uint32_t>(out_spot, 144) = col0[0];
        w101d_at<std::uint32_t>(out_spot, 148) = col0[1];
        w101d_at<std::uint32_t>(out_spot, 152) = col0[2];
        w101d_at<std::uint32_t>(out_spot, 156) = w101d_at<std::uint32_t>(light_def, 48);
        w101d_at<std::uint32_t>(out_spot, 212) = w101d_at<std::uint32_t>(light_def, 44);
    }

    float r_start = w101d_at<float>(light_def, 44);
    float r_end = w101d_at<float>(light_def, 48);
    w101d_at<float>(out_spot, 176) = r_start;
    w101d_at<float>(out_spot, 180) = r_end;
    w101d_at<float>(out_spot, 184) = 1.0f / (r_end - r_start);

    if (has_anim_scale) {
        (void)half_to_f(w101d_at<std::uint16_t>(light_def, 136));
        w101d_at<float>(out_spot, 216) = 1.0f;
    } else {
        w101d_at<float>(out_spot, 216) = 0.0f;
    }

    write_mat(m0, light_def + 20, 0, out_spot + 224);
    return finalize_cone(scene_addr, light_def + 20, light_def + 32, light_type, w101d_at<float>(light_def, 132), r_end, out_spot);
}

using FnWmoPoolAlloc = std::uintptr_t(__fastcall*)(std::uint32_t, std::uint64_t);
using FnWmoMemZero = void(__fastcall*)(std::uintptr_t, std::int32_t, std::uint64_t);
using FnWmoInitPortals = void(__fastcall*)(std::uintptr_t);
using FnWmoAllocGroup = std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t);
using FnWmoAllocLodProxy = std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t);
using FnWmoBuildMultiLod = void(__fastcall*)(std::uintptr_t, std::uint32_t, std::int32_t);

// 0x141AF2200 (1024B) - WmoModelInitGroupLodTables
void WmoModelInitGroupLodTables(std::uintptr_t wmo) {
    auto pool_alloc = reinterpret_cast<FnWmoPoolAlloc>(0x141B08A90ULL);
    auto mem_zero = reinterpret_cast<FnWmoMemZero>(0x140500610ULL);
    auto init_portals = reinterpret_cast<FnWmoInitPortals>(0x141AF3970ULL);
    auto alloc_group = reinterpret_cast<FnWmoAllocGroup>(0x141B07210ULL);
    auto alloc_proxy = reinterpret_cast<FnWmoAllocLodProxy>(0x141A8B100ULL);
    auto build_multi_lod = reinterpret_cast<FnWmoBuildMultiLod>(0x141AF23F0ULL);

    std::uintptr_t hdr = w101d_at<std::uintptr_t>(wmo, 488);
    std::uint32_t lod_count = 0;
    std::uint32_t total_levels = 1;
    std::uint32_t hdr_flags = hdr ? (w101d_at<std::uint16_t>(hdr, 60) & 0x220u) : 0u;

    if ((w101d_at<std::uint8_t>(wmo, 856) & 8u) != 0) {
        std::uint8_t raw_lods = w101d_at<std::uint8_t>(hdr, 62);
        std::uint8_t max_lod = raw_lods ? static_cast<std::uint8_t>(raw_lods - 1) : 2u;
        lod_count = max_lod;
        total_levels = lod_count + 1;
        if (hdr != 0) {
            std::uint16_t flags = w101d_at<std::uint16_t>(hdr, 60);
            if ((flags & 0x200u) != 0) {
                w101d_at<std::uint8_t>(wmo, 93) = max_lod;
                if ((flags & 0x20u) != 0) {
                    w101d_at<std::uint8_t>(wmo, 92) = static_cast<std::uint8_t>(max_lod - 1);
                }
            } else if ((flags & 0x20u) != 0) {
                w101d_at<std::uint8_t>(wmo, 92) = max_lod;
            }
        }
    }

    std::uint32_t row_bytes = 8u * w101d_at<std::uint32_t>(wmo, 776);
    std::uint32_t table_bytes = total_levels * row_bytes;
    std::uint32_t extra_meta = w101d_at<std::uintptr_t>(wmo, 536) ? 0u : row_bytes;
    std::uint32_t portal_bytes = (w101d_at<std::uint8_t>(wmo, 857) & 8u) != 0 ? 0x70u : 0u;
    std::uint32_t alloc_sz = table_bytes + extra_meta + portal_bytes;

    w101d_at<std::uint32_t>(wmo, 100) = alloc_sz;
    std::uintptr_t mem = pool_alloc(alloc_sz, 0);
    w101d_at<std::uintptr_t>(wmo, 104) = mem;
    mem_zero(mem, 0, alloc_sz);

    if (w101d_at<std::uintptr_t>(wmo, 536) == 0) {
        w101d_at<std::uint8_t>(wmo, 857) |= 2u;
        w101d_at<std::uintptr_t>(wmo, 536) = mem + table_bytes;
    }
    if ((w101d_at<std::uint8_t>(wmo, 857) & 8u) != 0) {
        w101d_at<std::uint32_t>(wmo, 852) = 1;
        std::uintptr_t p = mem + table_bytes + extra_meta;
        w101d_at<std::uintptr_t>(wmo, 752) = p;
        w101d_at<std::uintptr_t>(wmo, 760) = p + 16;
        init_portals(wmo);
        mem = w101d_at<std::uintptr_t>(wmo, 104);
    }

    w101d_at<std::uintptr_t>(wmo, 112) = mem;
    std::uint32_t num_groups = w101d_at<std::uint32_t>(wmo, 776);
    for (std::uint32_t g = 0; g < num_groups; ++g) {
        std::uintptr_t ginfo = w101d_at<std::uintptr_t>(wmo, 528) + 32ULL * g;
        std::uint32_t gflags = w101d_at<std::uint32_t>(ginfo, 0);
        if ((gflags & 0x2000u) != 0) {
            w101d_at<std::uint8_t>(wmo, 856) |= 0x80u;
        }
        if ((gflags & 0x4000000u) != 0) {
            w101d_at<std::uint8_t>(wmo, 856) |= 0x40u;
        }
        if (hdr_flags != 0 && w101d_at<std::uint16_t>(wmo, 90) == 0xFFFFu && (gflags & 8u) != 0) {
            w101d_at<std::uint16_t>(wmo, 90) = static_cast<std::uint16_t>(g);
        }
        std::uintptr_t grp = alloc_group(num_groups, ginfo, table_bytes);
        w101d_at<std::uintptr_t>(w101d_at<std::uintptr_t>(wmo, 112), 8ULL * g) = grp;
        w101d_at<std::uint8_t>(grp, 1032) &= ~0x20u;
        w101d_at<std::uint16_t>(grp, 32) = static_cast<std::uint16_t>(g);
        w101d_at<std::uint16_t>(grp, 34) = 0;
        w101d_at<std::uintptr_t>(grp, 24) = wmo;
        num_groups = w101d_at<std::uint32_t>(wmo, 776);
    }

    std::int32_t excess_portals = static_cast<std::int32_t>(w101d_at<std::uint32_t>(wmo, 848) - num_groups * w101d_at<std::uint8_t>(wmo, 88));
    if (excess_portals < 0) excess_portals = 0;

    if (num_groups > 1 || w101d_at<std::uint32_t>(wmo, 812) > 10u ||
        static_cast<std::int8_t>(w101d_at<std::uint8_t>(wmo, 856)) < 0 ||
        w101d_at<std::uint16_t>(wmo, 90) != 0xFFFFu || excess_portals > 3) {
        build_multi_lod(wmo, lod_count, static_cast<std::int32_t>(row_bytes));
        return;
    }

    if (lod_count != 0) {
        w101d_at<std::uint8_t>(wmo, 857) |= 4u;
        for (std::uint32_t lvl = 1; lvl <= lod_count; ++lvl) {
            std::uintptr_t lvl_arr = w101d_at<std::uintptr_t>(wmo, 104) + static_cast<std::uintptr_t>(row_bytes) * lvl;
            w101d_at<std::uintptr_t>(wmo, 112ULL + 8ULL * lvl) = lvl_arr;
            for (std::uint32_t g = 0; g < w101d_at<std::uint32_t>(wmo, 776); ++g) {
                std::uintptr_t proxy = alloc_proxy(lvl_arr, 32ULL * g, table_bytes);
                lvl_arr = w101d_at<std::uintptr_t>(wmo, 112ULL + 8ULL * lvl);
                w101d_at<std::uintptr_t>(lvl_arr, 8ULL * g) = proxy;
                if ((w101d_at<std::uint32_t>(w101d_at<std::uintptr_t>(wmo, 528) + 32ULL * g, 0) & 0x400u) != 0) {
                    std::uintptr_t grp = alloc_group(lvl_arr, 32ULL * g, table_bytes);
                    w101d_at<std::uintptr_t>(lvl_arr, 8ULL * g) = grp;
                    w101d_at<std::uint8_t>(grp, 1032) |= 0x20u;
                    w101d_at<std::uint16_t>(grp, 34) = static_cast<std::uint16_t>(lvl);
                    w101d_at<std::uintptr_t>(grp, 24) = wmo;
                    w101d_at<std::uint16_t>(grp, 32) = static_cast<std::uint16_t>(g);
                    w101d_at<std::uint8_t>(w101d_at<std::uintptr_t>(wmo, 536) + 8ULL * g, 4) = static_cast<std::uint8_t>(lvl);
                }
            }
        }
    }
}

using FnFloatNoArg = float(__fastcall*)();
using FnFloatOneArg = float(__fastcall*)(std::uintptr_t);
using FnU32NoArg = std::uint32_t(__fastcall*)();
using FnCullFinalize = void(__fastcall*)(std::uintptr_t, std::uintptr_t);

// 0x141B4D110 (1023B) - WorldSceneCullContextCtor
std::uintptr_t WorldSceneCullContextCtor(std::uintptr_t ctx, std::uintptr_t world_view, std::int8_t use_override_pos) {
    auto get_view_dist = reinterpret_cast<FnFloatNoArg>(0x141ADB6C0ULL);
    auto get_m2_dist = reinterpret_cast<FnFloatOneArg>(0x14113FF40ULL);
    auto get_far_clip = reinterpret_cast<FnFloatOneArg>(0x141A68BA0ULL);
    auto get_shadow_dist = reinterpret_cast<FnFloatNoArg>(0x141A4F2A0ULL);
    auto is_indoor_cull = reinterpret_cast<FnU32NoArg>(0x1408A9A50ULL);
    auto get_frame_id = reinterpret_cast<FnU32NoArg>(0x14097B680ULL);
    auto get_lod_scale = reinterpret_cast<FnFloatNoArg>(0x141ADB6E0ULL);
    auto init_frustum = reinterpret_cast<FnCullFinalize>(0x141ADB600ULL);

    std::memset(reinterpret_cast<void*>(ctx + 16), 0, 12);
    std::memset(reinterpret_cast<void*>(ctx + 36), 0, 144);
    std::memset(reinterpret_cast<void*>(ctx + 188), 0, 12);
    std::memset(reinterpret_cast<void*>(ctx + 228), 0, 48);
    w101d_at<std::uint8_t>(ctx, 288) &= 0xF8u;
    w101d_at<float>(ctx, 276) = 1.0f;
    w101d_at<std::uint32_t>(ctx, 280) = 0;
    w101d_at<std::uint32_t>(ctx, 284) = 0;

    std::uintptr_t scene = w101d_at<std::uintptr_t>(world_view, 16);
    w101d_at<std::uintptr_t>(ctx, 0) = world_view;
    w101d_at<std::uintptr_t>(ctx, 8) = scene;
    std::memcpy(reinterpret_cast<void*>(ctx + 16), reinterpret_cast<const void*>(world_view + 1160), 12);

    float view_dist = get_view_dist();
    w101d_at<float>(ctx, 28) = view_dist;
    float m2_dist = get_m2_dist(scene);
    w101d_at<float>(ctx, 32) = m2_dist * m2_dist;

    std::memcpy(reinterpret_cast<void*>(ctx + 60), reinterpret_cast<const void*>(world_view + 1088), 24);
    std::memcpy(reinterpret_cast<void*>(ctx + 84), reinterpret_cast<const void*>(ctx + 60), 24);
    w101d_at<float>(ctx, 60) -= 66.666664f;
    w101d_at<float>(ctx, 64) -= 66.666664f;
    w101d_at<float>(ctx, 68) -= 66.666664f;
    w101d_at<float>(ctx, 72) += 66.666664f;
    w101d_at<float>(ctx, 76) += 66.666664f;
    w101d_at<float>(ctx, 80) += 66.666664f;

    float far_r = get_far_clip(scene);
    float cx = w101d_at<float>(ctx, 16);
    float cy = w101d_at<float>(ctx, 20);
    float cz = w101d_at<float>(ctx, 24);
    w101d_at<float>(ctx, 108) = cx - far_r;
    w101d_at<float>(ctx, 112) = cy - far_r;
    w101d_at<float>(ctx, 116) = cz - far_r;
    w101d_at<float>(ctx, 120) = cx + far_r;
    w101d_at<float>(ctx, 124) = cy + far_r;
    w101d_at<float>(ctx, 128) = cz + far_r;

    w101d_at<float>(ctx, 132) = w101d_at<float>(ctx, 108) + 66.666664f;
    w101d_at<float>(ctx, 136) = w101d_at<float>(ctx, 112) + 66.666664f;
    w101d_at<float>(ctx, 140) = w101d_at<float>(ctx, 116) + 66.666664f;
    w101d_at<float>(ctx, 144) = w101d_at<float>(ctx, 120) - 66.666664f;
    w101d_at<float>(ctx, 148) = w101d_at<float>(ctx, 124) - 66.666664f;
    w101d_at<float>(ctx, 152) = w101d_at<float>(ctx, 128) - 66.666664f;

    float shad_r = get_shadow_dist();
    w101d_at<float>(ctx, 36) = cx - shad_r;
    w101d_at<float>(ctx, 40) = cy - shad_r;
    w101d_at<float>(ctx, 44) = cz - shad_r;
    w101d_at<float>(ctx, 48) = cx + shad_r;
    w101d_at<float>(ctx, 52) = cy + shad_r;
    w101d_at<float>(ctx, 56) = cz + shad_r;
    w101d_at<float>(ctx, 200) = get_m2_dist(scene);

    std::uintptr_t ref_pos = use_override_pos ? (world_view + 1160) : (w101d_at<std::uintptr_t>(scene, 96) + 688);
    float rx = w101d_at<float>(ref_pos, 0);
    float ry = w101d_at<float>(ref_pos, 4);
    w101d_at<float>(ctx, 156) = rx - 66.666664f;
    w101d_at<float>(ctx, 160) = ry - 66.666664f;
    w101d_at<float>(ctx, 164) = -1000000.0f;
    w101d_at<float>(ctx, 168) = rx + 66.666664f;
    w101d_at<float>(ctx, 172) = ry + 66.666664f;
    w101d_at<float>(ctx, 176) = 1000000.0f;

    w101d_at<std::uint8_t>(ctx, 314) = (use_override_pos != 0 || static_cast<std::int8_t>(w101d_at<std::uint8_t>(world_view, 36)) < 0) ? 1 : 0;
    w101d_at<std::uint16_t>(ctx, 312) = 0xFFFFu;
    w101d_at<std::uint16_t>(ctx, 318) = 256;
    w101d_at<std::uint64_t>(ctx, 296) = 0;
    w101d_at<std::uint32_t>(ctx, 292) = 0;
    w101d_at<std::uint32_t>(ctx, 304) = 255;
    w101d_at<std::uint32_t>(ctx, 308) = 255;
    w101d_at<std::uint16_t>(ctx, 315) = 0;
    w101d_at<std::uint8_t>(ctx, 322) = 1;
    w101d_at<std::uint8_t>(ctx, 320) = 1;
    w101d_at<std::uint8_t>(ctx, 321) = is_indoor_cull() != 0 ? 1 : 0;
    w101d_at<std::uint32_t>(ctx, 180) = get_frame_id();
    w101d_at<std::uint32_t>(ctx, 184) = w101d_at<std::uint32_t>(world_view, 1228);
    w101d_at<float>(ctx, 204) = get_lod_scale() * view_dist;
    init_frustum(0, ctx + 228);
    return ctx;
}

} // namespace wow
