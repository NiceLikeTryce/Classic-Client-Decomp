#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101h_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x1411527D0 (2176B) - M2SceneContextInit
std::uintptr_t M2SceneContextInit(std::uintptr_t self, std::uintptr_t owner, std::int32_t mode) {
    w101h_at<std::uint32_t>(self, 24) = 1;
    w101h_at<std::uint64_t>(self, 8) = 0;
    w101h_at<std::uint64_t>(self, 16) = 0;
    w101h_at<std::uint64_t>(self, 40) = 0;
    w101h_at<std::uint64_t>(self, 48) = 0;
    w101h_at<std::uint64_t>(self, 64) = 0;
    w101h_at<std::uint64_t>(self, 72) = 0;
    w101h_at<std::uint64_t>(self, 88) = 0;
    w101h_at<std::uint64_t>(self, 96) = 0;
    w101h_at<std::uint64_t>(self, 104) = 0;
    w101h_at<std::uint64_t>(self, 112) = 0;
    w101h_at<std::uint32_t>(self, 128) = 0;
    w101h_at<std::uint64_t>(self, 136) = 0;
    w101h_at<std::uint64_t>(self, 144) = 0;
    w101h_at<std::uint64_t>(self, 152) = 0;
    w101h_at<std::uint64_t>(self, 160) = 0;
    w101h_at<std::uintptr_t>(self, 32) = owner;
    w101h_at<std::uint64_t>(self, 56) = 8;
    w101h_at<std::uint32_t>(self, 80) = 0x3F800000u;
    w101h_at<std::uint64_t>(self, 120) = 300000;
    w101h_at<std::uint8_t>(self, 132) = 1;
    w101h_at<std::uint32_t>(self, 168) = 8;

    auto init_lock = reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(0x1404E1920ULL);
    init_lock(self + 176);
    init_lock(self + 184);
    init_lock(self + 224);
    init_lock(self + 232);
    init_lock(self + 240);
    init_lock(self + 248);
    init_lock(self + 256);

    std::memset(reinterpret_cast<void*>(self + 776), 0, 64 * 24);
    std::memset(reinterpret_cast<void*>(self + 2312), 0, 64 * 24);

    w101h_at<std::uint32_t>(self, 3848) = 0;
    w101h_at<std::uint64_t>(self, 3856) = 0;
    w101h_at<std::uint32_t>(self, 3864) = 0;
    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(0x1404DDFF0ULL)(self + 3872);

    std::memset(reinterpret_cast<void*>(self + 3904), 0, 48);
    std::memset(reinterpret_cast<void*>(self + 3952), 0, 14 * 24);
    std::memset(reinterpret_cast<void*>(self + 4288), 0, 14 * 24);
    std::memset(reinterpret_cast<void*>(self + 4624), 0, 14 * 24);

    auto vec_ctor = reinterpret_cast<void(__fastcall*)(void*, std::uint64_t, std::uint64_t, std::uintptr_t)>(0x140201540ULL);
    std::uint64_t* slot = reinterpret_cast<std::uint64_t*>(self + 4984);
    for (int i = 0; i < 64; ++i) {
        slot[-2] = 0;
        slot[-1] = 0;
        slot[0] = 0;
        vec_ctor(slot + 1, 24, 14, 0x1403F3250ULL);
        vec_ctor(slot + 43, 24, 14, 0x1403F3250ULL);
        slot[85] = 0;
        slot[86] = 0;
        slot[87] = 0;
        slot[88] = 0;
        slot[89] = 0;
        slot += 95;
    }

    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(0x141153100ULL)(self + 53600);

    auto write_identity_4x4 = [&](std::uintptr_t off) {
        std::memset(reinterpret_cast<void*>(self + off), 0, 64);
        w101h_at<float>(self, off + 0) = 1.0f;
        w101h_at<float>(self, off + 20) = 1.0f;
        w101h_at<float>(self, off + 40) = 1.0f;
        w101h_at<float>(self, off + 60) = 1.0f;
    };
    write_identity_4x4(54360);
    write_identity_4x4(54424);
    write_identity_4x4(54488);
    std::memset(reinterpret_cast<void*>(self + 54552), 0, 36);
    w101h_at<std::uint64_t>(self, 54600) = 0;
    w101h_at<std::uint64_t>(self, 54608) = 0x3F800000ULL;
    write_identity_4x4(54616);
    write_identity_4x4(54680);
    write_identity_4x4(54744);
    std::memset(reinterpret_cast<void*>(self + 54808), 0, 60);
    w101h_at<std::uint32_t>(self, 54868) = 0x461C4000u;
    std::memset(reinterpret_cast<void*>(self + 54872), 0, 100);
    std::memset(reinterpret_cast<void*>(self + 54976), 0, 28);
    w101h_at<std::uint8_t>(self, 55048) = 0;
    w101h_at<std::uint32_t>(self, 55052) = 0;
    std::memset(reinterpret_cast<void*>(self + 55056), 0, 80);
    std::memset(reinterpret_cast<void*>(self + 55136), 0, 14 * 24);
    std::memset(reinterpret_cast<void*>(self + 55472), 0, 512);

    w101h_at<std::uint64_t>(self, 56024) = 0;
    w101h_at<std::uint64_t>(self, 56032) = 0;
    w101h_at<std::uint64_t>(self, 56064) = 0;
    w101h_at<std::uint16_t>(self, 55984) = 1;
    w101h_at<std::uint64_t>(self, 55992) = 0;
    w101h_at<std::uint64_t>(self, 56000) = 0;
    w101h_at<std::uint64_t>(self, 56008) = 0;
    w101h_at<std::uint64_t>(self, 56016) = 6;
    w101h_at<std::uint16_t>(self, 56040) = 0;
    w101h_at<std::uint64_t>(self, 56048) = 0;
    w101h_at<std::uint32_t>(self, 56056) = 0;
    std::memset(reinterpret_cast<void*>(self + 264), 0, 512);

    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t)>(0x14116A280ULL)(self + 54936, 512);
    auto create_pool = reinterpret_cast<std::uintptr_t(__fastcall*)(std::int64_t)>(0x1414BCFC0ULL);
    w101h_at<std::uintptr_t>(self, 56064) = create_pool(2);
    w101h_at<std::uintptr_t>(self, 56024) = create_pool(2);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t)>(0x141498A30ULL)(self + 3848, (mode == 6) ? 25000 : 500);
    std::memcpy(reinterpret_cast<void*>(self + 54600), reinterpret_cast<const void*>(0x1425E8320ULL), 16);
    w101h_at<std::uint64_t>(self, 54592) = 0;
    return self;
}

// 0x1411ADF50 (2079B) - CMoveSplineStepUpSlide
std::uint8_t CMoveSplineStepUpSlide(std::uintptr_t mover, const float* move_dir, const float* hit_normal, float* delta_out) {
    auto get_step_rad = reinterpret_cast<float(__fastcall*)(std::uintptr_t)>(0x14119E560ULL);
    auto get_step_ht = reinterpret_cast<float(__fastcall*)(std::uintptr_t)>(0x14119E520ULL);
    auto sweep = reinterpret_cast<std::uint8_t(__fastcall*)(
        std::uintptr_t, std::uintptr_t, const float*, float, std::uint32_t*, void*, std::uint32_t*, float*, std::uintptr_t, std::int32_t)>(0x1411B1F80ULL);
    auto apply_disp = reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*)>(0x14118E7D0ULL);

    float saved_pos[3] = {
        w101h_at<float>(mover, 32), w101h_at<float>(mover, 36), w101h_at<float>(mover, 40)};
    float saved_delta[3] = {delta_out[0], delta_out[1], delta_out[2]};

    std::uint64_t planes[14]{};
    for (int i = 0; i < 7; ++i) {
        planes[2 * i] = 0;
        planes[2 * i + 1] = 0x3F800000ULL;
    }

    float max_step = w101h_at<float>(mover, 268) + 0.0013888889f;
    float scaled_rad = get_step_rad(mover) * 1.1917536f;
    if (scaled_rad > max_step) {
        max_step = get_step_rad(mover) * 1.1917536f;
    }

    std::uint32_t hit_idx = 0;
    std::uint32_t plane_cnt = 0;
    float hit_dist = 0.0f;
    float step_x = move_dir[0];
    float step_y = move_dir[1];
    float nz = hit_normal[2];
    if (nz <= 0.64278764f && nz >= 0.0f) {
        float nx = hit_normal[0];
        float ny = hit_normal[1];
        float inv_len = 1.0f / std::sqrt(ny * ny + nx * nx);
        float try_dir[3] = {-(inv_len * nx), -(inv_len * ny), 0.0f};
        if (!sweep(mover, 0x142BA71B0ULL, try_dir, max_step, &hit_idx, planes, &plane_cnt, &hit_dist, mover + 32, 0)) {
            return 0;
        }
        std::uint32_t tri_cnt = *reinterpret_cast<const std::uint32_t*>(0x142BA71B8ULL);
        bool same_plane = false;
        if (hit_idx != tri_cnt) {
            std::uintptr_t tri_base = *reinterpret_cast<const std::uintptr_t*>(0x142BA71C0ULL);
            const float* tn = reinterpret_cast<const float*>(tri_base + 52ULL * hit_idx);
            same_plane = (nx == tn[0] && ny == tn[1] && nz == tn[2]);
        }
        if (same_plane) {
            step_x = try_dir[0];
            step_y = try_dir[1];
        }
    }

    float up_dir[3] = {0.0f, 0.0f, 1.0f};
    float up_dist = 0.0f;
    if (!sweep(mover, 0x142BA71B0ULL, up_dir, get_step_ht(mover), &hit_idx, planes, &plane_cnt, &up_dist, mover + 32, 0)) {
        return 0;
    }

    float eff_up = up_dist;
    if ((w101h_at<std::uint32_t>(mover, 88) & 0x2000000u) != 0) {
        eff_up = (w101h_at<float>(mover, 40) - w101h_at<float>(mover, 160)) + up_dist;
    }
    if (std::fabs(eff_up) < 0.00000023841858f) {
        w101h_at<std::uint32_t>(mover, 88) &= ~0x2000000u;
        return 1;
    }

    float up_move[3] = {0.0f, 0.0f, up_dist};
    apply_disp(mover, up_move);
    delta_out[2] += up_dist;

    float fwd_dir[3] = {step_x, step_y, 0.0f};
    if (!sweep(mover, 0x142BA71B0ULL, fwd_dir, max_step, &hit_idx, planes, &plane_cnt, &hit_dist, mover + 32, 0)) {
        return 0;
    }

    float total_fwd = hit_dist;
    float fwd_move[3] = {step_x * hit_dist, step_y * hit_dist, 0.0f};
    apply_disp(mover, fwd_move);
    delta_out[0] += fwd_move[0];
    delta_out[1] += fwd_move[1];

    float down_budget = up_dist;
    std::uint32_t tri_cnt = *reinterpret_cast<const std::uint32_t*>(0x142BA71B8ULL);
    if (std::fabs(total_fwd - max_step) >= 0.00000095367432f && hit_idx < tri_cnt) {
        if (reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uint32_t, float*)>(0x1411B9840ULL)(mover, hit_idx, &hit_dist)) {
            float slide_n[3]{};
            hit_dist = max_step - total_fwd;
            std::uint8_t has_slide = reinterpret_cast<std::uint8_t(__fastcall*)(void*, std::uint32_t, float*)>(0x1411B41F0ULL)(
                planes, plane_cnt, slide_n);
            float base_dir[3] = {step_x, step_y, 0.0f};
            std::uintptr_t tri_base = *reinterpret_cast<const std::uintptr_t*>(0x142BA71C0ULL);
            float tri_n[3];
            std::memcpy(tri_n, reinterpret_cast<const void*>(tri_base + 52ULL * hit_idx), 12);
            float slide_out[3]{};
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, float*, float*, float*, float*, std::uint8_t, float*)>(0x1411AF480ULL)(
                mover, slide_out, base_dir, &hit_dist, tri_n, has_slide, slide_n);
            float rx = step_x * hit_dist + slide_out[0];
            float ry = step_y * hit_dist + slide_out[1];
            float rz = slide_out[2];
            float rlen = std::sqrt((ry * ry + rx * rx) + rz * rz);
            if (std::fabs(rlen) >= 0.00000023841858f) {
                float rdir[3] = {rx / rlen, ry / rlen, rz / rlen};
                if (!sweep(mover, 0x142BA71B0ULL, rdir, rlen, &hit_idx, planes, &plane_cnt, &hit_dist, mover + 32, 0)) {
                    return 0;
                }
                float rmove[3] = {rdir[0] * hit_dist, rdir[1] * hit_dist, rdir[2] * hit_dist};
                apply_disp(mover, rmove);
                down_budget = up_dist + rmove[2];
                delta_out[0] += rmove[0];
                delta_out[1] += rmove[1];
                delta_out[2] += rmove[2];
                total_fwd += std::sqrt(rmove[1] * rmove[1] + rmove[0] * rmove[0]);
            }
        }
    }

    auto restore = [&](bool stepped) {
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*)>(0x14118F700ULL)(mover, saved_pos);
        delta_out[0] = saved_delta[0];
        delta_out[1] = saved_delta[1];
        delta_out[2] = saved_delta[2];
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t)>(0x1402AF5E0ULL)(0x142BA7230ULL, 0);
        if (stepped) {
            std::uint32_t fl = w101h_at<std::uint32_t>(mover, 88);
            if ((fl & 0x2000000u) == 0) {
                w101h_at<float>(mover, 160) = saved_pos[2];
            }
            w101h_at<std::uint32_t>(mover, 88) = fl | 0x2000000u;
        } else {
            w101h_at<std::uint32_t>(mover, 88) &= ~0x2000000u;
        }
    };

    tri_cnt = *reinterpret_cast<const std::uint32_t*>(0x142BA71B8ULL);
    if (hit_idx != tri_cnt && total_fwd <= w101h_at<float>(mover, 268)) {
        restore(false);
        return 1;
    }

    float down_dir[3] = {0.0f, 0.0f, -1.0f};
    if (!sweep(mover, 0x142BA71B0ULL, down_dir, down_budget, &hit_idx, planes, &plane_cnt, &hit_dist, mover + 32, 0)) {
        return 0;
    }
    float down_move[3] = {0.0f, 0.0f, -hit_dist};
    apply_disp(mover, down_move);
    delta_out[2] -= hit_dist;

    tri_cnt = *reinterpret_cast<const std::uint32_t*>(0x142BA71B8ULL);
    float final_dir[2] = {step_x, step_y};
    if (hit_idx != tri_cnt) {
        std::uintptr_t tri_base = *reinterpret_cast<const std::uintptr_t*>(0x142BA71C0ULL);
        if (*reinterpret_cast<const float*>(tri_base + 52ULL * hit_idx + 8) <= 0.64278764f &&
            !reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, const float*, const float*)>(0x1411BA0E0ULL)(
                mover, final_dir, saved_pos)) {
            restore(false);
            return 1;
        }
    }

    restore(true);
    return 1;
}

}  // namespace wow
