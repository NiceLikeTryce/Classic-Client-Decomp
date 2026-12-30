#include "wow/render.h"
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>

#include <intrin.h>
#include <xmmintrin.h>

namespace wow::render {

namespace {

static inline int abs_i32(int v) {
    return (v < 0) ? -v : v;
}

static inline std::uint8_t clamp_u8(int v) {
    if (v < 0) return 0;
    if (v > 255) return 255;
    return static_cast<std::uint8_t>(v);
}

static inline std::uint16_t clamp_u16(int v, int max_val) {
    if (v < 0) return 0;
    if (v > max_val) return static_cast<std::uint16_t>(max_val);
    return static_cast<std::uint16_t>(v);
}

static inline int clamp_i32(int v, int lo, int hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

// 0x1422E63B0 (976B) - dav1d_wedge_blend_8bpc_c
std::int16_t* dav1d_wedge_blend_8bpc_c(std::uint8_t* dst, std::ptrdiff_t dst_stride,
                                       const std::int16_t* tmp_b, std::int16_t* tmp_a,
                                       int w, int h, std::uint8_t* mask, int sign,
                                       int ss_hor, int ss_ver) {
    std::ptrdiff_t diff_bytes = reinterpret_cast<const std::uint8_t*>(tmp_b) - reinterpret_cast<const std::uint8_t*>(tmp_a);
    for (int y = h; y > 0; --y) {
        std::uint8_t* m_row = mask;
        const std::int16_t* b_row = reinterpret_cast<const std::int16_t*>(reinterpret_cast<const std::uint8_t*>(tmp_a) + diff_bytes);
        std::int16_t* a_row = tmp_a;
        std::uint8_t* d_row = dst;

        for (int x = 0; x < w; ++x) {
            int val_a = *a_row;
            int val_b = *b_row;
            int m1 = std::min(((abs_i32(val_b - val_a) + 8) >> 8) + 38, 64);
            *d_row = clamp_u8((m1 * val_b + val_a * (64 - m1) + 512) >> 10);

            if (ss_hor != 0) {
                ++a_row;
                ++b_row;
                ++d_row;
                ++m_row;
                ++x;
                int val_a2 = *a_row;
                int val_b2 = *b_row;
                int m2 = std::min(((abs_i32(val_b2 - val_a2) + 8) >> 8) + 38, 64);
                *d_row = clamp_u8((m2 * val_b2 + val_a2 * (64 - m2) + 512) >> 10);
                int out_idx = x >> 1;
                if ((y & ss_ver) != 0) {
                    mask[out_idx] = static_cast<std::uint8_t>((m1 + m2 + mask[out_idx] - sign + 2) >> 2);
                } else if (ss_ver != 0) {
                    mask[out_idx] = static_cast<std::uint8_t>(m1 + m2);
                } else {
                    mask[out_idx] = static_cast<std::uint8_t>((m1 + m2 - sign + 1) >> 1);
                }
            } else {
                *m_row = static_cast<std::uint8_t>(m1);
            }
            ++a_row;
            ++b_row;
            ++d_row;
            ++m_row;
        }
        tmp_a += w;
        dst += dst_stride;
        if (ss_ver == 0 || (y & 1) != 0) {
            mask += (w >> ss_hor);
        }
    }
    return tmp_a;
}

// 0x1422DD750 (962B) - dav1d_lpf_filter_16bpc_c
void dav1d_lpf_filter_16bpc_c(std::uint16_t* dst, std::ptrdiff_t stride_px,
                              int blim, int lim, int thresh, int w_px, int h_px,
                              int wd, int bitdepth_max) {
    unsigned long msb = 0;
    _BitScanReverse(&msb, static_cast<unsigned long>(bitdepth_max));
    int shift = static_cast<int>(msb) - 7;
    int flat_shift = 1 << shift;
    int lim_s = lim << shift;
    int blim_s = blim << shift;
    int thresh_s = thresh << shift;

    std::ptrdiff_t row_step = w_px;
    for (int col = 0; col < 4; ++col) {
        int p0 = dst[-row_step];
        int p1 = dst[-2 * row_step];
        int q0 = dst[0];
        int q1 = dst[row_step];
        int d_pq0 = abs_i32(p0 - q0);
        int d_pq1 = abs_i32(p1 - q1);
        int mask = (d_pq1 <= lim_s && d_pq0 <= lim_s && (d_pq0 * 2 + (abs_i32(p1 - p0) >> 1)) <= blim_s) ? 1 : 0;

        int p2 = 0, q2 = 0, p3 = 0, q3 = 0;
        if (wd > 4) {
            p2 = dst[-3 * row_step];
            q2 = dst[2 * row_step];
            mask &= (abs_i32(p2 - p1) <= lim_s && abs_i32(q2 - q1) <= lim_s) ? 1 : 0;
            if (wd > 6) {
                p3 = dst[-4 * row_step];
                q3 = dst[3 * row_step];
                if (abs_i32(p3 - p2) > lim_s || abs_i32(q3 - q2) > lim_s) {
                    mask = 0;
                }
            }
        }

        if (mask != 0) {
            bool flat = (wd >= 6) && (abs_i32(p2 - p0) <= flat_shift && d_pq1 <= flat_shift && d_pq0 <= flat_shift && abs_i32(q2 - q0) <= flat_shift);
            if (wd >= 8) {
                flat = flat && (abs_i32(p3 - p0) <= flat_shift && abs_i32(q3 - q0) <= flat_shift);
            }
            bool flat2 = false;
            int p4 = 0, p5 = 0, p6 = 0, q4 = 0, q5 = 0, q6 = 0;
            if (wd >= 16) {
                p4 = dst[-5 * row_step];
                p5 = dst[-6 * row_step];
                p6 = dst[-7 * row_step];
                q4 = dst[4 * row_step];
                q5 = dst[5 * row_step];
                q6 = dst[6 * row_step];
                flat2 = (abs_i32(p6 - p0) <= flat_shift && abs_i32(p5 - p0) <= flat_shift && abs_i32(p4 - p0) <= flat_shift
                    && abs_i32(q4 - q0) <= flat_shift && abs_i32(q5 - q0) <= flat_shift && abs_i32(q6 - q0) <= flat_shift);
            }

            if (wd >= 16 && flat && flat2) {
                dst[-6 * row_step] = static_cast<std::uint16_t>((p2 + p3 + p1 + p0 + q0 + 7 * p6 + 2 * (p5 + p4 + 4)) >> 4);
                dst[-5 * row_step] = static_cast<std::uint16_t>((p2 + q1 + q0 + p0 + p1 + 5 * p6 + 2 * (p5 + p4 + p3 + 4)) >> 4);
                dst[-4 * row_step] = static_cast<std::uint16_t>((q2 + p5 + q0 + p0 + p1 + q1 + 2 * (p2 + p3 + p4 + 2 * p6 + 4)) >> 4);
                dst[-3 * row_step] = static_cast<std::uint16_t>((q2 + q3 + p5 + p4 + q0 + p0 + q1 + 3 * p6 + 2 * (p1 + p3 + p2 + 4)) >> 4);
                dst[-2 * row_step] = static_cast<std::uint16_t>((q2 + p3 + q3 + p5 + p4 + q4 + q0 + q1 + 2 * (p1 + p0 + p2 + p6 + 4)) >> 4);
                dst[-1 * row_step] = static_cast<std::uint16_t>((p2 + q2 + p3 + q3 + p6 + p5 + p4 + q4 + q5 + q1 + 2 * (p1 + q0 + p0 + 4)) >> 4);
                dst[0 * row_step]  = static_cast<std::uint16_t>((p2 + q2 + p3 + q3 + p5 + p4 + q4 + q5 + q6 + p1 + 2 * (p0 + q1 + q0 + 4)) >> 4);
                dst[1 * row_step]  = static_cast<std::uint16_t>((p2 + p3 + q3 + p4 + q4 + q5 + p0 + p1 + 2 * (q0 + q1 + q2 + q6 + 4)) >> 4);
                dst[2 * row_step]  = static_cast<std::uint16_t>((p2 + p3 + q4 + q5 + q0 + p0 + p1 + 3 * q6 + 2 * (q1 + q2 + q3 + 4)) >> 4);
                dst[3 * row_step]  = static_cast<std::uint16_t>((p2 + q5 + q0 + p0 + p1 + q1 + 2 * (q2 + q3 + q4 + 2 * q6 + 4)) >> 4);
                dst[4 * row_step]  = static_cast<std::uint16_t>((q2 + q0 + p0 + p1 + q1 + 5 * q6 + 2 * (q4 + q5 + q3 + 4)) >> 4);
                dst[5 * row_step]  = static_cast<std::uint16_t>((q2 + q3 + q0 + p0 + q1 + 7 * q6 + 2 * (q4 + q5 + 4)) >> 4);
            } else if (wd >= 8 && flat) {
                dst[-3 * row_step] = static_cast<std::uint16_t>((p1 + p0 + q0 + 3 * p3 + 2 * p2 + 4) >> 3);
                dst[-2 * row_step] = static_cast<std::uint16_t>((p2 + q0 + p0 + q1 + 2 * (p1 + p3 + 2)) >> 3);
                dst[-1 * row_step] = static_cast<std::uint16_t>((p2 + q2 + p3 + q0 + p1 + q1 + 2 * (p0 + 2)) >> 3);
                dst[0 * row_step]  = static_cast<std::uint16_t>((p2 + q2 + q3 + p0 + p1 + q1 + 2 * (q0 + 2)) >> 3);
                dst[1 * row_step]  = static_cast<std::uint16_t>((q2 + q0 + p0 + p1 + 2 * (q1 + q3 + 2)) >> 3);
                dst[2 * row_step]  = static_cast<std::uint16_t>((q0 + p0 + q1 + 3 * q3 + 2 * (q2 + 2)) >> 3);
            } else if (wd == 6 && flat) {
                dst[-2 * row_step] = static_cast<std::uint16_t>((p2 + q0 + 2 * (p1 + p2 + p0 + 2)) >> 3);
                dst[-1 * row_step] = static_cast<std::uint16_t>((p2 + q1 + 2 * (p1 + q0 + p0 + 2)) >> 3);
                dst[0 * row_step]  = static_cast<std::uint16_t>((q2 + p1 + 2 * (p0 + q1 + q0 + 2)) >> 3);
                dst[1 * row_step]  = static_cast<std::uint16_t>((q2 + p0 + 2 * (q0 + q2 + q1 + 2)) >> 3);
            } else {
                int lo = -128 * flat_shift;
                int hi = (128 * flat_shift) - 1;
                if (d_pq1 > thresh_s || d_pq0 > thresh_s) {
                    int f0 = clamp_i32(p1 - q1, lo, hi);
                    int f = clamp_i32(f0 + 3 * (q0 - p0), lo, hi);
                    int f1 = std::min(f + 4, hi) >> 3;
                    int f2 = std::min(f + 3, hi) >> 3;
                    dst[-row_step] = clamp_u16(p0 + f2, bitdepth_max);
                    dst[0] = clamp_u16(q0 - f1, bitdepth_max);
                } else {
                    int f = clamp_i32(3 * (q0 - p0), lo, hi);
                    int f1 = std::min(f + 4, hi) >> 3;
                    int f2 = std::min(f + 3, hi) >> 3;
                    int f3 = (f1 + 1) >> 1;
                    dst[-row_step] = clamp_u16(p0 + f2, bitdepth_max);
                    dst[0] = clamp_u16(q0 - f1, bitdepth_max);
                    dst[-2 * row_step] = clamp_u16(p1 + f3, bitdepth_max);
                    dst[row_step] = clamp_u16(q1 - f3, bitdepth_max);
                }
            }
        }
        dst += stride_px;
    }
}

// 0x142299CC0 (960B) - build_ortho_basis_transpose_4x4
__m128* build_ortho_basis_transpose_4x4(__m128* out, const __m128* pos, const __m128* dir, const __m128* up) {
    static const __m128 kSignMask = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int>(0x80000000u)));
    static const __m128 kWMask = _mm_castsi128_ps(_mm_setr_epi32(0, 0, 0, static_cast<int>(0xFFFFFFFFu)));
    static const __m128 kIdentityRowW = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);

    __m128 nd = _mm_xor_ps(kSignMask, *dir);
    __m128 nd2 = _mm_mul_ps(nd, nd);
    float nd_len = std::sqrt(nd2.m128_f32[0] + nd2.m128_f32[1] + nd2.m128_f32[2]);
    __m128 z_axis = _mm_mul_ps(nd, _mm_set1_ps(1.0f / nd_len));

    __m128 c0 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(z_axis, z_axis, 201), *up),
        _mm_mul_ps(_mm_shuffle_ps(*up, *up, 201), z_axis));
    __m128 x_raw = _mm_shuffle_ps(c0, c0, 201);
    __m128 xr2 = _mm_mul_ps(x_raw, x_raw);
    float x_len = std::sqrt(xr2.m128_f32[0] + xr2.m128_f32[1] + xr2.m128_f32[2]);
    __m128 x_axis = _mm_mul_ps(x_raw, _mm_set1_ps(1.0f / x_len));

    __m128 c1 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(x_axis, x_axis, 201), z_axis),
        _mm_mul_ps(_mm_shuffle_ps(z_axis, z_axis, 201), x_axis));
    __m128 y_axis = _mm_shuffle_ps(c1, c1, 201);

    __m128 npos = _mm_xor_ps(kSignMask, *pos);
    __m128 dx = _mm_mul_ps(npos, x_axis);
    __m128 dy = _mm_mul_ps(npos, y_axis);
    __m128 dz = _mm_mul_ps(npos, z_axis);
    __m128 tx = _mm_set1_ps(dx.m128_f32[0] + dx.m128_f32[1] + dx.m128_f32[2]);
    __m128 ty = _mm_set1_ps(dy.m128_f32[0] + dy.m128_f32[1] + dy.m128_f32[2]);
    __m128 tz = _mm_set1_ps(dz.m128_f32[0] + dz.m128_f32[1] + dz.m128_f32[2]);

    __m128 r0 = _mm_or_ps(_mm_and_ps(tx, kWMask), _mm_andnot_ps(kWMask, x_axis));
    __m128 r1 = _mm_or_ps(_mm_and_ps(ty, kWMask), _mm_andnot_ps(kWMask, y_axis));
    __m128 r2 = _mm_or_ps(_mm_and_ps(tz, kWMask), _mm_andnot_ps(kWMask, z_axis));

    __m128 tmp0 = _mm_shuffle_ps(r0, r1, 68);
    __m128 tmp1 = _mm_shuffle_ps(r0, r1, 238);
    __m128 tmp2 = _mm_shuffle_ps(r2, kIdentityRowW, 68);
    __m128 tmp3 = _mm_shuffle_ps(r2, kIdentityRowW, 238);
    out[0] = _mm_shuffle_ps(tmp0, tmp2, 136);
    out[1] = _mm_shuffle_ps(tmp0, tmp2, 221);
    out[2] = _mm_shuffle_ps(tmp1, tmp3, 136);
    out[3] = _mm_shuffle_ps(tmp1, tmp3, 221);
    return out;
}

struct Dav1dTaskMsg {
    std::int32_t sby;
    std::uint32_t tile_idx;
    std::int32_t kind;
};
static_assert(sizeof(Dav1dTaskMsg) == 12, "Dav1dTaskMsg size mismatch");

struct Dav1dWorkerHooks {
    int (*pop_task)(void* queue, Dav1dTaskMsg* out, std::size_t bytes, int block);
    void (*push_task)(void* queue, const Dav1dTaskMsg* msg, std::size_t bytes);
    void (*notify_cdef)(void* frame_state, void* worker);
    void (*init_tile_ctx)(void* tile_ctx, void* frame, int a, std::uint32_t tile_idx);
    void (*complete_sbrow)(void* ctx, std::uint32_t tile_idx, std::uint32_t row_idx);
    int (*decode_tile_pass2)(void* tile_ctx, void* frame_ctx, int sby, bool is_last, void* worker, std::uint32_t tile_idx);
    int (*decode_tile_pass1)(void* tile_ctx, void* frame_ctx, int sby, std::uint32_t tile_idx, void* ctx_arg);
    void (*finish_frame_row)(void* frame_ctx);
    void (*log_err)(void* logger, int level, const char* msg);
    int (*setjmp_check)(void* jmp_buf);
};

struct Dav1dWorkerContext {
    void* frame_ctx;
    void* frame_state;
    void* worker_data;
};

// 0x14230F9C0 (962B) - dav1d_tile_worker_loop
bool dav1d_tile_worker_loop(Dav1dWorkerContext* ctx, void* extra_arg, const Dav1dWorkerHooks& hooks) {
    auto* fc = static_cast<std::uint8_t*>(ctx->frame_ctx);
    std::uint8_t* frame = fc + 656;
    std::uint8_t* task_ctx = nullptr;
    std::memcpy(&task_ctx, fc + 20264, sizeof(task_ctx));
    std::uint8_t* queue = task_ctx + 88;
    std::int32_t failed = 0;

    Dav1dTaskMsg msg{};
    while (hooks.pop_task(queue, &msg, sizeof(msg), 1) == 0) {
        if (msg.kind == 2) {
            auto* fs = static_cast<std::uint8_t*>(ctx->frame_state);
            std::int32_t y0 = msg.sby;
            std::int32_t y1 = y0 + 8;
            std::memcpy(fs + 424, &y0, sizeof(y0));
            std::memcpy(fs + 428, &y1, sizeof(y1));
            std::int32_t cdef_on = 0;
            std::int32_t has_lr = 0;
            std::int32_t max_h = 0;
            std::memcpy(&cdef_on, frame + 4280, sizeof(cdef_on));
            std::memcpy(&has_lr, frame + 17736, sizeof(has_lr));
            std::memcpy(&max_h, frame + 864, sizeof(max_h));
            if (cdef_on != 0 && has_lr == 0 && y0 < max_h) {
                hooks.notify_cdef(fs, ctx->worker_data);
            }
        } else if (msg.kind == 1) {
            std::uint8_t local_tile[256]{};
            hooks.init_tile_ctx(local_tile, frame, 0, msg.tile_idx);
            std::int32_t col_start = 0;
            std::int32_t col_end = 0;
            std::memcpy(&col_start, local_tile + 8, sizeof(col_start));
            std::memcpy(&col_end, local_tile + 12, sizeof(col_end));
            std::uint8_t jmp[64]{};
            if (hooks.setjmp_check(jmp) != 0) {
                failed = 1;
                for (int c = col_start; c < col_end; c += 8) {
                    hooks.complete_sbrow(task_ctx, static_cast<std::uint32_t>(c >> 3), msg.tile_idx);
                }
            } else {
                hooks.decode_tile_pass2(local_tile, fc, msg.sby, false, ctx->worker_data, msg.tile_idx);
                if (failed != 0) {
                    hooks.log_err(local_tile, 7, "Failed to decode tile data");
                }
            }
            hooks.finish_frame_row(fc);
        } else if (msg.kind == 0) {
            std::uint8_t* tile_base = nullptr;
            std::memcpy(&tile_base, fc + 18552, sizeof(tile_base));
            std::uint8_t* ts = tile_base + (static_cast<std::size_t>(msg.tile_idx) << 14);
            if (hooks.setjmp_check(ts + 16128) != 0) {
                failed = 1;
                hooks.finish_frame_row(fc);
            } else {
                hooks.decode_tile_pass1(ts, fc, msg.sby, msg.tile_idx, extra_arg);
                std::int32_t tile_err = 0;
                std::memcpy(&tile_err, ts + 13956, sizeof(tile_err));
                failed |= tile_err;
                if (failed != 0) {
                    hooks.log_err(ts + 16032, 7, "Failed to decode tile data");
                }
                Dav1dTaskMsg next_msg{ msg.sby, msg.tile_idx, 1 };
                hooks.push_task(queue, &next_msg, sizeof(next_msg));
                std::int32_t max_h = 0;
                std::memcpy(&max_h, frame + 864, sizeof(max_h));
                if (msg.sby + 8 < max_h) {
                    Dav1dTaskMsg row_msg{ msg.sby + 8, msg.tile_idx, 0 };
                    hooks.push_task(queue, &row_msg, sizeof(row_msg));
                }
            }
        }
    }
    return failed == 0;
}

// 0x1422F5DBD (956B) - dav1d_decode_uv_tx_tree
void dav1d_decode_uv_tx_tree(void* tile_ctx, int tx_class, int cfl, int bl, int depth,
                             const std::uint16_t* tx_mask, int x, int y, void* cf,
                             const std::uint8_t* bl_table,
                             int (*read_tx)(void*, int, int, int, int, int, int, int, void*, int*, int*)) {
    std::uint8_t bw = bl_table[bl * 8];
    std::uint8_t bh = bl_table[bl * 8 + 1];
    if (depth < 2 && tx_mask != nullptr && (tx_mask[depth] & (1u << (x + 4 * y))) != 0) {
        std::uint8_t sub_bl = bl_table[bl * 8 + 6];
        dav1d_decode_uv_tx_tree(tile_ctx, tx_class, cfl, sub_bl, depth + 1, tx_mask, x * 2, y * 2, cf, bl_table, read_tx);
        if (bw >= bh) {
            dav1d_decode_uv_tx_tree(tile_ctx, tx_class, cfl, sub_bl, depth + 1, tx_mask, x * 2 + 1, y * 2, cf, bl_table, read_tx);
        }
        if (bh >= bw) {
            dav1d_decode_uv_tx_tree(tile_ctx, tx_class, cfl, sub_bl, depth + 1, tx_mask, x * 2, y * 2 + 1, cf, bl_table, read_tx);
            if (bw >= bh) {
                dav1d_decode_uv_tx_tree(tile_ctx, tx_class, cfl, sub_bl, depth + 1, tx_mask, x * 2 + 1, y * 2 + 1, cf, bl_table, read_tx);
            }
        }
        return;
    }

    int tx_out = 0;
    int eob = 0;
    read_tx(tile_ctx, tx_class, cfl, bl, x, y, 0, 0, cf, &tx_out, &eob);
}

} // namespace

} // namespace wow::render
