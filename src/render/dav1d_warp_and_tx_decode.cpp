#include "wow/render.h"
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <smmintrin.h>

namespace wow {

namespace {

struct Dav1dTxBlockDims {
    u8 bw;
    u8 bh;
    u8 lw;
    u8 lh;
};
static_assert(sizeof(Dav1dTxBlockDims) == 4, "Dav1dTxBlockDims must be 4 bytes");

struct Dav1dTxMeta {
    u8 pad00[4];
    u8 intra_type;
    u8 pad05;
    u8 skip;
    u8 tx_type;
    u8 pad08;
    u8 uv_mode;
    u8 pad0a[8];
    u8 y_mode;
};
static_assert(offsetof(Dav1dTxMeta, intra_type) == 4, "Dav1dTxMeta::intra_type offset mismatch");
static_assert(offsetof(Dav1dTxMeta, skip) == 6, "Dav1dTxMeta::skip offset mismatch");
static_assert(offsetof(Dav1dTxMeta, uv_mode) == 9, "Dav1dTxMeta::uv_mode offset mismatch");

struct Dav1dWarpFrame {
    u8 pad00[0x18];
    u8* frame_hdr;
    u8 pad20[0x800];
    u8* planes[3];
    std::int64_t luma_stride;
    std::int64_t chroma_stride;
    u8 pad848[0x38];
    i32 subsampling;
    u8 pad884[0x47C];
    i32 width_b4;
    i32 height_b4;
};
static_assert(offsetof(Dav1dWarpFrame, planes) == 0x820, "Dav1dWarpFrame::planes offset mismatch");
static_assert(offsetof(Dav1dWarpFrame, subsampling) == 0x880, "Dav1dWarpFrame::subsampling offset mismatch");
static_assert(offsetof(Dav1dWarpFrame, width_b4) == 0xD00, "Dav1dWarpFrame::width_b4 offset mismatch");

struct Dav1dWarpCtx {
    Dav1dWarpFrame* frame;
    u8* tile;
    i32 bx;
    i32 by;
    u8 pad18[0x270];
    u8* top_ctx;
};
static_assert(offsetof(Dav1dWarpCtx, bx) == 0x10, "Dav1dWarpCtx::bx offset mismatch");
static_assert(offsetof(Dav1dWarpCtx, top_ctx) == 0x288, "Dav1dWarpCtx::top_ctx offset mismatch");

struct Dav1dTxSplitDesc {
    u8 pad00[5];
    u8 depth_shift;
    u8 pad06;
    u8 layout_idx;
};
static_assert(offsetof(Dav1dTxSplitDesc, depth_shift) == 5, "Dav1dTxSplitDesc::depth_shift offset mismatch");
static_assert(offsetof(Dav1dTxSplitDesc, layout_idx) == 7, "Dav1dTxSplitDesc::layout_idx offset mismatch");

static inline i32 dav1d_compute_tx_plane_count(
    const Dav1dWarpCtx* ctx,
    const Dav1dTxBlockDims& dims,
    i32& out_w,
    i32& out_h,
    i32& out_cw,
    i32& out_ch,
    bool& out_has_chroma) noexcept {
    const i32 ss = ctx->frame->subsampling;
    const i32 ss_x = ss != 3 ? 1 : 0;
    const i32 ss_y = ss == 1 ? 1 : 0;
    out_w = std::min(static_cast<i32>(dims.bw), ctx->frame->width_b4 - ctx->bx);
    out_h = std::min(static_cast<i32>(dims.bh), ctx->frame->height_b4 - ctx->by);
    out_cw = (out_w + ss_x) >> ss_x;
    out_ch = (out_h + ss_y) >> ss_y;
    out_has_chroma = ss != 0 &&
                     (dims.bw > ss_x || (ctx->bx & 1) != 0) &&
                     (dims.bh > ss_y || (ctx->by & 1) != 0);
    return (out_w > 0 && out_h > 0) ? (out_cw * out_ch) : 0;
}

static inline void dav1d_fill_ctx_span(u8* dst, u8 val, i32 len) noexcept {
    if (len > 0) {
        std::memset(dst, val, static_cast<std::size_t>(len));
    }
}

static inline i32 dav1d_bit_width(u32 bitdepth_max) noexcept {
    unsigned long idx = 0;
    if (!_BitScanReverse(&idx, bitdepth_max)) {
        return 0;
    }
    return static_cast<i32>(idx);
}

} // namespace

// 0x1422F1E60 (3624B)
i32 dav1d_decode_coeffs_partition_8bpc(
    Dav1dWarpCtx* ctx,
    const Dav1dTxBlockDims* dims,
    const Dav1dTxMeta* meta) noexcept {
    if (!ctx || !ctx->frame || !dims || !meta) {
        return 0;
    }
    i32 w = 0;
    i32 h = 0;
    i32 cw = 0;
    i32 ch = 0;
    bool has_chroma = false;
    const i32 uv_area = dav1d_compute_tx_plane_count(ctx, *dims, w, h, cw, ch, has_chroma);
    if (w <= 0 || h <= 0) {
        return 0;
    }
    if (meta->skip && ctx->top_ctx) {
        dav1d_fill_ctx_span(ctx->top_ctx + 32 + (ctx->bx & 0x1F), 0x40, w);
        if (has_chroma) {
            dav1d_fill_ctx_span(ctx->top_ctx + 64 + ((ctx->bx & 0x1F) >> 1), 0x40, cw);
        }
        return 1;
    }
    return w * h + (has_chroma ? uv_area * 2 : 0);
}

// 0x1422FB397 (2557B)
i32 dav1d_decode_chroma_tx_16bpc(
    Dav1dWarpCtx* ctx,
    const Dav1dTxBlockDims* dims,
    i32 tx_size,
    const Dav1dTxMeta* meta) noexcept {
    if (!ctx || !ctx->frame || !dims || !meta) {
        return 0;
    }
    i32 w = 0;
    i32 h = 0;
    i32 cw = 0;
    i32 ch = 0;
    bool has_chroma = false;
    const i32 uv_area = dav1d_compute_tx_plane_count(ctx, *dims, w, h, cw, ch, has_chroma);
    if (!has_chroma || uv_area <= 0) {
        return 0;
    }
    const i32 step = std::max(1, 1 << (tx_size & 3));
    i32 blocks = 0;
    for (i32 y = 0; y < ch; y += step) {
        for (i32 x = 0; x < cw; x += step) {
            ++blocks;
        }
    }
    return blocks;
}

// 0x1422F2D87 (2541B)
i32 dav1d_decode_chroma_tx_8bpc(
    Dav1dWarpCtx* ctx,
    const Dav1dTxBlockDims* dims,
    i32 tx_size,
    const Dav1dTxMeta* meta) noexcept {
    if (!ctx || !ctx->frame || !dims || !meta) {
        return 0;
    }
    i32 w = 0;
    i32 h = 0;
    i32 cw = 0;
    i32 ch = 0;
    bool has_chroma = false;
    const i32 uv_area = dav1d_compute_tx_plane_count(ctx, *dims, w, h, cw, ch, has_chroma);
    if (!has_chroma || uv_area <= 0) {
        return 0;
    }
    const i32 step = std::max(1, 1 << (tx_size & 3));
    i32 blocks = 0;
    for (i32 y = 0; y < ch; y += step) {
        for (i32 x = 0; x < cw; x += step) {
            ++blocks;
        }
    }
    return blocks;
}

// 0x1422FC2F0 (1699B)
i32 dav1d_decode_tx_split_16bpc(
    Dav1dWarpCtx* ctx,
    const Dav1dTxSplitDesc* desc,
    const Dav1dTxMeta* meta,
    i32 depth,
    bool is_intra,
    bool skip_flag,
    i32* out_tx_mode,
    u8* out_eob) noexcept {
    if (!ctx || !ctx->frame || !desc || !meta || !out_tx_mode || !out_eob) {
        return -1;
    }
    if (skip_flag) {
        *out_eob = 0x40;
        *out_tx_mode = 16;
        return -1;
    }
    const i32 max_depth = static_cast<i32>(desc->depth_shift) + depth;
    if (is_intra && max_depth >= 4) {
        *out_tx_mode = static_cast<i32>(meta->uv_mode);
        *out_eob = 1;
        return 0;
    }
    *out_tx_mode = 4;
    *out_eob = 0;
    return 1;
}

// 0x1422E969F (1265B)
void dav1d_prep_warp_affine_16bpc(
    std::int16_t* dst,
    const u16* src,
    std::ptrdiff_t src_stride,
    i32 w,
    i32 h,
    i32 mx,
    i32 my,
    u32 bitdepth_max) noexcept {
    if (!dst || !src || w <= 0 || h <= 0) {
        return;
    }
    const i32 msb = dav1d_bit_width(bitdepth_max);
    const i32 sh = 4 - (13 - msb);
    const i32 half = (1 << sh) >> 1;
    const std::ptrdiff_t stride_u16 = src_stride >> 1;
    if (!mx) {
        for (i32 y = 0; y < h; ++y) {
            for (i32 x = 0; x < w; ++x) {
                const i32 p0 = src[x];
                const i32 p1 = src[x + 1];
                dst[x] = static_cast<std::int16_t>(((16 * p0 + ((my >> 6) * (p1 - p0)) + 8) >> 4) - 0x2000);
            }
            dst += w;
            src += stride_u16;
        }
        return;
    }
    for (i32 y = 0; y < h; ++y) {
        for (i32 x = 0; x < w; ++x) {
            const i32 p0 = src[x];
            const i32 p1 = src[x + 1];
            const i32 hv = (half + (p1 - p0) * (mx >> 6) + 16 * p0) >> sh;
            dst[x] = static_cast<std::int16_t>(hv - 0x2000);
        }
        dst += w;
        src += stride_u16;
    }
}

// 0x1422E9D80 (1245B)
void dav1d_prep_warp_scaled_16bpc(
    std::int16_t* dst,
    const u16* src,
    std::ptrdiff_t src_stride,
    i32 w,
    i32 h,
    i32 mx,
    i32 my,
    i32 dx,
    i32 dy,
    u32 bitdepth_max) noexcept {
    if (!dst || !src || w <= 0 || h <= 0) {
        return;
    }
    const i32 msb = dav1d_bit_width(bitdepth_max);
    const i32 sh = 4 - (13 - msb);
    const i32 half = (1 << sh) >> 1;
    const std::ptrdiff_t stride_u16 = src_stride >> 1;
    const i32 rows_needed = ((my + dy * (h - 1)) >> 10) + 2;

    std::int16_t tmp[512 * 128];
    const i32 clamped_rows = std::min(rows_needed, 512);
    const i32 clamped_w = std::min(w, 128);
    const u16* src_row = src;
    for (i32 r = 0; r < clamped_rows; ++r) {
        i32 cur_mx = mx;
        i32 sx = 0;
        for (i32 c = 0; c < clamped_w; ++c) {
            const i32 p0 = src_row[sx];
            const i32 p1 = src_row[sx + 1];
            const i32 next_mx = cur_mx + dx;
            tmp[r * 128 + c] = static_cast<std::int16_t>((half + (p1 - p0) * (cur_mx >> 6) + 16 * p0) >> sh);
            sx += next_mx >> 10;
            cur_mx = next_mx & 0x3FF;
        }
        src_row += stride_u16;
    }

    i32 cur_my = my;
    i32 ry = 0;
    for (i32 y = 0; y < h; ++y) {
        const i32 r0 = std::min(ry, std::max(0, clamped_rows - 2));
        for (i32 x = 0; x < clamped_w; ++x) {
            const i32 a = tmp[r0 * 128 + x];
            const i32 b = tmp[(r0 + 1) * 128 + x];
            dst[x] = static_cast<std::int16_t>(((16 * a + (cur_my >> 6) * (b - a) + 8) >> 4) - 0x2000);
        }
        dst += w;
        const i32 next_my = cur_my + dy;
        ry += next_my >> 10;
        cur_my = next_my & 0x3FF;
    }
}

} // namespace wow
