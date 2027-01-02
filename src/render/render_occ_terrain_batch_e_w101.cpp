#include "wow/render.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

template <typename T>
static inline T& w101re_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x1423A5C30 (2093B) - OcclusionQueryRenderAndReadCoverage
float OcclusionQueryRenderAndReadCoverage(std::uintptr_t query, const float* cam_pos, const float* view_m, const __m128* proj_m) {
    std::uintptr_t dev = *reinterpret_cast<const std::uintptr_t*>(0x142CB30C0ULL);
    std::uintptr_t dvt = *reinterpret_cast<const std::uintptr_t*>(dev);

    bool issue_draw = true;
    if (w101re_at<std::uint8_t>(query, 20) != 0) {
        std::int32_t ready = 0;
        std::uint8_t ok = reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uint8_t, std::int32_t*)>(0x1403E57A0ULL)(
            w101re_at<std::uintptr_t>(query, 8), 1, &ready);
        if (ok == 0) {
            w101re_at<std::uint8_t>(query, 20) = 0;
        }
        if (ready != 0) {
            std::uint64_t samples = 0;
            if (reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uint64_t*, std::uint32_t)>(0x1403E5770ULL)(
                    w101re_at<std::uintptr_t>(query, 8), &samples, w101re_at<std::uint32_t>(query, 16)) != 0) {
                w101re_at<std::uint64_t>(query, 128) = samples;
            }
            w101re_at<std::uint8_t>(query, 20) = 0;
        } else if (ok != 0 && w101re_at<std::uint8_t>(query, 20) != 0) {
            issue_draw = false;
        }
    }

    if (issue_draw) {
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(w101re_at<std::uintptr_t>(dvt, 424))(
            dev, w101re_at<std::uintptr_t>(query, 8));
    }

    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(w101re_at<std::uintptr_t>(dvt, 136))(
        dev, *reinterpret_cast<const std::uintptr_t*>(0x1433619C0ULL));

    float verts[18]{};
    float tmp_v[18]{};
    std::uint64_t tmp_q[6]{};
    std::uint32_t colors[6]{};
    std::uint16_t indices[8]{};
    std::uint32_t v_cnt = 0;
    std::uint32_t i_cnt = 0;
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, float*, std::uint64_t*, std::uint32_t*, std::uint16_t*, std::uint32_t*, std::uint32_t*)>(0x1423A92D0ULL)(
        w101re_at<std::uintptr_t>(query, 208), verts, tmp_q, colors, indices, &v_cnt, &i_cnt);

    std::uint32_t saved_vp0 = w101re_at<std::uint32_t>(dev, 44);
    std::uint32_t saved_vp1 = w101re_at<std::uint32_t>(dev, 48);
    reinterpret_cast<void(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t)>(0x1408AD3D0ULL)(
        0, 0, 0, 0, 0, 0x37800000u);

    float look_dir[3] = {view_m[2], view_m[6], view_m[10]};
    float model_m[16]{};
    std::memcpy(model_m, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);
    reinterpret_cast<void(__fastcall*)(const float*, float*)>(0x1423B1CA0ULL)(look_dir, model_m);
    model_m[12] = w101re_at<float>(query, 24) - cam_pos[5];
    model_m[13] = w101re_at<float>(query, 28) - cam_pos[6];
    model_m[14] = w101re_at<float>(query, 32) - cam_pos[7];

    auto mul4x4 = [](const float* a, const __m128* b, __m128 out[4]) {
        for (int r = 0; r < 4; ++r) {
            out[r] = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(a[4 * r + 0]), b[0]), _mm_mul_ps(_mm_set1_ps(a[4 * r + 1]), b[1])),
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(a[4 * r + 2]), b[2]), _mm_mul_ps(_mm_set1_ps(a[4 * r + 3]), b[3])));
        }
    };
    __m128 vp[4], mvp[4];
    mul4x4(view_m, proj_m, vp);
    mul4x4(model_m, vp, mvp);

    auto* cb = reinterpret_cast<__m128*>(reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t, std::int64_t)>(
        w101re_at<std::uintptr_t>(dvt, 344))(dev, 0, 1, 64));
    for (int r = 0; r < 4; ++r) {
        cb[r] = mvp[r];
    }
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t)>(w101re_at<std::uintptr_t>(dvt, 352))(dev, 0, 1);

    if (w101re_at<std::uint8_t>(query, 20) == 0) {
        std::uint32_t stride = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint8_t)>(0x1403E6D10ULL)(11);
        std::uintptr_t vbuf = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t)>(0x1403EBC60ULL)(dev, 0, stride);
        std::uintptr_t vptr = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(w101re_at<std::uintptr_t>(dvt, 368))(dev, vbuf);
        auto get_off = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint8_t, std::int64_t)>(0x1403E6CA0ULL);
        std::uintptr_t p_pos = vptr + get_off(11, 0);
        std::uintptr_t p_col = vptr + get_off(11, 4);
        for (std::uint32_t i = 0; i < v_cnt; ++i) {
            std::memcpy(reinterpret_cast<void*>(p_pos + i * stride), &verts[3 * i], 12);
            const auto* c = reinterpret_cast<const std::uint8_t*>(&colors[i]);
            *reinterpret_cast<std::uint32_t*>(p_col + i * stride) =
                static_cast<std::uint32_t>(c[2]) | (static_cast<std::uint32_t>(c[1]) << 8) |
                (static_cast<std::uint32_t>(c[0]) << 16) | (static_cast<std::uint32_t>(c[3]) << 24);
        }
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint32_t)>(w101re_at<std::uintptr_t>(dvt, 376))(dev, vbuf, v_cnt * stride);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x1403EA1A0ULL)(dev, vbuf, 11);

        std::uintptr_t ibuf = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t)>(0x1403EBC60ULL)(dev, 1, 2);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, const void*, std::uint32_t, std::uint32_t)>(w101re_at<std::uintptr_t>(dvt, 384))(
            dev, ibuf, indices, 2u * i_cnt, 0);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(w101re_at<std::uintptr_t>(dvt, 304))(dev, ibuf, 1);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t, std::int64_t, std::int64_t, std::uint32_t, std::uint32_t, std::uint8_t)>(
            w101re_at<std::uintptr_t>(dvt, 320))(dev, i_cnt, 1, 0, 0, 0, 0);
    }

    std::uint32_t vp_rect[4]{};
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t*)>(0x1403E9FB0ULL)(dev, vp_rect);
    float screen_box[8]{};
    reinterpret_cast<void(__fastcall*)(const __m128*, const std::uint32_t*, std::uint32_t, const float*, float*)>(0x140A16F30ULL)(
        mvp, vp_rect, v_cnt, verts, screen_box);
    float area = std::fabs((screen_box[7] - screen_box[1]) * (screen_box[3] - screen_box[0]));

    reinterpret_cast<void(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t)>(0x1408AD3D0ULL)(
        0, 0, 0, 0, saved_vp0, saved_vp1);
    if (w101re_at<std::uint8_t>(query, 20) == 0) {
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(w101re_at<std::uintptr_t>(dvt, 432))(
            dev, w101re_at<std::uintptr_t>(query, 8));
        w101re_at<std::uint8_t>(query, 20) = 1;
    }

    if (w101re_at<std::uint8_t>(query, 72) != 0) {
        w101re_at<std::uint8_t>(query, 72) = 0;
        return 0.0f;
    }
    if (area > 1.0f) {
        float cov = static_cast<float>(w101re_at<std::uint64_t>(query, 128)) / area;
        return (cov > 1.0f) ? 1.0f : cov;
    }
    return 0.0f;
}

// 0x141B11C50 (2092B) - TerrainBatchBindMaterialAndSamplers
std::uintptr_t TerrainBatchBindMaterialAndSamplers(std::uintptr_t* dev_ptr, std::uintptr_t state, std::uintptr_t batch, std::uintptr_t draw_ctx, const float* fog_pos) {
    std::uintptr_t dev = reinterpret_cast<std::uintptr_t>(dev_ptr);
    std::uintptr_t dvt = *dev_ptr;
    const auto* tex_slots = reinterpret_cast<const std::uintptr_t*>(batch + 48);
    std::uint8_t has_fog = w101re_at<std::uint8_t>(draw_ctx, 184);
    std::uint8_t has_spec = w101re_at<std::uint8_t>(draw_ctx, 185);
    std::uintptr_t scene = w101re_at<std::uintptr_t>(draw_ctx, 0);
    std::uint32_t mat_flags = w101re_at<std::uint32_t>(batch, 104);
    std::uint32_t pass_kind = mat_flags & 7u;

    auto resolve_tex = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1414C46C0ULL);
    auto bind_srv = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t, std::uintptr_t, std::uint8_t)>(
        w101re_at<std::uintptr_t>(dvt, 16));
    auto bind_samp = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t, std::uint64_t)>(
        w101re_at<std::uintptr_t>(dvt, 40));
    auto bind_tex_auto = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t, std::uintptr_t)>(
        w101re_at<std::uintptr_t>(dvt, 48));

    bool is_simple = true;
    if (pass_kind != 0 || (mat_flags & 0xF00u) != 0) {
        is_simple = false;
        std::uint32_t shader_mode = mat_flags & 0xF8u;
        if (shader_mode == 64u) {
            float xform[16]{};
            std::memcpy(xform, reinterpret_cast<const void*>(0x1425E82E0ULL), 48);
            std::memcpy(&xform[12], reinterpret_cast<const void*>(draw_ctx + 152), 12);
            xform[15] = 1.0f;
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*, std::uintptr_t, std::int64_t)>(0x1414FC9C0ULL)(
                state, xform, w101re_at<std::uintptr_t>(draw_ctx, 8) + 864, 1);
        } else if (shader_mode == 88u) {
            std::uint32_t now = reinterpret_cast<std::uint32_t(__fastcall*)()>(0x14097B680ULL)();
            float anim[4] = {static_cast<float>(now % 10000u) * 0.0001f, 0.0f, 0.0f, 0.0f};
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, const float*, std::int32_t, std::int32_t)>(0x1414FD360ULL)(
                state, 0x142BC8C40ULL, anim, 1, 0);
        } else if (shader_mode == 176u) {
            float mat4[16]{};
            std::memcpy(&mat4[0], reinterpret_cast<const void*>(0x142833100ULL), 16);
            std::memcpy(&mat4[4], reinterpret_cast<const void*>(0x1425E8300ULL), 16);
            std::memcpy(&mat4[8], reinterpret_cast<const void*>(0x1428330E0ULL), 16);
            std::memcpy(&mat4[12], reinterpret_cast<const void*>(0x1428330D0ULL), 16);
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*, std::int64_t, std::int64_t)>(0x1414FCBA0ULL)(
                state, mat4, 0, 4);
        } else {
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t)>(0x1414FD520ULL)(state, 1);
        }

        std::uint16_t uv_mode = (reinterpret_cast<const std::uint8_t*>(0x142BC8B40ULL)[(mat_flags >> 3) & 0x1Fu] != 0) ? 2u : 0u;
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint16_t)>(0x1414FD120ULL)(state, uv_mode);

        const auto* slot_ids = reinterpret_cast<const std::uint32_t*>(0x142832FD0ULL);
        std::uintptr_t def_tex = resolve_tex(*reinterpret_cast<const std::uintptr_t*>(0x143249830ULL));
        for (int i = 0; i < 6; ++i) {
            std::uintptr_t t = tex_slots[i] ? resolve_tex(tex_slots[i]) : def_tex;
            bind_srv(dev, 2, slot_ids[i], t, 0);
        }

        mat_flags = w101re_at<std::uint32_t>(batch, 104);
        if ((mat_flags & 0xF8u) == 0xB0u) {
            for (int i = 0; i < 5; ++i) {
                bind_samp(dev, 2, slot_ids[i], 0x0000800200010105ULL);
            }
            mat_flags = w101re_at<std::uint32_t>(batch, 104);
        } else {
            bind_tex_auto(dev, 2, slot_ids[3], def_tex);
            bind_tex_auto(dev, 2, slot_ids[4], def_tex);
            bind_srv(dev, 2, slot_ids[5], def_tex, 0);
            mat_flags = w101re_at<std::uint32_t>(batch, 104);
        }

        std::uint32_t vs_cb[4]{0, 0, 0, (mat_flags & 0xFFFFu) >> 13};
        switch ((mat_flags & 0xFFu) >> 3) {
            case 3: case 5: vs_cb[1] = 3; break;
            case 6: case 9: case 13: case 15: case 19: vs_cb[1] = 1; break;
            case 7: vs_cb[1] = 1; vs_cb[2] = 3; break;
            case 8: vs_cb[1] = 5; break;
            case 11: case 12: case 17: vs_cb[1] = 99; vs_cb[2] = 1; break;
            case 18: case 20: case 22: vs_cb[1] = 1; vs_cb[2] = 6; break;
            default: break;
        }
        auto map_cb = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t, std::int64_t)>(
            w101re_at<std::uintptr_t>(dvt, 344));
        auto unmap_cb = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t)>(
            w101re_at<std::uintptr_t>(dvt, 352));
        std::memcpy(reinterpret_cast<void*>(map_cb(dev, 0, 2, 16)), vs_cb, 16);
        unmap_cb(dev, 0, 2);

        std::uint32_t ps_cb[68]{};
        ps_cb[0] = (mat_flags >> 3) & 0x1Fu;
        ps_cb[1] = 34583u;
        ps_cb[2] = 34583u;
        ps_cb[3] = 34583u;
        std::memcpy(reinterpret_cast<void*>(map_cb(dev, 2, 2, 272)), ps_cb, 272);
        unmap_cb(dev, 2, 2);

        if (pass_kind != 0) {
            auto apply_sh = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x1414F9150ULL);
            apply_sh(w101re_at<std::uintptr_t>(scene, 5216), dev);
            float fpos[3] = {fog_pos[0], fog_pos[1], fog_pos[2]};
            std::uint8_t dummy = 0;
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, const float*, std::uint8_t*)>(0x141B15A30ULL)(
                dev, state, batch, draw_ctx, fpos, &dummy);

            std::int32_t use_fog_i = ((mat_flags & 7u) != 2u && has_fog != 0) ? 0 : 1;
            std::uint32_t fog_cb[4]{};
            std::uint32_t hi_bit = (mat_flags >> 16) & 1u;
            reinterpret_cast<void(__fastcall*)(std::uint32_t*, std::uintptr_t, std::int32_t, std::uint32_t, std::uint32_t)>(0x141502C60ULL)(
                fog_cb, dev, use_fog_i, hi_bit, hi_bit);

            std::uintptr_t sky = w101re_at<std::uintptr_t>(scene, 40);
            std::uintptr_t env_in = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::int64_t)>(0x14238B120ULL)(
                sky, scene + 160, 0);
            std::uintptr_t env_out = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x14238B230ULL)(
                sky, scene + 160);

            auto pick_val = [&](std::uint32_t bits) -> std::int32_t {
                if (bits == 0 || has_spec == 0) return 5;
                return ((bits & 2u) != 0) ? w101re_at<std::int32_t>(env_in, 84) : w101re_at<std::int32_t>(env_out, 84);
            };
            std::int32_t sp0 = pick_val((mat_flags >> 17) & 7u);
            apply_sh(w101re_at<std::uintptr_t>(scene, 5216), dev);
            mat_flags = w101re_at<std::uint32_t>(batch, 104);
            std::int32_t sp1 = pick_val((mat_flags >> 25) & 7u);

            float light_cb[12]{};
            light_cb[0] = static_cast<float>(sp0);
            light_cb[1] = static_cast<float>(sp1);
            light_cb[2] = static_cast<float>(sp0);
            light_cb[3] = 0.0f;
            light_cb[7] = ((mat_flags & 7u) != 2u) ? *reinterpret_cast<const float*>(0x14316C2E8ULL) : 1.0f;
            std::memcpy(&light_cb[8], fog_cb, 16);
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*)>(0x1414FD0F0ULL)(state, light_cb);
        }
    }

    std::uint8_t wrap_v = ((w101re_at<std::uint8_t>(batch, 96) & 0x80u) == 0) ? 1 : 0;
    std::uint8_t wrap_u = ((w101re_at<std::uint8_t>(batch, 96) & 0x40u) == 0) ? 1 : 0;
    for (std::uint32_t j = 0; j < 6u; ++j) {
        std::uint64_t samp = 0x0000800200000001ULL;
        if (tex_slots[j] != 0) {
            std::uintptr_t t = resolve_tex(tex_slots[j]);
            if (t != 0) {
                std::uint32_t fl = w101re_at<std::uint32_t>(t, 20);
                std::uint8_t b0 = static_cast<std::uint8_t>(fl & 7u);
                std::uint8_t b1 = is_simple ? static_cast<std::uint8_t>((fl >> 4) & 7u) : wrap_u;
                std::uint8_t b2 = is_simple ? static_cast<std::uint8_t>((fl >> 7) & 7u) : wrap_v;
                std::uint8_t b3 = static_cast<std::uint8_t>((fl >> 10) & 7u);
                std::uint16_t hi = static_cast<std::uint16_t>(((fl >> 3) & 1u) | (2u * (((fl >> 13) & 0x1Fu) | 0xC000u)));
                samp = static_cast<std::uint64_t>(b0) |
                       (static_cast<std::uint64_t>(b1) << 8) |
                       (static_cast<std::uint64_t>(b2) << 16) |
                       (static_cast<std::uint64_t>(b3) << 24) |
                       (static_cast<std::uint64_t>(hi) << 32);
            }
        }
        bind_samp(dev, 2, j, samp);
    }
    return reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::int64_t)>(0x1414FDAB0ULL)(
        state, dev, 352);
}

}  // namespace wow
