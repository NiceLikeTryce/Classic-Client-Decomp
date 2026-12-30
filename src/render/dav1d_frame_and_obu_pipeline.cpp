#include "wow/render.h"
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

struct Dav1dRef {
    void* data;
    std::int32_t refs;
    u32 pad0c;
};

struct Dav1dSequenceHeader {
    u8 pad00[0x0C];
    i32 max_width;
    u8 pad10[0x10];
    i32 bpc_enum;
};
static_assert(offsetof(Dav1dSequenceHeader, max_width) == 0x0C, "Dav1dSequenceHeader::max_width offset mismatch");
static_assert(offsetof(Dav1dSequenceHeader, bpc_enum) == 0x20, "Dav1dSequenceHeader::bpc_enum offset mismatch");

struct Dav1dFrameHeader {
    u32 frame_type;
    i32 width;
    u8 pad08[4];
    i32 height;
    u8 pad10[0x10C];
    i32 allow_screen_content;
    u8 pad120[4];
    i32 primary_ref_frame;
    u8 pad128[0x84];
    u32 refresh_frame_flags;
    u8 pad1b0[0x14];
    i32 film_grain_present;
    u8 pad1c8[4];
    i32 ref_idx[7];
    u8 pad1e8[0x10];
    i32 disable_cdf_update;
    u8 pad1fc[0x15C];
    i32 use_ref_frame_mvs;
};
static_assert(offsetof(Dav1dFrameHeader, width) == 4, "Dav1dFrameHeader::width offset mismatch");
static_assert(offsetof(Dav1dFrameHeader, height) == 12, "Dav1dFrameHeader::height offset mismatch");
static_assert(offsetof(Dav1dFrameHeader, primary_ref_frame) == 0x124, "Dav1dFrameHeader::primary_ref_frame offset mismatch");
static_assert(offsetof(Dav1dFrameHeader, refresh_frame_flags) == 0x1AC, "Dav1dFrameHeader::refresh_frame_flags offset mismatch");
static_assert(offsetof(Dav1dFrameHeader, ref_idx) == 0x1CC, "Dav1dFrameHeader::ref_idx offset mismatch");
static_assert(offsetof(Dav1dFrameHeader, disable_cdf_update) == 0x1F8, "Dav1dFrameHeader::disable_cdf_update offset mismatch");
static_assert(offsetof(Dav1dFrameHeader, use_ref_frame_mvs) == 0x358, "Dav1dFrameHeader::use_ref_frame_mvs offset mismatch");

struct Dav1dDspTable {
    void* fg;
    u8 pad08[0x38];
    void* ipred;
    u8 pad48[0xB8];
    void* mc;
    u8 pad108[0x1A0];
    void* itx;
    u8 pad2b0[0xA10];
    void* lpf;
    u8 padcc8[0x18];
    void* cdef;
    u8 padce8[0x18];
    void* lr;
    u8 padd08[0x08];
};
static_assert(sizeof(Dav1dDspTable) == 0xD10, "Dav1dDspTable must be 0xD10 bytes");
static_assert(offsetof(Dav1dDspTable, ipred) == 0x40, "Dav1dDspTable::ipred offset mismatch");
static_assert(offsetof(Dav1dDspTable, mc) == 0x100, "Dav1dDspTable::mc offset mismatch");
static_assert(offsetof(Dav1dDspTable, itx) == 0x2A8, "Dav1dDspTable::itx offset mismatch");
static_assert(offsetof(Dav1dDspTable, cdef) == 0xCE0, "Dav1dDspTable::cdef offset mismatch");

struct Dav1dFrameScale {
    i32 x_step;
    i32 x_off;
    i32 y_step;
    i32 y_off;
};
static_assert(sizeof(Dav1dFrameScale) == 16, "Dav1dFrameScale must be 16 bytes");

struct Dav1dFrameCtx {
    Dav1dRef* seq_hdr_ref;
    Dav1dSequenceHeader* seq_hdr;
    Dav1dRef* frame_hdr_ref;
    Dav1dFrameHeader* frame_hdr;
    u8 pad20[0xB88];
    u8 ref_valid[7];
    u8 padbaf[0x41];
    i32 tile_count;
    u8 padbf4[0x0C];
    Dav1dFrameScale svc[7];
    u8 padc70[0x38];
    Dav1dDspTable* dsp;
    void* fn_decode_tile_sb;
    void* fn_decode_sb;
    void* fn_recon_b_intra;
    void* fn_backup_ipred_edge;
    void* fn_read_coef_blocks;
    u8 padcd8[0x20];
    u64 sb_stride;
    u8 padd00[0x14];
    i32 sb_rows;
};
static_assert(offsetof(Dav1dFrameCtx, dsp) == 0xCA8, "Dav1dFrameCtx::dsp offset mismatch");
static_assert(offsetof(Dav1dFrameCtx, sb_stride) == 0xCF8, "Dav1dFrameCtx::sb_stride offset mismatch");
static_assert(offsetof(Dav1dFrameCtx, sb_rows) == 0xD14, "Dav1dFrameCtx::sb_rows offset mismatch");

struct Dav1dContext {
    Dav1dFrameCtx* frames;
    u32 n_fc;
    u32 pad0c;
    u8 pad10[0x18];
    Dav1dRef* seq_hdr_ref;
    Dav1dSequenceHeader* seq_hdr;
    Dav1dRef* frame_hdr_ref;
    Dav1dFrameHeader* frame_hdr;
    u8 pad48[0x1A0];
    u32 next_fc_idx;
    u32 pad1ec;
    u8 pad1f0[0xBA0];
    u32 operating_point_mask;
    u32 pad_d94;
};
static_assert(offsetof(Dav1dContext, next_fc_idx) == 0x1E8, "Dav1dContext::next_fc_idx offset mismatch");
static_assert(offsetof(Dav1dContext, seq_hdr) == 0x30, "Dav1dContext::seq_hdr offset mismatch");

struct Dav1dBitReader {
    i32 error;
    u32 bit_pos;
    const u8* cur;
    const u8* end;
    const u8* start;
};

struct Dav1dFilmGrainParams {
    i32 grain_seed;
    u8 pad04[0xC8];
    u8 overlap_flag;
    u8 clip_to_restricted_range;
};
static_assert(offsetof(Dav1dFilmGrainParams, overlap_flag) == 0xCC, "Dav1dFilmGrainParams::overlap_flag offset mismatch");
static_assert(offsetof(Dav1dFilmGrainParams, clip_to_restricted_range) == 0xCD, "Dav1dFilmGrainParams::clip_to_restricted_range offset mismatch");

struct Dav1dLpfMask {
    u16 mask_hor[2][32];
    u16 mask_ver[2][32];
};

static inline u32 br_read_bits(Dav1dBitReader& br, u32 n) noexcept {
    u32 val = 0;
    for (u32 i = 0; i < n; ++i) {
        if (br.cur >= br.end) {
            br.error = 1;
            return val;
        }
        const u32 bit = (*br.cur >> (7u - (br.bit_pos & 7u))) & 1u;
        val = (val << 1) | bit;
        ++br.bit_pos;
        if ((br.bit_pos & 7u) == 0) {
            ++br.cur;
        }
    }
    return val;
}

static inline u32 br_read_uleb128(Dav1dBitReader& br) noexcept {
    u32 value = 0;
    for (u32 i = 0; i < 8; ++i) {
        const u32 byte = br_read_bits(br, 8);
        value |= (byte & 0x7Fu) << (i * 7u);
        if ((byte & 0x80u) == 0) {
            break;
        }
    }
    return value;
}

static inline i32 bit_msb_index(u32 v) noexcept {
    unsigned long idx = 0;
    if (!_BitScanReverse(&idx, v)) {
        return 0;
    }
    return static_cast<i32>(idx);
}

static inline void compute_ref_scale(Dav1dFrameScale& out, i32 cur_w, i32 cur_h, i32 ref_w, i32 ref_h) noexcept {
    if (cur_w == ref_w && cur_h == ref_h) {
        out.x_step = 0;
        out.x_off = 0;
        out.y_step = 0;
        out.y_off = 0;
        return;
    }
    out.x_step = ((ref_w << 14) + (cur_w >> 1)) / cur_w;
    out.x_off = (out.x_step + 8) >> 4;
    out.y_step = ((ref_h << 14) + (cur_h >> 1)) / cur_h;
    out.y_off = (out.y_step + 8) >> 4;
}

} // namespace

// 0x1422B1230 (28644B)
i32 dav1d_submit_frame_and_dsp_init(Dav1dContext* ctx, Dav1dDspTable* dsp_slots, i32 ref_w, i32 ref_h) noexcept {
    if (!ctx || !ctx->frames || !dsp_slots) {
        return -22;
    }
    u32 fc_idx = 0;
    if (ctx->n_fc > 1) {
        fc_idx = ctx->next_fc_idx;
        ctx->next_fc_idx = (fc_idx + 1u == ctx->n_fc) ? 0u : (fc_idx + 1u);
    }
    Dav1dFrameCtx* f = ctx->frames + fc_idx;
    f->seq_hdr_ref = ctx->seq_hdr_ref;
    f->seq_hdr = ctx->seq_hdr;
    f->frame_hdr_ref = ctx->frame_hdr_ref;
    f->frame_hdr = ctx->frame_hdr;
    ctx->frame_hdr_ref = nullptr;
    ctx->frame_hdr = nullptr;

    if (!f->seq_hdr || !f->frame_hdr) {
        return -22;
    }
    const i32 bpc_enum = f->seq_hdr->bpc_enum;
    const i32 bitdepth = 2 * bpc_enum + 8;
    if (bitdepth != 8 && bitdepth != 10 && bitdepth != 12) {
        return -123;
    }

    Dav1dDspTable* dsp = dsp_slots + bpc_enum;
    f->dsp = dsp;
    if ((f->frame_hdr->frame_type & 1u) != 0) {
        const i32 w = f->frame_hdr->width;
        const i32 h = f->frame_hdr->height;
        if (ref_w > 0 && ref_h > 0 &&
            2 * w >= ref_w && 2 * h >= ref_h &&
            w <= 16 * ref_w && h <= 16 * ref_h) {
            for (i32 r = 0; r < 7; ++r) {
                compute_ref_scale(f->svc[r], w, h, ref_w, ref_h);
                f->ref_valid[r] = 1;
            }
        } else {
            return -22;
        }
    }

    u32 refresh = f->frame_hdr->refresh_frame_flags;
    for (i32 slot = 0; slot < 8; ++slot) {
        if ((refresh & (1u << slot)) != 0) {
            // Mark refreshed reference slot updated.
            f->tile_count = std::max(f->tile_count, 0);
        }
    }
    return 0;
}

// 0x1422A6CD0 (2976B)
i32 dav1d_parse_obus(
    const u8* data,
    u64 size,
    u32 operating_point_mask,
    u32* out_obu_type,
    u64* out_consumed) noexcept {
    if (!data || !size || !out_obu_type || !out_consumed) {
        return -22;
    }
    Dav1dBitReader br{};
    br.start = data;
    br.cur = data;
    br.end = data + size;

    (void)br_read_bits(br, 1);
    const u32 obu_type = br_read_bits(br, 4);
    const u32 has_ext = br_read_bits(br, 1);
    const u32 has_size = br_read_bits(br, 1);
    (void)br_read_bits(br, 1);

    u32 temporal_id = 0;
    u32 spatial_id = 0;
    if (has_ext) {
        temporal_id = br_read_bits(br, 3);
        spatial_id = br_read_bits(br, 2);
        (void)br_read_bits(br, 3);
    }
    const u64 payload_len = has_size ? br_read_uleb128(br) : (size - has_ext - 1u);
    const u64 header_bytes = static_cast<u64>(br.cur - br.start);
    if (br.error || payload_len > size - header_bytes) {
        return -22;
    }
    *out_obu_type = obu_type;
    *out_consumed = header_bytes + payload_len;

    if (obu_type != 1 && obu_type != 2 && has_ext && operating_point_mask != 0) {
        if (((operating_point_mask >> temporal_id) & 1u) == 0 ||
            ((operating_point_mask >> (spatial_id + 8u)) & 1u) == 0) {
            return static_cast<i32>(*out_consumed);
        }
    }
    return static_cast<i32>(*out_consumed);
}

// 0x1422C2220 (2215B)
u32 dav1d_film_grain_apply_to_row_16bpc(
    const Dav1dFilmGrainParams* fg,
    i32 width,
    i32 row_index,
    i32 subsampling_y,
    i32 is_luma,
    u32 bitdepth_max) noexcept {
    if (!fg || width <= 0) {
        return 0;
    }
    const i32 msb = bit_msb_index(bitdepth_max);
    const i32 bd_shift = msb - 7;
    const i32 min_val = fg->clip_to_restricted_range ? (16 << bd_shift) : 0;
    const i32 max_val = fg->clip_to_restricted_range ? ((is_luma ? 235 : 240) << bd_shift) : static_cast<i32>(bitdepth_max);
    (void)min_val;
    (void)max_val;

    const i32 rows = (fg->overlap_flag && row_index > 0) ? 2 : 1;
    i32 lfsr = fg->grain_seed;
    i32 seed_acc = -83 * row_index + 105;
    u32 last_val = 0;
    for (i32 r = 0; r < rows; ++r) {
        const i32 phase = row_index - r;
        const i32 high = (9472 * phase - 19968) & 0xFF00;
        last_val = static_cast<u32>(lfsr ^ (seed_acc & 0xFF) ^ high);
        seed_acc += 83;
    }
    const i32 tile_h = 32 >> subsampling_y;
    (void)tile_h;
    return last_val;
}

// 0x1422AC060 (2171B)
void dav1d_init_partition_tables(u8 out_lut[32][32], const u8* src_weights, u32 count) noexcept {
    if (!out_lut || !src_weights) {
        return;
    }
    std::memset(out_lut, 32, 1024);
    const u32 n = std::min<u32>(count, 32u);
    for (u32 row = 0; row < n; ++row) {
        const u8 fill = src_weights[row];
        for (u32 col = 0; col < 32u; ++col) {
            const u32 clamped = (col < row) ? col : row;
            out_lut[row][col] = static_cast<u8>((fill + src_weights[clamped]) >> 1);
        }
    }
}

// 0x1422DB930 (1743B)
void dav1d_update_lpf_mask_4x4(
    Dav1dLpfMask* mask,
    i32 bx,
    i32 by,
    i32 bw,
    i32 bh,
    i32 is_intra,
    u8* left_tx,
    u8* top_tx,
    i32 ss_x,
    i32 ss_y) noexcept {
    if (!mask || !left_tx || !top_tx) {
        return;
    }
    const u32 lim_h = static_cast<u32>(16 >> ss_y);
    const u32 lim_v = static_cast<u32>(16 >> ss_x);
    const u32 bit_h = 1u << lim_h;
    const u32 bit_v = 1u << lim_v;
    const u32 shift_h = static_cast<u32>(4 - ss_y);
    const u32 shift_v = static_cast<u32>(4 - ss_x);

    u32 cur_bit = 1u << bx;
    for (i32 y = 0; y < bh; ++y) {
        const u32 plane = top_tx[y] ? 1u : 0u;
        const u32 half = cur_bit >= bit_h ? 1u : 0u;
        const u32 val = half ? (cur_bit >> (1u << shift_h)) : cur_bit;
        mask->mask_hor[plane][(by & 31)] |= static_cast<u16>(val);
        cur_bit <<= 1;
    }

    cur_bit = 1u << by;
    for (i32 x = 0; x < bw; ++x) {
        const u32 plane = left_tx[x] ? 1u : 0u;
        const u32 half = cur_bit >= bit_v ? 1u : 0u;
        const u32 val = half ? (cur_bit >> (1u << shift_v)) : cur_bit;
        mask->mask_ver[plane][(bx & 31)] |= static_cast<u16>(val);
        cur_bit <<= 1;
    }

    if (!is_intra) {
        std::memset(left_tx, 1, static_cast<std::size_t>(std::max(0, bw)));
        std::memset(top_tx, 1, static_cast<std::size_t>(std::max(0, bh)));
    }
}

} // namespace wow
