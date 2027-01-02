// Wave 99 Batch 14: Tier 2 Net / M2 Skeleton / M2 Track / Collision / OS Input rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/net.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99n_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99nBasicStrTag[] =
    ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";
static const char kW99nCharTag[] = ".D";

static inline u32 w99n_fnv1a(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

static inline u64 w99n_m2_ptr(const void* base, std::ptrdiff_t hi_off, std::ptrdiff_t lo_off) noexcept {
    u32 lo = w99n_at<u32>(const_cast<void*>(base), lo_off);
    u16 hi = w99n_at<u16>(const_cast<void*>(base), hi_off);
    return static_cast<u64>(lo) | (static_cast<u64>(hi) << 32);
}

static inline void w99n_m2_set_ptr(void* base, std::ptrdiff_t hi_off, std::ptrdiff_t lo_off, u64 ptr) noexcept {
    w99n_at<u32>(base, lo_off) = static_cast<u32>(ptr);
    w99n_at<u16>(base, hi_off) = static_cast<u16>(ptr >> 32);
}

static inline u32 w99n_m2_find_keyframe(const u32* times, u32 count, u32 cur_time, u32 cached_idx) noexcept {
    if (cached_idx >= count) {
        cached_idx = 0;
    }
    u32 delta = cur_time - times[cached_idx];
    if (delta < 250u) {
        u32 idx = cached_idx;
        while (idx < count - 1 && times[idx + 1] <= cur_time) {
            ++idx;
        }
        return idx;
    }
    if (delta >= 0xFFFFFF06u) {
        u32 idx = cached_idx;
        while (idx > 0 && times[idx] > cur_time) {
            --idx;
        }
        return idx;
    }
    if (cur_time < 250u) {
        u32 idx = 0;
        while (idx < count - 1 && times[idx + 1] <= cur_time) {
            ++idx;
        }
        return idx;
    }
    u32 lo = 0;
    u32 hi = count;
    while (lo < hi) {
        u32 mid = (lo + hi) >> 1;
        if (cur_time < times[mid]) {
            if (mid == 0) {
                return 0;
            }
            hi = mid - 1;
        } else {
            u32 next = mid + 1;
            if (next < count && cur_time >= times[next]) {
                lo = next;
            } else {
                return mid;
            }
        }
    }
    return lo;
}

} // namespace

extern "C" {

extern void w99n_smallstr_destroy_range(void* begin, void* end, u8 unused_flag);
extern void w99n_smem_free_tagged(void* ptr, const char* tag, i64 line);
extern void* w99n_smem_alloc_tagged(i32 bytes, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
extern void w99n_smallstr_ctor_ptr_len(void* dst, u64 ptr, u64 len);
extern u8* w99n_smallstr_range_assign(u64 src_begin, u64 src_end, void* dst);
extern void w99n_smallstr_assign(void* dst, u64 ptr, u64 len);

extern void* g_w99n_m2_log;
extern void w99n_log_printf(void* log, const char* fmt, ...);
extern i32 w99n_m2_init_subtrack_a(u64 base, u32 size, u64 skel, u32 off, void* anim_info);
extern i32 w99n_m2_init_subtrack_b(u64 base, u32 size, u64 skel, u32 off, void* anim_info);

extern u8 w99n_coll_is_flying(void* ctx);
extern u8* g_w99n_coll_tri_flags;
extern float g_w99n_coll_slope_thresh;
extern void w99n_coll_get_foot_pos(void* ctx, float* out_pos, void* pos_src);
extern void w99n_coll_clip_poly_plane(const void* plane, void* poly, u32 plane_idx);
extern u8 w99n_coll_test_poly_sweep(void* poly, const float* dir, void* hull, i32 hull_idx, float* out_t);

extern void w99n_net_worker_ctx_init(void* worker_ctx, void* owner);
extern volatile i32 g_w99n_net_shutdown_a;
extern volatile i32 g_w99n_net_shutdown_b;
extern void w99n_net_batch_reset(void* batch);
extern void w99n_lock_acquire(void* lock);
extern void w99n_lock_release(void* lock);
extern void w99n_net_queue_advance_a(void* iter);
extern void w99n_net_queue_advance_b(void* iter);
extern void w99n_net_conn_detach(void* owner, void* conn, i64 flags);
extern void w99n_net_worker_poll(void* worker_ctx, i64 timeout_ms, u32 count);
extern void w99n_os_sleep_ms(i64 ms);
extern void w99n_net_owner_dtor(void* owner);
extern void w99n_smem_free(void* ptr, u64 sz);
extern void w99n_net_batch_dtor(void* batch);

extern u32 w99n_gx_get_frame_id();
extern u8 w99n_m2_model_is_visible(void* model);
extern u32 w99n_m2_model_fade_mode(void* model);
extern void* w99n_m2_model_get_extra(void* model);
extern float w99n_m2_model_fade_progress(void* model);
extern void w99n_m2_submit_full(void* pass);
extern void w99n_m2_submit_multi(void* pass);
extern void w99n_m2_submit_single(void* pass);
extern void w99n_m2_submit_child(void* pass, void* child);

extern void* w99n_get_player_move_state();
extern u64 g_w99n_local_player_guid[2];

extern void w99n_coll_build_capsule(void* ctx, void* pos, float* dist, void* hull, void* verts, void* edges);
extern u8 w99n_coll_gather_tris(void* ctx, void* unused_out);
extern u32 g_w99n_coll_tri_count;
extern u8* g_w99n_coll_tri_buf;
extern u8* g_w99n_coll_plane_buf;
extern u8 w99n_coll_build_face_planes(void* verts, void* edge_idx, float* normal, void* dir, void* out_planes);

extern u16 g_w99n_saved_key_state;
extern i32 g_w99n_mouse_speed_dirty;
extern i32 g_w99n_mouse_speed_lock;
extern i32 g_w99n_mouse_speed_orig;
extern i32 g_w99n_mouse_speed_cur;
extern void* g_w99n_hook_handle;
extern u8 g_w99n_raw_input_active;
extern u8 g_w99n_raw_input_paused;
extern i32 g_w99n_raw_input_mode;
extern i32 g_w99n_raw_input_saved;
extern u16 w99n_os_get_key_state(i64 vk);
extern i64 w99n_os_send_input(i64 count, void* inputs, i64 stride);
extern i64 w99n_os_set_mouse_speed(i64 action, i64 a2, i32 speed, i64 flags);
extern i64 w99n_os_unhook();
extern i64 w99n_os_register_raw_input(void* devs, i64 count, i64 stride);

// 0x1411E7FE0 (2141B) - SmallStrVecAssign
u64* SmallStrVecAssign(u64* dst, const u64* src) {
    if (dst == src) {
        return dst;
    }
    u64 src_n = src[1];
    u64 dst_n = dst[1];
    u8* dst_buf = reinterpret_cast<u8*>(dst[0]);

    if (src_n > dst_n) {
        u64 dst_cap = dst[2] & 0x7FFFFFFFFFFFFFFFULL;
        if (src_n > dst_cap) {
            w99n_smallstr_destroy_range(dst_buf, dst_buf + 40 * dst_n, 0);
            if (static_cast<i64>(dst[2]) >= 0) {
                w99n_smem_free_tagged(dst_buf, kW99nBasicStrTag, 4294967290LL);
                dst[0] = 0;
            }
            u8* new_buf = static_cast<u8*>(w99n_smem_alloc_tagged(
                static_cast<i32>(40 * src_n), 11, kW99nBasicStrTag, w99n_fnv1a(kW99nBasicStrTag), -6, 0));
            const u64* s = reinterpret_cast<const u64*>(src[0]);
            for (u64 i = 0; i < src_n; ++i) {
                w99n_smallstr_ctor_ptr_len(new_buf + 40 * i, s[5 * i], s[5 * i + 1]);
            }
            dst[0] = reinterpret_cast<u64>(new_buf);
            dst[1] = src_n;
            dst[2] = src_n & 0x7FFFFFFFFFFFFFFFULL;
            return dst;
        }
        u8* tail = w99n_smallstr_range_assign(src[0], src[0] + 40 * dst_n, dst_buf);
        const u64* s = reinterpret_cast<const u64*>(src[0] + 40 * dst_n);
        for (u64 i = dst_n; i < src_n; ++i, tail += 40, s += 5) {
            w99n_smallstr_ctor_ptr_len(tail, s[0], s[1]);
        }
        dst[1] = src_n;
        return dst;
    }

    const u64* s = reinterpret_cast<const u64*>(src[0]);
    for (u64 i = 0; i < src_n; ++i) {
        w99n_smallstr_assign(dst_buf + 40 * i, s[5 * i], s[5 * i + 1]);
    }
    for (u64 i = src_n; i < dst_n; ++i) {
        u64* elem = reinterpret_cast<u64*>(dst_buf + 40 * i);
        if (static_cast<i64>(elem[2]) >= 0) {
            w99n_smem_free_tagged(reinterpret_cast<void*>(elem[0]), kW99nCharTag, 4294967290LL);
        }
    }
    dst[1] = src_n;
    return dst;
}

// 0x1411774A0 (1564B) - M2SkeletonInitKeyFrames
i64 M2SkeletonInitKeyFrames(u64 base, u32 total_size, u64 skel, u16* arr, u32* anim_info) {
    if (anim_info[0] == static_cast<u32>(-1)) {
        u32 off = w99n_at<u32>(arr, 4);
        if (off > total_size) {
            if (g_w99n_m2_log != nullptr) {
                w99n_log_printf(g_w99n_m2_log, "M2SkeletonInit M2Array failure, offset():(%d) > size:(%d)", off, total_size);
            }
            return 0;
        }
        u32 cnt = arr[0];
        if (40 * cnt + off > total_size) {
            if (g_w99n_m2_log != nullptr) {
                w99n_log_printf(
                    g_w99n_m2_log,
                    "M2SkeletonInit M2Array failure, offset()+bytes():(%d + %d) > size:(%d)",
                    off, 40 * cnt, total_size);
            }
            return 0;
        }
        u64 resolved = (cnt != 0) ? (base + off) : 0;
        w99n_m2_set_ptr(arr, 2, 4, resolved);
    }

    u32 count = arr[0];
    u64 seqs_base = w99n_m2_ptr(reinterpret_cast<void*>(skel), 10, 12);
    for (u32 i = 0; i < count; ++i) {
        u8* track = reinterpret_cast<u8*>(w99n_m2_ptr(arr, 2, 4) + 40ULL * i);
        u32 anim_idx = anim_info[0];

        if (anim_idx != static_cast<u32>(-1)) {
            if (anim_idx < w99n_at<u16>(track, 24)) {
                u8* sub = reinterpret_cast<u8*>(w99n_m2_ptr(track, 26, 28) + 8ULL * anim_idx);
                u32 sub_sz = anim_info[1];
                if (sub_sz != 0) {
                    u32 off = w99n_at<u32>(sub, 4);
                    if (off >= sub_sz) {
                        if (g_w99n_m2_log != nullptr) {
                            w99n_log_printf(
                                g_w99n_m2_log,
                                "M2SkeletonInitKeyFrameData M2Array failure, offset():(%d) >= size:(%d)",
                                off, sub_sz);
                        }
                        return 0;
                    }
                    u64 ptr = (w99n_at<u16>(sub, 0) != 0) ? (w99n_at<u64>(anim_info, 24) + off) : 0;
                    w99n_m2_set_ptr(sub, 2, 4, ptr);
                } else if (w99n_at<u16>(sub, 0) != 0) {
                    w99n_at<u32>(sub, 4) -= anim_info[6];
                    w99n_at<u32>(sub, 0) = w99n_at<u16>(sub, 0);
                }
            }
        } else if (w99n_at<u16>(track, 22) != 0xFFFFu) {
            if (!w99n_m2_init_subtrack_a(base, total_size, skel, w99n_at<u32>(arr, 4) + 40 * i + 24, anim_info)) {
                return 0;
            }
        } else {
            u16 n_sub = w99n_at<u16>(track, 24);
            if (n_sub != 0) {
                u64 p = base + w99n_at<u32>(track, 28);
                w99n_m2_set_ptr(track, 26, 28, p);
            }
            for (u32 k = 0; k < w99n_at<u16>(track, 24); ++k) {
                u8* sub = reinterpret_cast<u8*>(w99n_m2_ptr(track, 26, 28) + 8ULL * k);
                if ((w99n_at<u8>(reinterpret_cast<void*>(seqs_base + (static_cast<u64>(k) << 6)), 12) & 0x20u) != 0) {
                    u32 off = w99n_at<u32>(sub, 4);
                    if (off >= total_size) {
                        if (g_w99n_m2_log != nullptr) {
                            w99n_log_printf(
                                g_w99n_m2_log,
                                "M2SkeletonInitKeyFrameData M2Array failure, offset():(%d) >= size:(%d)",
                                off, total_size);
                        }
                        return 0;
                    }
                    u64 ptr = (w99n_at<u16>(sub, 0) != 0) ? (base + off) : 0;
                    w99n_m2_set_ptr(sub, 2, 4, ptr);
                }
            }
        }

        anim_idx = anim_info[0];
        if (anim_idx == static_cast<u32>(-1)) {
            if (w99n_at<u16>(track, 22) != 0xFFFFu) {
                if (!w99n_m2_init_subtrack_b(base, total_size, skel, static_cast<u32>(reinterpret_cast<u64>(track) + 32), anim_info)) {
                    return 0;
                }
            } else {
                if (w99n_at<u16>(track, 32) != 0) {
                    u64 p = base + w99n_at<u32>(track, 36);
                    w99n_m2_set_ptr(track, 34, 36, p);
                }
                for (u32 k = 0; k < w99n_at<u16>(track, 24); ++k) {
                    u8* sub = reinterpret_cast<u8*>(w99n_m2_ptr(track, 34, 36) + 8ULL * k);
                    if ((w99n_at<u8>(reinterpret_cast<void*>(seqs_base + (static_cast<u64>(k) << 6)), 12) & 0x20u) != 0) {
                        u32 off = w99n_at<u32>(sub, 4);
                        if (off >= total_size) {
                            if (g_w99n_m2_log != nullptr) {
                                w99n_log_printf(
                                    g_w99n_m2_log,
                                    "M2SkeletonInitKeyFrameData M2Array failure, offset():(%d) >= size:(%d)",
                                    off, total_size);
                            }
                            return 0;
                        }
                        u64 ptr = (w99n_at<u16>(sub, 0) != 0) ? (base + off) : 0;
                        w99n_m2_set_ptr(sub, 2, 4, ptr);
                    }
                }
            }
        } else if (anim_idx < w99n_at<u16>(track, 32)) {
            u8* sub = reinterpret_cast<u8*>(w99n_m2_ptr(track, 34, 36) + 8ULL * anim_idx);
            u32 sub_sz = anim_info[1];
            if (sub_sz != 0) {
                u32 off = w99n_at<u32>(sub, 4);
                if (off >= sub_sz) {
                    if (g_w99n_m2_log != nullptr) {
                        w99n_log_printf(
                            g_w99n_m2_log,
                            "M2SkeletonInitKeyFrameData M2Array failure, offset():(%d) >= size:(%d)",
                            off, sub_sz);
                    }
                    return 0;
                }
                u64 ptr = (w99n_at<u16>(sub, 0) != 0) ? (w99n_at<u64>(anim_info, 24) + off) : 0;
                w99n_m2_set_ptr(sub, 2, 4, ptr);
            } else if (w99n_at<u16>(sub, 0) != 0) {
                w99n_at<u32>(sub, 4) -= anim_info[6];
                w99n_at<u32>(sub, 0) = w99n_at<u16>(sub, 0);
            }
        }
    }
    return 1;
}

// 0x141183DB0 (1539B) - M2TrackEvalFloatBlended
void M2TrackEvalFloatBlended(
    const u32* global_seqs, void* anim_ctx, void* track_a, void* track_b, u32* cache_and_out, const float* def_val, u8 flags) {
    float* out_f = reinterpret_cast<float*>(cache_and_out);
    u16 global_seq = w99n_at<u16>(track_a, 2);
    void* state_a = w99n_at<void*>(anim_ctx, 64);

    u16 val_count_a = w99n_at<u16>(track_a, 12);
    u16 seq_a = (state_a != nullptr && w99n_at<u16>(state_a, 4) < val_count_a) ? w99n_at<u16>(state_a, 4) : 0;

    if (val_count_a == 0 || (flags & 2u) != 0) {
        out_f[2] = *def_val;
    } else {
        u8* vals_arr = reinterpret_cast<u8*>(w99n_m2_ptr(track_a, 14, 16) + 8ULL * seq_a);
        if (w99n_at<u16>(vals_arr, 0) == 0) {
            out_f[2] = *def_val;
            if (w99n_at<u16>(track_a, 0) == 0) {
                return;
            }
        } else {
            u16 time_seqs = w99n_at<u16>(track_a, 4);
            u32 cur_t = w99n_at<u32>(state_a, 0);
            u16 tseq = w99n_at<u16>(state_a, 4);
            u32 idx0 = 0;
            u32 idx1 = 0;
            float frac = 0.0f;

            if (time_seqs == 0) {
                cache_and_out[0] = 0;
            } else {
                if (global_seq == 0xFFFFu) {
                    if (tseq >= time_seqs) tseq = 0;
                } else {
                    tseq = 0;
                    if (w99n_at<float>(state_a, 20) > 0.0f) {
                        cur_t = global_seqs[global_seq];
                    }
                }
                u8* times_hdr = reinterpret_cast<u8*>(w99n_m2_ptr(track_a, 6, 8) + 8ULL * tseq);
                u32 n_keys = w99n_at<u16>(times_hdr, 0);
                if (n_keys <= 1) {
                    cache_and_out[0] = 0;
                } else {
                    const u32* times = reinterpret_cast<const u32*>(w99n_m2_ptr(times_hdr, 2, 4));
                    idx0 = w99n_m2_find_keyframe(times, n_keys, cur_t, cache_and_out[0]);
                    cache_and_out[0] = idx0;
                    idx1 = idx0 + 1;
                    if (idx1 >= n_keys) {
                        idx1 = idx0;
                    } else {
                        frac = static_cast<float>(static_cast<i32>(cur_t - times[idx0])) /
                               static_cast<float>(times[idx1] - times[idx0]);
                    }
                }
            }

            const float* vals = reinterpret_cast<const float*>(w99n_m2_ptr(vals_arr, 2, 4));
            if (w99n_at<u16>(track_a, 0) == 0) {
                out_f[2] = vals[idx0];
                return;
            }
            out_f[2] = vals[idx0] + (vals[idx1] - vals[idx0]) * frac;
        }
    }

    float blend = w99n_at<float>(anim_ctx, 124);
    void* state_b = w99n_at<void*>(anim_ctx, 72);
    if (blend == 0.0f || global_seq != 0xFFFFu || state_b == nullptr) {
        return;
    }

    float val_b = *def_val;
    u16 val_count_b = w99n_at<u16>(track_b, 12);
    if (val_count_b != 0 && (flags & 4u) == 0) {
        u16 seq_b = w99n_at<u16>(state_b, 4);
        u16 use_b = (seq_b < val_count_b) ? seq_b : 0;
        u8* vals_arr_b = reinterpret_cast<u8*>(w99n_m2_ptr(track_b, 14, 16) + 8ULL * use_b);
        if (w99n_at<u16>(vals_arr_b, 0) != 0) {
            u16 time_seqs_b = w99n_at<u16>(track_b, 4);
            u32 cur_tb = w99n_at<u32>(state_b, 0);
            u32 idx0 = 0;
            u32 idx1 = 0;
            float frac = 0.0f;

            if (time_seqs_b == 0) {
                cache_and_out[1] = 0;
            } else {
                u16 gseq_b = w99n_at<u16>(track_b, 2);
                u16 tseq_b = seq_b;
                if (gseq_b == 0xFFFFu) {
                    if (tseq_b >= time_seqs_b) tseq_b = 0;
                } else {
                    tseq_b = 0;
                    if (w99n_at<float>(state_b, 20) > 0.0f) {
                        cur_tb = global_seqs[gseq_b];
                    }
                }
                u8* times_hdr_b = reinterpret_cast<u8*>(w99n_m2_ptr(track_b, 6, 8) + 8ULL * tseq_b);
                u32 n_keys = w99n_at<u16>(times_hdr_b, 0);
                if (n_keys <= 1) {
                    cache_and_out[1] = 0;
                } else {
                    const u32* times = reinterpret_cast<const u32*>(w99n_m2_ptr(times_hdr_b, 2, 4));
                    idx0 = w99n_m2_find_keyframe(times, n_keys, cur_tb, cache_and_out[1]);
                    cache_and_out[1] = idx0;
                    idx1 = idx0 + 1;
                    if (idx1 >= n_keys) {
                        idx1 = idx0;
                    } else {
                        frac = static_cast<float>(static_cast<i32>(cur_tb - times[idx0])) /
                               static_cast<float>(times[idx1] - times[idx0]);
                    }
                }
            }
            const float* vals_b = reinterpret_cast<const float*>(w99n_m2_ptr(vals_arr_b, 2, 4));
            val_b = vals_b[idx0] + (vals_b[idx1] - vals_b[idx0]) * frac;
        }
    }
    out_f[2] = out_f[2] + (val_b - out_f[2]) * blend;
}

// 0x1411B40D0 (1312B) - CollisionClipTriListAndTest
u8 CollisionClipTriListAndTest(
    void* tri_list,
    const float* dir,
    const u8* planes,
    u32 plane_count,
    void* hull,
    i32 hull_idx,
    float* best_t,
    u32* best_tri_idx,
    i32 unused_a9,
    void* move_ctx) {
    (void)unused_a9;
    u8 hit = 0;
    u8 poly[256] = {};
    u32 count = w99n_at<u32>(tri_list, 8);
    const u8* tris = w99n_at<const u8*>(tri_list, 16);

    for (u32 i = 0; i < count; ++i) {
        const u8* tri = tris + 52ULL * i;
        const float* n = reinterpret_cast<const float*>(tri);
        float dot = n[0] * dir[0] + n[1] * dir[1] + n[2] * dir[2];
        if (dot > -0.0000099999997f) {
            continue;
        }
        if (move_ctx != nullptr &&
            (w99n_at<u32>(move_ctx, 88) & 0x800u) != 0 &&
            !w99n_coll_is_flying(move_ctx) &&
            (w99n_at<u32>(move_ctx, 88) & 0x4000000u) != 0 &&
            g_w99n_coll_tri_flags[i] == 6 &&
            g_w99n_coll_slope_thresh > n[2]) {
            float foot[5] = {};
            w99n_coll_get_foot_pos(move_ctx, foot, static_cast<u8*>(move_ctx) + 32);
            float dist = foot[0] * n[0] + foot[1] * n[1] + foot[2] * n[2] + n[3];
            if (dist < -0.083333336f) {
                continue;
            }
        }

        std::memcpy(poly, tri + 16, 36);
        w99n_at<i32>(poly, 240) = 3;
        w99n_at<i64>(poly, 180) = -1;
        w99n_at<i32>(poly, 188) = -1;

        bool clipped_empty = false;
        for (u32 p = 0; p < plane_count; ++p) {
            w99n_coll_clip_poly_plane(planes + 16ULL * p, poly, p);
            if (w99n_at<i32>(poly, 240) == 0) {
                clipped_empty = true;
                break;
            }
        }
        if (clipped_empty) {
            continue;
        }

        float t = 3.4028234e38f;
        if (w99n_coll_test_poly_sweep(poly, dir, hull, hull_idx, &t) && t <= *best_t) {
            *best_t = t;
            *best_tri_idx = i;
            hit = 1;
        }
    }
    return hit;
}

// 0x1411DEC30 (1248B) - AsyncNetIoWorkerLoop
i64 AsyncNetIoWorkerLoop(void* owner) {
    struct QueueIter {
        u8* queue;
        void* cur;
        void* next;
        void* start;
        i32 bucket;
    };
    QueueIter iter_a{static_cast<u8*>(owner) + 2288, nullptr, nullptr, nullptr, 0};
    QueueIter iter_b{static_cast<u8*>(owner) + 696, nullptr, nullptr, nullptr, 7};

    u8 worker_ctx[1664] = {};
    w99n_net_worker_ctx_init(worker_ctx, owner);

    using CheckClosedFn = u32 (*)(void*);
    using DestroyFn = void (*)(void*, i64);
    using PollFn = void (*)(void*, void*);
    using ShutdownFn = void (*)(void*);
    using CallbackFn = void (*)(void*, void*, i64, u64, i64, i32, u8*);

    while (g_w99n_net_shutdown_a == 0 && g_w99n_net_shutdown_b == 0) {
        w99n_at<i32>(worker_ctx, 8) = 0;
        w99n_at<i32>(worker_ctx, 528) = 0;
        w99n_at<i32>(worker_ctx, 1048) = 0;
        w99n_net_batch_reset(worker_ctx + 1568);

        u32 active = 0;
        u32 hi_prio = 0;
        if (w99n_at<u64>(owner, 2280) == 0) {
            w99n_lock_acquire(iter_a.queue + 8 * (iter_a.bucket + 4 * (iter_a.bucket + 1)));
            if (iter_a.cur == nullptr) {
                w99n_net_queue_advance_a(&iter_a);
            }
            iter_a.start = iter_a.cur;
            while (iter_a.cur != nullptr && active < 8u) {
                void* conn = iter_a.cur;
                void** vtbl = w99n_at<void**>(conn, 0);
                if (reinterpret_cast<CheckClosedFn>(vtbl[16 / 8])(conn) != 0) {
                    reinterpret_cast<DestroyFn>(vtbl[8 / 8])(conn, 1);
                    if (conn == iter_a.start) {
                        iter_a.start = nullptr;
                    }
                    w99n_net_queue_advance_a(&iter_a);
                    if (iter_a.start == nullptr) {
                        iter_a.start = iter_a.cur;
                    }
                } else {
                    if (w99n_at<u32>(conn, 56) != 0) {
                        reinterpret_cast<PollFn>(vtbl[24 / 8])(conn, worker_ctx);
                        ++active;
                    }
                    w99n_net_queue_advance_a(&iter_a);
                    if (iter_a.cur == iter_a.start) {
                        break;
                    }
                }
            }
            w99n_lock_release(iter_a.queue + 8 * (iter_a.bucket + 4 * (iter_a.bucket + 1)));
            hi_prio = active;
        }

        void* dead_list[64];
        u32 dead_count = 0;
        w99n_lock_acquire(iter_b.queue + 40 * (iter_b.bucket + 5));
        if (iter_b.cur == nullptr) {
            w99n_net_queue_advance_b(&iter_b);
        }
        iter_b.start = iter_b.cur;
        while (iter_b.cur != nullptr && active < 64u) {
            void* conn = iter_b.cur;
            void** vtbl = w99n_at<void**>(conn, 0);
            if (reinterpret_cast<CheckClosedFn>(vtbl[16 / 8])(conn) != 0) {
                w99n_net_conn_detach(owner, conn, 4);
                if (conn == iter_b.start) {
                    iter_b.start = nullptr;
                }
                if (dead_count < 64u) {
                    dead_list[dead_count++] = conn;
                }
                w99n_net_queue_advance_b(&iter_b);
                if (iter_b.start == nullptr) {
                    iter_b.start = iter_b.cur;
                }
            } else {
                reinterpret_cast<PollFn>(vtbl[24 / 8])(conn, worker_ctx);
                ++active;
                w99n_net_queue_advance_b(&iter_b);
                if (iter_b.cur == iter_b.start) {
                    break;
                }
            }
        }
        w99n_lock_release(iter_b.queue + 40 * (iter_b.bucket + 5));

        u32 wait_slots = w99n_at<u32>(owner, 1220) + hi_prio;
        for (u32 i = 0; i < dead_count; ++i) {
            void* conn = dead_list[i];
            void** vtbl = w99n_at<void**>(conn, 0);
            reinterpret_cast<ShutdownFn>(vtbl[72 / 8])(conn);
            w99n_net_conn_detach(w99n_at<void*>(conn, 176), conn, 4);
            CallbackFn cb = w99n_at<CallbackFn>(conn, 112);
            while ((w99n_at<volatile u32>(conn, 104) & 1u) != 0) {
            }
            u8 dummy = 0;
            if (cb != nullptr) {
                cb(conn, static_cast<u8*>(conn) + 40, 2, w99n_at<u64>(conn, 120), 0, 0, &dummy);
            }
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(static_cast<u8*>(conn) + 36), -1) == 1) {
                reinterpret_cast<DestroyFn>(vtbl[8 / 8])(conn, 1);
            }
        }

        if (active != 0) {
            w99n_net_worker_poll(worker_ctx, 100, wait_slots);
        } else {
            w99n_os_sleep_ms(100);
        }
    }

    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(owner), -1) == 1 && owner != nullptr) {
        w99n_net_owner_dtor(owner);
        w99n_smem_free(owner, 2776);
    }
    w99n_net_batch_dtor(worker_ctx + 1568);
    return 0;
}

// 0x141172B70 (1229B) - M2SceneSubmitVisibleModels
void M2SceneSubmitVisibleModels(
    void* pass,
    void* a2,
    void* a3,
    void* a4,
    void* a5,
    void* a6,
    void* view,
    u8 pass_mask,
    void** models,
    i32 count) {
    using GetMaskFn = u32 (*)(void*, i64);
    using SubmitCachedFn = void (*)(void*, u32);

    w99n_at<void*>(pass, 96) = a5;
    w99n_at<void*>(pass, 104) = a6;
    w99n_at<void*>(pass, 72) = a2;
    w99n_at<u8>(pass, 41) = pass_mask;
    w99n_at<void*>(pass, 80) = a3;
    w99n_at<void*>(pass, 88) = a4;
    w99n_at<void*>(pass, 0) = view;

    void** view_vtbl = w99n_at<void**>(view, 0);
    w99n_at<u32>(pass, 8) = reinterpret_cast<GetMaskFn>(view_vtbl[16 / 8])(view, 0);
    w99n_at<u32>(pass, 12) = reinterpret_cast<GetMaskFn>(view_vtbl[16 / 8])(view, 3);
    w99n_at<u32>(pass, 16) = w99n_gx_get_frame_id();

    for (i32 i = 0; i < count; ++i) {
        void* model = models[i];
        if ((w99n_at<u32>(model, 8) & 0xC00000u) != 0 || !w99n_m2_model_is_visible(model)) {
            continue;
        }
        if ((w99n_at<u32>(model, 8) & 0x8000000u) != 0) {
            w99n_at<void*>(pass, 24) = model;
            void* shared = w99n_at<void*>(model, 976);
            w99n_at<void*>(pass, 32) = shared;
            u8 lod = w99n_at<u8>(model, 833);
            w99n_at<u8>(pass, 40) = lod;
            void* skin = w99n_at<void*>(shared, 616 + 72LL * lod);
            w99n_at<void*>(pass, 48) = skin;

            u32 fade_mode = w99n_m2_model_fade_mode(model);
            float fade_alpha = 1.0f;
            if (fade_mode == 1u ||
                (fade_mode == 5u &&
                 w99n_m2_model_get_extra(model) != nullptr &&
                 (w99n_at<u8>(w99n_m2_model_get_extra(model), 116) & 0x40u) != 0)) {
                fade_alpha = 1.0f - w99n_m2_model_fade_progress(model);
            }

            float eff_alpha = fade_alpha * w99n_at<float>(model, 860);
            float eff_vis = w99n_at<float>(model, 864) * w99n_at<float>(model, 816);
            w99n_at<float>(pass, 56) = eff_alpha;
            w99n_at<float>(pass, 60) = eff_vis;

            if (eff_alpha > 0.001f && eff_vis > 0.001f) {
                w99n_at<u8>(pass, 64) = (eff_vis < 0.99900001f) ? 1 : 0;
                if (w99n_at<u32>(model, 1608) == w99n_at<u32>(pass, 16)) {
                    w99n_at<u8>(model, 1612) |= w99n_at<u8>(pass, 41);
                    void* sink = w99n_at<void*>(pass, 104);
                    void** sink_vtbl = w99n_at<void**>(sink, 0);
                    reinterpret_cast<SubmitCachedFn>(sink_vtbl[32 / 8])(sink, w99n_at<u32>(model, 1604));
                } else if ((w99n_at<u32>(model, 936) & 0x40000000u) == 0 ||
                           (w99n_at<u32>(shared, 16) & 0x8000u) != 0) {
                    w99n_m2_submit_full(pass);
                } else if (w99n_at<void*>(model, 1488) != nullptr || w99n_at<u16>(skin, 28) > 1u) {
                    w99n_m2_submit_multi(pass);
                } else if (w99n_at<u16>(skin, 28) == 1u &&
                           (w99n_at<u8*>(model, 1136 + 8LL * lod)[0] & 1u) != 0) {
                    w99n_m2_submit_single(pass);
                }
            }
        }

        if ((w99n_at<u32>(model, 936) & 0x400u) == 0) {
            void* attach_tbl = w99n_at<void*>(w99n_at<void*>(model, 1536), 64);
            void* child = w99n_at<void*>(model, 1568);
            while (child != nullptr) {
                u32 attach_idx = w99n_at<u32>(child, 116);
                if ((attach_idx != 0xFFFFu && w99n_at<u8>(attach_tbl, 12LL * attach_idx + 8) != 0) ||
                    (w99n_at<u32>(child, 8) & 0x1000000u) != 0) {
                    w99n_m2_submit_child(pass, child);
                }
                child = w99n_at<void*>(child, 1584);
            }
        }
    }
    w99n_at<u32>(pass, 112) = 0xFFFFu;
}

// 0x14118C920 (1123B) - InsertionSortU32WithCmp
u32* InsertionSortU32WithCmp(u32* first, u32* last, void* cmp_ctx) {
    using CmpFn = i32 (*)(u32, u32, void*);
    CmpFn cmp = w99n_at<CmpFn>(cmp_ctx, 0);
    void* user = w99n_at<void*>(cmp_ctx, 8);
    for (u32* it = first + 1; it != last; ++it) {
        u32 val = *it;
        u32* hole = it;
        while (hole != first && cmp(val, *(hole - 1), user) < 0) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
    return last;
}

// 0x14119EA60 (1040B) - MovementUpdatePlayerCooldown
void MovementUpdatePlayerCooldown(void* unit) {
    i32 cur_ms = w99n_at<i32>(w99n_get_player_move_state(), 348);
    const u64* guid = w99n_at<const u64*>(unit, 56);
    if (guid[0] == g_w99n_local_player_guid[0] && guid[1] == g_w99n_local_player_guid[1]) {
        void* st = w99n_get_player_move_state();
        i32 delta = (w99n_at<u8>(unit, 249) != 0) ? 100 : 500;
        w99n_at<i32>(st, 368) = cur_ms + delta;
    }
}

// 0x1411839B0 (1024B) - M2TrackEvalByteBlended
void M2TrackEvalByteBlended(
    const u32* global_seqs, void* anim_ctx, void* track_a, void* track_b, void* cache_and_out, const u8* def_val, u8 flags) {
    u32* cache = static_cast<u32*>(cache_and_out);
    u8* out_byte = static_cast<u8*>(cache_and_out) + 8;
    u16 global_seq = w99n_at<u16>(track_a, 2);
    void* state_a = w99n_at<void*>(anim_ctx, 64);

    u16 val_count_a = w99n_at<u16>(track_a, 12);
    u16 seq_a = (state_a != nullptr && w99n_at<u16>(state_a, 4) < val_count_a) ? w99n_at<u16>(state_a, 4) : 0;

    if (val_count_a == 0 || (flags & 2u) != 0) {
        *out_byte = *def_val;
    } else {
        u8* vals_arr = reinterpret_cast<u8*>(w99n_m2_ptr(track_a, 14, 16) + 8ULL * seq_a);
        if (w99n_at<u16>(vals_arr, 0) == 0) {
            *out_byte = *def_val;
            if (w99n_at<u16>(track_a, 0) == 0) {
                return;
            }
        } else {
            u16 time_seqs = w99n_at<u16>(track_a, 4);
            u32 cur_t = w99n_at<u32>(state_a, 0);
            u16 tseq = w99n_at<u16>(state_a, 4);
            u32 idx = 0;

            if (time_seqs == 0) {
                cache[0] = 0;
            } else {
                if (global_seq == 0xFFFFu) {
                    if (tseq >= time_seqs) tseq = 0;
                } else {
                    tseq = 0;
                    if (w99n_at<float>(state_a, 20) > 0.0f) {
                        cur_t = global_seqs[global_seq];
                    }
                }
                u8* times_hdr = reinterpret_cast<u8*>(w99n_m2_ptr(track_a, 6, 8) + 8ULL * tseq);
                u32 n_keys = w99n_at<u16>(times_hdr, 0);
                if (n_keys <= 1) {
                    cache[0] = 0;
                } else {
                    const u32* times = reinterpret_cast<const u32*>(w99n_m2_ptr(times_hdr, 2, 4));
                    idx = w99n_m2_find_keyframe(times, n_keys, cur_t, cache[0]);
                    cache[0] = idx;
                }
            }
            const u8* vals = reinterpret_cast<const u8*>(w99n_m2_ptr(vals_arr, 2, 4));
            *out_byte = vals[idx];
            if (w99n_at<u16>(track_a, 0) == 0) {
                return;
            }
        }
    }

    if (w99n_at<float>(anim_ctx, 124) == 0.0f || global_seq != 0xFFFFu) {
        return;
    }
    void* state_b = w99n_at<void*>(anim_ctx, 72);
    if (state_b == nullptr) {
        return;
    }
    u16 val_count_b = w99n_at<u16>(track_b, 12);
    if (val_count_b == 0 || (flags & 4u) != 0) {
        return;
    }
    u16 seq_b = w99n_at<u16>(state_b, 4);
    u16 use_b = (seq_b < val_count_b) ? seq_b : 0;
    u8* vals_arr_b = reinterpret_cast<u8*>(w99n_m2_ptr(track_b, 14, 16) + 8ULL * use_b);
    if (w99n_at<u16>(vals_arr_b, 0) == 0) {
        return;
    }
    u16 time_seqs_b = w99n_at<u16>(track_b, 4);
    u32 idx_b = 0;
    if (time_seqs_b != 0) {
        u32 cur_tb = w99n_at<u32>(state_b, 0);
        u16 gseq_b = w99n_at<u16>(track_b, 2);
        u16 tseq_b = seq_b;
        if (gseq_b == 0xFFFFu) {
            if (tseq_b >= time_seqs_b) tseq_b = 0;
        } else {
            tseq_b = 0;
            if (w99n_at<float>(state_b, 20) > 0.0f) {
                cur_tb = global_seqs[gseq_b];
            }
        }
        u8* times_hdr_b = reinterpret_cast<u8*>(w99n_m2_ptr(track_b, 6, 8) + 8ULL * tseq_b);
        u32 n_keys = w99n_at<u16>(times_hdr_b, 0);
        if (n_keys > 1) {
            const u32* times = reinterpret_cast<const u32*>(w99n_m2_ptr(times_hdr_b, 2, 4));
            idx_b = w99n_m2_find_keyframe(times, n_keys, cur_tb, cache[1]);
        }
    }
    cache[1] = idx_b;
}

// 0x1411AFF20 (1020B) - CollisionSweepDownwardStep
u8 CollisionSweepDownwardStep(void* ctx, float max_dist, float* out_dist, u8* out_blocked, void* out_plane, u8* out_steep) {
    struct Plane4 { float x, y, z, w; };
    Plane4 hit_planes[7];
    Plane4 hull_planes[9];
    float verts[27] = {};
    for (int i = 0; i < 7; ++i) hit_planes[i] = {0.0f, 0.0f, 1.0f, 0.0f};
    for (int i = 0; i < 9; ++i) hull_planes[i] = {0.0f, 0.0f, 1.0f, 0.0f};

    if (out_blocked != nullptr) *out_blocked = 0;
    if (out_plane != nullptr) std::memset(out_plane, 0, 16);
    *out_dist = max_dist;

    float down_dir[4] = {0.0f, 0.0f, -1.0f, 0.0f};
    float step_vec[3] = {0.0f, 0.0f, -max_dist};
    u8 edge_table[40] = {};
    w99n_coll_build_capsule(ctx, static_cast<u8*>(ctx) + 32, out_dist, hull_planes, verts, edge_table);

    float sweep_arg[3] = {0.0f, 0.0f, -max_dist};
    if (!w99n_coll_gather_tris(ctx, sweep_arg)) {
        *out_dist = 0.0f;
        return 0;
    }

    u32 best_tri = g_w99n_coll_tri_count;
    u32 hit_count = 0;
    Plane4 face_planes[5];
    for (int i = 0; i < 5; ++i) face_planes[i] = {0.0f, 0.0f, 1.0f, 0.0f};

    Plane4* side_normals = &hull_planes[5];
    for (u32 face = 0; face < 4u; ++face) {
        if (-max_dist * side_normals[face].z <= 0.0f) {
            continue;
        }
        if (!w99n_coll_build_face_planes(verts, edge_table + 20 + 3 * face, &side_normals[face].x, step_vec, face_planes)) {
            continue;
        }

        float best_face_t = max_dist;
        bool face_hit = false;
        u8 poly[256] = {};
        u32 tri_count = g_w99n_coll_tri_count;
        for (u32 t = 0; t < tri_count; ++t) {
            const u8* tri = g_w99n_coll_tri_buf + 52ULL * t;
            const float* n = reinterpret_cast<const float*>(tri);
            if (n[2] < 0.0000099999997f) {
                continue;
            }
            if ((w99n_at<u32>(ctx, 88) & 0x800u) != 0 &&
                !w99n_coll_is_flying(ctx) &&
                (w99n_at<u32>(ctx, 88) & 0x4000000u) != 0 &&
                g_w99n_coll_tri_flags[t] == 6 &&
                g_w99n_coll_slope_thresh > n[2]) {
                float foot[4] = {};
                w99n_coll_get_foot_pos(ctx, foot, static_cast<u8*>(ctx) + 32);
                if (foot[0] * n[0] + foot[1] * n[1] + foot[2] * n[2] + n[3] < -0.083333336f) {
                    continue;
                }
            }

            std::memcpy(poly, tri + 16, 36);
            w99n_at<i32>(poly, 240) = 3;
            w99n_at<i64>(poly, 180) = -1;
            w99n_at<i32>(poly, 188) = -1;

            bool clipped = false;
            for (u32 p = 0; p < 3u; ++p) {
                w99n_coll_clip_poly_plane(&face_planes[p], poly, p);
                if (w99n_at<i32>(poly, 240) == 0) {
                    clipped = true;
                    break;
                }
            }
            if (clipped) {
                continue;
            }

            float hit_t = 3.4028234e38f;
            if (w99n_coll_test_poly_sweep(poly, down_dir, hull_planes, static_cast<i32>(face + 5), &hit_t) &&
                hit_t <= best_face_t) {
                best_tri = t;
                best_face_t = hit_t;
                face_hit = true;
            }
        }

        if (face_hit) {
            float cur_d = *out_dist;
            if (best_face_t < cur_d - 0.0013888889f) {
                hit_count = 1;
                hit_planes[0] = side_normals[face];
            } else if (best_face_t < cur_d + 0.0013888889f && hit_count < 7u) {
                hit_planes[hit_count++] = side_normals[face];
            }
            if (best_face_t < cur_d) {
                *out_dist = best_face_t;
                if (hit_count > 1u) {
                    Plane4 tmp = hit_planes[hit_count - 1];
                    hit_planes[hit_count - 1] = hit_planes[0];
                    hit_planes[0] = tmp;
                }
            }
        }
    }

    if (best_tri < g_w99n_coll_tri_count) {
        if (out_plane != nullptr) {
            std::memcpy(out_plane, g_w99n_coll_plane_buf + 16ULL * best_tri, 16);
        }
        float slope_min = ((w99n_at<u32>(ctx, 92) & 0x2000000u) != 0) ? 0.64278764f : 0.17364818f;
        float nz = w99n_at<float>(g_w99n_coll_tri_buf, 52ULL * best_tri + 8);
        if (slope_min >= nz) {
            if (out_blocked != nullptr) *out_blocked = 1;
            if (out_steep != nullptr) *out_steep = 1;
        }
    } else if (out_blocked != nullptr) {
        *out_blocked = 1;
    }

    if (*out_dist < 0.0013888889f) {
        *out_dist = 0.0f;
    }
    return 1;
}

// 0x1411E5BA0 (992B) - Win32RestoreInputAndCursorState
i64 Win32RestoreInputAndCursorState() {
    i64 result = w99n_os_get_key_state(144);
    if (static_cast<u16>(result) != g_w99n_saved_key_state) {
        u8 inputs[80] = {};
        w99n_at<u32>(inputs, 0) = 1;
        w99n_at<u16>(inputs, 8) = 144;
        w99n_at<u32>(inputs, 40) = 1;
        w99n_at<u16>(inputs, 48) = 144;
        w99n_at<u32>(inputs, 52) = 2;
        result = w99n_os_send_input(2, inputs, 40);
    }
    if (g_w99n_mouse_speed_dirty != 0 && g_w99n_mouse_speed_lock == 0) {
        result = g_w99n_mouse_speed_orig;
        if (g_w99n_mouse_speed_cur != g_w99n_mouse_speed_orig) {
            result = w99n_os_set_mouse_speed(113, 0, g_w99n_mouse_speed_orig, 0);
        }
    }
    if (g_w99n_hook_handle != nullptr) {
        result = w99n_os_unhook();
        g_w99n_hook_handle = nullptr;
    }
    if (g_w99n_raw_input_active != 0) {
        g_w99n_raw_input_mode = g_w99n_raw_input_saved;
        g_w99n_raw_input_paused = 0;
        u32 raw_dev[4] = {131073u, 1u, 0u, 0u};
        return w99n_os_register_raw_input(raw_dev, 1, 16);
    }
    return result;
}

// 0x1411AF3B0 (960B) - CollisionComputeSlopeSlideOffset
float* CollisionComputeSlopeSlideOffset(
    void* unused_a1, float* out_vec, const float* vel, float dt, float max_speed, const float* normal) {
    (void)unused_a1;
    float nz = normal[2];
    if (nz >= 0.0f || -nz <= 0.64278764f) {
        float nx = normal[0];
        float ny = normal[1];
        float ux = nx;
        float uy = ny;
        float len_sq = nx * nx + ny * ny;
        if (len_sq > 0.00000023841858f) {
            float inv_len = 1.0f / std::sqrt(len_sq);
            ux = inv_len * nx;
            uy = inv_len * ny;
        }
        float dot_vn = vel[0] * nx + vel[1] * ny + vel[2] * nz;
        float dot_nu = nx * ux + ny * uy;
        float push = -(dot_vn * dt);
        if (std::fabs(dot_nu) >= 0.00000023841858f) {
            push *= dot_nu;
        }
        push += 0.001f;

        float dx = vel[0] * dt;
        float dy = vel[1] * dt;
        float ox = ux * push;
        float oy = uy * push;
        float tx = dx + ox;
        float ty = dy + oy;
        float tot_sq = tx * tx + ty * ty;
        if (tot_sq > max_speed * max_speed) {
            float scale = max_speed / std::sqrt(tot_sq);
            ox = scale * tx - dx;
            oy = scale * ty - dy;
        }
        out_vec[0] = ox;
        out_vec[1] = oy;
    } else {
        out_vec[0] = 0.0f;
        out_vec[1] = 0.0f;
    }
    out_vec[2] = 0.0f;
    return out_vec;
}

} // extern "C"
