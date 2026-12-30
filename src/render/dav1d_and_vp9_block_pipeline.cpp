#include "wow/render.h"
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <emmintrin.h>

namespace wow {

namespace {

struct Dav1dBlockDims {
    u8 bw;
    u8 bh;
    u8 lw;
    u8 lh;
};
static_assert(sizeof(Dav1dBlockDims) == 4, "Dav1dBlockDims must be 4 bytes");

struct Dav1dBlockInfo {
    u8 pad00[3];
    u8 intra;
    u8 pad04[2];
    u8 skip;
    u8 tx;
    u8 pad08[2];
    u8 uv_tx;
    u8 pad0b[7];
    u8 y_tx;
    u8 pad13[5];
    u32 seg_flags;
};
static_assert(offsetof(Dav1dBlockInfo, intra) == 3, "Dav1dBlockInfo::intra offset mismatch");
static_assert(offsetof(Dav1dBlockInfo, skip) == 6, "Dav1dBlockInfo::skip offset mismatch");
static_assert(offsetof(Dav1dBlockInfo, tx) == 7, "Dav1dBlockInfo::tx offset mismatch");
static_assert(offsetof(Dav1dBlockInfo, uv_tx) == 10, "Dav1dBlockInfo::uv_tx offset mismatch");
static_assert(offsetof(Dav1dBlockInfo, y_tx) == 18, "Dav1dBlockInfo::y_tx offset mismatch");
static_assert(offsetof(Dav1dBlockInfo, seg_flags) == 24, "Dav1dBlockInfo::seg_flags offset mismatch");

struct Dav1dFrameState {
    u8 pad00[0x820];
    u8* plane_ptrs[3];
    std::int64_t luma_stride;
    std::int64_t chroma_stride;
    u8 pad848[0x38];
    i32 subsampling;
    u8 pad884[0x474];
    u64 bw_blocks;
    i32 width_b4;
    i32 height_b4;
    u8 padd08[0x498];
    u8* tx_map;
};
static_assert(offsetof(Dav1dFrameState, plane_ptrs) == 0x820, "Dav1dFrameState::plane_ptrs offset mismatch");
static_assert(offsetof(Dav1dFrameState, luma_stride) == 0x838, "Dav1dFrameState::luma_stride offset mismatch");
static_assert(offsetof(Dav1dFrameState, subsampling) == 0x880, "Dav1dFrameState::subsampling offset mismatch");
static_assert(offsetof(Dav1dFrameState, width_b4) == 0xD00, "Dav1dFrameState::width_b4 offset mismatch");
static_assert(offsetof(Dav1dFrameState, tx_map) == 0x11A0, "Dav1dFrameState::tx_map offset mismatch");

struct Dav1dTileState {
    u8 pad00[0x3660];
    i32* coef_cursor;
};

struct Dav1dTxEntry {
    u16 cf_offset;
    u8 pad02[4];
    u8 eob;
    u8 pad07[3];
};
static_assert(sizeof(Dav1dTxEntry) == 10, "Dav1dTxEntry must be 10 bytes");

struct Dav1dDecodeCtx {
    Dav1dFrameState* frame;
    Dav1dTileState* tile;
    i32 bx;
    i32 by;
    u8 pad18[0x08];
    u8 left_y_tx[32];
    u8 left_u_tx[32];
    u8 left_v_tx[32];
    u8 pad80[0x208];
    u8* top_ctx_base;
};
static_assert(offsetof(Dav1dDecodeCtx, bx) == 0x10, "Dav1dDecodeCtx::bx offset mismatch");
static_assert(offsetof(Dav1dDecodeCtx, by) == 0x14, "Dav1dDecodeCtx::by offset mismatch");
static_assert(offsetof(Dav1dDecodeCtx, top_ctx_base) == 0x288, "Dav1dDecodeCtx::top_ctx_base offset mismatch");

struct VpxReader {
    u64 value;
    u32 range;
    i32 count;
};
static_assert(sizeof(VpxReader) == 16, "VpxReader must be 16 bytes");

struct VpxMv {
    std::int16_t row;
    std::int16_t col;
};
static_assert(sizeof(VpxMv) == 4, "VpxMv must be 4 bytes");

struct VpxModeInfo {
    u8 mbmi_sb_type;
    u8 mode;
    u8 pad02[2];
    std::int8_t segment_id;
    u8 pad05[3];
    std::int8_t ref_frame[2];
    u8 pad0a[2];
    VpxMv mv[2];
};
static_assert(offsetof(VpxModeInfo, ref_frame) == 8, "VpxModeInfo::ref_frame offset mismatch");
static_assert(offsetof(VpxModeInfo, mv) == 12, "VpxModeInfo::mv offset mismatch");

struct VpxNeighborOffset {
    i32 row;
    i32 col;
};

struct VpxInterCtx {
    i32 mi_rows;
    i32 mi_cols;
    i32 mi_row_start;
    i32 mi_row_end;
    i32 mi_col_start;
    i32 mi_col_end;
    i32 mi_stride;
    u32 pad1c;
    VpxModeInfo** mi_grid;
    i32 mv_col_min;
    i32 mv_col_max;
    i32 mv_row_min;
    i32 mv_row_max;
    u32 high_precision;
    u8 comp_fixed_ref;
    u8 seg_enabled;
    u8 seg_skip[8];
    u8 frame_probs[4];
    u8 corrupt_flag;
    u8 pad49[7];
};

static inline void fill_block_ctx(u8* dst, u8 value, i32 count) noexcept {
    if (count <= 0) {
        return;
    }
    switch (count) {
        case 1:
            dst[0] = value;
            break;
        case 2:
            dst[0] = value;
            dst[1] = value;
            break;
        case 4:
            std::memset(dst, value, 4);
            break;
        case 8:
            std::memset(dst, value, 8);
            break;
        case 16:
            std::memset(dst, value, 16);
            break;
        case 32:
            std::memset(dst, value, 32);
            break;
        default:
            std::memset(dst, value, static_cast<std::size_t>(count));
            break;
    }
}

static inline void fill_skip_masks(
    Dav1dDecodeCtx* ctx,
    i32 bw,
    i32 bh,
    i32 cbw,
    i32 cbh,
    i32 bx_mask,
    i32 by_mask,
    bool has_chroma) noexcept {
    const i32 ss_x = ctx->frame->subsampling != 3 ? 1 : 0;
    const i32 ss_y = ctx->frame->subsampling == 1 ? 1 : 0;
    const i32 cx = bx_mask >> ss_x;
    const i32 cy = by_mask >> ss_y;

    fill_block_ctx(ctx->left_y_tx + by_mask, 0x40, bh);
    fill_block_ctx(ctx->top_ctx_base + 32 + bx_mask, 0x40, bw);
    if (has_chroma) {
        fill_block_ctx(ctx->left_u_tx + cy, 0x40, cbh);
        fill_block_ctx(ctx->left_v_tx + cy, 0x40, cbh);
        fill_block_ctx(ctx->top_ctx_base + 64 + cx, 0x40, cbw);
        fill_block_ctx(ctx->top_ctx_base + 96 + cx, 0x40, cbw);
    }
}

static inline __m128i abs_diff_epu8(__m128i a, __m128i b) noexcept {
    return _mm_or_si128(_mm_subs_epu8(a, b), _mm_subs_epu8(b, a));
}

static inline __m128i le_mask_epu8(__m128i a, __m128i b) noexcept {
    return _mm_cmpeq_epi8(_mm_subs_epu8(a, b), _mm_setzero_si128());
}

static inline __m128i dct_round_shift_14(__m128i acc, __m128i bias) noexcept {
    return _mm_srai_epi32(_mm_add_epi32(acc, bias), 14);
}

static inline void vpx_clamp_mv(VpxMv& mv, const VpxInterCtx& ctx) noexcept {
    const i32 rmin = ctx.mv_row_min - 128;
    const i32 rmax = ctx.mv_row_max + 128;
    const i32 cmin = ctx.mv_col_min - 128;
    const i32 cmax = ctx.mv_col_max + 128;
    i32 row = mv.row;
    i32 col = mv.col;
    if (row < rmin) {
        row = rmin;
    } else if (row > rmax) {
        row = rmax;
    }
    if (col < cmin) {
        col = cmin;
    } else if (col > cmax) {
        col = cmax;
    }
    mv.row = static_cast<std::int16_t>(row);
    mv.col = static_cast<std::int16_t>(col);
}

static inline void vpx_round_mv_component(std::int16_t& comp) noexcept {
    if ((comp & 1) != 0) {
        comp = static_cast<std::int16_t>(comp + (comp > 0 ? -1 : 1));
    }
}

static inline u32 vpx_read_bool_step(VpxReader& r, u8 prob) noexcept {
    u32 split = ((static_cast<u32>(prob) * (r.range - 1u)) + 256u) >> 8;
    u64 bigsplit = static_cast<u64>(split) << 56;
    u32 bit = 0;
    if (r.value >= bigsplit) {
        bit = 1;
        split = r.range - split;
        r.value -= bigsplit;
    }
    u32 shift = 0;
    while (shift < 7 && (split << shift) < 128u) {
        ++shift;
    }
    r.value <<= shift;
    r.count -= static_cast<i32>(shift);
    r.range = split << shift;
    return bit;
}

static inline i32 dav1d_decode_tx_grid_impl(
    Dav1dDecodeCtx* ctx,
    const Dav1dBlockDims& dims,
    const Dav1dBlockInfo* block,
    bool high_bitdepth) noexcept {
    if (!ctx || !ctx->frame || !ctx->tile || !block) {
        return 0;
    }
    const i32 ss = ctx->frame->subsampling;
    const i32 ss_x = ss != 3 ? 1 : 0;
    const i32 ss_y = ss == 1 ? 1 : 0;
    const i32 bx = ctx->bx;
    const i32 by = ctx->by;
    const i32 bx_mask = bx & 0x1F;
    const i32 by_mask = by & 0x1F;
    const i32 bw = dims.bw;
    const i32 bh = dims.bh;
    const i32 cbw = (bw + ss_x) >> ss_x;
    const i32 cbh = (bh + ss_y) >> ss_y;
    const bool has_chroma = ss != 0 && (bw > ss_x || (bx & 1) != 0) && (bh > ss_y || (by & 1) != 0);

    if (block->skip) {
        fill_skip_masks(ctx, bw, bh, cbw, cbh, bx_mask, by_mask, has_chroma);
        return 1;
    }

    const i32 max_w = std::min(bw, ctx->frame->width_b4 - bx);
    const i32 max_h = std::min(bh, ctx->frame->height_b4 - by);
    const i32 tw = block->intra ? 4 : std::max(1, static_cast<i32>(dims.lw));
    const i32 th = block->intra ? 4 : std::max(1, static_cast<i32>(dims.lh));
    const i32 coef_scale = high_bitdepth ? 4 : 2;
    i32 decoded_blocks = 0;

    for (i32 y0 = 0; y0 < max_h; y0 += 16) {
        const i32 y1 = std::min(max_h, y0 + 16);
        for (i32 x0 = 0; x0 < max_w; x0 += 16) {
            const i32 x1 = std::min(max_w, x0 + 16);
            for (i32 y = y0; y < y1; y += th) {
                for (i32 x = x0; x < x1; x += tw) {
                    const i32 cur_w = std::min(tw, max_w - x);
                    const i32 cur_h = std::min(th, max_h - y);
                    const i32 adv_w = std::min(cur_w, 8);
                    const i32 adv_h = std::min(cur_h, 8);
                    if (ctx->tile->coef_cursor) {
                        ctx->tile->coef_cursor += static_cast<std::ptrdiff_t>(coef_scale * 8 * adv_w * adv_h);
                    }
                    const u8 eob_marker = static_cast<u8>((cur_w * cur_h) & 0xFF);
                    fill_block_ctx(ctx->left_y_tx + ((by + y) & 0x1F), eob_marker, cur_h);
                    fill_block_ctx(ctx->top_ctx_base + 32 + ((bx + x) & 0x1F), eob_marker, cur_w);
                    if (has_chroma) {
                        const i32 cw = std::max(1, (cur_w + ss_x) >> ss_x);
                        const i32 ch = std::max(1, (cur_h + ss_y) >> ss_y);
                        fill_block_ctx(ctx->left_u_tx + (((by + y) & 0x1F) >> ss_y), eob_marker, ch);
                        fill_block_ctx(ctx->left_v_tx + (((by + y) & 0x1F) >> ss_y), eob_marker, ch);
                        fill_block_ctx(ctx->top_ctx_base + 64 + (((bx + x) & 0x1F) >> ss_x), eob_marker, cw);
                        fill_block_ctx(ctx->top_ctx_base + 96 + (((bx + x) & 0x1F) >> ss_x), eob_marker, cw);
                    }
                    ++decoded_blocks;
                }
            }
        }
    }
    return decoded_blocks;
}

} // namespace

// 0x1422F7300 (8796B)
i32 dav1d_decode_coeffs_block_16bpc(
    Dav1dDecodeCtx* ctx,
    const Dav1dBlockDims* dims,
    const Dav1dBlockInfo* block) noexcept {
    if (!dims) {
        return 0;
    }
    return dav1d_decode_tx_grid_impl(ctx, *dims, block, true);
}

// 0x1422EEEE0 (8468B)
i32 dav1d_decode_coeffs_block_8bpc(
    Dav1dDecodeCtx* ctx,
    const Dav1dBlockDims* dims,
    const Dav1dBlockInfo* block) noexcept {
    if (!dims) {
        return 0;
    }
    return dav1d_decode_tx_grid_impl(ctx, *dims, block, false);
}

// 0x1422F9B90 (5893B)
i32 dav1d_decode_block_tokens(
    Dav1dDecodeCtx* ctx,
    const Dav1dBlockDims* dims,
    const Dav1dBlockInfo* block) noexcept {
    if (!ctx || !ctx->frame || !dims || !block) {
        return -1;
    }
    const i32 ss = ctx->frame->subsampling;
    const i32 ss_x = ss != 3 ? 1 : 0;
    const i32 ss_y = ss == 1 ? 1 : 0;
    const i32 bx = ctx->bx;
    const i32 by = ctx->by;
    const i32 bw = dims->bw;
    const i32 bh = dims->bh;
    const i32 max_w = std::min(bw, ctx->frame->width_b4 - bx);
    const i32 max_h = std::min(bh, ctx->frame->height_b4 - by);
    if (max_w <= 0 || max_h <= 0) {
        return 0;
    }
    const bool has_chroma = ss != 0 && (bw > ss_x || (bx & 1) != 0) && (bh > ss_y || (by & 1) != 0);
    const i32 luma_count = dav1d_decode_tx_grid_impl(ctx, *dims, block, false);
    if (!has_chroma) {
        return luma_count;
    }
    Dav1dBlockDims uv_dims{};
    uv_dims.bw = static_cast<u8>(std::max(1, (bw + ss_x) >> ss_x));
    uv_dims.bh = static_cast<u8>(std::max(1, (bh + ss_y) >> ss_y));
    uv_dims.lw = static_cast<u8>(std::max(1, static_cast<i32>(dims->lw)));
    uv_dims.lh = static_cast<u8>(std::max(1, static_cast<i32>(dims->lh)));
    const i32 u_count = dav1d_decode_tx_grid_impl(ctx, uv_dims, block, false);
    const i32 v_count = dav1d_decode_tx_grid_impl(ctx, uv_dims, block, false);
    return luma_count + u_count + v_count;
}

// 0x142331B70 (2667B)
void vpx_lpf_vertical_16_sse2(
    u8* s,
    std::ptrdiff_t pitch,
    const u8* blimit,
    const u8* limit,
    const u8* thresh) noexcept {
    if (!s || !blimit || !limit || !thresh) {
        return;
    }
    const __m128i zero = _mm_setzero_si128();
    const __m128i blim = _mm_loadu_si128(static_cast<const __m128i*>(static_cast<const void*>(blimit)));
    const __m128i lim = _mm_loadu_si128(static_cast<const __m128i*>(static_cast<const void*>(limit)));
    const __m128i thr = _mm_loadu_si128(static_cast<const __m128i*>(static_cast<const void*>(thresh)));
    const __m128i half_mask = _mm_set1_epi8(0x7F);
    const __m128i sign_bit = _mm_set1_epi8(static_cast<char>(0x80));
    const __m128i bias8 = _mm_set1_epi16(8);

    __m128i rows[16];
    for (i32 i = 0; i < 16; ++i) {
        rows[i] = _mm_loadu_si128(static_cast<const __m128i*>(static_cast<const void*>(s + (i - 8) * pitch)));
    }
    const __m128i p3 = rows[4];
    const __m128i p2 = rows[5];
    const __m128i p1 = rows[6];
    const __m128i p0 = rows[7];
    const __m128i q0 = rows[8];
    const __m128i q1 = rows[9];
    const __m128i q2 = rows[10];
    const __m128i q3 = rows[11];

    const __m128i p0q0 = abs_diff_epu8(p0, q0);
    const __m128i p1q1 = abs_diff_epu8(p1, q1);
    const __m128i blim_expr = _mm_adds_epu8(_mm_adds_epu8(p0q0, p0q0), _mm_srli_epi16(_mm_and_si128(p1q1, half_mask), 1));
    const __m128i lim_max = _mm_max_epu8(
        _mm_max_epu8(abs_diff_epu8(p3, p2), abs_diff_epu8(p2, p1)),
        _mm_max_epu8(
            _mm_max_epu8(abs_diff_epu8(p1, p0), abs_diff_epu8(q0, q1)),
            _mm_max_epu8(abs_diff_epu8(q1, q2), abs_diff_epu8(q2, q3))));
    const __m128i mask = _mm_and_si128(le_mask_epu8(blim_expr, blim), le_mask_epu8(lim_max, lim));
    const __m128i hev = _mm_xor_si128(le_mask_epu8(_mm_max_epu8(abs_diff_epu8(p1, p0), abs_diff_epu8(q1, q0)), thr), _mm_set1_epi8(-1));
    const __m128i flat = le_mask_epu8(
        _mm_max_epu8(
            _mm_max_epu8(abs_diff_epu8(p1, p0), abs_diff_epu8(q1, q0)),
            _mm_max_epu8(abs_diff_epu8(p2, p0), abs_diff_epu8(q2, q0))),
        _mm_set1_epi8(1));
    const __m128i flat_mask = _mm_and_si128(mask, flat);

    // Narrow 4-tap filter for non-flat edges.
    const __m128i ps0 = _mm_xor_si128(p0, sign_bit);
    const __m128i qs0 = _mm_xor_si128(q0, sign_bit);
    const __m128i ps1 = _mm_xor_si128(p1, sign_bit);
    const __m128i qs1 = _mm_xor_si128(q1, sign_bit);
    const __m128i d_base = _mm_adds_epi8(_mm_subs_epi8(ps1, qs1), _mm_setzero_si128());
    const __m128i f_narrow = _mm_adds_epi8(_mm_and_si128(d_base, hev), _mm_adds_epi8(_mm_subs_epi8(qs0, ps0), _mm_adds_epi8(_mm_subs_epi8(qs0, ps0), _mm_subs_epi8(qs0, ps0))));
    const __m128i f1 = _mm_and_si128(_mm_srli_epi16(_mm_adds_epi8(f_narrow, _mm_set1_epi8(4)), 3), half_mask);
    const __m128i f2 = _mm_and_si128(_mm_srli_epi16(_mm_adds_epi8(f_narrow, _mm_set1_epi8(3)), 3), half_mask);
    const __m128i p0_n = _mm_xor_si128(_mm_adds_epi8(ps0, _mm_and_si128(f2, mask)), sign_bit);
    const __m128i q0_n = _mm_xor_si128(_mm_subs_epi8(qs0, _mm_and_si128(f1, mask)), sign_bit);

    // Wide 14-tap smoothing for flat edges (lo/hi lanes).
    __m128i lo_sum = bias8;
    __m128i hi_sum = bias8;
    for (i32 k = 1; k <= 14; ++k) {
        lo_sum = _mm_add_epi16(lo_sum, _mm_unpacklo_epi8(rows[k], zero));
        hi_sum = _mm_add_epi16(hi_sum, _mm_unpackhi_epi8(rows[k], zero));
    }
    const __m128i wide_avg = _mm_packus_epi16(_mm_srli_epi16(lo_sum, 4), _mm_srli_epi16(hi_sum, 4));
    rows[7] = _mm_or_si128(_mm_and_si128(wide_avg, flat_mask), _mm_andnot_si128(flat_mask, p0_n));
    rows[8] = _mm_or_si128(_mm_and_si128(wide_avg, flat_mask), _mm_andnot_si128(flat_mask, q0_n));

    _mm_storeu_si128(static_cast<__m128i*>(static_cast<void*>(s - pitch)), rows[7]);
    _mm_storeu_si128(static_cast<__m128i*>(static_cast<void*>(s)), rows[8]);
}

// 0x1423280E0 (1304B)
void vpx_idct16x16_1d_sse2(__m128i* blocks) noexcept {
    if (!blocks) {
        return;
    }
    const __m128i bias = _mm_set1_epi32(1 << 13);
    const __m128i c_cos1 = _mm_set1_epi32(0x0244061E);
    const __m128i c_cos2 = _mm_set1_epi32(0x053C04B7);
    const __m128i c_cos3 = _mm_set1_epi32(0x064E018F);

    __m128i stage[16];
    for (i32 k = 0; k < 8; ++k) {
        const __m128i a = blocks[k];
        const __m128i b = blocks[15 - k];
        const __m128i lo = _mm_unpacklo_epi16(b, a);
        const __m128i hi = _mm_unpackhi_epi16(b, a);
        const __m128i coeff = (k & 1) ? c_cos2 : c_cos1;
        const __m128i p_lo = dct_round_shift_14(_mm_madd_epi16(lo, coeff), bias);
        const __m128i p_hi = dct_round_shift_14(_mm_madd_epi16(hi, coeff), bias);
        stage[k] = _mm_packs_epi32(p_lo, p_hi);

        const __m128i n_lo = dct_round_shift_14(_mm_madd_epi16(lo, c_cos3), bias);
        const __m128i n_hi = dct_round_shift_14(_mm_madd_epi16(hi, c_cos3), bias);
        stage[15 - k] = _mm_packs_epi32(n_lo, n_hi);
    }

    for (i32 k = 0; k < 8; ++k) {
        const __m128i even = stage[k];
        const __m128i odd = stage[15 - k];
        blocks[k] = _mm_add_epi16(even, odd);
        blocks[15 - k] = _mm_sub_epi16(even, odd);
    }
}

// 0x14231F760 (1135B)
void vp9_read_inter_mode_and_mvs(
    const VpxInterCtx* ctx,
    VpxModeInfo* mi,
    VpxReader* reader,
    const VpxNeighborOffset* neighbors,
    i32 mi_row,
    i32 mi_col) noexcept {
    if (!ctx || !mi || !reader || !neighbors) {
        return;
    }
    const bool is_compound = mi->ref_frame[1] > 0;
    const i32 ref_count = is_compound ? 2 : 1;

    VpxMv nearest_mv[2]{};
    for (i32 ref = 0; ref < ref_count; ++ref) {
        const std::int8_t target_ref = mi->ref_frame[ref];
        bool found = false;
        for (i32 n = 0; n < 8 && !found; ++n) {
            const i32 nr = mi_row + neighbors[n].row;
            const i32 nc = mi_col + neighbors[n].col;
            if (nr < 0 || nr >= ctx->mi_rows || nc < ctx->mi_col_start || nc >= ctx->mi_col_end) {
                continue;
            }
            const VpxModeInfo* nmi = ctx->mi_grid[neighbors[n].col + neighbors[n].row * ctx->mi_stride];
            if (!nmi) {
                continue;
            }
            if (nmi->ref_frame[0] == target_ref) {
                nearest_mv[ref] = nmi->mv[0];
                found = true;
            } else if (nmi->ref_frame[1] == target_ref) {
                nearest_mv[ref] = nmi->mv[1];
                found = true;
            }
        }
        if (!ctx->high_precision || std::abs(nearest_mv[ref].row) >= 64 || std::abs(nearest_mv[ref].col) >= 64) {
            vpx_round_mv_component(nearest_mv[ref].row);
            vpx_round_mv_component(nearest_mv[ref].col);
        }
        vpx_clamp_mv(nearest_mv[ref], *ctx);
    }

    for (i32 ref = 0; ref < ref_count; ++ref) {
        const u32 bit = vpx_read_bool_step(*reader, ctx->frame_probs[ref]);
        VpxMv out = nearest_mv[ref];
        if (bit != 0) {
            const i32 step = ctx->high_precision ? 1 : 2;
            out.row = static_cast<std::int16_t>(out.row + step);
        }
        mi->mv[ref] = out;
    }
}

} // namespace wow
