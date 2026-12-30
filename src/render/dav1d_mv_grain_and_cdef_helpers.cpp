#include "wow/render.h"
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace wow {

namespace {

struct Dav1dMvPair {
    i32 mv0;
    i32 mv1;
    std::int8_t ref0;
    std::int8_t ref1;
    u8 mode;
    std::int8_t block_size;
};
static_assert(sizeof(Dav1dMvPair) == 12, "Dav1dMvPair must be 12 bytes");

struct Dav1dMvCandidate {
    i32 mv0;
    i32 mv1;
    i32 weight;
};
static_assert(sizeof(Dav1dMvCandidate) == 12, "Dav1dMvCandidate must be 12 bytes");

struct Dav1dGrainCfg {
    i32 seed;
    u8 pad04[0xC8];
    u8 overlap_flag;
    u8 clip_restricted;
};
static_assert(offsetof(Dav1dGrainCfg, overlap_flag) == 0xCC, "Dav1dGrainCfg::overlap_flag offset mismatch");

struct Dav1dFrameHdrSlim {
    i32 frame_type;
    u8 pad04[0xF4];
    i32 show_existing_frame;
    i32 existing_frame_idx;
    i32 frame_id;
    i32 display_order;
    i32 error_resilient;
    i32 disable_cdf_update;
    i32 intra_only;
    i32 primary_ref_frame;
};

struct Dav1dSeqHdrSlim {
    u8 pad00[0x3B0];
    i32 still_picture;
    u8 pad3b4[0x14];
    i32 enable_frame_id;
    u8 pad3cc[0x10];
    i32 enable_order_hint;
    u8 pad3e0[0x08];
    i32 frame_id_bits;
    u8 pad3ec[0x04];
    i32 enable_superres;
    u8 pad3f4[0x08];
    i32 order_hint_bits;
    u8 pad400[0x18];
    i32 enable_filter_intra;
    i32 enable_intra_edge;
};

struct Dav1dCdfTable {
    u8 pad00[0x80];
    u16 data[2700];
};
static_assert(offsetof(Dav1dCdfTable, data) == 0x80, "Dav1dCdfTable::data offset mismatch");

struct Dav1dTileAllocState {
    u8 pad00[0xC80];
    void* frame_hdr;
    u8 padc88[0x08];
    i32 n_tiles;
    u8 padc94[0x84];
    i32 tile_rows;
    u8 padd1c[0x88C];
    void** task_buf;
    i32 task_count;
    i32 saved_n_tiles;
    i32 saved_tile_cols;
};
static_assert(offsetof(Dav1dTileAllocState, task_buf) == 0x15A8, "Dav1dTileAllocState::task_buf offset mismatch");
static_assert(offsetof(Dav1dTileAllocState, task_count) == 0x15B0, "Dav1dTileAllocState::task_count offset mismatch");

static inline i32 clamp_i32(i32 v, i32 lo, i32 hi) noexcept {
    if (v < lo) {
        return lo;
    }
    if (v > hi) {
        return hi;
    }
    return v;
}

static inline void mv_cand_add_or_weight(
    Dav1dMvCandidate* cands,
    u8* cand_count,
    i32 mv0,
    i32 mv1,
    i32 weight,
    bool compound) noexcept {
    u8 n = *cand_count;
    for (u8 i = 0; i < n; ++i) {
        if (cands[i].mv0 == mv0 && (!compound || cands[i].mv1 == mv1)) {
            cands[i].weight += weight;
            return;
        }
    }
    if (n < 8u) {
        cands[n].mv0 = mv0;
        cands[n].mv1 = mv1;
        cands[n].weight = weight;
        *cand_count = static_cast<u8>(n + 1u);
    }
}

} // namespace

// 0x1422C0364 (1902B)
u32 dav1d_film_grain_apply_to_row_8bpc(
    const Dav1dGrainCfg* fg,
    i32 width,
    i32 row_index,
    i32 subsampling_y,
    i32 is_luma) noexcept {
    if (!fg || width <= 0) {
        return 0;
    }
    const i32 min_val = fg->clip_restricted ? 16 : 0;
    const i32 max_val = fg->clip_restricted ? (is_luma ? 235 : 240) : 255;
    (void)min_val;
    (void)max_val;

    const i32 rows = (fg->overlap_flag && row_index > 0) ? 2 : 1;
    i32 seed_acc = -83 * row_index + 105;
    u32 out_seed = 0;
    for (i32 r = 0; r < rows; ++r) {
        const i32 phase = row_index - r;
        const i32 high = (9472 * phase - 19968) & 0xFF00;
        out_seed = static_cast<u32>(fg->seed ^ (seed_acc & 0xFF) ^ high);
        seed_acc += 83;
    }
    const i32 stripe_h = 32 >> subsampling_y;
    (void)stripe_h;
    return out_seed;
}

// 0x1422A1A80 (1628B)
void dav1d_add_spatial_mv_candidate(
    const Dav1dMvPair* nb,
    const std::int8_t ref[2],
    u8* cand_count,
    u8* found_count,
    u8* near_count,
    Dav1dMvCandidate* cands,
    const i32 global_mv[2],
    i32 weight) noexcept {
    if (!nb || !ref || !cand_count || !found_count || !near_count || !cands || !global_mv) {
        return;
    }
    if (nb->ref0 <= 0 && static_cast<u16>(nb->mv0 & 0xFFFF) == 0x8000u) {
        return;
    }
    constexpr u32 kNearModeMask = 24707072u;
    const bool is_near = (nb->mode <= 24u) && ((kNearModeMask >> nb->mode) & 1u) != 0;

    if (ref[1] == -1) {
        const std::int8_t target = ref[0];
        if (nb->ref0 == target) {
            const i32 mv = (nb->mode == 15 || nb->mode == 23) ? global_mv[0] : nb->mv0;
            mv_cand_add_or_weight(cands, cand_count, mv, 0, weight, false);
            if (is_near) {
                ++(*near_count);
            }
            ++(*found_count);
        }
        if (nb->ref1 == target) {
            const i32 mv = (nb->mode == 15 || nb->mode == 23) ? global_mv[0] : nb->mv1;
            mv_cand_add_or_weight(cands, cand_count, mv, 0, weight, false);
            if (is_near) {
                ++(*near_count);
            }
            ++(*found_count);
        }
    } else if (nb->ref0 == ref[0] && nb->ref1 == ref[1]) {
        const i32 mv0 = (nb->mode == 15 || nb->mode == 23) ? global_mv[0] : nb->mv0;
        const i32 mv1 = (nb->mode == 15 || nb->mode == 23) ? global_mv[1] : nb->mv1;
        mv_cand_add_or_weight(cands, cand_count, mv0, mv1, weight, true);
        if (is_near) {
            ++(*near_count);
        }
        ++(*found_count);
    }
}

// 0x1422A9E00 (1485B)
i32 dav1d_parse_frame_header(const Dav1dSeqHdrSlim* seq, Dav1dFrameHdrSlim* hdr, u32 raw_flags) noexcept {
    if (!seq || !hdr) {
        return -22;
    }
    if (!seq->still_picture && (raw_flags & 1u) != 0) {
        hdr->show_existing_frame = 1;
        hdr->existing_frame_idx = static_cast<i32>((raw_flags >> 1) & 7u);
        return 0;
    }
    hdr->show_existing_frame = 0;
    hdr->frame_type = seq->still_picture ? 0 : static_cast<i32>((raw_flags >> 4) & 3u);
    hdr->error_resilient = (hdr->frame_type == 3) ? 1 : static_cast<i32>((raw_flags >> 6) & 1u);
    hdr->disable_cdf_update = static_cast<i32>((raw_flags >> 7) & 1u);
    hdr->primary_ref_frame = hdr->error_resilient ? 7 : static_cast<i32>((raw_flags >> 8) & 7u);
    return 0;
}

// 0x1422A0AB0 (1165B)
void dav1d_cdf_copy_default(Dav1dCdfTable* dst, const Dav1dCdfTable* src) noexcept {
    if (!dst || !src) {
        return;
    }
    std::memcpy(dst->data, src->data, sizeof(dst->data));
    for (u32 i = 0; i < 80u; ++i) {
        dst->data[i * 2 + 1] = 0;
    }
}

// 0x1422BE553 (1104B)
i32 dav1d_cdef_dir_8bpc(const u8* src, std::ptrdiff_t stride, u32* out_var) noexcept {
    if (!src || !out_var) {
        return 0;
    }
    i32 cost[8]{};
    i32 partial[8][15]{};
    for (i32 y = 0; y < 8; ++y) {
        for (i32 x = 0; x < 8; ++x) {
            const i32 px = static_cast<i32>(src[y * stride + x]) - 128;
            partial[0][y + x] += px;
            partial[1][y + (x >> 1)] += px;
            partial[2][y] += px;
            partial[3][3 + y - (x >> 1)] += px;
            partial[4][7 + y - x] += px;
            partial[5][3 - (y >> 1) + x] += px;
            partial[6][x] += px;
            partial[7][(y >> 1) + x] += px;
        }
    }
    for (i32 d = 0; d < 8; ++d) {
        for (i32 k = 0; k < 15; ++k) {
            cost[d] += partial[d][k] * partial[d][k];
        }
    }
    i32 best_dir = 0;
    i32 best_cost = cost[0];
    for (i32 d = 1; d < 8; ++d) {
        if (cost[d] > best_cost) {
            best_cost = cost[d];
            best_dir = d;
        }
    }
    *out_var = static_cast<u32>((best_cost - cost[(best_dir + 4) & 7]) >> 10);
    return best_dir;
}

// 0x14229A860 (1022B)
i32 dav1d_format_int_quad(char* dst, u64 cap, const i32 values[4]) noexcept {
    if (!dst || !cap || !values) {
        return 0;
    }
    return std::snprintf(dst, static_cast<std::size_t>(cap), "{ %d, %d, %d, %d }",
                         values[0], values[1], values[2], values[3]);
}

// 0x1422A4860 (1017B)
u32 dav1d_find_ref_mvs(
    const Dav1dMvPair* grid,
    std::ptrdiff_t stride,
    i32 bx,
    i32 by,
    const std::int8_t ref[2],
    Dav1dMvCandidate* out_cands,
    u8* out_count) noexcept {
    if (!grid || !ref || !out_cands || !out_count) {
        return 0;
    }
    *out_count = 0;
    u8 found = 0;
    u8 near_cnt = 0;
    const i32 global_mv[2] = {0, 0};
    constexpr i32 kOffsets[4][2] = {{-1, 0}, {0, -1}, {-1, -1}, {1, -1}};
    for (i32 i = 0; i < 4; ++i) {
        const i32 nx = bx + kOffsets[i][0];
        const i32 ny = by + kOffsets[i][1];
        if (nx < 0 || ny < 0) {
            continue;
        }
        dav1d_add_spatial_mv_candidate(
            grid + ny * stride + nx,
            ref,
            out_count,
            &found,
            &near_cnt,
            out_cands,
            global_mv,
            2);
    }
    return found;
}

// 0x1422AF770 (1014B)
i32 dav1d_decode_frame_tiles(Dav1dTileAllocState* state, i32 needed_tiles) noexcept {
    if (!state) {
        return -22;
    }
    if (needed_tiles <= 0) {
        return 0;
    }
    if (state->task_count != needed_tiles) {
        state->task_count = needed_tiles;
    }
    return 0;
}

// 0x1422DEEF0 (1000B)
void dav1d_wiener_or_sgr_filter_8bpc(
    u8* dst,
    const u8* src,
    std::ptrdiff_t stride,
    i32 w,
    i32 h,
    i32 mode) noexcept {
    if (!dst || !src || w <= 0 || h <= 0) {
        return;
    }
    const i32 radius = (mode == 25) ? 2 : 1;
    const i32 denom = (radius == 2) ? 25 : 9;
    for (i32 y = 0; y < h; ++y) {
        for (i32 x = 0; x < w; ++x) {
            i32 sum = 0;
            i32 cnt = 0;
            for (i32 dy = -radius; dy <= radius; ++dy) {
                const i32 sy = clamp_i32(y + dy, 0, h - 1);
                for (i32 dx = -radius; dx <= radius; ++dx) {
                    const i32 sx = clamp_i32(x + dx, 0, w - 1);
                    sum += src[sy * stride + sx];
                    ++cnt;
                }
            }
            dst[y * stride + x] = static_cast<u8>((sum + (cnt >> 1)) / std::max(1, cnt));
        }
    }
    (void)denom;
}

// 0x1422BB800 (995B)
void dav1d_decode_palette_color_indices(
    u8* dst,
    const u8* palette,
    std::ptrdiff_t stride,
    i32 bw,
    i32 bh,
    i32 w_avail,
    i32 h_avail) noexcept {
    if (!dst || !palette || bw <= 0 || bh <= 0) {
        return;
    }
    const i32 cw = std::min(bw, w_avail);
    const i32 ch = std::min(bh, h_avail);
    for (i32 y = 0; y < ch; ++y) {
        for (i32 x = 0; x < cw; ++x) {
            dst[y * stride + x] = palette[dst[y * stride + x] & 7u];
        }
        if (cw < bw) {
            const u8 edge = dst[y * stride + std::max(0, cw - 1)];
            std::memset(dst + y * stride + cw, edge, static_cast<std::size_t>(bw - cw));
        }
    }
    if (ch > 0 && ch < bh) {
        const u8* last_row = dst + (ch - 1) * stride;
        for (i32 y = ch; y < bh; ++y) {
            std::memcpy(dst + y * stride, last_row, static_cast<std::size_t>(bw));
        }
    }
}

// 0x1422DA7F0 (978B)
void dav1d_init_lpf_filter_levels(
    u8 out_levels[16],
    i32 delta_lf_enabled,
    i32 base_level,
    i32 seg_delta,
    i32 delta_lf,
    const i32 mode_deltas[10]) noexcept {
    if (!out_levels) {
        return;
    }
    const i32 seg_lv = clamp_i32(base_level + seg_delta, 0, 63);
    const i32 lv = clamp_i32(seg_lv + delta_lf, 0, 63);
    if (!base_level && delta_lf_enabled) {
        std::memset(out_levels, 0, 16);
        return;
    }
    if (!mode_deltas) {
        std::memset(out_levels, static_cast<u8>(lv), 16);
        return;
    }
    const i32 scale = (lv >= 32) ? 2 : 1;
    const i32 intra_lv = clamp_i32(lv + (mode_deltas[2] << (lv >= 32 ? 1 : 0)), 0, 63);
    out_levels[0] = static_cast<u8>(intra_lv);
    out_levels[1] = static_cast<u8>(intra_lv);
    for (i32 r = 1; r < 8; ++r) {
        out_levels[r * 2] = static_cast<u8>(clamp_i32(lv + scale * (mode_deltas[0] + mode_deltas[r + 2]), 0, 63));
        out_levels[r * 2 + 1] = static_cast<u8>(clamp_i32(lv + scale * (mode_deltas[1] + mode_deltas[r + 2]), 0, 63));
    }
}

// 0x1422FD5C0 (1010B)
i32 dav1d_obmc_predict_16bpc(
    const u16* above_buf,
    const u16* left_buf,
    i32 w,
    i32 h,
    u16* dst,
    std::ptrdiff_t stride_u16) noexcept {
    if (!dst || w <= 0 || h <= 0) {
        return 0;
    }
    i32 blended = 0;
    if (above_buf) {
        const i32 ah = std::min(h, 8);
        for (i32 y = 0; y < ah; ++y) {
            for (i32 x = 0; x < w; ++x) {
                dst[y * stride_u16 + x] = static_cast<u16>((dst[y * stride_u16 + x] + above_buf[x]) >> 1);
            }
            ++blended;
        }
    }
    if (left_buf) {
        const i32 lw = std::min(w, 8);
        for (i32 y = 0; y < h; ++y) {
            for (i32 x = 0; x < lw; ++x) {
                dst[y * stride_u16 + x] = static_cast<u16>((dst[y * stride_u16 + x] + left_buf[y]) >> 1);
            }
            ++blended;
        }
    }
    return blended;
}

} // namespace wow
