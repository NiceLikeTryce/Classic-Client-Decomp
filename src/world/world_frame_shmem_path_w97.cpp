// Wave 97: world WorldFrame pick, MessageShmem read, TactPath tail slice, SceneWindowOutImpl ctor.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>
#include <intrin.h>

extern void* g_w97al_shmem_ack_142bddf40[];
extern void* g_w97al_swo_vft0_142924308;
extern void* g_w97al_swo_vft1_142924348;

namespace {

using i8 = std::int8_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kWfFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";
static constexpr const char* kShmemFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageShmem.cpp";
static constexpr const char* kPathFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_types\\1.18.1.18\\source\\Path.cpp";
static constexpr const char* kSwoFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\client\\SceneWindowOutImpl.cpp";

inline u32 fnv1a_tail_al(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void* w90c_ref_make_141295540(void* obj); // 0x141296140
extern void* w97p_area_mgr_141304630(); // 0x141305230
extern std::uint8_t* w97x_find_actor_141304640(void* mgr, void* key); // 0x141305240
extern void* w97x_actor_world_mat_141411d60(const void* actor, void* out); // 0x141412960
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern void tact_mutex_lock_1404e0d10(void* cs); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* cs); // 0x1404E1940
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
static inline void Adapt_w57b_LogBegin(void* _a0, const char* _a1, std::int32_t _a2) { w57b_LogBegin(reinterpret_cast<TactLogBuf*>(_a0), _a1, static_cast<i32>(_a2)); }
struct TactLogBuf;
extern "C" void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
static inline void Adapt_w57b_LogEnd(void* _a0) { w57b_LogEnd(reinterpret_cast<TactLogBuf*>(_a0)); }
struct TactLogBuf;
extern "C" void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
static inline void Adapt_w57b_LogFlush(void* _a0) { w57b_LogFlush(reinterpret_cast<TactLogBuf*>(_a0)); }
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30

extern std::uint8_t w97al_wf_hit_14135e4e0(void* obj, void* ctx); // 0x14135F0E0
extern std::uint8_t w97al_wf_pick_14135f0a0(void* obj, void* out, void* wf, void* out2, void* ctx); // 0x14135FCA0
extern void w97al_guid_conv_1413a81d0(void* out, void* zero); // 0x1413A8DD0
extern void* w97al_actor_so_141411900(void* actor); // 0x141412500
extern void* w97al_so_bbox_141411d60_stub(void* so); // 0x141A4EEA0
extern void w97al_bbox_xform_141b86e00(const void* mat, const void* box, void* out); // 0x141B87A00
extern std::uint8_t w97al_shm_lock_1422933c0(void* guard); // 0x142293FC0
extern std::uint8_t w97al_shm_read_14228a650(void* shm, std::uint32_t pid); // 0x14228B250
extern std::uint8_t w97al_shm_write_14228a870(void* shm, std::uint32_t pid, void* data, std::uint64_t len); // 0x14228B470
extern std::uint8_t w97al_shm_unlock_142293420(void* guard); // 0x142294020
extern void w97al_shm_close_142293320(void* guard); // 0x142293F20
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern "C" void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
static inline void Adapt_w92b_log_u32_alt_1403de810(void* _a0, std::uint32_t _a1) { w92b_log_u32_alt_1403de810(reinterpret_cast<TactLogBuf*>(_a0), static_cast<u32>(_a1)); }
extern void w95k_ime_res_140214550(void* vec); // 0x140214550
struct PbSmallStr;
extern "C" void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
static inline void Adapt_pb_str_ctor_len_140200210(void* _a0, const char* _a1, std::uint64_t _a2) { pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(_a0), _a1, static_cast<std::size_t>(_a2)); }
extern void w97al_path_err_1421d0680(void* out); // 0x1421D1280
extern void tact_vfs_path_copy_1421cd840(void* dst, const void* src); // 0x1421CE440
extern void w97al_swo_sub_142270d70(void* dst, const void* src); // 0x142271970
extern void* w97al_swo_cbs_142274380(void* self, void* tmp); // 0x142274F80
extern void w97al_swo_bind_142279bb0(void* dst, void* src); // 0x14227A7B0
extern void w97al_swo_dtor_142271230(void* tmp); // 0x142271E30
extern void tact_lock_init_1404e0d20(void* p); // 0x1404E1920
extern void w97al_map_clear_141f9a7f0(void* m); // 0x141F9B3F0

struct W97alLog {
    u64 a;
    const char* fmt;
    u8* buf;
    u64 cap;
    u64 len;
    i32 lvl;
    i32 pad;
    const char* tag;
    u8 storage[568];
};

static void shmem_log_err(const char* fmt, i32 line, i32 val, bool is_pid) {
    W97alLog log{};
    log.fmt = fmt;
    log.buf = log.storage;
    log.cap = 512;
    log.lvl = 4;
    log.tag = "BNL_Scene";
    Adapt_w57b_LogBegin(&log, kShmemFile, line);
    if (is_pid) Adapt_w92b_log_u32_alt_1403de810(&log, static_cast<u32>(val));
    else tact_log_u32_1403ddbc0(&log, val);
    Adapt_w57b_LogEnd(&log);
    Adapt_w57b_LogFlush(&log);
}

} // namespace

// 0x141BA3E40 (652B) [IDA 0x141BA3240]
u8 WorldFramePickObject(void* wf, u8* out) {
    u8 guid[16];
    std::memcpy(guid, out, 16);
    u32 kind = static_cast<u32>(*w97_at<u64>(guid, 8) >> 58);
    if (kind <= 19u && (526432u & (1u << kind)) != 0) {
        u8* obj = w90_taxi_lookup_141484770(guid, 64, kWfFile, 1456);
        if (obj && w97al_wf_hit_14135e4e0(obj, *w97_at<void*>(out, 16))) {
            void* disp = *w97_at<void*>(obj, 8);
            *w97_at<void*>(out, 24) = disp ? w90c_ref_make_141295540(disp) : nullptr;
            std::memcpy(out + 32, obj + 1216, 24);
            *w97_at<float>(out, 56) =
                reinterpret_cast<float (*)(void*)>((*reinterpret_cast<void***>(disp))[11])(disp);
            std::memcpy(out + 60, obj + 1152, 64);
            if (w97al_wf_pick_14135f0a0(obj, out, wf, out, *w97_at<void*>(out, 16))) {
                if ((*w97_at<u64>(obj, 424) >> 58) != 0) std::memcpy(out, obj + 416, 16);
                return 1;
            }
        }
    } else if (kind == 20u) {
        u64 hi = *w97_at<u64>(guid, 8);
        if ((hi >> 58) != 20ull && (hi >> 58) != 0) {
            u64 zero[2]{};
            u8 conv[24]{};
            w97al_guid_conv_1413a81d0(conv, zero);
            hi = *w97_at<u64>(conv, 8);
        }
        if (static_cast<u16>(hi >> 42) == 1u) {
            if (u8* actor = w97x_find_actor_141304640(w97p_area_mgr_141304630(), guid)) {
                void* so = w97al_actor_so_141411900(actor);
                if (so && w96e_pos_obj_ok_141a574e0(so)) {
                    u8 mat[64];
                    w97x_actor_world_mat_141411d60(actor, mat);
                    void* box = w97al_so_bbox_141411d60_stub(so);
                    w97al_bbox_xform_141b86e00(mat, box, out + 32);
                    *w97_at<void*>(out, 24) = so;
                    void* disp = *w97_at<void*>(actor, 8);
                    *w97_at<float>(out, 56) =
                        reinterpret_cast<float (*)(void*)>((*reinterpret_cast<void***>(disp))[11])(disp);
                    std::memcpy(out + 60, mat, 64);
                    if ((*w97_at<u64>(actor, 104) >> 58) != 0) std::memcpy(out, actor + 96, 16);
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x14228A9F0 (648B) [IDA 0x142289DF0]
u32 MessageShmemReadMessages(u64* shm, u64* out_vec) {
    tact_mutex_lock_1404e0d10(shm + 6);
    u64* p = reinterpret_cast<u64*>(out_vec[0]);
    for (u64 i = 0; i < out_vec[1]; ++i, p += 5) {
        if (static_cast<i64>(p[2]) >= 0) w57a_SMemFree(reinterpret_cast<void*>(p[0]), ".D", -6);
    }
    out_vec[1] = 0;

    struct Guard { u64 mtx; u8 locked; } g{ shm[18], 0 };
    u32 rc = 1;
    if (!w97al_shm_lock_1422933c0(&g)) {
        shmem_log_err("failed to lock shmem mutex | '%d'", 105, *w97_at<i32>(g.mtx, 52), false);
    } else if (!w97al_shm_read_14228a650(shm, *reinterpret_cast<u32*>(shm))) {
        shmem_log_err("failed to read origin process block for pid: '%d'", 112, *reinterpret_cast<i32*>(shm), true);
    } else if (shm[21] > 2 && !w97al_shm_write_14228a870(shm, *reinterpret_cast<u32*>(shm), g_w97al_shmem_ack_142bddf40[0], 2)) {
        shmem_log_err("failed to write to origin process block for pid: '%d'", 123, *reinterpret_cast<i32*>(shm), true);
    } else {
        rc = 0;
        if (!w97al_shm_unlock_142293420(&g)) {
            shmem_log_err("failed to unlock shmem mutex | '%d'", 133, *w97_at<i32>(g.mtx, 52), false);
            rc = 1;
        }
        u64 len = shm[21];
        if (len > 1) {
            const char* data = reinterpret_cast<const char*>(shm[20]);
            u64 start = 0;
            u64 i = 0;
            while (i + 1 < len) {
                if (data[i] == '|' && data[i + 1] == '|') {
                    if (i != start) {
                        if (out_vec[1] == (out_vec[2] & 0x7FFFFFFFFFFFFFFFull)) w95k_ime_res_140214550(out_vec);
                        void* dst = reinterpret_cast<u8*>(out_vec[0]) + out_vec[1] * 40;
                        const char* s = data + start;
                        Adapt_pb_str_ctor_len_140200210(dst, s, std::strlen(s));
                        ++out_vec[1];
                    }
                    i += 2;
                    start = i;
                } else {
                    ++i;
                }
            }
        }
    }
    w97al_shm_close_142293320(&g);
    tact_mutex_unlock_1404e0d40(shm + 6);
    return rc;
}

// 0x1421D260F (641B) [IDA 0x1421D1A0F]
u8* TactPathTailSlice(const u8* self, u8* out, i32 count) {
    u16 text_len = *w97_at<const u16>(self, 114);
    u16 seg_cnt = *w97_at<const u16>(self, 112);
    if (text_len && !seg_cnt) {
        std::memset(out, 0, 116);
        std::memcpy(out + 40, "<invalid>", 9);
        *w97_at<u16>(out, 114) = 9;
        return out;
    }
    if (count == 0) {
        std::memset(out, 0, 116);
        return out;
    }
    i32 n = count < 0 ? (static_cast<i32>(seg_cnt) + count) : count;
    if (n < 0 || n > static_cast<i32>(seg_cnt)) {
        w97al_path_err_1421d0680(out);
        return out;
    }
    if (n == static_cast<i32>(seg_cnt)) {
        tact_vfs_path_copy_1421cd840(out, self);
        return out;
    }

    const u8* segs = (seg_cnt <= 8) ? self : *w97_at<const u8* const>(self, 32);
    const u8* chars = (text_len <= 64) ? (self + 40) : *w97_at<const u8* const>(self, 104);
    u32 first = static_cast<u32>(seg_cnt) - static_cast<u32>(n);
    u32 total_ch = 0;
    for (u32 i = 0; i < static_cast<u32>(n); ++i) total_ch += segs[(first + i) * 4 + 2];

    const u32 h = fnv1a_tail_al(kPathFile);
    u8* nchars = (total_ch <= 64) ? (out + 40)
        : static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(static_cast<i32>(total_ch), 11, kPathFile, h, 941));
    u8* nsegs = (n <= 8) ? out
        : static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(n * 4, 11, kPathFile, h, 945));
    std::memset(out, 0, 116);
    if (n > 8) {
        std::memset(nsegs, 0, static_cast<std::size_t>(n) * 4);
        *w97_at<u8*>(out, 32) = nsegs;
    }
    if (total_ch > 64) *w97_at<u8*>(out, 104) = nchars;

    u16 off = 0;
    for (i32 i = 0; i < n; ++i) {
        const u16* s = reinterpret_cast<const u16*>(segs + (first + i) * 4);
        u16 slen = s[1];
        reinterpret_cast<u16*>(nsegs + i * 4)[0] = off;
        reinterpret_cast<u16*>(nsegs + i * 4)[1] = slen;
        w92_memmove_1404ffe30(nchars + off, chars + s[0], static_cast<u8>(slen));
        off = static_cast<u16>(off + static_cast<u8>(slen));
    }
    *w97_at<u16>(out, 112) = static_cast<u16>(n);
    *w97_at<u16>(out, 114) = static_cast<u16>(total_ch);
    return out;
}

// 0x1422716F0 (632B) [IDA 0x142270AF0]
u8* SceneWindowOutImplCtor(u8* self, const u8* cfg) {
    *reinterpret_cast<void**>(self) = g_w97al_swo_vft0_142924308;
    *w97_at<void*>(self, 8) = &g_w97al_swo_vft1_142924348;
    std::memcpy(self + 16, cfg, 8);
    Adapt_pb_str_ctor_len_140200210(self + 24, *w97_at<const char* const>(cfg, 8), *w97_at<const u64>(cfg, 16));
    Adapt_pb_str_ctor_len_140200210(self + 64, *w97_at<const char* const>(cfg, 48), *w97_at<const u64>(cfg, 56));
    Adapt_pb_str_ctor_len_140200210(self + 104, *w97_at<const char* const>(cfg, 88), *w97_at<const u64>(cfg, 96));
    std::memcpy(self + 144, cfg + 128, 16);
    w97al_swo_sub_142270d70(self + 160, cfg + 144);
    u8 tmp[696]{};
    w97al_swo_bind_142279bb0(self + 640, w97al_swo_cbs_142274380(self, tmp));
    w97al_swo_dtor_142271230(tmp);
    tact_lock_init_1404e0d20(self + 2000);
    tact_lock_init_1404e0d20(self + 2008);
    std::memset(self + 2016, 0, 264);
    *w97_at<u64>(self, 2096) = 0x800000000000000Full;
    *w97_at<u8*>(self, 2080) = self + 2104;
    *w97_at<u64>(self, 2224) = 1;
    u8* node = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(40, 11, kSwoFile, fnv1a_tail_al(kSwoFile), 565));
    if (node) {
        *reinterpret_cast<u64*>(node) = 0;
        *w97_at<u8*>(node, 8) = node;
        *w97_at<u8*>(node, 16) = node;
        node[24] = 0;
        *w97_at<u64>(node, 32) = 0;
    }
    void* old = *w97_at<void*>(self, 2144);
    *w97_at<u8*>(self, 2144) = node;
    if (old) {
        w97al_map_clear_141f9a7f0(old);
        blz_free_sized_14020a260(old, 40);
    }
    return self;
}
