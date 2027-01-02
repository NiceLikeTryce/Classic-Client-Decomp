// Wave 99 Batch 3: Tier 2 WorldClient2 / Map / Scene / ObjectClient rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99c_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

inline u64 w99c_fmix64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDuLL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53uLL;
    k ^= k >> 33;
    return k;
}

inline u64 w99c_sort_key(void* elem) noexcept {
    u64 k = w99c_at<u64>(elem, 984);
    return k ? k : w99c_at<u64>(elem, 976);
}

static constexpr const char* kDbcTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct W99cDb2Iter {
    i32 idx;
    i32 key;
    void* buf_ptr;
    u64 count;
    u64 cap;
    u64 inline_buf[1024];
    void* store;
    i32 target_key;
    i32 pad;
};

inline u16 w99c_db2_read_u16_col(void* (*get_meta)(), void* rec, u64 (*get_bf64)(void*, const void*),
                                 std::ptrdiff_t col_off, int tbl_base_idx, std::ptrdiff_t pal_off,
                                 std::ptrdiff_t raw_off) noexcept {
    void* meta = get_meta();
    void* sec = w99c_at<void*>(meta, 320);
    if (sec &&
        (reinterpret_cast<u64>(rec) - w99c_at<u64>(sec, 8)) <
            static_cast<u64>(w99c_at<u32>(sec, 48) * w99c_at<u32>(sec, 64))) {
        void* col = w99c_at<void*>(get_meta(), 16);
        u32 mode = w99c_at<u32>(col, col_off);
        switch (mode) {
            case 1: {
                u32 bo = w99c_at<u32>(col, col_off + 4);
                u8 bw = w99c_at<u8>(col, col_off + 8);
                u64 raw = w99c_at<u64>(rec, static_cast<std::ptrdiff_t>(bo >> 3));
                return static_cast<u16>((raw << (64u - bw - (bo & 7u))) >> (64u - bw));
            }
            case 2: {
                u64 key = static_cast<u64>(static_cast<i64>(static_cast<i32>(get_bf64(get_meta(), rec))));
                u64* tbl = w99c_at<u64*>(get_meta(), 88);
                u64 cap = tbl[tbl_base_idx];
                u8* entries = reinterpret_cast<u8*>(tbl[tbl_base_idx + 1]);
                u64 mask = cap - 1;
                u64 slot = mask & w99c_fmix64(key);
                u64 probe = 0;
                i32 ek = *reinterpret_cast<i32*>(entries + 8 * slot);
                u8* ep = entries + 8 * slot;
                if (ek == -2) {
                    ep = entries + 8 * cap;
                } else {
                    u64 has_tomb = tbl[tbl_base_idx + 3];
                    while ((has_tomb && ek == -3) || ek != static_cast<i32>(key)) {
                        slot = mask & (++probe + slot);
                        ek = *reinterpret_cast<i32*>(entries + 8 * slot);
                        ep = entries + 8 * slot;
                        if (ek == -2) {
                            ep = entries + 8 * cap;
                            break;
                        }
                    }
                }
                return (ep == entries + 8 * cap) ? w99c_at<u16>(col, col_off + 4) : *reinterpret_cast<u16*>(ep + 4);
            }
            case 3: {
                u32 bo = w99c_at<u32>(col, col_off + 4);
                u8 bw = w99c_at<u8>(col, col_off + 8);
                u64 raw = w99c_at<u64>(rec, static_cast<std::ptrdiff_t>(bo >> 3));
                u32 idx = static_cast<u32>((raw << (64u - bw - (bo & 7u))) >> (64u - bw));
                u32* pal = w99c_at<u32*>(w99c_at<void*>(get_meta(), 40), pal_off);
                return static_cast<u16>(pal[idx]);
            }
            case 5: {
                u32 bo = w99c_at<u32>(col, col_off + 4);
                u32 bw = w99c_at<u32>(col, col_off + 8);
                u64 raw = w99c_at<u64>(rec, static_cast<std::ptrdiff_t>(bo >> 3));
                u32 u = static_cast<u32>((raw << (64u - bw - (bo & 7u))) >> (64u - static_cast<u8>(bw)));
                u32 sign = 1u << (bw - 1u);
                return static_cast<u16>((u ^ sign) - sign);
            }
            default:
                return 0;
        }
    }
    void* info = w99c_at<void*>(get_meta(), 8);
    u32 bo = w99c_at<u32>(w99c_at<void*>(info, 32), raw_off);
    return w99c_at<u16>(rec, static_cast<std::ptrdiff_t>(bo));
}

} // namespace

extern "C" {

extern void sub_141A4E5F0(void* mgr, u32 id, u8* out_flag);
extern u64 sub_141A4E5D0(void* mgr, u32 id, float* out_val);
extern void* sub_141B9A3B0(void* map, u32* key_ptr);
extern u64 sub_141A52990(void* mgr, u32 id, u8 flag);
extern void* sub_141B067B0();
extern void* sub_141B07E90(u32 sz, u64 flag);
extern void sub_141B40A40(void* obj);
extern void sub_141B40740(void* obj);
extern void* sub_1415946C0(void* src, void* tmp);
extern void sub_141596A10(void* mat, const float* neg_pos);
extern void* sub_1414C1BE0(u32 id, u64 flag);
extern u8 sub_141AEBF10(void* ctx, void* pos, u64 stride_off, void* dst_entry, const void* vp_mat);
extern void sub_141AEBDF0(void* ctx, void* node, void* dst_entry, u8 flag);
extern void sub_141AEC460(void* ctx, void* node, const void* mat, void* dst_entry, u8 flag);
extern u64 sub_1415072A0(int pass, void* scene, void* view_mat, void* proj_mat, void* state,
                         void* list_a, u32 count_a, void* list_b, int count_b);
extern void** sub_141AD3A80(void** a, void** b, void** c, u8 mode);
extern void sub_141AD3B90(void** first, void** last, u8 mode);
extern void tsg32_sc_141b98530(void* arr, int count, int unused);
extern void sub_1404FFA10(void* dst, int val, std::size_t sz);
extern void sub_141B92220(void* item, const void* bounds, u64 a3, const void* axes, const void* dims);
extern void sub_141B95C40(void* item, const void* bounds, u64 a3, const void* axes, const void* dims);
extern void sub_14020A260(void* ptr, std::size_t sz);
extern void sub_141B86E00(const void* mat, const void* src_box, void* dst_box);
extern void sub_14116D160(void* model);
extern void sub_14159A530(void* out_v3, const void* in_v4);
extern void sub_141B50960(void* mgr, const u32* frame_id, void* node, u64 flag);
extern void sub_141AABA30(void* list, u64 count, void* item);
extern void sub_141B506B0(void* arr, u64 add, void* caller);
extern void sub_141B4EB70(void* mgr, void* node);
extern u32 sub_14097AB00();
extern void sub_141B4F720(void* mgr);
extern u32 sub_141A4E110();
extern void sub_141B69CB0(void* entry, u8 flag, u64 mask);
extern float sub_141AC0310(void* vis, const float* sphere, u8 flag);
extern void sub_141AD9DD0(u8 layer, u8 flag, u64 mask);
extern void sub_141ADAAF0(void* list, u64 unused, void* obj);
extern void** sub_141B78380(void* arr);
extern void sub_141B6EE10(void* ctx, void* obj, void* box);
extern void sub_140700CF0(void* src, void* dst);
extern void* sub_1407A4B30();
extern void* sub_1407A7F40();
extern u64 db2_get_bitfield_64(void* meta, const void* row);
extern void* WowClientDB2_get_record_1408644B0(void* db, u64 id, void* a3, void* err);
extern void* sub_140884F80(void* db, u64 id, void* a3, void* err);
extern void sub_1407AB9B0(void* obj);
extern void sub_1407ABB70(void* obj);
extern const char* rxml_name_14085ae20(void* node);
extern u8 sub_14147B0B0(void* ctx, const char* name, const char* body);
extern void sub_14022D8A0(void* tbl, void* out_it, void* key_ptr);
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern double cfg16_1414000c0();
extern u8 sub_1411A3DA0();
extern u8 cfgrt_14119eff0(void* mv);
extern u8 cfgrt_141192f00(void* mv, u64 flags);
extern void* sub_141191D60(void* mv);
extern u8 cfgrt_14139a420(void* mv);
extern void sub_141191B40(void* mv, u64 lookahead_ms, float* out_pos, float* out_dir);
extern u8 sub_141398B30(void* unit, void* steer, const float* pos, const float* dir, u32 dist_bits,
                        int time_ms, float* out_dir, float* out_penalty);
extern float cfg16_141599750();
extern float sub_141190FC0(void* mv, u64 a2, u64 a3);
extern void sub_1411A8480();

extern u64 qword_142BCB5F0;
extern i32 dword_142BCB5E0;
extern u32 dword_143253920;
extern void** qword_143253928;
extern void* qword_142CECD98;
extern u8 qword_142CEDA90[];
extern u8 qword_142CEE630[];

} // extern "C"

// 0x141BA02C0 (1944B) - WorldSetGroupAlphaFade
u64 WorldSetGroupAlphaFade(u64* scene, u32 group_id, u8 target_on, float duration) {
    void* grp_mgr = reinterpret_cast<void*>(scene[105]);
    u8 is_active = 0;
    float cur_alpha = 0.0f;
    sub_141A4E5F0(grp_mgr, group_id, &is_active);
    u64 res = sub_141A4E5D0(grp_mgr, group_id, &cur_alpha);

    if (!target_on) {
        if (!is_active || std::fabs(cur_alpha) < 2.3841858e-7f) return res;
    } else if (is_active && std::fabs(cur_alpha - 1.0f) < 2.3841858e-7f) {
        return res;
    }

    u64 buckets_ptr = scene[141];
    void* found = nullptr;
    if (buckets_ptr) {
        u64 key = static_cast<u64>(static_cast<i64>(static_cast<i32>(group_id)));
        u64 slot = (scene[140] - 1uLL) & w99c_fmix64(key);
        void* node = reinterpret_cast<void**>(buckets_ptr)[slot];
        while (node) {
            if (w99c_at<u32>(node, 8) == group_id) {
                found = node;
                break;
            }
            node = w99c_at<void*>(node, 0);
        }
    }

    float target_f = target_on ? 1.0f : 0.0f;
    if (found) {
        if (w99c_at<u8>(found, 28) != target_on) {
            void* entry = sub_141B9A3B0(scene + 140, &group_id);
            w99c_at<float>(entry, 0) = cur_alpha;
            w99c_at<float>(entry, 4) = target_f;
            w99c_at<float>(entry, 8) = duration;
            w99c_at<float>(entry, 12) = duration;
            w99c_at<u8>(entry, 16) = target_on;
        }
        return reinterpret_cast<u64>(found);
    }

    void* entry = sub_141B9A3B0(scene + 140, &group_id);
    w99c_at<float>(entry, 0) = cur_alpha;
    w99c_at<float>(entry, 4) = target_f;
    w99c_at<float>(entry, 8) = duration;
    w99c_at<float>(entry, 12) = duration;
    w99c_at<u8>(entry, 16) = target_on;
    return sub_141A52990(grp_mgr, group_id, 1);
}

// 0x141B412F0 (1823B) - WorldInitTerrainChunkRenderBuffers
void WorldInitTerrainChunkRenderBuffers(void* chunk) {
    if (!w99c_at<void*>(chunk, 584) || !w99c_at<u32>(chunk, 608)) return;
    void* rb = sub_141B067B0();
    w99c_at<void*>(chunk, 288) = rb;

    w99c_at<float>(rb, 36) = 1.0f;
    w99c_at<u32>(rb, 40) = 0;
    w99c_at<u32>(rb, 44) = 0;
    w99c_at<u64>(rb, 48) = 0;
    w99c_at<float>(rb, 56) = 1.0f;
    w99c_at<u32>(rb, 60) = 0;
    w99c_at<u32>(rb, 64) = 0;
    w99c_at<u64>(rb, 68) = 0;
    w99c_at<float>(rb, 76) = 1.0f;
    w99c_at<u32>(rb, 80) = 0;
    w99c_at<u32>(rb, 84) = 0;
    w99c_at<u64>(rb, 88) = 0;
    w99c_at<float>(rb, 96) = 1.0f;

    w99c_at<u32>(rb, 100) = 0;
    w99c_at<u32>(rb, 104) = 289;
    w99c_at<u32>(rb, 128) = 3072;
    w99c_at<u32>(rb, 132) = 3468;
    w99c_at<void*>(rb, 120) = sub_141B07E90(3468, 1);
    w99c_at<void*>(rb, 112) = sub_141B07E90(3072, 1);
    sub_141B40A40(chunk);
    sub_141B40740(chunk);
}

// 0x141AE5100 (1792B) - WorldCollectAndFlushLightBatches
u64 WorldCollectAndFlushLightBatches(void* world, int pass_id) {
    u8 batch_a[32 * 176]{};
    u8 batch_b[32 * 288]{};
    for (int i = 0; i < 32; ++i) {
        u8* dst = batch_b + i * 288;
        w99c_at<float>(dst, 0) = 1.0f;
        w99c_at<float>(dst, 20) = 1.0f;
        w99c_at<float>(dst, 40) = 1.0f;
        w99c_at<float>(dst, 60) = 1.0f;
        w99c_at<float>(dst, 64) = 1.0f;
        w99c_at<float>(dst, 84) = 1.0f;
        w99c_at<float>(dst, 104) = 1.0f;
        w99c_at<float>(dst, 124) = 1.0f;
    }

    void* scene_ctx = static_cast<u8*>(w99c_at<void*>(world, 64)) + 160;
    void* cam = w99c_at<void*>(world, 72);
    u8 tmp_mat[64];
    u8 inv_view[64];
    void* iv = sub_1415946C0(static_cast<u8*>(cam) + 800, tmp_mat);
    std::memcpy(inv_view, iv, 64);

    float view_rel[16];
    std::memcpy(view_rel, static_cast<u8*>(cam) + 864, 64);
    float neg_eye[4] = {-w99c_at<float>(cam, 688), -w99c_at<float>(cam, 692), -w99c_at<float>(cam, 696), 0.0f};
    sub_141596A10(view_rel, neg_eye);

    const float* proj = reinterpret_cast<const float*>(static_cast<u8*>(cam) + 928);
    float vp[16];
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            vp[r * 4 + c] = view_rel[r * 4 + 0] * proj[0 * 4 + c] +
                            view_rel[r * 4 + 1] * proj[1 * 4 + c] +
                            view_rel[r * 4 + 2] * proj[2 * 4 + c] +
                            view_rel[r * 4 + 3] * proj[3 * 4 + c];
        }
    }

    void* light_mgr = w99c_at<void*>(world, 80);
    u8 flag = (w99c_at<u8>(world, 2704) == 1) ? 1 : 0;
    u64 head = w99c_at<u64>(light_mgr, 664);
    u64 cur = ((head & 1uLL) == 0 && head != 0) ? head : 0;
    i32 link_off = w99c_at<i32>(light_mgr, 648);

    u32 count_a = 0;
    int count_b = 0;
    u64 last_res = 0;
    while (cur && (cur & 1uLL) == 0) {
        void* node = reinterpret_cast<void*>(cur);
        u64 nxt = w99c_at<u64>(node, static_cast<std::ptrdiff_t>(link_off) + 8);
        u64 next_cur = ((nxt & 1uLL) == 0 && nxt != 0) ? nxt : 0;

        u32 tex_id = w99c_at<u32>(node, 172);
        if (tex_id && !w99c_at<void*>(node, 256)) {
            w99c_at<void*>(node, 256) = sub_1414C1BE0(tex_id, 0);
        }

        u32 flags = w99c_at<u32>(node, 56);
        if ((flags & 4u) != 0) {
            u8* dst = batch_a + static_cast<std::size_t>(count_a) * 176;
            if (sub_141AEBF10(cam, static_cast<u8*>(node) + 92, static_cast<u64>(count_a) * 176, dst, vp)) {
                sub_141AEBDF0(cam, node, dst, flag);
                ++count_a;
            }
        } else if ((flags & 8u) != 0) {
            sub_141AEC460(cam, node, inv_view, batch_b + static_cast<std::size_t>(count_b++) * 288, flag);
        }

        if (count_a == 32u || count_b == 32) {
            last_res = sub_1415072A0(pass_id, scene_ctx, static_cast<u8*>(cam) + 800,
                                     static_cast<u8*>(cam) + 928, static_cast<u8*>(world) + 2104,
                                     batch_a, count_a, batch_b, count_b);
            count_a = 0;
            count_b = 0;
        }
        cur = next_cur;
    }

    if (count_a || count_b) {
        return sub_1415072A0(pass_id, scene_ctx, static_cast<u8*>(cam) + 800,
                             static_cast<u8*>(cam) + 928, static_cast<u8*>(world) + 2104,
                             batch_a, count_a, batch_b, count_b);
    }
    return last_res;
}

// 0x141B17A30 (1744B) - WorldBuildTerrainHoleIndexBuffer
u64 WorldBuildTerrainHoleIndexBuffer(void* chunk, u16* out_idx, u32* out_count) {
    void* map = w99c_at<void*>(chunk, 32);
    const u8* hole_rows = static_cast<const u8*>(chunk) + 140;
    u16 base_v = w99c_at<u16>(chunk, 422);
    bool flip_winding = (w99c_at<u32>(map, 92) & 0x20u) != 0;
    u16 total = 0;

    for (int r = 0; r < 8; ++r) {
        for (u32 mask = hole_rows[r]; mask != 0; mask &= (mask - 1)) {
            unsigned long bit = 0;
            u16 col = _BitScanForward64(&bit, mask) ? static_cast<u16>(bit + 1) : 0;
            u16 v_tr = static_cast<u16>(base_v + col);
            u16 v_tl = static_cast<u16>(v_tr - 1);
            u16 v_br = static_cast<u16>(v_tl + 18);
            u16 v_bl = static_cast<u16>(v_tl + 17);
            u16 v_c = static_cast<u16>(v_tl + 9);
            if (flip_winding) {
                out_idx[0] = v_bl;
                out_idx[1] = v_tl;
                out_idx[2] = v_c;
                out_idx[3] = v_tl;
                out_idx[4] = v_tr;
                out_idx[5] = v_c;
                out_idx[6] = v_tr;
                out_idx[7] = v_br;
                out_idx[8] = v_c;
                out_idx[9] = v_br;
                out_idx[10] = v_bl;
                out_idx[11] = v_c;
            } else {
                out_idx[0] = v_c;
                out_idx[1] = v_tl;
                out_idx[2] = v_bl;
                out_idx[3] = v_c;
                out_idx[4] = v_tr;
                out_idx[5] = v_tl;
                out_idx[6] = v_c;
                out_idx[7] = v_br;
                out_idx[8] = v_tr;
                out_idx[9] = v_c;
                out_idx[10] = v_bl;
                out_idx[11] = v_br;
            }
            out_idx += 12;
            total = static_cast<u16>(total + 12);
        }
        base_v = static_cast<u16>(base_v + 17);
    }
    *out_count = total;
    return total;
}

// 0x141AD42C0 (1706B) - WorldIntroSortRenderablesByKey
i64 WorldIntroSortRenderablesByKey(void** first, void** last, i64 depth_limit, u8 mode) {
    while ((last - first) > 32 && depth_limit > 0) {
        std::ptrdiff_t n = last - first;
        std::ptrdiff_t step = n / 8;
        void** mid = first + n / 2;
        void** m1 = sub_141AD3A80(first, first + step, first + 2 * step, mode);
        void** m2 = sub_141AD3A80(mid - step, mid, mid + step, mode);
        void** m3 = sub_141AD3A80(last - 1 - 2 * step, last - 1 - step, last - 1, mode);
        void** piv_it = sub_141AD3A80(m1, m2, m3, mode);

        void* piv = *piv_it;
        *piv_it = *(last - 1);
        *(last - 1) = piv;

        void** eq_lo = first;
        void** eq_hi = last - 1;
        void** lo = first;
        void** hi = last - 1;

        for (;;) {
            u64 pk = w99c_sort_key(*(last - 1));
            while (w99c_sort_key(*lo) < pk) ++lo;
            do {
                --hi;
            } while (pk < w99c_sort_key(*hi) && hi != first);
            if (lo >= hi) break;

            void* tmp = *lo;
            *lo = *hi;
            *hi = tmp;

            if (w99c_sort_key(*lo) == pk) {
                void* s = *eq_lo;
                *eq_lo++ = *lo;
                *lo = s;
            }
            if (w99c_sort_key(*hi) == pk) {
                --eq_hi;
                void* s = *eq_hi;
                *eq_hi = *hi;
                *hi = s;
            }
            ++lo;
        }

        void* tmp_end = *lo;
        *lo = *(last - 1);
        *(last - 1) = tmp_end;

        void** left_end = lo - 1;
        for (void** p = first; p < eq_lo; ++p, --left_end) {
            void* s = *p;
            *p = *left_end;
            *left_end = s;
        }
        void** right_beg = lo + 1;
        for (void** p = last - 2; p > eq_hi; --p, ++right_beg) {
            void* s = *right_beg;
            *right_beg = *p;
            *p = s;
        }

        depth_limit >>= 1;
        WorldIntroSortRenderablesByKey(first, left_end + 1, depth_limit, mode);
        first = right_beg;
    }

    if ((last - first) > 32) {
        sub_141AD3B90(first, last, mode);
        return (last - first) * 8;
    }

    for (void** it = first + 1; it < last; ++it) {
        void* val = *it;
        u64 vk = w99c_sort_key(val);
        void** hole = it;
        while (hole != first && vk < w99c_sort_key(*(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
    return (last - first) * 8;
}

// 0x141B96640 (1628B) - WorldSpatialGridBuildAndQuery
void WorldSpatialGridBuildAndQuery(float inv_cell_size, int use_xy) {
    float bounds[6] = {3.4028234e38f, 3.4028234e38f, 3.4028234e38f,
                       -3.4028234e38f, -3.4028234e38f, -3.4028234e38f};

    u64 cur = ((qword_142BCB5F0 & 1uLL) == 0 && qword_142BCB5F0) ? qword_142BCB5F0 : 0;
    while (cur && (cur & 1uLL) == 0) {
        void* p = reinterpret_cast<void*>(cur);
        for (int i = 0; i < 3; ++i) {
            bounds[i] = std::fmin(bounds[i], w99c_at<float>(p, i * 4));
            bounds[i + 3] = std::fmax(bounds[i + 3], w99c_at<float>(p, 12 + i * 4));
        }
        cur = w99c_at<u64>(p, static_cast<std::ptrdiff_t>(dword_142BCB5E0) + 8);
    }

    u32 axes[2] = {0u, use_xy ? 1u : 2u};
    u32 dims[2] = {
        static_cast<u32>(static_cast<i32>((bounds[axes[0] + 3] - bounds[axes[0]]) * inv_cell_size) + 1),
        static_cast<u32>(static_cast<i32>((bounds[axes[1] + 3] - bounds[axes[1]]) * inv_cell_size) + 1),
    };
    int total_cells = static_cast<int>(dims[0] * dims[1]);
    tsg32_sc_141b98530(&dword_143253920, total_cells, dword_142BCB5E0);
    if (total_cells > 0) {
        sub_1404FFA10(qword_143253928, 0, 8uLL * static_cast<std::size_t>(total_cells));
    }

    cur = ((qword_142BCB5F0 & 1uLL) == 0 && qword_142BCB5F0) ? qword_142BCB5F0 : 0;
    while (cur && (cur & 1uLL) == 0) {
        void* p = reinterpret_cast<void*>(cur);
        u64 nxt = w99c_at<u64>(p, static_cast<std::ptrdiff_t>(dword_142BCB5E0) + 8);
        sub_141B92220(p, bounds, 0, axes, dims);
        cur = nxt;
    }

    cur = ((qword_142BCB5F0 & 1uLL) == 0 && qword_142BCB5F0) ? qword_142BCB5F0 : 0;
    while (cur && (cur & 1uLL) == 0) {
        void* p = reinterpret_cast<void*>(cur);
        u64 nxt = w99c_at<u64>(p, static_cast<std::ptrdiff_t>(dword_142BCB5E0) + 8);
        sub_141B95C40(p, bounds, 0, axes, dims);
        cur = nxt;
    }

    for (u32 i = 0; i < dword_143253920; ++i) {
        void* node = qword_143253928[i];
        while (node) {
            void* nxt = w99c_at<void*>(node, 136);
            sub_14020A260(node, 144);
            node = nxt;
        }
    }
    tsg32_sc_141b98530(&dword_143253920, 0, 0);
}

// 0x141B2D400 (1582B) - WorldUpdateModelWorldBounds
u32 WorldUpdateModelWorldBounds(void* inst) {
    void* model = w99c_at<void*>(inst, 72);
    const float* mat = reinterpret_cast<const float*>(static_cast<u8*>(model) + 256);
    float local_box[6];
    using GetBoxFn = void(__fastcall*)(void*, float*);
    void** vt = *reinterpret_cast<void***>(model);
    reinterpret_cast<GetBoxFn>(vt[37])(model, local_box);

    if (local_box[3] < local_box[0] || local_box[4] < local_box[1] || local_box[5] < local_box[2]) {
        float px = w99c_at<float>(inst, 116);
        float py = w99c_at<float>(inst, 120);
        float pz = w99c_at<float>(inst, 124);
        w99c_at<float>(inst, 80) = px;
        w99c_at<float>(inst, 84) = py;
        w99c_at<float>(inst, 88) = pz;
        w99c_at<float>(inst, 92) = px;
        w99c_at<float>(inst, 96) = py;
        w99c_at<float>(inst, 100) = pz;
    } else {
        sub_141B86E00(mat, local_box, static_cast<u8*>(inst) + 80);
    }

    u32 flags = w99c_at<u32>(inst, 60);
    u32 mflags = w99c_at<u32>(model, 8);
    flags ^= (flags ^ (mflags << 1)) & 0x40000000u;
    w99c_at<u32>(inst, 60) = flags;

    if ((flags & 0x40000000u) != 0) {
        float box[6];
        std::memcpy(box, static_cast<u8*>(model) + 452, 24);
        if ((w99c_at<u8>(model, 8) & 1u) == 0) {
            sub_14116D160(model);
        }
        for (int i = 0; i < 3; ++i) {
            box[i] = std::fmin(box[i], w99c_at<float>(model, 408 + i * 4));
            box[i + 3] = std::fmax(box[i + 3], w99c_at<float>(model, 420 + i * 4));
        }
        sub_141B86E00(mat, box, static_cast<u8*>(inst) + 256);

        float cx = (box[0] + box[3]) * 0.5f;
        float cy = (box[1] + box[4]) * 0.5f;
        float cz = (box[2] + box[5]) * 0.5f;
        float c4[4];
        for (int k = 0; k < 4; ++k) {
            c4[k] = cx * mat[k] + cy * mat[4 + k] + cz * mat[8 + k] + mat[12 + k];
        }
        float out_v3[3];
        sub_14159A530(out_v3, c4);
        std::memcpy(static_cast<u8*>(inst) + 104, out_v3, 12);
        return w99c_at<u32>(inst, 112);
    }

    float empty[6] = {3.4028234e38f, 3.4028234e38f, 3.4028234e38f,
                      -3.4028234e38f, -3.4028234e38f, -3.4028234e38f};
    std::memcpy(static_cast<u8*>(inst) + 256, empty, 24);
    std::memcpy(static_cast<u8*>(inst) + 104, static_cast<u8*>(inst) + 116, 12);
    return w99c_at<u32>(inst, 112);
}

// 0x141B50800 (1569B) - WorldTickStreamingTiles
void WorldTickStreamingTiles(void* mgr, const u32* frame_id) {
    u64 head = w99c_at<u64>(mgr, 136);
    u64 cur = ((head & 1uLL) == 0 && head) ? head : 0;
    i32 link_off = w99c_at<i32>(mgr, 120);

    while (cur && (cur & 1uLL) == 0) {
        void* node = reinterpret_cast<void*>(cur);
        u64 nxt = w99c_at<u64>(node, static_cast<std::ptrdiff_t>(link_off) + 8);
        if (w99c_at<u32>(node, 72) == *frame_id) break;
        sub_141B50960(mgr, frame_id, node, 0);
        if (w99c_at<u32>(node, 152)) {
            if ((w99c_at<u32>(node, 64) & 0x200u) != 0) {
                sub_141AABA30(static_cast<u8*>(mgr) + 168, 1, static_cast<u8*>(node) + 120);
                sub_141B506B0(static_cast<u8*>(mgr) + 200, 1, nullptr);
                u32 cnt = w99c_at<u32>(mgr, 200);
                w99c_at<void**>(mgr, 208)[cnt] = node;
                w99c_at<u32>(mgr, 200) = cnt + 1;
            }
        } else {
            sub_141B4EB70(mgr, node);
        }
        cur = nxt;
    }

    u32 fps = sub_14097AB00();
    if (fps) {
        u32 budget = 1000u / fps;
        if (budget < 1u) budget = 1u;
        if (budget > 200u) budget = 200u;
        u32 batch = w99c_at<u32>(mgr, 16) / budget;
        if (batch < 2u) batch = 2u;
        if (batch > 20u) batch = 20u;

        void* work[20];
        u32 n = 0;
        i32 loff = w99c_at<i32>(mgr, 144);
        u64 qcur = w99c_at<u64>(mgr, 160);
        if ((qcur & 1uLL) != 0) qcur = 0;
        while (qcur && (qcur & 1uLL) == 0 && n < batch) {
            work[n++] = reinterpret_cast<void*>(qcur);
            qcur = w99c_at<u64>(reinterpret_cast<void*>(qcur), static_cast<std::ptrdiff_t>(loff) + 8);
        }
        for (u32 i = 0; i < n; ++i) {
            sub_141B4F720(mgr);
            u64* link = reinterpret_cast<u64*>(static_cast<u8*>(work[i]) + loff);
            if (link[0]) {
                u64 prev = link[1];
                u64* prev_next = ((prev & 1uLL) != 0 || !prev)
                                     ? reinterpret_cast<u64*>(prev & ~1uLL)
                                     : reinterpret_cast<u64*>(prev + reinterpret_cast<std::intptr_t>(link) -
                                                              w99c_at<i32>(reinterpret_cast<void*>(link[0]), 8));
                *prev_next = link[0];
                w99c_at<u64>(reinterpret_cast<void*>(link[0]), 8) = link[1];
                link[0] = 0;
                link[1] = 0;
            }
            u64 tail = w99c_at<u64>(mgr, 152);
            link[0] = tail;
            link[1] = w99c_at<u64>(reinterpret_cast<void*>(tail), 8);
            w99c_at<u64>(reinterpret_cast<void*>(tail), 8) = reinterpret_cast<u64>(work[i]);
            w99c_at<u64>(mgr, 152) = reinterpret_cast<u64>(link);
        }
    } else {
        i32 loff = w99c_at<i32>(mgr, 48);
        u64 qcur = w99c_at<u64>(mgr, 64);
        if ((qcur & 1uLL) != 0) qcur = 0;
        while (qcur && (qcur & 1uLL) == 0) {
            u64 nxt = w99c_at<u64>(reinterpret_cast<void*>(qcur), static_cast<std::ptrdiff_t>(loff) + 8);
            sub_141B4F720(mgr);
            qcur = ((nxt & 1uLL) == 0 && nxt) ? nxt : 0;
        }
    }
}

// 0x141B793F0 (1539B) - WorldCullAndSubmitDoodadGroup
void WorldCullAndSubmitDoodadGroup(void* ctx, const void* frustum, void* group,
                                   const u8* indices, u32 count) {
    void* vis = w99c_at<void*>(w99c_at<void*>(ctx, 16), 88);
    u8 low_detail = (sub_141A4E110() < 5u) ? 1 : 0;

    for (u32 i = 0; i < count; ++i) {
        u32 idx = indices[i];
        void* entry = static_cast<u8*>(group) + 544 + 88 * static_cast<std::ptrdiff_t>(idx);
        u32 flags = w99c_at<u32>(entry, 16);
        if ((flags & 0x40u) == 0) {
            void* inst = w99c_at<void*>(entry, 32);
            if ((w99c_at<u8>(inst, 8) & 1u) != 0) {
                sub_141B69CB0(entry, low_detail, 65280);
                flags = w99c_at<u32>(entry, 16);
            }
        }
        if ((flags & 0x40u) == 0) continue;

        u16 eflags = w99c_at<u16>(entry, 24);
        if ((eflags & 0x100u) != 0) continue;

        u16 alpha_raw = w99c_at<u16>(group, 512 + 2 * static_cast<std::ptrdiff_t>(idx));
        if (alpha_raw) {
            float alpha = (alpha_raw == 0xFF00u) ? 1.0f : (static_cast<float>(alpha_raw) * 1.5318628e-5f);
            if (w99c_at<u8>(const_cast<void*>(frustum), 20) && (eflags & 0x40u) == 0) {
                const float* b = reinterpret_cast<const float*>(static_cast<u8*>(group) + 96 + 24 * idx);
                float sph[4];
                sph[0] = (b[0] + b[3]) * 0.5f;
                sph[1] = (b[1] + b[4]) * 0.5f;
                sph[2] = (b[2] + b[5]) * 0.5f;
                float dx = b[0] - sph[0];
                float dy = b[1] - sph[1];
                float dz = b[2] - sph[2];
                sph[3] = std::sqrt(dx * dx + dy * dy + dz * dz);
                alpha *= sub_141AC0310(vis, sph, 1);
            }
            if (alpha != 0.0f) {
                void* inst = w99c_at<void*>(entry, 32);
                w99c_at<float>(inst, 820) = alpha;
                sub_141AD9DD0(w99c_at<u8>(entry, 26), low_detail, 65280);
                sub_141ADAAF0(static_cast<u8*>(ctx) + 628, 0, inst);
                *sub_141B78380(static_cast<u8*>(ctx) + 712) = inst;
            }
        }
        if ((w99c_at<u32>(entry, 16) & 0x800u) != 0) {
            sub_141B6EE10(ctx, w99c_at<void*>(entry, 32), static_cast<u8*>(group) + 24 * (idx + 4));
        }
    }
}

// 0x1413B8550 (1676B) - WorldLoadSceneScriptPackageRecursive
void WorldLoadSceneScriptPackageRecursive(void* scene, int pkg_id) {
    W99cDb2Iter src{};
    W99cDb2Iter cur{};
    src.idx = -1;
    src.key = pkg_id;
    src.buf_ptr = src.inline_buf;
    src.count = 0;
    src.cap = 0x8000000000000400uLL;
    src.store = qword_142CECD98;
    src.target_key = pkg_id;
    sub_140700CF0(&src, &cur);

    u8 all_ok = 1;
    char script_buf[32768];
    while (cur.idx != -1) {
        using GetRecFn = void*(__fastcall*)(void*, int*);
        using NextFn = void(__fastcall*)(void*, int*);
        void** vt = *reinterpret_cast<void***>(cur.store);
        void* rec = reinterpret_cast<GetRecFn>(vt[5])(cur.store, &cur.idx);

        u16 script_id = w99c_db2_read_u16_col(sub_1407A4B30, rec, db2_get_bitfield_64, 32, 5, 24, 4);
        if (script_id) {
            script_buf[0] = '\0';
            const char* script_name = nullptr;
            u32 sid = script_id;
            u8 loaded_ok = 1;
            while (sid) {
                u8 e1 = 0, e2 = 0;
                void* srec = WowClientDB2_get_record_1408644B0(qword_142CEDA90, sid, nullptr, &e1);
                void* txt_obj = sub_140884F80(qword_142CEE630, sid, nullptr, &e2);
                if (txt_obj) sub_1407AB9B0(txt_obj);
                if (!srec) {
                    if (txt_obj) sub_1407ABB70(txt_obj);
                    loaded_ok = 0;
                    break;
                }
                if (!txt_obj) {
                    loaded_ok = 0;
                    break;
                }
                if (!script_name) {
                    const char* nm = rxml_name_14085ae20(txt_obj);
                    script_name = nm ? nm : "<UNKNOWN>";
                }
                const char* chunk = rxml_name_14085ae20(static_cast<u8*>(txt_obj) + 16);
                if (chunk) {
                    std::size_t cur_len = std::strlen(script_buf);
                    std::size_t rem = sizeof(script_buf) - 1 - cur_len;
                    if (rem > 0) {
                        std::strncat(script_buf + cur_len, chunk, rem);
                    }
                }
                sid = w99c_db2_read_u16_col(sub_1407A7F40, srec, db2_get_bitfield_64, 32, 5, 24, 4);
                sub_1407ABB70(txt_obj);
            }
            if (loaded_ok) {
                loaded_ok = sub_14147B0B0(w99c_at<void*>(scene, 472), script_name, script_buf);
            }
            if (!loaded_ok) all_ok = 0;
        } else {
            u16 child_pkg = w99c_db2_read_u16_col(sub_1407A4B30, rec, db2_get_bitfield_64, 56, 10, 48, 8);
            if (child_pkg) {
                WorldLoadSceneScriptPackageRecursive(scene, child_pkg);
            }
        }
        reinterpret_cast<NextFn>(vt[7])(cur.store, &cur.idx);
    }

    if (static_cast<i64>(cur.cap) >= 0) sub_14020B190(cur.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
    if (static_cast<i64>(src.cap) >= 0) sub_14020B190(src.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
    if (!all_ok) w99c_at<u8>(scene, 504) = 1;
}

// 0x141398DB0 (1534B) - WorldComputeSmoothSteeredMove
u8 WorldComputeSmoothSteeredMove(void* unit, const float* target_pos, int now_ms, int dt_ms,
                                 const float* fallback_dir, float* out_delta, float* out_dir,
                                 float* out_yaw, float* out_dir_xy) {
    float cur_yaw = static_cast<float>(cfg16_1414000c0());
    float cur_pos[3];
    using GetPosFn = void(__fastcall*)(void*, float*);
    void** vt = *reinterpret_cast<void***>(unit);
    reinterpret_cast<GetPosFn>(vt[57])(unit, cur_pos);

    if (!sub_1411A3DA0() || !w99c_at<void*>(unit, 6784)) return 0;
    if ((w99c_at<u32>(w99c_at<void*>(unit, 392), 356) & 0x100000u) != 0) return 0;
    using GetTransportFn = u64*(__fastcall*)(void*);
    if ((reinterpret_cast<GetTransportFn>(vt[66])(unit)[1] >> 58) != 0) return 0;

    void* mv = static_cast<u8*>(unit) + 5600;
    if (cfgrt_14119eff0(mv)) {
        if (cfgrt_141192f00(mv, 67931720uLL)) return 0;
        void* sp = sub_141191D60(mv);
        if (sp && w99c_at<u8>(sp, 12)) return 0;
    }

    bool is_close_mode = cfgrt_14139a420(mv) != 0 || ((w99c_at<u64>(w99c_at<void*>(unit, 392), 56) >> 58) != 0);
    float pred_pos[3] = {0.0f, 0.0f, 0.0f};
    float pred_dir[3] = {0.0f, 0.0f, 0.0f};
    sub_141191B40(mv, is_close_mode ? 500uLL : 1000uLL, pred_pos, pred_dir);

    float dx = pred_pos[0] - cur_pos[0];
    float dy = pred_pos[1] - cur_pos[1];
    float dz = pred_pos[2] - cur_pos[2];
    float dist2d_sq = dx * dx + dy * dy;
    float dist2d = std::sqrt(dist2d_sq);
    if (dist2d < 1.0e-5f) {
        out_delta[0] = pred_pos[0] - w99c_at<float>(unit, 5700);
        out_delta[1] = pred_pos[1] - w99c_at<float>(unit, 5704);
        out_delta[2] = pred_pos[2] - w99c_at<float>(unit, 5708);
        float tdx = target_pos[0] - pred_pos[0];
        float tdy = target_pos[1] - pred_pos[1];
        if (std::sqrt(tdx * tdx + tdy * tdy) >= 1.0e-5f) {
            out_dir[0] = pred_dir[0];
            out_dir[1] = pred_dir[1];
            out_dir[2] = pred_dir[2];
            *out_yaw = std::atan2(pred_dir[1], pred_dir[0]);
        } else {
            *out_yaw = cur_yaw;
            out_dir[0] = fallback_dir[0];
            out_dir[1] = fallback_dir[1];
            out_dir[2] = fallback_dir[2];
        }
        out_dir_xy[0] = out_dir[0];
        out_dir_xy[1] = out_dir[1];
        sub_1411A8480();
        return 1;
    }

    float dist3d = std::sqrt(dist2d_sq + dz * dz);
    float inv3d = 1.0f / dist3d;
    float dir3[3] = {dx * inv3d, dy * inv3d, dz * inv3d};
    float steer_dir[3] = {0.0f, 0.0f, 0.0f};
    float penalty = 0.0f;
    u32 dist_bits = 0;
    std::memcpy(&dist_bits, &dist3d, sizeof(dist_bits));
    if (sub_141398B30(unit, w99c_at<void*>(unit, 6784), cur_pos, dir3, dist_bits, now_ms, steer_dir, &penalty)) {
        dir3[0] = steer_dir[0];
        dir3[1] = steer_dir[1];
    }

    out_dir[0] = fallback_dir[0];
    out_dir[1] = fallback_dir[1];
    out_dir[2] = fallback_dir[2];
    *out_yaw = cur_yaw;

    float sd2d = std::sqrt(dir3[0] * dir3[0] + dir3[1] * dir3[1]);
    if (sd2d > 1.0e-4f && (std::fabs(dz * inv3d) / dist2d) < 11.5f) {
        dir3[0] /= sd2d;
        dir3[1] /= sd2d;
        (void)std::atan2(dir3[1], dir3[0]);
        *out_yaw = cfg16_141599750();
    }

    float sy = std::sin(*out_yaw);
    float cy = std::cos(*out_yaw);
    float speed = sub_141190FC0(mv, 0, 0);
    float boost = 1.0f;
    float tx = target_pos[0] - cur_pos[0];
    float ty = target_pos[1] - cur_pos[1];
    float tz = target_pos[2] - cur_pos[2];
    if (tx * tx + ty * ty + tz * tz > 1.0e-4f) {
        float px = pred_pos[0] - target_pos[0];
        float py = pred_pos[1] - target_pos[1];
        float pz = pred_pos[2] - target_pos[2];
        float plen = px * px + py * py + pz * pz;
        if (plen > 2.3841858e-7f) {
            float inv = 1.0f / std::sqrt(plen);
            px *= inv;
            py *= inv;
            pz *= inv;
        }
        float dot = (px * tx + py * ty + pz * tz) * 0.36363637f;
        if (dot < -1.0f) dot = -1.0f;
        if (dot > 1.0f) dot = 1.0f;
        boost = dot * 0.5f + 1.0f;
    }

    float align = cy * dir3[0] + sy * dir3[1];
    float scale = (align >= 0.0f) ? (boost * (align * 0.5f + 0.5f)) : 0.0f;
    float step = (1.0f - penalty) * scale * (speed * 0.001f) * static_cast<float>(dt_ms);
    float nx = cur_pos[0] + cy * step;
    float ny = cur_pos[1] + sy * step;
    float nz = cur_pos[2];

    float rx = target_pos[0] - nx;
    float ry = target_pos[1] - ny;
    float rz = target_pos[2] - nz;
    float rlen = std::sqrt(rx * rx + ry * ry + rz * rz);
    float mode_scale = is_close_mode ? 0.36f : 1.0f;
    float max_r = 2.75f;
    void* mover = w99c_at<void*>(unit, 5816);
    if ((w99c_at<u32>(mover, 24) & 0x1000u) == 0) {
        float mx = w99c_at<float>(mover, 504) - target_pos[0];
        float my = w99c_at<float>(mover, 508) - target_pos[1];
        float mz = w99c_at<float>(mover, 512) - target_pos[2];
        float md = mx * mx + my * my + mz * mz;
        if (md < 1.0f) max_r = std::sqrt(md);
    }
    float lim_hi = max_r * mode_scale;
    float lim_lo = 2.25f * mode_scale;
    void* steer = w99c_at<void*>(unit, 6784);
    if (rlen <= lim_hi) {
        if (rlen <= lim_lo) {
            w99c_at<u32>(steer, 40) = 0;
        } else {
            float span = lim_hi - lim_lo;
            float t = (rlen - lim_lo) / span;
            float inv = 1.0f / rlen;
            nx += (rx * inv) * span * t * t;
            ny += (ry * inv) * span * t * t;
            nz += (rz * inv) * span * t * t;
            if (!w99c_at<u32>(steer, 40)) w99c_at<u32>(steer, 40) = static_cast<u32>(now_ms);
        }
    } else {
        float excess = rlen - lim_hi;
        float inv = 1.0f / rlen;
        nx += (rx * inv) * excess;
        ny += (ry * inv) * excess;
        nz += (rz * inv) * excess;
        if (!w99c_at<u32>(steer, 40)) w99c_at<u32>(steer, 40) = static_cast<u32>(now_ms);
    }

    out_delta[0] = nx - w99c_at<float>(unit, 5700);
    out_delta[1] = ny - w99c_at<float>(unit, 5704);
    out_delta[2] = nz - w99c_at<float>(unit, 5708);

    float mdx = nx - cur_pos[0];
    float mdy = ny - cur_pos[1];
    float mdz = nz - cur_pos[2];
    float mlen = std::sqrt(mdx * mdx + mdy * mdy + mdz * mdz);
    if (mlen <= 1.0e-4f) return 1;
    float minv = 1.0f / mlen;
    out_dir[0] = mdx * minv;
    out_dir[1] = mdy * minv;
    out_dir[2] = mdz * minv;
    out_dir_xy[0] = out_dir[0];
    out_dir_xy[1] = out_dir[1];
    sub_1411A8480();
    return 1;
}
