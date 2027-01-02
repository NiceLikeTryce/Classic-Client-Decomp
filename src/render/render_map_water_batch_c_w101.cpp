#include "wow/render.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101rc_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x141856CD0 (2142B) - WorldMapDrawOverlayQuad
std::uintptr_t WorldMapDrawOverlayQuad(std::uintptr_t /*a1*/, std::uintptr_t /*a2*/, const std::uint32_t* uv_off, const std::uint32_t* color_ptr, std::uintptr_t shader_arg) {
    std::uintptr_t rt_tex = *reinterpret_cast<const std::uintptr_t*>(0x142BBD5B8ULL);
    std::uintptr_t mask_tex = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1414C44A0ULL)(
        *reinterpret_cast<const std::uintptr_t*>(0x1431D2B30ULL));
    std::uintptr_t dev = *reinterpret_cast<const std::uintptr_t*>(0x142CB30C0ULL);

    auto* dirty_flag = reinterpret_cast<std::uint8_t*>(0x142BBD628ULL);
    if (*dirty_flag != 0) {
        *dirty_flag = 0;
        std::uint32_t saved_vp0 = w101rc_at<std::uint32_t>(dev, 44);
        std::uint32_t saved_vp1 = w101rc_at<std::uint32_t>(dev, 48);
        std::uint8_t saved_state[104]{};
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, void*)>(0x1403EA060ULL)(dev, saved_state);

        std::uintptr_t frame = *reinterpret_cast<const std::uintptr_t*>(0x1431D2B08ULL);
        std::uint8_t alpha = 0xFFu;
        if (frame != 0) {
            alpha = static_cast<std::uint8_t>(
                (static_cast<std::uint32_t>(w101rc_at<std::uint8_t>(frame, 752)) *
                 static_cast<std::uint32_t>(w101rc_at<std::uint8_t>(frame, 753))) / 255u);
        }

        std::uintptr_t dvt = *reinterpret_cast<const std::uintptr_t*>(dev);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(
            w101rc_at<std::uintptr_t>(dvt, 256))(dev, rt_tex, 1);

        std::uint32_t clear_col = static_cast<std::uint32_t>(alpha) << 24;
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::int64_t, std::uint32_t, std::uint32_t, std::uint8_t)>(
            w101rc_at<std::uintptr_t>(dvt, 168))(dev, 0x142BBD5C0ULL, 15, clear_col, 0x3F800000u, 0);

        if (w101rc_at<float>(dev, 28) != 0.0f || w101rc_at<float>(dev, 32) != 1.0f ||
            w101rc_at<float>(dev, 36) != 0.0f || w101rc_at<float>(dev, 40) != 1.0f ||
            w101rc_at<float>(dev, 44) != 0.0f || w101rc_at<float>(dev, 48) != 1.0f) {
            w101rc_at<std::uint8_t>(dev, 24) = 1;
            w101rc_at<std::uint32_t>(dev, 28) = 0;
            w101rc_at<std::uint64_t>(dev, 32) = 0x3F800000ULL;
            w101rc_at<std::uint64_t>(dev, 40) = 0x3F800000ULL;
            w101rc_at<std::uint32_t>(dev, 48) = 0x3F800000u;
        }

        std::uint32_t draw_col = 0x00FFFFFFu | (static_cast<std::uint32_t>(alpha) << 24);
        reinterpret_cast<void(__fastcall*)(std::uint32_t*)>(0x1418579F0ULL)(&draw_col);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, void*)>(w101rc_at<std::uintptr_t>(dvt, 144))(dev, saved_state);
        reinterpret_cast<void(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t)>(0x1408AD3D0ULL)(
            0, 0, 0, 0, saved_vp0, saved_vp1);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(w101rc_at<std::uintptr_t>(dvt, 264))(dev, rt_tex);
    }

    auto load_ident = [](float m[16]) {
        std::memcpy(m, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);
    };
    float proj[16]{};
    load_ident(proj);
    reinterpret_cast<void(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, float*)>(0x140A19100ULL)(
        0, 0, 0, 0, -998637568, 1148846080, proj);

    std::uintptr_t dvt = *reinterpret_cast<const std::uintptr_t*>(dev);
    auto bind_tex = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::int64_t, std::uintptr_t)>(
        w101rc_at<std::uintptr_t>(dvt, 48));
    bind_tex(dev, 2, 0, rt_tex);
    bind_tex(dev, 2, 1, mask_tex);

    auto mat_inv = reinterpret_cast<void(__fastcall*)(float*)>(0x141597510ULL);
    auto mat_trans = reinterpret_cast<void(__fastcall*)(float*, const float*)>(0x141597610ULL);
    auto mat_scale = reinterpret_cast<void(__fastcall*)(float*, const float*, std::int64_t)>(0x141597480ULL);

    float view_m[16]{};
    load_ident(view_m);
    mat_inv(view_m);

    float uv0[16]{};
    load_ident(uv0);
    float vec[3] = {0.0f, 1.0f, 0.0f};
    mat_trans(uv0, vec);
    vec[0] = 1.0f; vec[1] = -1.0f; vec[2] = 1.0f;
    mat_scale(uv0, vec, 0);
    std::memcpy(&vec[0], &uv_off[0], 4);
    std::memcpy(&vec[1], &uv_off[1], 4);
    vec[2] = 0.0f;
    mat_trans(uv0, vec);
    mat_inv(uv0);
    if (w101rc_at<std::uint32_t>(*reinterpret_cast<const std::uintptr_t*>(0x143172428ULL), 92) != 0) {
        reinterpret_cast<void(__fastcall*)(float*)>(0x141596D70ULL)(uv0);
    }

    float uv1[16]{};
    load_ident(uv1);
    vec[0] = 0.0f; vec[1] = 1.0f; vec[2] = 0.0f;
    mat_trans(uv1, vec);
    vec[0] = 1.0f; vec[1] = -1.0f; vec[2] = 1.0f;
    mat_scale(uv1, vec, 0);
    vec[0] = 0.5f; vec[1] = 0.5f; vec[2] = 0.0f;
    mat_trans(uv1, vec);
    vec[0] = 0.5f; vec[1] = 0.5f; vec[2] = 0.5f;
    mat_scale(uv1, vec, 0);

    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(w101rc_at<std::uintptr_t>(dvt, 136))(
        dev, *reinterpret_cast<const std::uintptr_t*>(0x1431D2AE8ULL));
    reinterpret_cast<void(__fastcall*)(float*, float*, float*, std::uintptr_t, float*)>(0x14185CEF0ULL)(
        uv0, uv1, view_m, shader_arg, proj);

    std::uint8_t fmt = reinterpret_cast<const std::uint8_t*>(0x1425E7A98ULL)[color_ptr ? 14 : 12];
    std::uint32_t stride = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint8_t)>(0x1403E6D10ULL)(fmt);
    std::uintptr_t vbuf = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t)>(0x1403EBC60ULL)(
        dev, 0, stride);
    std::uintptr_t base = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(
        w101rc_at<std::uintptr_t>(dvt, 368))(dev, vbuf);

    auto get_off = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint8_t, std::int64_t)>(0x1403E6CA0ULL);
    std::uintptr_t p_pos = base + get_off(fmt, 0);
    std::uint32_t dummy_col = 0;
    std::uintptr_t p_col = color_ptr ? (base + get_off(fmt, 4)) : reinterpret_cast<std::uintptr_t>(&dummy_col);
    std::uintptr_t col_stride = color_ptr ? stride : 0;
    std::uintptr_t p_uv0 = base + get_off(fmt, 6);
    std::uintptr_t p_uv1 = base + get_off(fmt, 7);

    const std::uint8_t* cb = reinterpret_cast<const std::uint8_t*>(color_ptr ? color_ptr : &dummy_col);
    std::uint32_t bgra = static_cast<std::uint32_t>(cb[2]) |
                         (static_cast<std::uint32_t>(cb[1]) << 8) |
                         (static_cast<std::uint32_t>(cb[0]) << 16) |
                         (static_cast<std::uint32_t>(cb[3]) << 24);

    static constexpr std::uintptr_t kQuadPos[4] = {0x142BBD900ULL, 0x142BBD90CULL, 0x142BBD918ULL, 0x142BBD924ULL};
    static constexpr std::uintptr_t kQuadUv[4] = {0x142BBD930ULL, 0x142BBD938ULL, 0x142BBD940ULL, 0x142BBD948ULL};
    for (int i = 0; i < 4; ++i) {
        std::memcpy(reinterpret_cast<void*>(p_pos + i * stride), reinterpret_cast<const void*>(kQuadPos[i]), 12);
        *reinterpret_cast<std::uint32_t*>(p_col + i * col_stride) = bgra;
        std::uint64_t uv = *reinterpret_cast<const std::uint64_t*>(kQuadUv[i]);
        *reinterpret_cast<std::uint64_t*>(p_uv0 + i * stride) = uv;
        *reinterpret_cast<std::uint64_t*>(p_uv1 + i * stride) = uv;
    }

    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint32_t)>(
        w101rc_at<std::uintptr_t>(dvt, 376))(dev, vbuf, 4u * stride);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x1403EA1A0ULL)(dev, vbuf, fmt);

    std::uintptr_t ibuf = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint8_t, std::uint32_t)>(0x1403EBC60ULL)(
        dev, 1, 2);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::int64_t, std::uint32_t)>(
        w101rc_at<std::uintptr_t>(dvt, 384))(dev, ibuf, 0x142BBD950ULL, 8, 0);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(
        w101rc_at<std::uintptr_t>(dvt, 304))(dev, ibuf, 1);
    return reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t, std::int64_t, std::uint32_t, std::uint32_t, std::uint8_t)>(
        w101rc_at<std::uintptr_t>(dvt, 320))(dev, 4, 1, 0, 0, 0, 0);
}

// 0x14251F5F0 (2088B) - WaterPassBindTexturesAndConstants
std::uint64_t WaterPassBindTexturesAndConstants(std::uintptr_t pass, std::uintptr_t dev, std::uintptr_t /*a3*/, std::uintptr_t cfg, std::uintptr_t batch) {
    std::uintptr_t mat = w101rc_at<std::uintptr_t>(cfg, 8);
    std::uintptr_t env = w101rc_at<std::uintptr_t>(cfg, 32);
    std::uintptr_t dvt = *reinterpret_cast<const std::uintptr_t*>(dev);

    auto get_tex = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::int32_t, std::int32_t, std::uint8_t, std::int32_t)>(0x142518270ULL);
    auto get_int = reinterpret_cast<std::int32_t(__fastcall*)(std::uintptr_t, std::int64_t)>(0x142518260ULL);
    auto get_flt = reinterpret_cast<float(__fastcall*)(std::uintptr_t, std::int64_t)>(0x142518250ULL);
    auto bind_tex = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::int64_t, std::uintptr_t)>(
        w101rc_at<std::uintptr_t>(dvt, 48));
    auto bind_layer = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uintptr_t, std::uintptr_t)>(0x14251F080ULL);
    auto get_quality = reinterpret_cast<std::uint32_t(__fastcall*)()>(0x142512610ULL);

    bind_tex(dev, 2, 0, get_tex(mat, 0, 0, 6, 6));
    bind_tex(dev, 2, 1, get_tex(mat, 1, 0, 6, 6));

    std::uint32_t batch_id = w101rc_at<std::uint32_t>(batch, 0);
    bind_layer(pass, batch_id, 0, 1, 2, 0, mat, env);
    bind_layer(pass, batch_id, 3, 4, 5, 1, mat, env);

    std::uint8_t cb_tmp[16]{};
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, void*)>(0x1414FE3B0ULL)(w101rc_at<std::uintptr_t>(batch, 192), cb_tmp);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, void*)>(0x142525180ULL)(dev, 0x14337F9A0ULL, cb_tmp);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x1414F90F0ULL)(w101rc_at<std::uintptr_t>(batch, 208), dev);

    bool use_fog = (get_int(mat, 1) != 0);
    auto upload_cb = [&]() {
        std::uintptr_t dst = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t, std::int64_t)>(
            w101rc_at<std::uintptr_t>(dvt, 344))(dev, 2, 1, 256);
        std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(0x14337F8D0ULL), 256);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::int64_t)>(
            w101rc_at<std::uintptr_t>(dvt, 352))(dev, 2, 1);
    };

    if (get_quality() != 0) {
        bind_tex(dev, 2, 2, get_tex(mat, 4, 0, 6, 6));
        std::uintptr_t tex_pair[2]{};
        float t_anim = get_flt(mat, 12);
        float blend = reinterpret_cast<float(__fastcall*)(std::uintptr_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t)>(0x1425183E0ULL)(
            mat, tex_pair, 5, static_cast<std::int32_t>(t_anim * 1000.0f), 6, 6);
        bind_tex(dev, 2, 3, tex_pair[0]);
        bind_tex(dev, 2, 4, tex_pair[1]);

        if (get_quality() > 1u) {
            bind_tex(dev, 2, 5, get_tex(mat, 3, 0, 0, 6));
            std::uintptr_t refl_tex = w101rc_at<std::uintptr_t>(*reinterpret_cast<const std::uintptr_t*>(0x14337ED20ULL), 72);
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t, std::uintptr_t, std::uint8_t)>(
                w101rc_at<std::uintptr_t>(dvt, 16))(dev, 2, 6, refl_tex, 0);
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t, std::uint64_t)>(
                w101rc_at<std::uintptr_t>(dvt, 40))(dev, 2, 6, 0x0000800200000000ULL);
            if (get_quality() > 2u) {
                bind_tex(dev, 2, 7, get_tex(mat, 2, 0, 6, 6));
            }
        }

        bind_layer(pass, batch_id, 6, 7, 8, 2, mat, env);
        float phase = static_cast<float>(get_int(mat, 2)) * 0.01f;
        float angle = static_cast<float>(get_int(mat, 3));
        float spd = get_flt(mat, 10) * w101rc_at<float>(env, 84);
        float s0 = std::sin(angle);
        float c0 = std::cos(angle);
        float s1 = std::sin(angle + 1.5707963f);
        float c1 = std::cos(angle + 1.5707963f);

        float uv_mat0[16]{};
        float uv_vel0[2] = {c0 * spd, s0 * spd};
        reinterpret_cast<void(__fastcall*)(float*, std::uint32_t, float*)>(0x1425245F0ULL)(uv_mat0, batch_id, uv_vel0);
        get_flt(mat, 9);
        reinterpret_cast<void(__fastcall*)(float*)>(0x141597510ULL)(uv_mat0);
        std::memcpy(reinterpret_cast<void*>(0x142BE3D50ULL), uv_mat0, 64);

        float uv_mat1[16]{};
        float spd1 = get_flt(mat, 10) * w101rc_at<float>(env, 84);
        float uv_vel1[2] = {c1 * spd1, s1 * spd1};
        reinterpret_cast<void(__fastcall*)(float*, std::uint32_t, float*)>(0x1425245F0ULL)(uv_mat1, batch_id, uv_vel1);
        get_flt(mat, 9);
        reinterpret_cast<void(__fastcall*)(float*)>(0x141597510ULL)(uv_mat1);
        float off1[3] = {s1 * phase, c1 * phase, 0.0f};
        reinterpret_cast<void(__fastcall*)(float*, const float*)>(0x141597610ULL)(uv_mat1, off1);
        std::memcpy(reinterpret_cast<void*>(0x142BE3D90ULL), uv_mat1, 64);

        float f17 = get_flt(mat, 17);
        float f16 = get_flt(mat, 16);
        *reinterpret_cast<float*>(0x14337F970ULL) = blend;
        *reinterpret_cast<float*>(0x14337F974ULL) = f16;
        *reinterpret_cast<float*>(0x14337F978ULL) = f17;
        *reinterpret_cast<std::uint32_t*>(0x14337F97CULL) = 0;

        float f11 = get_flt(mat, 11);
        float inv11 = (f11 > 0.0f) ? (1.0f / f11) : 1.0f;
        *reinterpret_cast<float*>(0x14337F964ULL) = inv11;
        *reinterpret_cast<float*>(0x14337F96CULL) = get_flt(mat, 15);
        *reinterpret_cast<float*>(0x14337F968ULL) = get_flt(mat, 14);
        *reinterpret_cast<float*>(0x14337F960ULL) = get_flt(mat, 13);

        *reinterpret_cast<std::uint32_t*>(0x14337F990ULL) = use_fog ? 0x3F800000u : 0u;
        *reinterpret_cast<std::uint32_t*>(0x14337F994ULL) = 0;
        *reinterpret_cast<std::uint32_t*>(0x14337F998ULL) = w101rc_at<std::uint32_t>(cfg, 152);
        *reinterpret_cast<std::uint32_t*>(0x14337F99CULL) = 0;

        std::uint8_t zero48[48]{};
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, void*, void*)>(0x142525180ULL)(dev, zero48, cb_tmp);
        std::memcpy(reinterpret_cast<void*>(0x14337F980ULL), cb_tmp, 16);
        upload_cb();
        w101rc_at<std::uintptr_t>(pass, 8) = 0x14251EAA0ULL;
    } else {
        float f14 = get_flt(mat, 14);
        float f13 = get_flt(mat, 13);
        *reinterpret_cast<float*>(0x14337F960ULL) = f13;
        *reinterpret_cast<std::uint32_t*>(0x14337F964ULL) = 0;
        *reinterpret_cast<float*>(0x14337F968ULL) = f14;
        *reinterpret_cast<std::uint32_t*>(0x14337F96CULL) = 0;
        *reinterpret_cast<std::uint32_t*>(0x14337F990ULL) = use_fog ? 0x3F800000u : 0u;
        *reinterpret_cast<std::uint32_t*>(0x14337F994ULL) = 0;
        *reinterpret_cast<std::uint32_t*>(0x14337F998ULL) = w101rc_at<std::uint32_t>(cfg, 152);
        *reinterpret_cast<std::uint32_t*>(0x14337F99CULL) = 0;
        upload_cb();
        w101rc_at<std::uintptr_t>(pass, 8) = 0x14251ED60ULL;
    }
    return 1ULL;
}

}  // namespace wow
