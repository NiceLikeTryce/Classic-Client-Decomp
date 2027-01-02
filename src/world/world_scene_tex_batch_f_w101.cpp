#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101f_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnW101FVoid0 = void(__fastcall*)();
using FnW101FVoid1 = void(__fastcall*)(std::uintptr_t);
using FnW101FVoid2 = void(__fastcall*)(std::uintptr_t, std::uintptr_t);
using FnW101FVoid3 = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t);
using FnW101FVoid5 = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint32_t, std::uint8_t, std::uint32_t);
using FnW101FVoid5B = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uint8_t, std::uint8_t);
using FnW101FVoid5C = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::int32_t, std::uintptr_t, std::uintptr_t);
using FnW101FU8_0 = std::uint8_t(__fastcall*)();
using FnW101FU8_1 = std::uint8_t(__fastcall*)(std::uintptr_t);
using FnW101FU32_0 = std::uint32_t(__fastcall*)();
using FnW101FInt0 = std::int32_t(__fastcall*)();
using FnW101FFlt0 = float(__fastcall*)();
using FnW101FPtrStr = std::uintptr_t(__fastcall*)(const char*);

// 0x141A6CB90 (1503B) - WorldSceneTickUpdate
std::uintptr_t WorldSceneTickUpdate(std::uintptr_t scene, std::int32_t frame_id, std::uintptr_t /*unused*/, std::uint8_t flags) {
    std::uintptr_t render_ctx = w101f_at<std::uintptr_t>(scene, 80);
    reinterpret_cast<FnW101FVoid0>(0x1425141F0ULL)();
    reinterpret_cast<FnW101FVoid0>(0x141A6F900ULL)();

    std::uint32_t* cull_flags = w101f_at<std::uint32_t*>(scene, 96);
    *cull_flags |= 0x20u;
    *cull_flags |= 0x10u;
    if ((flags & 2u) != 0) {
        *cull_flags |= 0x40u;
    } else {
        *cull_flags &= ~0x40u;
    }

    if (reinterpret_cast<FnW101FU8_0>(0x141500B60ULL)() && (flags & 1u) != 0) {
        *cull_flags |= 0x200u;
    } else {
        *cull_flags &= ~0x200u;
    }

    std::uint32_t shadow_en = (*cull_flags >> 9) & 1u;
    std::uint32_t use_cascades = (shadow_en != 0 && *reinterpret_cast<const std::uint8_t*>(0x142BACA56ULL) != 0) ? 1u : 0u;
    reinterpret_cast<void(__fastcall*)(std::uint32_t*, std::uint32_t)>(0x141AEBE60ULL)(cull_flags, use_cascades);
    reinterpret_cast<FnW101FVoid5C>(0x141AEEF20ULL)(
        w101f_at<std::uintptr_t>(scene, 96), scene + 1516, frame_id, scene + 1564, scene + 1628);
    reinterpret_cast<FnW101FVoid1>(0x141A6DEA0ULL)(scene);
    reinterpret_cast<FnW101FVoid1>(0x141A6E790ULL)(scene);

    for (int i = 0; i < 2; ++i) {
        std::uintptr_t map_obj = w101f_at<std::uintptr_t>(scene, 16 + 8 * i);
        if (map_obj != 0) {
            reinterpret_cast<FnW101FVoid2>(0x141AFFD10ULL)(map_obj, scene + 1060);
            reinterpret_cast<FnW101FVoid1>(0x141AFF8A0ULL)(map_obj);
            reinterpret_cast<FnW101FVoid2>(0x141AB3C70ULL)(map_obj, w101f_at<std::uintptr_t>(scene, 56));
        }
    }

    reinterpret_cast<FnW101FVoid1>(0x141A6E650ULL)(scene);
    *w101f_at<std::uint32_t*>(scene, 96) &= ~0x100u;
    reinterpret_cast<FnW101FVoid1>(0x141AEF4A0ULL)(w101f_at<std::uintptr_t>(scene, 96));
    reinterpret_cast<FnW101FVoid1>(0x141AEF720ULL)(w101f_at<std::uintptr_t>(scene, 96));

    std::uintptr_t vis = w101f_at<std::uintptr_t>(scene, 96);
    w101f_at<std::uint8_t>(scene, 944) = (w101f_at<std::uint32_t>(vis, 1120) != 0) ? 1 : 0;
    if (w101f_at<std::uint64_t>(vis, 216) == 0 && w101f_at<std::uint64_t>(vis, 224) == 0) {
        w101f_at<std::uint32_t>(vis, 0) |= 0x100u;
    }

    reinterpret_cast<FnW101FVoid1>(0x141A6D3C0ULL)(scene);
    if (w101f_at<std::uintptr_t>(scene, 48) != 0 &&
        w101f_at<std::uint32_t>(w101f_at<std::uintptr_t>(scene, 96), 1120) != 0) {
        reinterpret_cast<FnW101FVoid0>(0x141AFC2F0ULL)();
    }

    std::uintptr_t terrain = w101f_at<std::uintptr_t>(scene, 56);
    if (terrain != 0) {
        std::uint8_t indoor_flag = reinterpret_cast<FnW101FU8_1>(0x141AEF9D0ULL)(w101f_at<std::uintptr_t>(scene, 96));
        std::uintptr_t vis2 = w101f_at<std::uintptr_t>(scene, 96);
        std::uint8_t no_wmo = (w101f_at<std::uint64_t>(vis2, 216) == 0 && w101f_at<std::uint64_t>(vis2, 224) == 0) ? 1 : 0;
        reinterpret_cast<FnW101FVoid5B>(0x141AA1C20ULL)(terrain, scene, vis2 + 688, no_wmo, indoor_flag);
    }

    std::uintptr_t liquid = w101f_at<std::uintptr_t>(scene, 72);
    if (liquid != 0) {
        std::uint8_t sky_ok = 1;
        if (w101f_at<std::uintptr_t>(scene, 40) != 0) {
            sky_ok = reinterpret_cast<FnW101FU8_0>(0x14238BEE0ULL)();
            liquid = w101f_at<std::uintptr_t>(scene, 72);
        }
        std::uint32_t fog_val = w101f_at<std::uint32_t>(scene, 2088);
        std::uint32_t time_ms = reinterpret_cast<FnW101FU32_0>(0x141A4EF00ULL)();
        reinterpret_cast<FnW101FVoid5>(0x141AA7550ULL)(
            liquid, w101f_at<std::uintptr_t>(scene, 96) + 688, time_ms, sky_ok, fog_val);
    }

    reinterpret_cast<FnW101FVoid0>(0x141ACA390ULL)();
    reinterpret_cast<FnW101FVoid1>(0x141A6E900ULL)(scene);
    reinterpret_cast<FnW101FVoid0>(0x142512AF0ULL)();
    w101f_at<std::uint8_t>(w101f_at<std::uintptr_t>(scene, 80), 55048) =
        (reinterpret_cast<FnW101FU32_0>(0x142512610ULL)() != 0) ? 1 : 0;

    std::uint32_t gpu_us = reinterpret_cast<FnW101FU32_0>(0x1403E4950ULL)();
    std::uint32_t slot = w101f_at<std::uint32_t>(scene, 1816);
    w101f_at<std::uint32_t>(scene, 1820) -= w101f_at<std::uint32_t>(scene, 1824 + 4ULL * slot);
    w101f_at<std::uint32_t>(scene, 1824 + 4ULL * slot) = gpu_us;
    w101f_at<std::uint32_t>(scene, 1820) += gpu_us;
    if (++w101f_at<std::uint32_t>(scene, 1816) == 60u) {
        w101f_at<std::uint32_t>(scene, 1816) = 0;
    }

    std::uintptr_t cvar = reinterpret_cast<FnW101FPtrStr>(0x1406CDB60ULL)("dynamicLod");
    if (cvar == 0 || w101f_at<std::uint32_t>(cvar, 92) != 0) {
        float target_ms = static_cast<float>(reinterpret_cast<FnW101FInt0>(0x141A5E360ULL)()) * 0.0001f;
        float avg_ms = static_cast<float>(w101f_at<std::uint32_t>(scene, 1820) / 60u) * 0.0001f;
        float min_lod = reinterpret_cast<FnW101FFlt0>(0x141ADB2A0ULL)();
        float dx = w101f_at<float>(scene, 1060) - w101f_at<float>(scene, 1804);
        float dy = w101f_at<float>(scene, 1064) - w101f_at<float>(scene, 1808);
        float dz = w101f_at<float>(scene, 1068) - w101f_at<float>(scene, 1812);
        if ((dy * dy + dx * dx) + dz * dz > 0.000001f) {
            reinterpret_cast<FnW101FVoid0>(0x14097B710ULL)();
            float cur = w101f_at<float>(scene, 2064);
            float next = (avg_ms <= target_ms) ? (cur + min_lod * 0.05f) : (cur - min_lod * 0.05f);
            float clamped = min_lod;
            if (next >= min_lod) {
                clamped = std::fminf(next, 1.0f);
            }
            w101f_at<float>(scene, 2064) = clamped;
            w101f_at<std::uint64_t>(scene, 1804) = w101f_at<std::uint64_t>(scene, 1060);
            w101f_at<std::uint32_t>(scene, 1812) = w101f_at<std::uint32_t>(scene, 1068);
        }
    } else {
        w101f_at<float>(scene, 2064) = 1.0f;
        w101f_at<std::uint64_t>(scene, 1804) = w101f_at<std::uint64_t>(scene, 1060);
        w101f_at<std::uint32_t>(scene, 1812) = w101f_at<std::uint32_t>(scene, 1068);
    }

    reinterpret_cast<FnW101FVoid0>(0x141ADBAE0ULL)();
    std::uintptr_t fog_vol = w101f_at<std::uintptr_t>(scene, 88);
    if (fog_vol != 0 && w101f_at<std::uint8_t>(fog_vol, 368) != 0) {
        reinterpret_cast<FnW101FVoid3>(0x141AC1190ULL)(fog_vol, 0, w101f_at<std::uintptr_t>(scene, 96) + 688);
    }
    reinterpret_cast<FnW101FVoid1>(0x141A7CB20ULL)(scene);

    std::uintptr_t sky = w101f_at<std::uintptr_t>(scene, 40);
    if (sky != 0) {
        std::uintptr_t map0 = w101f_at<std::uintptr_t>(scene, 16);
        if (map0 != 0) {
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t)>(0x14238C790ULL)(
                sky, w101f_at<std::uint8_t>(map0, 37) & 1u);
        }
    }

    std::uint32_t active_idx = w101f_at<std::uint32_t>(scene, 32);
    std::uintptr_t active_map = w101f_at<std::uintptr_t>(scene, 16 + 8ULL * active_idx);
    struct LightOrigin {
        std::uint64_t xy;
        std::uint32_t z;
        std::uint32_t radius_bits;
    } origin{};
    if (active_map != 0) {
        origin.xy = w101f_at<std::uint64_t>(active_map, 1160);
        origin.z = w101f_at<std::uint32_t>(active_map, 1168);
    }
    origin.radius_bits = 0x42000000u;
    reinterpret_cast<FnW101FVoid3>(0x141151790ULL)(scene + 2256, 0, reinterpret_cast<std::uintptr_t>(&origin));
    reinterpret_cast<FnW101FVoid2>(0x141151130ULL)(scene + 2256, scene + 2104);

    std::uintptr_t result = (w101f_at<std::uint8_t>(scene, 944) != 0 ||
                             (active_map != 0 && (w101f_at<std::uint8_t>(active_map, 37) & 1u) != 0))
                                ? 4ULL
                                : 1ULL;
    w101f_at<std::uint32_t>(scene, 2516) = static_cast<std::uint32_t>(result);

    if (render_ctx != 0) {
        std::uint32_t rflags = w101f_at<std::uint32_t>(render_ctx, 144);
        if ((*w101f_at<std::uint32_t*>(scene, 96) & 0x1000u) == 0) {
            rflags |= 0x41u;
        }
        rflags = use_cascades ? (rflags | 0x10u) : (rflags & ~0x10u);
        w101f_at<std::uint32_t>(render_ctx, 144) = rflags;

        std::uint8_t opt1 = reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t)>(0x14061C600ULL)(1ULL);
        rflags = w101f_at<std::uint32_t>(render_ctx, 144);
        w101f_at<std::uint32_t>(render_ctx, 144) = opt1 ? (rflags | 0x100u) : (rflags & ~0x100u);

        std::uint8_t opt2 = reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t)>(0x14061C600ULL)(2ULL);
        rflags = w101f_at<std::uint32_t>(render_ctx, 144);
        w101f_at<std::uint32_t>(render_ctx, 144) = opt2 ? (rflags | 0x400u) : (rflags & ~0x400u);

        result = w101f_at<std::uintptr_t>(scene, 96);
        if (shadow_en != 0) {
            w101f_at<std::uint32_t>(result, 0) |= 0x800u;
            std::uint32_t nr = (w101f_at<std::uint32_t>(render_ctx, 144) & 0xFFFFFDDFu) | 0x20u;
            w101f_at<std::uint32_t>(render_ctx, 144) = nr;
            result = nr;
        } else {
            w101f_at<std::uint32_t>(result, 0) &= ~0x800u;
            w101f_at<std::uint32_t>(render_ctx, 144) &= ~0x20u;
            w101f_at<std::uint32_t>(render_ctx, 144) |= 0x200u;
        }
    }
    return result;
}

struct PipelineKey24 {
    std::uint64_t lo;
    std::uint64_t mid;
    std::uint32_t hi0;
    std::uint32_t hi1;
};

struct PipelineDescW101 {
    std::uint16_t blend;
    std::uint16_t pad0;
    std::uint16_t raster;
    std::uint8_t depth_mode;
    std::uint8_t msaa_flag;
    std::int32_t arg6;
    std::int32_t arg7;
    std::uintptr_t arg5;
    std::uint32_t shader_lo;
    std::uint8_t shader_hi;
    std::uint8_t pad1;
    std::uint16_t pad2;
    std::int32_t vs_id;
    std::int32_t gs_id;
    std::int32_t ps_id;
    std::uint8_t arg4;
};

// 0x141ACBF10 (1018B) - GxProjectTexGetOrCreatePipeline
std::uintptr_t GxProjectTexGetOrCreatePipeline(
    std::uint8_t a1, std::uint16_t a2, std::uint8_t a3, std::uint8_t a4,
    std::uintptr_t a5, std::int32_t a6, std::int32_t a7) {
    std::uint16_t blend = a1 ? 0 : a2;
    std::uint16_t raster = static_cast<std::uint16_t>((a3 & 1u) + 2u * ((a3 & 0x10u) == 0));

    PipelineKey24 key{};
    reinterpret_cast<void(__fastcall*)(PipelineKey24*, std::uint16_t, std::uint16_t, std::uintptr_t,
                                       std::int32_t, std::int32_t, std::uint8_t, std::int32_t,
                                       std::int32_t, std::uint8_t)>(0x1414FA870ULL)(
        &key, blend, raster, a5, a7, a6, a4, 3, 6, a1);

    auto find_in_table = [&](std::uintptr_t cap_addr, std::uintptr_t tbl_addr) -> std::uintptr_t {
        std::uintptr_t tbl = *reinterpret_cast<const std::uintptr_t*>(tbl_addr);
        if (!tbl) {
            return 0;
        }
        std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(cap_addr);
        std::uint64_t bucket = key.lo & (cap - 1ULL);
        std::uintptr_t node = *reinterpret_cast<const std::uintptr_t*>(tbl + 8ULL * bucket);
        while (node != 0) {
            if (w101f_at<std::uint64_t>(node, 8) == key.lo &&
                w101f_at<std::uint64_t>(node, 16) == key.mid &&
                w101f_at<std::uint32_t>(node, 24) == key.hi0 &&
                w101f_at<std::uint32_t>(node, 28) == key.hi1) {
                return w101f_at<std::uintptr_t>(node, 32);
            }
            node = w101f_at<std::uintptr_t>(node, 0);
        }
        return 0;
    };

    if (std::uintptr_t fast = find_in_table(0x142BC5810ULL, 0x142BC5818ULL)) {
        return fast;
    }

    reinterpret_cast<FnW101FVoid1>(0x1404E1910ULL)(0x143248A28ULL);
    std::uintptr_t pipeline = find_in_table(0x142BC5830ULL, 0x142BC5838ULL);
    if (!pipeline) {
        PipelineDescW101 desc{};
        desc.blend = blend;
        desc.pad0 = 0;
        desc.raster = raster;
        desc.depth_mode = 3;
        desc.arg6 = a6;
        desc.arg7 = a7;
        desc.arg5 = a5;
        desc.vs_id = static_cast<std::int32_t>(a1) + 129;
        desc.gs_id = 0;
        desc.ps_id = 205;
        desc.arg4 = a4;

        std::uint8_t tmp_shader[8]{};
        std::uintptr_t sh_info = reinterpret_cast<std::uintptr_t(__fastcall*)(void*, std::int64_t)>(0x1414FE0C0ULL)(tmp_shader, 6);
        desc.shader_lo = w101f_at<std::uint32_t>(sh_info, 0);
        desc.shader_hi = w101f_at<std::uint8_t>(sh_info, 4);
        desc.msaa_flag = *reinterpret_cast<const std::uint8_t*>(0x142BACA44ULL);

        pipeline = reinterpret_cast<std::uintptr_t(__fastcall*)(PipelineDescW101*, const char*)>(0x1403E5510ULL)(
            &desc, "ProjectTex");

        std::uintptr_t tbl = *reinterpret_cast<const std::uintptr_t*>(0x142BC5838ULL);
        if (!tbl) {
            std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(0x142BC5830ULL);
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint64_t)>(0x1408DDEA0ULL)(0x142BC5830ULL, cap);
            tbl = *reinterpret_cast<const std::uintptr_t*>(0x142BC5838ULL);
        }

        std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(0x142BC5830ULL);
        std::uint64_t bucket = key.lo & (cap - 1ULL);
        auto* head = reinterpret_cast<std::uintptr_t*>(tbl + 8ULL * bucket);
        std::uintptr_t found_node = 0;
        for (std::uintptr_t cur = *head; cur != 0; cur = w101f_at<std::uintptr_t>(cur, 0)) {
            if (w101f_at<std::uint64_t>(cur, 8) == key.lo &&
                w101f_at<std::uint64_t>(cur, 16) == key.mid &&
                w101f_at<std::uint32_t>(cur, 24) == key.hi0 &&
                w101f_at<std::uint32_t>(cur, 28) == key.hi1) {
                found_node = cur;
                break;
            }
        }
        if (!found_node) {
            static const char kTag[] = ".?AU?$chained_hash_node@U?$pair@$$CBVPipelineHash@@PEAUGxPipeline@@@blz@@@blz@@";
            std::uint32_t h = 2166136261u;
            for (const char* p = kTag; *p; ++p) {
                h = (h ^ static_cast<std::uint8_t>(*p)) * 16777619u;
            }
            found_node = reinterpret_cast<std::uintptr_t(__fastcall*)(
                std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::uint64_t)>(0x14020BCA0ULL)(
                40, 11, kTag, h, -6, 0);
            if (found_node) {
                w101f_at<std::uintptr_t>(found_node, 0) = *head;
                w101f_at<std::uint64_t>(found_node, 8) = key.lo;
                w101f_at<std::uint64_t>(found_node, 16) = key.mid;
                w101f_at<std::uint32_t>(found_node, 24) = key.hi0;
                w101f_at<std::uint32_t>(found_node, 28) = key.hi1;
                w101f_at<std::uintptr_t>(found_node, 32) = 0;
            }
            *head = found_node;
            std::uint64_t count = ++(*reinterpret_cast<std::uint64_t*>(0x142BC5840ULL));
            float load = static_cast<float>(count) / static_cast<float>(cap);
            if (load > *reinterpret_cast<const float*>(0x142BC5848ULL)) {
                reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint64_t)>(0x1408DDEA0ULL)(
                    0x142BC5830ULL, cap * 2ULL);
            }
        }
        w101f_at<std::uintptr_t>(found_node, 32) = pipeline;
        std::uintptr_t sync_cmd[3] = {4ULL, 0x142BC5830ULL, 0x142BC5810ULL};
        reinterpret_cast<FnW101FVoid1>(0x1414F1160ULL)(reinterpret_cast<std::uintptr_t>(sync_cmd));
    }

    reinterpret_cast<FnW101FVoid1>(0x1404E1940ULL)(0x143248A28ULL);
    return pipeline;
}

// 0x141159530 (417B) - M2BatchBindTextureAndSampler
std::uintptr_t M2BatchBindTextureAndSampler(std::uint64_t* ctx, std::uint32_t slot, std::int32_t tex_offset, std::uintptr_t override_tex) {
    std::uintptr_t m2_hdr = static_cast<std::uintptr_t>(ctx[12]);
    std::uint64_t lookup_ptr = static_cast<std::uint64_t>(w101f_at<std::uint32_t>(m2_hdr, 132)) |
                               (static_cast<std::uint64_t>(w101f_at<std::uint16_t>(m2_hdr, 130)) << 32);
    std::uint32_t lookup_idx = static_cast<std::uint32_t>(tex_offset) +
                               w101f_at<std::uint16_t>(static_cast<std::uintptr_t>(ctx[29]), 16);
    std::uint16_t tex_idx = *reinterpret_cast<const std::uint16_t*>(lookup_ptr + 2ULL * lookup_idx);

    std::uint64_t sampler = 0x0000800200000001ULL;
    std::uintptr_t gx_tex = 0;
    if (tex_idx < w101f_at<std::uint16_t>(m2_hdr, 80)) {
        std::uintptr_t tex_arr = w101f_at<std::uintptr_t>(static_cast<std::uintptr_t>(ctx[18]), 1200);
        std::uintptr_t tex_obj = *reinterpret_cast<const std::uintptr_t*>(tex_arr + 8ULL * tex_idx);
        if (tex_obj != 0) {
            gx_tex = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1414C4920ULL)(tex_obj);
        }
    }

    if (gx_tex == 0) {
        if (reinterpret_cast<const std::uint8_t*>(ctx)[112] <= 7u) {
            gx_tex = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x1414C4650ULL)();
        } else {
            gx_tex = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x1414C48B0ULL)();
        }
    } else {
        std::uint32_t flags = w101f_at<std::uint32_t>(gx_tex, 20);
        std::uint8_t b0 = static_cast<std::uint8_t>(flags & 7u);
        std::uint8_t b3 = static_cast<std::uint8_t>((flags >> 10) & 7u);
        std::uint32_t hi = ((flags >> 3) & 1u) |
                           static_cast<std::uint16_t>(2u * (((flags >> 13) & 0x1Fu) | 0xC000u));
        if (override_tex != 0) {
            gx_tex = override_tex;
        }
        std::uint64_t def_ptr = static_cast<std::uint64_t>(w101f_at<std::uint32_t>(m2_hdr, 84)) |
                                (static_cast<std::uint64_t>(w101f_at<std::uint16_t>(m2_hdr, 82)) << 32);
        std::uint16_t wrap_idx = *reinterpret_cast<const std::uint16_t*>(def_ptr + 16ULL * tex_idx + 4);
        std::uint8_t wrap_u = reinterpret_cast<const std::uint8_t*>(0x1427B9820ULL)[wrap_idx];
        std::uint8_t wrap_v = reinterpret_cast<const std::uint8_t*>(0x1427B9828ULL)[wrap_idx];
        sampler = static_cast<std::uint64_t>(b0) |
                  (static_cast<std::uint64_t>(wrap_u) << 8) |
                  (static_cast<std::uint64_t>(wrap_v) << 16) |
                  (static_cast<std::uint64_t>(b3) << 24) |
                  (static_cast<std::uint64_t>(hi) << 32);
    }

    std::uintptr_t dev = static_cast<std::uintptr_t>(ctx[0]);
    std::uintptr_t vtbl = *reinterpret_cast<const std::uintptr_t*>(dev);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t, std::uintptr_t, std::uint8_t)>(
        w101f_at<std::uintptr_t>(vtbl, 16))(dev, 2, slot, gx_tex, 0);
    return reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t, std::uint64_t)>(
        w101f_at<std::uintptr_t>(vtbl, 40))(dev, 2, slot, sampler);
}

// 0x141B9E3E0 (808B) - WorldFrameGetCursorType
std::uint64_t WorldFrameGetCursorType(std::uintptr_t guid, std::uintptr_t obj, std::uintptr_t hit_obj, std::uintptr_t out_a, std::uintptr_t out_b) {
    static const char kWorldFrameSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";
    if (hit_obj == 0) {
        std::uint8_t type_mask = reinterpret_cast<FnW101FU8_1>(0x14020B5A0ULL)(guid);
        hit_obj = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint32_t, const char*, std::int64_t)>(0x141485300ULL)(
            guid, static_cast<std::uint32_t>(static_cast<std::int8_t>(type_mask)), kWorldFrameSrc, 2980);
        if (hit_obj == 0) {
            return 0;
        }
    }

    std::uintptr_t geom = w101f_at<std::uintptr_t>(hit_obj, 48);
    std::uintptr_t gvtbl = *reinterpret_cast<const std::uintptr_t*>(geom);
    if (!reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t)>(w101f_at<std::uintptr_t>(gvtbl, 136))(geom)) {
        return 0;
    }

    if (obj == 0) {
        obj = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::int64_t, const char*, std::int64_t)>(0x141485370ULL)(
            guid, 1, kWorldFrameSrc, 2985);
    }

    if (obj == 0) {
        std::uintptr_t mgr = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x141305230ULL)();
        std::uintptr_t ent = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x141305240ULL)(mgr, hit_obj + 8);
        if (ent != 0) {
            std::uintptr_t evtbl = *reinterpret_cast<const std::uintptr_t*>(ent);
            return reinterpret_cast<std::uint64_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t)>(
                w101f_at<std::uintptr_t>(evtbl, 384))(ent, out_a, out_b);
        }
        return reinterpret_cast<std::uint64_t(__fastcall*)()>(0x141A32F30ULL)();
    }

    switch (w101f_at<std::uint8_t>(obj, 32)) {
        case 1:
            return 8ULL;
        case 3:
        case 4:
        case 5:
            return reinterpret_cast<std::uint64_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0x141B9EC60ULL)(
                obj, out_a, out_b);
        case 6: {
            std::uint32_t cur = reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t)>(0x141359B30ULL)(obj);
            if (cur == 0) {
                return reinterpret_cast<std::uint64_t(__fastcall*)()>(0x141A32F30ULL)();
            }
            if (cur == 57u) {
                reinterpret_cast<FnW101FVoid3>(0x141359AC0ULL)(obj, out_a, out_b);
            }
            return cur;
        }
        case 8: {
            std::uintptr_t player = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x1412696F0ULL)();
            if (player == 0) {
                return 0;
            }
            float pos_obj[4]{};
            float pos_pl[4]{};
            auto get_pos = [](std::uintptr_t unit, float* dst) -> float* {
                std::uintptr_t vt = *reinterpret_cast<const std::uintptr_t*>(unit);
                return reinterpret_cast<float*(__fastcall*)(std::uintptr_t, float*)>(w101f_at<std::uintptr_t>(vt, 448))(unit, dst);
            };
            float* p0 = get_pos(obj, pos_obj);
            float* p1 = get_pos(player, pos_pl);
            float dx = p1[0] - p0[0];
            float dy = p1[1] - p0[1];
            float dz = p1[2] - p0[2];
            float dist_sq = (dy * dy + dx * dx) + dz * dz;

            if (reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t)>(0x141335A40ULL)(obj) != 0) {
                bool can_int = reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x1412385F8ULL)(player, obj) != 0;
                if (!can_int) {
                    const auto* obj_guid = w101f_at<const std::uint64_t*>(obj, 16);
                    const auto* hover_guid = reinterpret_cast<const std::uint64_t*>(0x1431AEF60ULL);
                    can_int = (obj_guid[0] == hover_guid[0] && obj_guid[1] == hover_guid[1]);
                }
                std::int32_t mode = reinterpret_cast<FnW101FInt0>(0x1415E4D80ULL)();
                return reinterpret_cast<std::uint64_t(__fastcall*)(std::int64_t, std::uint8_t)>(0x141A32EB0ULL)(
                    mode ? 16 : 8, can_int ? 1 : 0);
            }

            if ((w101f_at<std::uint32_t>(w101f_at<std::uintptr_t>(obj, 384), 132) & 0x20u) != 0 &&
                reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t)>(0x141651650ULL)(obj) != 0 &&
                !reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x1412B7D10ULL)(player, obj)) {
                std::uint32_t spell_id = reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t)>(0x141651650ULL)(obj);
                float max_range = 0.0f;
                std::uint8_t tmp_out[16]{};
                reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t, void*, float*)>(0x1410CD940ULL)(
                    player, spell_id, tmp_out, &max_range);
                std::int32_t faction_idx = reinterpret_cast<std::int32_t(__fastcall*)(std::uintptr_t)>(0x141245F68ULL)(player);
                const auto* tbl = (dist_sq <= max_range * max_range)
                                      ? reinterpret_cast<const std::uint32_t*>(0x142833BC0ULL)
                                      : reinterpret_cast<const std::uint32_t*>(0x142833BC8ULL);
                return tbl[faction_idx];
            }
            return reinterpret_cast<std::uint64_t(__fastcall*)()>(0x141A32F30ULL)();
        }
        default:
            return reinterpret_cast<std::uint64_t(__fastcall*)()>(0x141A32F30ULL)();
    }
}

}  // namespace wow
