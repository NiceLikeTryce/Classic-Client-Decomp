#include "wow/render.h"
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct VpxPlaneState {
    u8 subsampling_x;
    u8 subsampling_y;
    u8 pad02[6];
    u8* dq_buf;
    u8 pad10[8];
    i32 n4_w;
    u8 pad1c[0x4C];
    u16 width_b4;
    u16 height_b4;
    u8 pad6c[0x04];
    u8* above_ctx;
    u8 pad78[0x10];
};
static_assert(sizeof(VpxPlaneState) == 0x88, "VpxPlaneState must be 0x88 bytes");
static_assert(offsetof(VpxPlaneState, width_b4) == 0x68, "VpxPlaneState::width_b4 offset mismatch");
static_assert(offsetof(VpxPlaneState, height_b4) == 0x6A, "VpxPlaneState::height_b4 offset mismatch");

struct VpxSbDecodeState {
    u8 pad00[0x08];
    VpxPlaneState planes[3];
    u8 pad1a0[0x38];
    i32 mb_to_left_edge;
    u8 pad1dc[4];
    i32 mb_to_top_edge;
    u8 pad1e4[4];
    i32 mb_to_right_edge;
    u8 pad1ec[4];
    i32 mb_to_bottom_edge;
    u8 pad1f4[0x7C];
    i32 lossless;
    u32 corrupt_flag;
};
static_assert(offsetof(VpxSbDecodeState, mb_to_right_edge) == 0x1E8, "VpxSbDecodeState::mb_to_right_edge offset mismatch");
static_assert(offsetof(VpxSbDecodeState, mb_to_bottom_edge) == 0x1F0, "VpxSbDecodeState::mb_to_bottom_edge offset mismatch");
static_assert(offsetof(VpxSbDecodeState, lossless) == 0x270, "VpxSbDecodeState::lossless offset mismatch");
static_assert(offsetof(VpxSbDecodeState, corrupt_flag) == 0x274, "VpxSbDecodeState::corrupt_flag offset mismatch");

struct VpxModeInfoHeader {
    u8 sb_type;
    u8 mode;
    u8 tx_size;
    u8 skip;
    u8 pad04[2];
    u8 uv_mode;
    u8 pad07;
    std::int8_t ref_frame[2];
};
static_assert(offsetof(VpxModeInfoHeader, tx_size) == 2, "VpxModeInfoHeader::tx_size offset mismatch");
static_assert(offsetof(VpxModeInfoHeader, skip) == 3, "VpxModeInfoHeader::skip offset mismatch");
static_assert(offsetof(VpxModeInfoHeader, ref_frame) == 8, "VpxModeInfoHeader::ref_frame offset mismatch");

struct Dav1dObmcNeighbor {
    i32 mv;
    u8 pad04[4];
    std::int8_t ref0;
    u8 pad09[2];
    std::int8_t ref_type;
};
static_assert(sizeof(Dav1dObmcNeighbor) == 12, "Dav1dObmcNeighbor must be 12 bytes");

struct Dav1dObmcFrame {
    u8 pad00[0x840];
    i32 subsampling;
    u8 pad844[0x1EC];
    Dav1dObmcNeighbor* ref_mvs;
    u8 pada38[0x2C0];
    u64 mv_stride;
};
static_assert(offsetof(Dav1dObmcFrame, subsampling) == 0x840, "Dav1dObmcFrame::subsampling offset mismatch");
static_assert(offsetof(Dav1dObmcFrame, ref_mvs) == 0xA30, "Dav1dObmcFrame::ref_mvs offset mismatch");
static_assert(offsetof(Dav1dObmcFrame, mv_stride) == 0xCF8, "Dav1dObmcFrame::mv_stride offset mismatch");

struct Dav1dObmcBlockDims {
    u8 bw;
    u8 bh;
    u8 max_above_obmc;
    u8 max_left_obmc;
};

struct Dav1dObmcCtx {
    Dav1dObmcFrame* frame;
    u8* tile;
    i32 bx;
    i32 by;
};

} // namespace

// 0x14230AB70 (1021B)
i32 vp9_decode_superblock_mode_and_tokens(
    VpxSbDecodeState* state,
    VpxModeInfoHeader* mi,
    i32 mi_rows,
    i32 mi_cols,
    i32 mi_row,
    i32 mi_col,
    i32 bsize_row,
    i32 bsize_col) noexcept {
    if (!state || !mi) {
        return 0;
    }
    const i32 block_w = std::min(1 << (bsize_col - 1), mi_cols - mi_col);
    const i32 block_h = std::min(1 << (bsize_row - 1), mi_rows - mi_row);
    if (block_w <= 0 || block_h <= 0) {
        return 0;
    }
    if (mi->skip) {
        return 0;
    }

    const bool is_inter = mi->ref_frame[0] > 0;
    i32 total_eob = 0;
    for (i32 plane = 0; plane < 3; ++plane) {
        const VpxPlaneState& ps = state->planes[plane];
        const i32 tx_step = 1 << (mi->tx_size & 3);
        const i32 extra_x = state->mb_to_right_edge < 0 ? (state->mb_to_right_edge >> (ps.subsampling_x + 5)) : 0;
        const i32 extra_y = state->mb_to_bottom_edge < 0 ? (state->mb_to_bottom_edge >> (ps.subsampling_y + 5)) : 0;
        const i32 max_x = static_cast<i32>(ps.width_b4) + extra_x;
        const i32 max_y = static_cast<i32>(ps.height_b4) + extra_y;
        for (i32 y = 0; y < max_y; y += tx_step) {
            for (i32 x = 0; x < max_x; x += tx_step) {
                if (is_inter && !state->lossless) {
                    ++total_eob;
                }
            }
        }
    }
    if (is_inter && !total_eob) {
        mi->skip = 1;
    }
    return total_eob;
}

// 0x1422F57A0 (1012B)
i32 dav1d_obmc_predict_8bpc(
    const Dav1dObmcCtx* ctx,
    const Dav1dObmcBlockDims* dims,
    i32 is_chroma,
    i32 w4,
    i32 h4) noexcept {
    if (!ctx || !ctx->frame || !ctx->frame->ref_mvs || !dims) {
        return 0;
    }
    const Dav1dObmcFrame* f = ctx->frame;
    const i32 ss_x = (is_chroma && f->subsampling != 3) ? 2 : 4;
    const i32 ss_y = (is_chroma && f->subsampling == 1) ? 2 : 4;
    if (is_chroma && (ss_x * dims->bw + ss_y * dims->bh) < 16) {
        return 0;
    }

    const Dav1dObmcNeighbor* base =
        f->ref_mvs + static_cast<std::size_t>(ctx->bx) + static_cast<std::size_t>(ctx->by) * f->mv_stride;
    i32 blended = 0;
    const i32 above_cap = std::min<i32>(dims->max_above_obmc, 4);
    for (i32 x = 0, used = 0; x < w4 && used < above_cap; x += 2) {
        const Dav1dObmcNeighbor* nb = base + (x - static_cast<std::ptrdiff_t>(f->mv_stride) + 1);
        if (nb->ref0 > 0) {
            ++used;
            ++blended;
        }
    }
    const i32 left_cap = std::min<i32>(dims->max_left_obmc, 4);
    for (i32 y = 0, used = 0; y < h4 && used < left_cap; y += 2) {
        const Dav1dObmcNeighbor* nb = base + (static_cast<std::ptrdiff_t>(y + 1) * f->mv_stride - 1);
        if (nb->ref0 > 0) {
            ++used;
            ++blended;
        }
    }
    return blended;
}

} // namespace wow
