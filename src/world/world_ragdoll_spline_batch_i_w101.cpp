#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

template <typename T>
static inline T& w101i_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x1414AFE60 (2147B) - RagdollBoneSyncToPhysicsBody
std::uint8_t RagdollBoneSyncToPhysicsBody(
    std::uintptr_t rig, const std::uint16_t* bone, const __m128* thresholds, const __m128* inv_dt,
    std::int32_t /*a5*/, std::uint8_t write_delta, __m128* out_delta, __m128* out_pos) {
    std::uintptr_t skel = w101i_at<std::uintptr_t>(rig, 40);
    __m128 pivot{};
    const auto* pivot_src = reinterpret_cast<const std::uint32_t*(__fastcall*)(std::uintptr_t, __m128*, std::uint16_t)>(0x141139D90ULL)(
        skel, &pivot, bone[0]);
    std::uint32_t pivot3[4] = {pivot_src[0], pivot_src[1], pivot_src[2], 0};

    float mat[16]{};
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, const std::uint32_t*, std::uint32_t, float*)>(0x1411408E0ULL)(
        skel, pivot3, bone[0], mat);

    const __m128 kZero = *reinterpret_cast<const __m128*>(0x1427D6EC0ULL);
    const __m128 kOne = *reinterpret_cast<const __m128*>(0x1427D6ED0ULL);
    const __m128 kHalf = *reinterpret_cast<const __m128*>(0x1427D6F00ULL);
    const __m128 kEps = *reinterpret_cast<const __m128*>(0x1427D6F20ULL);
    const __m128 kQuatConj = *reinterpret_cast<const __m128*>(0x1427D6E70ULL);
    const __m128 kSignA = *reinterpret_cast<const __m128*>(0x1427D6EB0ULL);
    const __m128 kSignB = *reinterpret_cast<const __m128*>(0x1427D6E90ULL);
    const __m128 kSignC = *reinterpret_cast<const __m128*>(0x1427D6EA0ULL);

    __m128 target_q = *reinterpret_cast<const __m128*>(0x1427D6EE0ULL);
    __m128 target_p = _mm_set_ps(0.0f, mat[14], mat[13], mat[12]);

    float lx = std::sqrt(mat[0] * mat[0] + mat[1] * mat[1] + mat[2] * mat[2]);
    float ly = std::sqrt(mat[4] * mat[4] + mat[5] * mat[5] + mat[6] * mat[6]);
    float lz = std::sqrt(mat[8] * mat[8] + mat[9] * mat[9] + mat[10] * mat[10]);
    if (lx > 1.1754944e-35f && ly > 1.1754944e-35f && lz > 1.1754944e-35f) {
        __m128 r0 = _mm_set_ps(0.0f, mat[2] / lx, mat[1] / lx, mat[0] / lx);
        __m128 r1 = _mm_set_ps(0.0f, mat[6] / ly, mat[5] / ly, mat[4] / ly);
        __m128 r2 = _mm_set_ps(0.0f, mat[10] / lz, mat[9] / lz, mat[8] / lz);
        __m128 c = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0xC9), _mm_shuffle_ps(r1, r1, 0xD2)),
            _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0xD2), _mm_shuffle_ps(r1, r1, 0xC9)));
        __m128 d = _mm_mul_ps(c, r2);
        float det = d.m128_f32[0] + d.m128_f32[1] + d.m128_f32[2];
        if (det < 0.0f) {
            r2 = _mm_mul_ps(r2, *reinterpret_cast<const __m128*>(0x142781FB0ULL));
        }
        __m128 basis[4] = {r0, r1, r2, kZero};
        target_q = reinterpret_cast<__m128(__fastcall*)(const __m128*)>(0x1423B7450ULL)(basis);
    }

    std::uintptr_t body = *reinterpret_cast<const std::uintptr_t*>(bone + 2);
    __m128 cur_p = reinterpret_cast<__m128(__fastcall*)(std::uintptr_t)>(0x1423DAB40ULL)(body);
    __m128 cur_q = reinterpret_cast<__m128(__fastcall*)(std::uintptr_t)>(0x1423DABB0ULL)(body);
    *out_pos = cur_p;
    __m128 com = reinterpret_cast<__m128(__fastcall*)(std::uintptr_t)>(0x1423DA730ULL)(body);

    auto rot_vec = [](__m128 q, __m128 v) -> __m128 {
        __m128 q_yzx = _mm_shuffle_ps(q, q, 201);
        __m128 v_yzx = _mm_shuffle_ps(v, v, 201);
        __m128 t = _mm_sub_ps(_mm_mul_ps(q, v_yzx), _mm_mul_ps(v, q_yzx));
        __m128 u = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 255), v), _mm_shuffle_ps(t, t, 201));
        __m128 w = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(u, u, 201), q), _mm_mul_ps(u, q_yzx));
        __m128 w_yzx = _mm_shuffle_ps(w, w, 201);
        return _mm_add_ps(_mm_add_ps(w_yzx, w_yzx), v);
    };

    auto quat_mul = [&](__m128 a, __m128 b) -> __m128 {
        return _mm_add_ps(
            _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 27), _mm_shuffle_ps(a, a, 0)), kSignA),
                    _mm_mul_ps(b, _mm_shuffle_ps(a, a, 255))),
                _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 78), _mm_shuffle_ps(a, a, 85)), kSignB)),
            _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 177), _mm_shuffle_ps(a, a, 170)), kSignC));
    };

    __m128 com_cur = rot_vec(cur_q, com);
    __m128 com_tgt = _mm_add_ps(rot_vec(target_q, com), _mm_sub_ps(target_p, cur_p));
    __m128 pos_err = _mm_sub_ps(com_tgt, com_cur);
    __m128 lin_vel = _mm_mul_ps(*inv_dt, pos_err);

    __m128 dot_tmp = _mm_mul_ps(cur_q, target_q);
    dot_tmp = _mm_add_ps(dot_tmp, _mm_shuffle_ps(dot_tmp, dot_tmp, 177));
    __m128 qdot = _mm_add_ps(_mm_shuffle_ps(dot_tmp, dot_tmp, 78), dot_tmp);
    __m128 neg_tq = _mm_sub_ps(kZero, target_q);
    __m128 mask = _mm_cmple_ps(kZero, qdot);
    __m128 aligned_tq = _mm_or_ps(_mm_andnot_ps(mask, neg_tq), _mm_and_ps(mask, target_q));

    __m128 cur_q_inv = _mm_xor_ps(kQuatConj, cur_q);
    __m128 dq = _mm_mul_ps(_mm_sub_ps(aligned_tq, cur_q), *inv_dt);
    __m128 ang_half = quat_mul(cur_q_inv, dq);
    __m128 ang_vel = _mm_add_ps(ang_half, ang_half);

    std::uint32_t blend_bits = *reinterpret_cast<const std::uint32_t*>(bone + 6);
    std::uint8_t flags = w101i_at<std::uint8_t>(rig, 88);
    if ((flags & 2u) == 0 && (flags & 4u) != 0) {
        blend_bits = w101i_at<std::uint32_t>(rig, 72);
    }
    __m128 blend = _mm_set1_ps(*reinterpret_cast<const float*>(&blend_bits));
    __m128 inv_blend = _mm_sub_ps(kOne, blend);

    auto len3_sq = [](__m128 v) -> __m128 {
        __m128 sq = _mm_mul_ps(v, v);
        float s = sq.m128_f32[0] + sq.m128_f32[1] + sq.m128_f32[2];
        return _mm_set1_ps(s);
    };

    __m128 ang_sq = len3_sq(ang_vel);
    __m128 w_ang = kZero;
    if (_mm_movemask_ps(_mm_cmplt_ps(thresholds[6], ang_sq)) == 15) {
        if (_mm_movemask_ps(_mm_cmplt_ps(thresholds[8], ang_sq)) == 15) {
            w_ang = kOne;
        } else {
            __m128 t = _mm_max_ps(kZero, _mm_min_ps(_mm_div_ps(_mm_sub_ps(_mm_sqrt_ps(ang_sq), thresholds[5]), thresholds[9]), kOne));
            w_ang = _mm_add_ps(_mm_mul_ps(t, inv_blend), blend);
        }
    }

    __m128 lin_sq = len3_sq(lin_vel);
    __m128 w_lin = kZero;
    if (_mm_movemask_ps(_mm_cmplt_ps(thresholds[1], lin_sq)) == 15) {
        if (_mm_movemask_ps(_mm_cmplt_ps(thresholds[3], lin_sq)) == 15) {
            w_lin = kOne;
        } else {
            __m128 t = _mm_max_ps(kZero, _mm_min_ps(_mm_div_ps(_mm_sub_ps(_mm_sqrt_ps(lin_sq), thresholds[0]), thresholds[4]), kOne));
            w_lin = _mm_add_ps(_mm_mul_ps(t, inv_blend), blend);
        }
    }

    __m128 alpha = _mm_max_ps(_mm_max_ps(w_ang, w_lin), blend);
    auto set_lin = reinterpret_cast<void(__fastcall*)(std::uintptr_t, const __m128*)>(0x1423DB540ULL);
    auto set_ang = reinterpret_cast<void(__fastcall*)(std::uintptr_t, const __m128*)>(0x1423DB240ULL);

    if (_mm_movemask_ps(_mm_cmplt_ps(kZero, alpha)) == 15) {
        __m128 goal_q = (_mm_movemask_ps(_mm_cmplt_ps(qdot, kZero)) == 15) ? neg_tq : target_q;
        __m128 lerped = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(goal_q, cur_q), alpha), cur_q);
        __m128 lsq = _mm_mul_ps(lerped, lerped);
        lsq = _mm_add_ps(lsq, _mm_shuffle_ps(lsq, lsq, 177));
        __m128 norm_sq = _mm_add_ps(_mm_shuffle_ps(lsq, lsq, 78), lsq);
        __m128 new_q = cur_q;
        if (_mm_movemask_ps(_mm_cmplt_ps(kEps, norm_sq)) == 15) {
            __m128 rs = _mm_rsqrt_ps(norm_sq);
            new_q = _mm_mul_ps(lerped, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kHalf, _mm_mul_ps(_mm_mul_ps(norm_sq, kHalf), _mm_mul_ps(rs, rs))), rs), rs));
        }

        __m128 new_com = _mm_add_ps(_mm_mul_ps(pos_err, alpha), com_cur);
        __m128 new_p_rel = _mm_sub_ps(new_com, rot_vec(new_q, com));
        __m128 xform_out[2] = {_mm_add_ps(new_p_rel, *out_pos), new_q};
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, const __m128*)>(0x1423DB960ULL)(body, xform_out);
        if (!reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x1423DAEE0ULL)(body)) {
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t)>(0x1423DB3B0ULL)(body, 1);
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t)>(0x1423DB2D0ULL)(body, 1u);
        }

        __m128 rem_lin = _mm_mul_ps(_mm_sub_ps(com_tgt, new_com), *inv_dt);
        __m128 new_q_inv = _mm_xor_ps(kQuatConj, new_q);
        __m128 d2 = _mm_mul_ps(new_q, goal_q);
        d2 = _mm_add_ps(d2, _mm_shuffle_ps(d2, d2, 177));
        __m128 m2 = _mm_cmple_ps(kZero, _mm_add_ps(_mm_shuffle_ps(d2, d2, 78), d2));
        __m128 g2 = _mm_or_ps(_mm_andnot_ps(m2, _mm_sub_ps(kZero, goal_q)), _mm_and_ps(m2, goal_q));
        __m128 rem_dq = _mm_mul_ps(_mm_sub_ps(g2, new_q), *inv_dt);
        __m128 rem_ang_h = quat_mul(new_q_inv, rem_dq);
        __m128 rem_ang = _mm_add_ps(rem_ang_h, rem_ang_h);

        if (write_delta) {
            __m128 dq_rel = quat_mul(cur_q_inv, new_q);
            out_delta[1] = dq_rel;
            out_delta[0] = _mm_sub_ps(new_p_rel, rot_vec(dq_rel, kZero));
        }

        set_lin(body, &rem_lin);
        set_ang(body, &rem_ang);
        return 1;
    }

    set_lin(body, &lin_vel);
    set_ang(body, &ang_vel);
    return 0;
}

// 0x1414DB210 (2114B) - SpellChainSplineSubdivide
std::uintptr_t SpellChainSplineSubdivide(std::uintptr_t chain) {
    std::uint64_t loaded = 0;
    std::uintptr_t rec = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint32_t, std::int64_t, std::uint64_t*)>(0x1408644B0ULL)(
        0x142D17520ULL, w101i_at<std::uint32_t>(chain, 4), 0, &loaded);

    const float* ctrl = w101i_at<const float*>(chain, 40);
    float* dst = w101i_at<float*>(chain, 64);
    dst[0] = ctrl[0];
    dst[1] = ctrl[1];
    dst[2] = ctrl[2];

    auto* basis_x = reinterpret_cast<float*>(0x14316BED8ULL);
    auto* basis_y = reinterpret_cast<float*>(0x14316BEE8ULL);
    auto* basis_z = reinterpret_cast<float*>(0x14316BEF8ULL);
    auto build_frame = reinterpret_cast<std::uintptr_t(__fastcall*)(float*, float*, float*)>(0x1414DC080ULL);

    std::uint32_t prev_end = 0;
    std::uint32_t seg_cnt = w101i_at<std::uint32_t>(chain, 128);
    std::uintptr_t result = rec;
    for (std::uint32_t seg = 0; seg < seg_cnt; ++seg) {
        ctrl = w101i_at<const float*>(chain, 40);
        const float* seg_frame = reinterpret_cast<const float*>(w101i_at<std::uintptr_t>(chain, 136) + 60ULL * seg);
        std::uint32_t next_idx = seg + 1u;
        std::uint32_t cur_end = w101i_at<const std::uint32_t*>(chain, 112)[next_idx];
        std::uint32_t span = cur_end - prev_end;

        dst = w101i_at<float*>(chain, 64);
        dst[3 * cur_end + 0] = ctrl[3 * next_idx + 0];
        dst[3 * cur_end + 1] = ctrl[3 * next_idx + 1];
        dst[3 * cur_end + 2] = ctrl[3 * next_idx + 2];

        std::memcpy(basis_x, seg_frame + 0, 12);
        std::memcpy(basis_y, seg_frame + 3, 12);
        std::memcpy(basis_z, seg_frame + 6, 12);

        std::uint32_t step_mid = reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x1414D4C80ULL)(rec);
        std::uint32_t step_big = step_mid * reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x1414D4E70ULL)(rec);
        float amp_big = reinterpret_cast<float(__fastcall*)(std::uintptr_t)>(0x1414D9C60ULL)(rec);

        const std::uint8_t* noise_base = w101i_at<const std::uint8_t*>(chain, 16);
        for (std::uint32_t k = step_big; k < span; k += step_big) {
            std::uint32_t gi = prev_end + k;
            const float* nv = reinterpret_cast<const float*>(noise_base + 28ULL * gi);
            float t = static_cast<float>(k) / static_cast<float>(span);
            float bx = dst[3 * prev_end + 0];
            float by = dst[3 * prev_end + 1];
            float bz = dst[3 * prev_end + 2];
            dst[3 * gi + 0] = ((nv[0] * basis_x[0] + nv[2] * basis_z[0]) * amp_big + t * basis_y[0]) + bx;
            dst[3 * gi + 1] = ((nv[0] * basis_x[1] + nv[2] * basis_z[1]) * amp_big + t * basis_y[1]) + by;
            dst[3 * gi + 2] = ((nv[0] * basis_x[2] + nv[2] * basis_z[2]) * amp_big + t * basis_y[2]) + bz;
        }

        float amp_mid = reinterpret_cast<float(__fastcall*)(std::uintptr_t)>(0x1414D65B0ULL)(rec);
        std::uint32_t lim1 = (span < step_big) ? span : step_big;
        float p0x = dst[3 * prev_end + 0], p0y = dst[3 * prev_end + 1], p0z = dst[3 * prev_end + 2];
        float dx = dst[3 * (prev_end + lim1) + 0] - p0x;
        float dy = dst[3 * (prev_end + lim1) + 1] - p0y;
        float dz = dst[3 * (prev_end + lim1) + 2] - p0z;
        basis_y[0] = dx; basis_y[1] = dy; basis_y[2] = dz;
        build_frame(basis_x, basis_y, basis_z);

        float dt_mid = static_cast<float>(step_mid) / static_cast<float>(lim1);
        float t_mid = dt_mid;
        std::uint32_t seg_end1 = lim1;
        for (std::uint32_t k = step_mid; k < span; k += step_mid) {
            std::uint32_t gi = prev_end + k;
            if (k == seg_end1) {
                std::uint32_t nxt = k + step_big;
                if (nxt > span) nxt = span;
                p0x = dst[3 * gi + 0]; p0y = dst[3 * gi + 1]; p0z = dst[3 * gi + 2];
                dx = dst[3 * (prev_end + nxt) + 0] - p0x;
                dy = dst[3 * (prev_end + nxt) + 1] - p0y;
                dz = dst[3 * (prev_end + nxt) + 2] - p0z;
                basis_y[0] = dx; basis_y[1] = dy; basis_y[2] = dz;
                build_frame(basis_x, basis_y, basis_z);
                seg_end1 = nxt;
                dt_mid = static_cast<float>(step_mid) / static_cast<float>(seg_end1 - k);
                t_mid = dt_mid;
            } else {
                const float* nv = reinterpret_cast<const float*>(noise_base + 28ULL * gi);
                dst[3 * gi + 0] = ((nv[0] * basis_x[0] + nv[2] * basis_z[0]) * amp_mid + dx * t_mid) + p0x;
                dst[3 * gi + 1] = ((nv[0] * basis_x[1] + nv[2] * basis_z[1]) * amp_mid + dy * t_mid) + p0y;
                dst[3 * gi + 2] = ((nv[0] * basis_x[2] + nv[2] * basis_z[2]) * amp_mid + dz * t_mid) + p0z;
                t_mid += dt_mid;
            }
        }

        std::uint32_t lim2 = (span < step_mid) ? span : step_mid;
        p0x = dst[3 * prev_end + 0]; p0y = dst[3 * prev_end + 1]; p0z = dst[3 * prev_end + 2];
        dx = dst[3 * (prev_end + lim2) + 0] - p0x;
        dy = dst[3 * (prev_end + lim2) + 1] - p0y;
        dz = dst[3 * (prev_end + lim2) + 2] - p0z;
        basis_y[0] = dx; basis_y[1] = dy; basis_y[2] = dz;
        result = build_frame(basis_x, basis_y, basis_z);

        float dt_fine = 1.0f / static_cast<float>(lim2);
        float t_fine = dt_fine;
        std::uint32_t seg_end2 = lim2;
        for (std::uint32_t k = 1; k < span; ++k) {
            std::uint32_t gi = prev_end + k;
            if (k == seg_end2) {
                std::uint32_t nxt = k + step_mid;
                if (nxt > span) nxt = span;
                p0x = dst[3 * gi + 0]; p0y = dst[3 * gi + 1]; p0z = dst[3 * gi + 2];
                dx = dst[3 * (prev_end + nxt) + 0] - p0x;
                dy = dst[3 * (prev_end + nxt) + 1] - p0y;
                dz = dst[3 * (prev_end + nxt) + 2] - p0z;
                basis_y[0] = dx; basis_y[1] = dy; basis_y[2] = dz;
                build_frame(basis_x, basis_y, basis_z);
                seg_end2 = nxt;
                dt_fine = 1.0f / static_cast<float>(seg_end2 - k);
                t_fine = dt_fine;
            } else {
                const float* nv = reinterpret_cast<const float*>(noise_base + 28ULL * gi);
                dst[3 * gi + 0] = ((nv[0] * basis_x[0] + dx * t_fine) + nv[2] * basis_z[0]) + p0x;
                dst[3 * gi + 1] = ((nv[0] * basis_x[1] + dy * t_fine) + nv[2] * basis_z[1]) + p0y;
                dst[3 * gi + 2] = ((nv[0] * basis_x[2] + dz * t_fine) + nv[2] * basis_z[2]) + p0z;
                t_fine += dt_fine;
            }
        }
        prev_end = cur_end;
    }

    std::uintptr_t ribbons = w101i_at<std::uintptr_t>(chain, 328);
    if (ribbons != 0) {
        std::uintptr_t rvt = *reinterpret_cast<const std::uintptr_t*>(ribbons);
        result = reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(w101i_at<std::uintptr_t>(rvt, 8))(ribbons);
        if (static_cast<std::uint8_t>(result) != 0) {
            auto get_cnt = reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t)>(w101i_at<std::uintptr_t>(rvt, 48));
            auto get_at = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint32_t)>(w101i_at<std::uintptr_t>(rvt, 56));
            std::uint32_t i = 0;
            while (i < get_cnt(ribbons)) {
                std::uintptr_t item = get_at(ribbons, i++);
                w101i_at<std::uint64_t>(item, 136) = w101i_at<std::uint64_t>(chain, 88);
                w101i_at<std::uint32_t>(item, 152) = prev_end;
            }
            result = get_cnt(ribbons);
        }
    }
    return result;
}

}  // namespace wow
