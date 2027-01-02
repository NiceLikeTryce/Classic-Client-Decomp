// Wave 97: world MessageSerializer ImeCommit, ObjectMgrClient process update, MapObjRead batch merge x2.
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
#include <malloc.h>

extern std::uint8_t g_w97p_empty_val_14329d178[16];
extern std::uint8_t* g_w97ac_map_mgr_142fd36a8;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kMsgSerFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
static constexpr const char* kObjMgrFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\ObjectMgrClient\\ObjectMgrClient.cpp";
static constexpr const char* kMapObjFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapObjRead.cpp";
static constexpr const char* kStrTag = ".D";

inline u32 fnv1a_tail_ac(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97acKey {
    u32 len;
    u16 type;
    u16 flags;
    u64 ptr_tagged;
};

struct W97acLogMsg {
    u64 f00;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    i32 pad2c;
    const char* cat;
};

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::uint8_t* w97p_map_find_1402874f0(const void* map, const void* key); // 0x1402880F0
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
static inline void Adapt_w57b_LogBegin(void* _a0, const char* _a1, std::int32_t _a2) { w57b_LogBegin(reinterpret_cast<TactLogBuf*>(_a0), _a1, static_cast<i32>(_a2)); }
struct TactLogBuf;
extern "C" void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
static inline void Adapt_w57b_LogEnd(void* _a0) { w57b_LogEnd(reinterpret_cast<TactLogBuf*>(_a0)); }
struct TactLogBuf;
extern "C" void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
static inline void Adapt_w57b_LogFlush(void* _a0) { w57b_LogFlush(reinterpret_cast<TactLogBuf*>(_a0)); }
extern void telemetry_str_from_cstr_140382be0(void* dst, const void* src); // 0x1403837E0

extern u32 w94k_stamp_1411cefd0(); // 0x1411CEFD0
extern void w94d_ma_log_140214090(const char* fmt, std::int32_t a, std::int32_t b); // 0x140214090
extern void w97ac_destroy_hdr_14148b2a0(void* hdr); // 0x14148BEA0
extern void w97ac_read_u8_1405b8480(void* bs, std::uint8_t* out); // 0x1405B9080
extern void w97ac_read_guid_1402aa770(void* bs, void* out); // 0x1402AB370
extern void w97ac_guid_str_1402af800(const void* g, char* buf, std::int32_t cap); // 0x1402B0400
extern std::int32_t w97ac_upd_values_141487dc0(void* ctx); // 0x1414889C0
extern std::uint8_t* w97ac_find_obj_141489330(const void* g, std::uint64_t* out_flag); // 0x141489F30
extern std::int32_t w97ac_read_create_141488180(void* obj, void* data, void* bs, std::int32_t a, std::int32_t b, void* dst); // 0x141488D80
extern void w97ac_ev_a_140a82600(void* ev); // 0x140A83200
extern void w97ac_ev_b_140a825c0(void* ev); // 0x140A831C0
extern void w97y_ev_post_1402bcd10(void* ev); // 0x1402BD910
extern std::int32_t w97ac_skip_create_14148adb0(void* bs); // 0x14148B9B0
extern std::uint8_t w97ac_apply_updates_14148a430(void* ctx, std::uint32_t count, void* bs, std::uint64_t* out_a, std::uint8_t* out_b, void* v0, void* v1); // 0x14148B030
extern void w97ac_post_apply_1412644b0(std::uint64_t a, std::uint8_t b); // 0x1412650B0
extern std::uint8_t w97ac_mat_skip_141a8bec0(std::uint32_t tex_id); // 0x141A8CAC0

static W97acKey make_ack(const char* s, u32 len) noexcept {
    return W97acKey{ len, 0, 1029u, reinterpret_cast<u64>(s) & 0x0000FFFFFFFFFFFFull };
}

static bool has_acf(const u32* msg, const char* s, u32 len, u64 end) noexcept {
    W97acKey k = make_ack(s, len);
    return reinterpret_cast<u64>(w97p_map_find_1402874f0(msg, &k)) != end;
}

static const u8* get_acf(const u32* msg, const char* s, u32 len) noexcept {
    W97acKey k = make_ack(s, len);
    u64 end = (*w97_at<const u64>(msg, 2) & 0x0000FFFFFFFFFFFFull) + 32ull * msg[0];
    u8* found = w97p_map_find_1402874f0(msg, &k);
    if (reinterpret_cast<u64>(found) == end) {
        std::memset(g_w97p_empty_val_14329d178, 0, sizeof(g_w97p_empty_val_14329d178));
        return g_w97p_empty_val_14329d178;
    }
    return found + 16;
}

static u32 batch_start(const u8* b) noexcept {
    u32 lo = *w97_at<const u16>(b, 18);
    return (b[22] & 4u) ? (lo | (static_cast<u32>(b[0]) << 16)) : lo;
}

static u32 batch_end(const u8* b) noexcept {
    u32 lo = *w97_at<const u16>(b, 20);
    return (b[22] & 4u) ? (lo | (static_cast<u32>(b[1]) << 16)) : lo;
}

static void batch_set_range(u8* b, u32 s, u32 e) noexcept {
    b[0] = static_cast<u8>(s >> 16);
    *w97_at<u16>(b, 18) = static_cast<u16>(s);
    b[1] = static_cast<u8>(e >> 16);
    *w97_at<u16>(b, 20) = static_cast<u16>(e);
}

} // namespace

// 0x14227D3E0 (1110B) [IDA 0x14227C7E0]
void MessageSerializerOnImeCommit(u8* self, const u32* msg) {
    u64 end = (*w97_at<const u64>(msg, 2) & 0x0000FFFFFFFFFFFFull) + 32ull * msg[0];
    if (!has_acf(msg, "text", 4, end) || !has_acf(msg, "replace_from", 12, end) ||
        !has_acf(msg, "replace_to", 10, end) || !has_acf(msg, "relative_cursor_pos", 19, end)) {
        char buf[560]{};
        W97acLogMsg log{ 0, "Received scene ime commit event with missing fields.", buf, 512, 0, 4, 0, "BNL_Scene" };
        Adapt_w57b_LogBegin(&log, kMsgSerFile, 637);
        Adapt_w57b_LogEnd(&log);
        Adapt_w57b_LogFlush(&log);
        return;
    }

    i32 cursor_pos = *reinterpret_cast<const i32*>(get_acf(msg, "relative_cursor_pos", 19));
    i32 replace[2];
    replace[0] = *reinterpret_cast<const i32*>(get_acf(msg, "replace_from", 12));
    replace[1] = *reinterpret_cast<const i32*>(get_acf(msg, "replace_to", 10));
    const u8* txt = get_acf(msg, "text", 4);
    if ((*w97_at<const u16>(txt, 14) & 0x1000u) == 0) {
        txt = reinterpret_cast<const u8*>(*w97_at<const u64>(txt, 8) & 0x0000FFFFFFFFFFFFull);
    }

    u64 str[5]{};
    telemetry_str_from_cstr_140382be0(str, txt);
    u64 raw = reinterpret_cast<u64>(self + 448);
    u64 cb = (*reinterpret_cast<u8*>(raw) & 1u) ? (*reinterpret_cast<u64*>(raw) & ~1ull) : raw;
    using CbFn = void(__fastcall*)(u64, void*, i32*, i32*);
    (*reinterpret_cast<CbFn**>(cb))[1](cb, str, replace, &cursor_pos);
    if (static_cast<i64>(str[2]) >= 0) {
        w57a_SMemFree(reinterpret_cast<void*>(str[0]), kStrTag, -6);
    }
}

// 0x14148AC40 (1000B) [IDA 0x14148A040]
u8 ObjectMgrProcessUpdateMessage(u8* msg) {
    i32 cur_map = w94k_stamp_1411cefd0();
    i32 expected = *w97_at<i32>(g_w97ac_map_mgr_142fd36a8, 488);
    i32 msg_map = *w97_at<u16>(msg, 36);
    if (msg_map != expected) {
        w94d_ma_log_140214090("Received mismatched map ID (%d while on %d) in object update message -- ignoring", msg_map, expected);
        return 1;
    }

    u32 count = *w97_at<u32>(msg, 32);
    void* heap_ids = nullptr;
    void* heap_recs = nullptr;
    u64 id_bytes = 4ull * count;
    u32* ids = (id_bytes <= 0x8000u)
        ? static_cast<u32*>(_alloca(static_cast<std::size_t>((id_bytes + 15) & ~15ull)))
        : static_cast<u32*>(heap_ids = Adapt_w57a_AllocTagged(static_cast<i32>(id_bytes), 43, kObjMgrFile, fnv1a_tail_ac(kObjMgrFile), 2381, 0));
    u64 rec_bytes = 456ull * count;
    u8* recs = (rec_bytes <= 0x8000u)
        ? static_cast<u8*>(_alloca(static_cast<std::size_t>((rec_bytes + 15) & ~15ull)))
        : static_cast<u8*>(heap_recs = Adapt_w57a_AllocTagged(static_cast<i32>(rec_bytes), 43, kObjMgrFile, fnv1a_tail_ac(kObjMgrFile), 2382, 0));

    std::memset(recs, 0, static_cast<std::size_t>(rec_bytes));
    if (msg[584]) w97ac_destroy_hdr_14148b2a0(msg + 40);

    struct IdVec { u32 count; u32 pad; u32* data; } id_vec{ count, 0, ids };
    struct RecVec { u32 count; u32 pad; u8* data; } rec_vec{ count, 0, recs };
    struct Ctx { i32 map; i32 flags; } ctx{ cur_map, *w97_at<i32>(msg, 24) };

    u8 ok = 0;
    u8 kind = 0xFFu;
    u8 cur_guid[16]{};
    u64 out_a = 0;
    bool failed = false;

    for (u32 i = 0; i < count; ++i) {
        u8 prev_guid[16];
        std::memcpy(prev_guid, cur_guid, 16);
        w97ac_read_u8_1405b8480(msg + 592, &kind);
        if (kind <= 2u) {
            i32 saved = *w97_at<i32>(msg, 620);
            w97ac_read_guid_1402aa770(msg + 592, cur_guid);
            *w97_at<i32>(msg, 620) = saved;
        }
        if (kind == 0) {
            u8 g[16]{};
            w97ac_read_guid_1402aa770(msg + 592, g);
            if (u8* obj = w97ac_find_obj_141489330(g, &out_a)) {
                if (!w97ac_read_create_141488180(obj, *w97_at<void*>(obj, 16), msg + 592, 0, 0, recs + 456ull * i)) {
                    failed = true;
                    break;
                }
                if (static_cast<u32>(out_a)) {
                    u8 ev[48]{};
                    w97ac_ev_a_140a82600(ev);
                    std::memcpy(ev + 32, g, 16);
                    w97y_ev_post_1402bcd10(ev);
                }
            } else {
                u8 ev[48]{};
                w97ac_ev_b_140a825c0(ev);
                std::memcpy(ev + 32, g, 16);
                w97y_ev_post_1402bcd10(ev);
                if (!w97ac_skip_create_14148adb0(msg + 592)) {
                    failed = true;
                    break;
                }
            }
        } else if (kind <= 2u) {
            if (!w97ac_upd_values_141487dc0(&ctx)) {
                failed = true;
                break;
            }
        } else {
            char tmp[192]{};
            w97ac_guid_str_1402af800(prev_guid, tmp, 128);
            failed = true;
            break;
        }
        ids[i] = *w97_at<u32>(msg, 620);
    }

    if (!failed) {
        *w97_at<u32>(msg, 620) = 0;
        ok = w97ac_apply_updates_14148a430(&ctx, count, msg + 592, &out_a, &kind, &id_vec, &rec_vec);
        if (ok && out_a) w97ac_post_apply_1412644b0(out_a, kind);
    }
    if (heap_ids) w57a_SMemFree(heap_ids, kObjMgrFile, 2426);
    if (heap_recs) w57a_SMemFree(heap_recs, kObjMgrFile, 2427);
    return ok;
}

// 0x141AF35B0 (960B) [IDA 0x141AF29B0]
void MapObjBuildBatchesPassA(u8* grp) {
    u8* root = *w97_at<u8*>(grp, 24);
    if (((root[856] & 8u) != 0 && (*w97_at<u32>(grp, 40) & 0x400u) != 0) ||
        (grp[44] & 0x20u) != 0) {
        return;
    }

    u32 src_count = *w97_at<u32>(grp, 412);
    auto* tmp = static_cast<u8*>(_alloca(static_cast<std::size_t>((24ull * src_count + 15) & ~15ull)));
    std::memset(tmp, 0, 24);
    const u8* src = *w97_at<const u8* const>(grp, 144);
    u8* mats = *w97_at<u8*>(root, 688);

    u32 out_count = 0;
    u8* dst = tmp;
    i32 prev_key = -1;
    for (u32 i = 0; i < src_count; ++i, src += 24) {
        u16 mat_id = (src[22] & 2u) ? *w97_at<const u16>(src, 10) : src[23];
        const auto* mat = reinterpret_cast<const u32*>(mats + (static_cast<u64>(mat_id) << 6));
        if (mat[0] & 0x100u) break;
        u32 mode = mat[2];
        if (mode > 1u) break;
        i32 key = static_cast<i32>((mode & 0xFFu) | ((mat[0] & 4u) << 8) | ((mode == 1u) ? (i << 16) : 0u));
        u32 cur_len = *w97_at<u16>(dst, 16);
        u32 add_len = *w97_at<const u16>(src, 16);
        if (key != prev_key || cur_len + add_len > 0xFFFFu) {
            if (cur_len != 0) { dst += 24; ++out_count; }
            dst[23] = 0;
            dst[22] = (mode == 1u) ? 6u : 0x86u;
            *w97_at<u16>(dst, 10) = mat_id;
            *w97_at<u32>(dst, 12) = *w97_at<const u32>(src, 12);
            *w97_at<u16>(dst, 16) = static_cast<u16>(add_len);
            batch_set_range(dst, batch_start(src), batch_end(src));
            prev_key = key;
        } else {
            *w97_at<u16>(dst, 16) = static_cast<u16>(cur_len + add_len);
            u32 s0 = batch_start(dst), s1 = batch_start(src);
            u32 e0 = batch_end(dst), e1 = batch_end(src);
            batch_set_range(dst, (s0 < s1) ? s0 : s1, (e0 > e1) ? e0 : e1);
        }
    }

    u32 total = (*w97_at<u16>(dst, 16) != 0) ? (out_count + 1u) : out_count;
    if (total) {
        if (total > *w97_at<u32>(grp, 420)) {
            grp[1032] |= 2u;
            *w97_at<void*>(grp, 152) =
                Adapt_w57a_AllocTagged(static_cast<i32>(24 * total), 39, kMapObjFile, fnv1a_tail_ac(kMapObjFile), 2346, 0);
        }
        std::memcpy(*w97_at<void*>(grp, 152), tmp, 24ull * total);
    } else {
        *w97_at<void*>(grp, 152) = nullptr;
    }
    *w97_at<u32>(grp, 420) = total;
}

// 0x141AF3200 (937B) [IDA 0x141AF2600]
void MapObjBuildBatchesPassB(u8* grp) {
    if (*w97_at<u32>(grp, 424)) return;
    u32 src_count = *w97_at<u32>(grp, 412);
    auto* tmp = static_cast<u8*>(_alloca(static_cast<std::size_t>((24ull * src_count + 15) & ~15ull)));
    std::memset(tmp, 0, 24);
    const u8* src = *w97_at<const u8* const>(grp, 144);
    u8* mats = *reinterpret_cast<u8**>(*w97_at<u8*>(grp, 24) + 688);

    u32 out_count = 0;
    u8* dst = tmp;
    i32 prev_key = -1;
    for (u32 i = 0; i < src_count; ++i, src += 24) {
        u16 mat_id = (src[22] & 2u) ? *w97_at<const u16>(src, 10) : src[23];
        const auto* mat = reinterpret_cast<const u32*>(mats + (static_cast<u64>(mat_id) << 6));
        if (w97ac_mat_skip_141a8bec0(mat[1]) || mat[2] > 1u) {
            if (*w97_at<u16>(dst, 16) != 0) {
                dst += 24;
                ++out_count;
                *w97_at<u16>(dst, 16) = 0;
            }
            prev_key = -1;
            continue;
        }
        i32 key = static_cast<i32>((mat[2] & 0xFFu) | ((mat[0] & 4u) << 8) | ((mat[2] == 1u) ? (i << 16) : 0u));
        u32 cur_len = *w97_at<u16>(dst, 16);
        u32 add_len = *w97_at<const u16>(src, 16);
        if (key != prev_key || cur_len + add_len > 0xFFFFu) {
            if (cur_len != 0) { dst += 24; ++out_count; }
            *w97_at<u16>(dst, 22) = 6u;
            *w97_at<u16>(dst, 10) = mat_id;
            *w97_at<u32>(dst, 12) = *w97_at<const u32>(src, 12);
            *w97_at<u16>(dst, 16) = static_cast<u16>(add_len);
            batch_set_range(dst, batch_start(src), batch_end(src));
            prev_key = key;
        } else {
            *w97_at<u16>(dst, 16) = static_cast<u16>(cur_len + add_len);
            u32 s0 = batch_start(dst), s1 = batch_start(src);
            u32 e0 = batch_end(dst), e1 = batch_end(src);
            batch_set_range(dst, (s0 < s1) ? s0 : s1, (e0 > e1) ? e0 : e1);
        }
    }

    u32 total = (*w97_at<u16>(dst, 16) != 0) ? (out_count + 1u) : out_count;
    if (total) {
        grp[1032] |= 4u;
        void* buf = Adapt_w57a_AllocTagged(static_cast<i32>(24 * total), 39, kMapObjFile, fnv1a_tail_ac(kMapObjFile), 2458, 0);
        *w97_at<void*>(grp, 160) = buf;
        std::memcpy(buf, tmp, 24ull * total);
    } else {
        *w97_at<void*>(grp, 160) = nullptr;
    }
    *w97_at<u32>(grp, 424) = total;
}
