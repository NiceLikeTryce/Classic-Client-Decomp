#include "wow/render.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101rd_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x14150CDF0 (2043B) - CompressRgbaBlockToDxt1Pca
std::uint8_t CompressRgbaBlockToDxt1Pca(const std::uint8_t* src, std::int32_t stride, std::uint8_t* out_block) {
    float rgb[16][3]{};
    int idx = 0;
    for (int y = 0; y < 4; ++y) {
        for (int x = 0; x < 4; ++x) {
            std::uint32_t off = static_cast<std::uint32_t>(stride * y + 4 * x);
            rgb[idx][0] = static_cast<float>(src[off + 0]) * 0.0039215689f;
            rgb[idx][1] = static_cast<float>(src[off + 1]) * 0.0039215689f;
            rgb[idx][2] = static_cast<float>(src[off + 2]) * 0.0039215689f;
            ++idx;
        }
    }

    float mr = 0.0f, mg = 0.0f, mb = 0.0f;
    for (int i = 0; i < 16; ++i) {
        mr += rgb[i][0] * 0.0625f;
        mg += rgb[i][1] * 0.0625f;
        mb += rgb[i][2] * 0.0625f;
    }

    float c00 = 0.0f, c01 = 0.0f, c02 = 0.0f;
    float c11 = 0.0f, c12 = 0.0f, c22 = 0.0f;
    for (int i = 0; i < 16; ++i) {
        float dr = rgb[i][0] - mr;
        float dg = rgb[i][1] - mg;
        float db = rgb[i][2] - mb;
        c00 += dr * dr;
        c01 += dg * dr;
        c02 += db * dr;
        c11 += dg * dg;
        c12 += db * dg;
        c22 += db * db;
    }

    float ax = 1.0f, ay = 1.0f, az = 1.0f;
    for (int iter = 0; iter < 8; ++iter) {
        float nx = c00 * ax + c01 * ay + c02 * az;
        float ny = c01 * ax + c11 * ay + c12 * az;
        float nz = c02 * ax + c12 * ay + c22 * az;
        float m = std::fmaxf(std::fmaxf(ny, nx), nz);
        float inv = (m == 0.0f) ? 0.0f : (1.0f / m);
        ax = nx * inv;
        ay = ny * inv;
        az = nz * inv;
    }

    float alen2 = ax * ax + ay * ay + az * az;
    if (alen2 != 0.0f) {
        float inv = 1.0f / std::sqrt(alen2);
        ax *= inv;
        ay *= inv;
        az *= inv;
    }

    float t_min = 1.0f;
    float t_max = -1.0f;
    for (int i = 0; i < 16; ++i) {
        float proj = (rgb[i][0] - mr) * ax + (rgb[i][1] - mg) * ay + (rgb[i][2] - mb) * az;
        t_max = std::fmaxf(proj, t_max);
        t_min = std::fminf(proj, t_min);
    }

    auto to_u8 = [](float v) -> std::uint8_t {
        int iv = static_cast<int>(v * 255.0f + 0.5f);
        if (iv < 0) iv = 0;
        if (iv > 255) iv = 255;
        return static_cast<std::uint8_t>(iv);
    };

    std::uint8_t r0 = to_u8(t_min * ax + mr);
    std::uint8_t r1 = to_u8(t_max * ax + mr);
    std::uint8_t g0 = to_u8(t_min * ay + mg);
    std::uint8_t g1 = to_u8(t_max * ay + mg);
    std::uint8_t b0 = to_u8(t_min * az + mb);
    std::uint8_t b1 = to_u8(t_max * az + mb);

    std::uint32_t c_hi = (static_cast<std::uint32_t>(r1) >> 3) |
                         ((static_cast<std::uint32_t>(g1) * 8u) & 0xFFE0u) |
                         ((static_cast<std::uint32_t>(b1) << 8) & 0xF800u);
    std::uint32_t c_lo = (static_cast<std::uint32_t>(r0) >> 3) |
                         ((static_cast<std::uint32_t>(g0) * 8u) & 0xFFE0u) |
                         ((static_cast<std::uint32_t>(b0) << 8) & 0xF800u);

    std::int32_t lut[4]{};
    std::memcpy(lut, reinterpret_cast<const void*>(0x1427DA210ULL), 16);
    if (c_hi < c_lo) {
        std::uint32_t tmp = c_hi;
        c_hi = c_lo;
        c_lo = tmp;
        std::memcpy(lut, reinterpret_cast<const void*>(0x1427DA220ULL), 16);
    }

    *reinterpret_cast<std::uint16_t*>(out_block) = static_cast<std::uint16_t>(c_hi);
    *reinterpret_cast<std::uint16_t*>(out_block + 2) = static_cast<std::uint16_t>(c_lo);

    std::uint32_t bits = 0;
    if (c_hi != c_lo) {
        float inv_span = 3.0f / (t_max - t_min);
        for (int i = 0; i < 16; ++i) {
            float proj = (rgb[i][0] - mr) * ax + (rgb[i][1] - mg) * ay + (rgb[i][2] - mb) * az;
            int q = static_cast<int>((proj - t_min) * inv_span + 0.5f);
            bits |= static_cast<std::uint32_t>(lut[q]) << (2 * i);
        }
    }

    out_block[4] = static_cast<std::uint8_t>(bits & 0xFFu);
    out_block[5] = static_cast<std::uint8_t>((bits >> 8) & 0xFFu);
    out_block[6] = static_cast<std::uint8_t>((bits >> 16) & 0xFFu);
    out_block[7] = static_cast<std::uint8_t>((bits >> 24) & 0xFFu);
    return static_cast<std::uint8_t>((bits >> 16) & 0xFFu);
}

// 0x1414FF650 (2124B) - GxBlurPostProcessTwoPass
std::uint8_t GxBlurPostProcessTwoPass(const std::uintptr_t* ctx) {
    const float* bounds = reinterpret_cast<const float*>(ctx + 4);
    if (bounds[2] <= bounds[0] || bounds[3] <= bounds[1]) {
        return 0;
    }

    std::uintptr_t dev = ctx[0];
    std::uintptr_t dvt = *reinterpret_cast<const std::uintptr_t*>(dev);
    auto* out_rt = reinterpret_cast<std::uint64_t*>(ctx[1]);
    std::uintptr_t src_rt = ctx[2];
    std::uintptr_t dst_rt = ctx[3];

    std::uint8_t quality = *reinterpret_cast<const std::uint8_t*>(0x142BACA54ULL);
    std::uint32_t tap_cnt = reinterpret_cast<const std::uint32_t*>(0x1427D8908ULL)[quality];

    std::uint32_t sh_tmp = 0;
    std::uintptr_t sh_info = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uint32_t*, std::int64_t)>(0x1414FE0C0ULL)(&sh_tmp, 9);
    std::uint8_t fmt_cfg[20]{};
    fmt_cfg[0] = w101rd_at<std::uint8_t>(sh_info, 0);
    *reinterpret_cast<std::uint16_t*>(fmt_cfg + 12) = 1;
    fmt_cfg[14] = 1;

    struct RtTarget {
        std::uint64_t size_xy;
        std::uint8_t cfg[20];
        std::uint8_t pad[116];
        std::uint64_t res0;
        std::uint64_t res1;
        std::uint16_t has_rt;
        std::uint8_t extra[82];
        std::uint64_t tex_handle;
        std::uint8_t tail[24];
    } temp_rt{};
    std::memset(&temp_rt, 0, sizeof(temp_rt));
    auto get_rt_dim = reinterpret_cast<const std::uint64_t*(__fastcall*)(std::uintptr_t, std::uint64_t*)>(0x1403E83D0ULL);
    std::uint64_t tmp_dim = 0;
    temp_rt.size_xy = *get_rt_dim(dst_rt, &tmp_dim);
    std::memcpy(temp_rt.cfg, fmt_cfg, 20);
    reinterpret_cast<void(__fastcall*)(void*)>(0x1414ED2D0ULL)(&temp_rt);

    auto reset_vp = [&]() {
        if (w101rd_at<float>(dev, 28) != 0.0f || w101rd_at<float>(dev, 32) != 1.0f ||
            w101rd_at<float>(dev, 36) != 0.0f || w101rd_at<float>(dev, 40) != 1.0f ||
            w101rd_at<float>(dev, 44) != 0.000015258789f || w101rd_at<float>(dev, 48) != 1.0f) {
            w101rd_at<std::uint8_t>(dev, 24) = 1;
            w101rd_at<std::uint32_t>(dev, 28) = 0;
            w101rd_at<std::uint64_t>(dev, 32) = 0x3F800000ULL;
            w101rd_at<std::uint32_t>(dev, 40) = 0x3F800000u;
            w101rd_at<std::uint32_t>(dev, 44) = 0x37800000u;
            w101rd_at<std::uint32_t>(dev, 48) = 0x3F800000u;
        }
    };

    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(w101rd_at<std::uintptr_t>(dvt, 56))(dev);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, void*, std::int64_t, std::uint32_t, std::uint32_t, std::uint8_t)>(
        w101rd_at<std::uintptr_t>(dvt, 168))(dev, temp_rt.has_rt ? &temp_rt.res0 : nullptr, 1, 0, 0x3F800000u, 0);
    reset_vp();

    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::int64_t, std::uint64_t)>(
        w101rd_at<std::uintptr_t>(dvt, 40))(dev, 2, 0, 0x0000800200000000ULL);

    float scissor[4] = {bounds[0], bounds[1], bounds[2], bounds[3]};
    auto* blur_h = reinterpret_cast<float*>(0x14316C430ULL);
    if (scissor[0] < scissor[2] && scissor[1] < scissor[3]) {
        float px = -std::fabs(blur_h[1] * 5.0f);
        float py = -std::fabs(blur_h[0] * 5.0f);
        scissor[0] = std::fmaxf(scissor[0] + px, 0.0f);
        scissor[1] = std::fmaxf(scissor[1] + py, 0.0f);
        scissor[2] = std::fminf(scissor[2] - px, 1.0f);
        scissor[3] = std::fminf(scissor[3] - py, 1.0f);
    }

    auto set_scissor = reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*)>(0x1403EA2E0ULL);
    set_scissor(dev, scissor);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(w101rd_at<std::uintptr_t>(dvt, 136))(
        dev, *reinterpret_cast<const std::uintptr_t*>(0x14316C400ULL));

    auto bind_srv = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::int64_t, std::uintptr_t, std::uint8_t)>(
        w101rd_at<std::uintptr_t>(dvt, 16));
    bind_srv(dev, 2, 0, w101rd_at<std::uintptr_t>(src_rt, 72), 0);
    if (quality >= 2u) {
        bind_srv(dev, 2, 1, w101rd_at<std::uintptr_t>(dst_rt, 72), 0);
    }

    std::uint64_t rect_h[7]{};
    rect_h[1] = *get_rt_dim(src_rt, &tmp_dim);
    rect_h[2] = *get_rt_dim(src_rt, &tmp_dim);
    rect_h[4] = *get_rt_dim(dst_rt, &tmp_dim);
    rect_h[5] = *get_rt_dim(dst_rt, &tmp_dim);
    std::int32_t rt_h = reinterpret_cast<const std::int32_t*>(get_rt_dim(dst_rt, &tmp_dim))[1];
    float scale = std::fmaxf(static_cast<float>(rt_h) * 0.00092592591f, 0.25f);

    auto calc_step = reinterpret_cast<void(__fastcall*)(const void*, float*)>(0x140A1A120ULL);
    auto fill_taps = reinterpret_cast<void(__fastcall*)(std::uint32_t, const void*, std::uintptr_t)>(0x140A19A30ULL);
    calc_step(&rect_h[0], blur_h);
    calc_step(&rect_h[3], blur_h + 2);
    for (int i = 0; i < 4; ++i) {
        blur_h[i] *= scale;
    }

    auto map_cb = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint8_t, std::int64_t, std::uint32_t)>(
        w101rd_at<std::uintptr_t>(dvt, 344));
    auto unmap_cb = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::int64_t)>(
        w101rd_at<std::uintptr_t>(dvt, 352));
    std::memcpy(reinterpret_cast<void*>(map_cb(dev, 2, 1, 16)), blur_h, 16);
    unmap_cb(dev, 2, 1);

    std::uint32_t tap_bytes = 16u * (tap_cnt + 1u);
    fill_taps(tap_cnt, &rect_h[0], map_cb(dev, 0, 1, tap_bytes));
    unmap_cb(dev, 0, 1);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t, std::int64_t, std::uint32_t, std::uint8_t)>(
        w101rd_at<std::uintptr_t>(dvt, 312))(dev, 3, 1, 0, 0, 0);

    out_rt[0] = *get_rt_dim(dst_rt, &tmp_dim);
    std::memcpy(out_rt + 1, fmt_cfg, 20);
    reinterpret_cast<void(__fastcall*)(void*)>(0x1414ED2D0ULL)(out_rt);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(w101rd_at<std::uintptr_t>(dvt, 56))(dev);
    std::uint16_t out_has_rt = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(out_rt) + 148);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, void*, std::int64_t, std::uint32_t, std::uint32_t, std::uint8_t)>(
        w101rd_at<std::uintptr_t>(dvt, 168))(dev, out_has_rt ? (out_rt + 16) : nullptr, 1, 0, 0x3F800000u, 0);
    reset_vp();

    set_scissor(dev, scissor);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(w101rd_at<std::uintptr_t>(dvt, 136))(
        dev, *reinterpret_cast<const std::uintptr_t*>(0x14316C408ULL));
    bind_srv(dev, 2, 0, static_cast<std::uintptr_t>(temp_rt.tex_handle), 0);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, std::int64_t, std::uint64_t)>(
        w101rd_at<std::uintptr_t>(dvt, 40))(dev, 2, 0, 0x0000800200000000ULL);
    if (quality >= 2u) {
        bind_srv(dev, 2, 1, w101rd_at<std::uintptr_t>(dst_rt, 72), 0);
    }

    std::uint64_t rect_v[7]{};
    rect_v[1] = temp_rt.size_xy;
    rect_v[2] = temp_rt.size_xy;
    rect_v[4] = *get_rt_dim(dst_rt, &tmp_dim);
    rect_v[5] = *get_rt_dim(dst_rt, &tmp_dim);
    auto* blur_v = reinterpret_cast<float*>(0x14316C440ULL);
    calc_step(&rect_v[0], blur_v);
    calc_step(&rect_v[3], blur_v + 2);
    for (int i = 0; i < 4; ++i) {
        blur_v[i] *= scale;
    }
    std::memcpy(reinterpret_cast<void*>(map_cb(dev, 2, 1, 16)), blur_v, 16);
    unmap_cb(dev, 2, 1);

    fill_taps(tap_cnt, &rect_v[0], map_cb(dev, 0, 1, tap_bytes));
    unmap_cb(dev, 0, 1);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t, std::int64_t, std::uint32_t, std::uint8_t)>(
        w101rd_at<std::uintptr_t>(dvt, 312))(dev, 3, 1, 0, 0, 0);

    reinterpret_cast<void(__fastcall*)(void*)>(0x1414EDB00ULL)(&temp_rt);
    float full_rect[4]{};
    std::memcpy(full_rect, reinterpret_cast<const void*>(0x14276FC60ULL), 16);
    set_scissor(dev, full_rect);
    return 1;
}

}  // namespace wow
