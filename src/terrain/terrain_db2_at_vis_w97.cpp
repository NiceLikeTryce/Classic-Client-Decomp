// Wave 97: terrain AreaTrigger DB2 spell visual update.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/terrain.h"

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

extern std::uint64_t g_w97aq_db2_idx_142d132d8;
extern std::uint8_t g_w97an_db_sv_142cd3a00;

namespace {

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kAtFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\AreaTrigger_C.cpp";
static constexpr const char* kDbcH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w97ai_so_flag_141a4ff00(void* so, std::int32_t flag); // 0x141A50B00
extern void* w92d_missile_resolve_14110ef70(u32 spell, u32 alt, const void* g, u64 out); // 0x14110EF70
extern u8 w92d_missile_check_1410f2360(void* kit, void* caster, u32* out_id); // 0x1410F2360

extern void w97aq_at_prep_141321810(void* at); // 0x141322410
extern void* w93a_sv_build_14110cf20(void* out, void* a, void* b, const void* g, u32 sp, u32 st, void* cb); // 0x14110CF20
extern void w97aq_at_cb_141320850(); // 0x141321450
extern const u32* w93a_sv_token_14110f490(void* tmp, void* ctx); // 0x14110F490
extern void w93a_lambda_ctor_14050f070(void* dst, const u32* val); // 0x14050F070
extern u8 w93a_sv_match_1410f1410(const void* g, const void* z, void* rec); // 0x1410F1410
struct Db2RangeQuery;
struct Db2RangeResult;
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern std::uint8_t* w93b_tbl_140844fe0(); // 0x140844FE0
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern void w97aq_db2_find_14022d8a0(void* map, void* out, std::int32_t* key); // 0x14022E4A0
extern std::uint8_t w93a_sv_has_a_142376d90(std::uint8_t* row); // 0x142376D90
extern std::uint32_t w93a_sv_kit_1410b7ef0(std::uint8_t* row); // 0x1410B7EF0
extern std::uint8_t w93a_sv_match2_1410f1530(void* g, void* z, void* sv); // 0x1410F1530
extern void w97aq_at_apply_1413241b0(void* at, std::uint8_t* row); // 0x141324DB0

static u32 db2_read_col(u8* row, std::size_t col_off, std::size_t field_off, std::size_t tbl_off, bool& ok) {
    u8* meta = w93b_tbl_140844fe0();
    u8* page = *w97_at<u8*>(meta, 320);
    if (page && static_cast<u64>(row - *w97_at<u8*>(page, 8)) <
        static_cast<u64>(*w97_at<u32>(page, 48) * *w97_at<u32>(page, 64))) {
        u8* fi = *w97_at<u8*>(meta, 16) + col_off;
        u32 mode = *w97_at<u32>(fi, 8);
        u32 bit_off = *w97_at<u32>(fi, 12);
        u8 bits = fi[16];
        switch (mode) {
        case 1:
            return static_cast<u32>((*reinterpret_cast<u64*>(row + (bit_off >> 3)) << (64 - bits - (bit_off & 7))) >> (64 - bits));
        case 2: {
            u64 bf = static_cast<u64>(static_cast<i64>(static_cast<i32>(db2_get_bitfield_64(meta, row))));
            u8* map = *w97_at<u8*>(meta, 88) + (col_off ? 40 : 0);
            i32 key = static_cast<i32>(bf);
            u64 out[2]{};
            w97aq_db2_find_14022d8a0(map, out, &key);
            u64 end = *w97_at<u64>(map, 8) + 8 * *reinterpret_cast<u64*>(map);
            return (out[1] == end) ? bit_off : *w97_at<u32>(out[1], 4);
        }
        case 3: {
            u64 idx = (*reinterpret_cast<u64*>(row + (bit_off >> 3)) << (64 - bits - (bit_off & 7))) >> (64 - bits);
            u32* tbl = *reinterpret_cast<u32**>(*w97_at<u8*>(meta, 40) + tbl_off);
            return tbl[idx];
        }
        case 5: {
            u64 raw = (*reinterpret_cast<u64*>(row + (bit_off >> 3)) << (64 - bits - (bit_off & 7))) >> (64 - bits);
            u64 sign = 1ull << (bits - 1);
            return static_cast<u32>((raw ^ sign) - sign);
        }
        default: ok = false; return 0;
        }
    }
    u32* offs = *reinterpret_cast<u32**>(*w97_at<u8*>(meta, 8) + 32);
    return *reinterpret_cast<u32*>(row + offs[field_off]);
}

} // namespace

// 0x141323FE0 (503B) [IDA 0x1413233E0]
void Db2UpdateAreaTriggerSpellVisuals(u8* at) {
    u8* data = *w97_at<u8*>(at, 384);
    u8 guid[16];
    std::memcpy(guid, data + 56, 16);
    u8* caster = w90c_taxi_pick_141484700(guid, w91c_unit_kind_1413e9d90(), kAtFile, 947);
    w97aq_at_prep_141321810(at);

    u32 state = *w97_at<u32>(at, 2124);
    u32 spell = *w97_at<u32>(data, 92);
    void* kit = w92d_missile_resolve_14110ef70(spell, state, guid, reinterpret_cast<u64>(&state));
    u8 ctx[80]{}, tmp[16]{};
    void* vr = w93a_sv_build_14110cf20(ctx, *w97_at<void*>(at, 16), *w97_at<void*>(at, 16),
                                       guid, spell, state, reinterpret_cast<void*>(w97aq_at_cb_141320850));
    w93a_lambda_ctor_14050f070(at + 2128, w93a_sv_token_14110f490(tmp, vr));
    *w97_at<u32>(at, 2124) = state;

    if (void* disp = *w97_at<void*>(at, 8)) {
        if (void* so = reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(disp))[8])(disp)) {
            w97ai_so_flag_141a4ff00(so, (at[2205] >> 1) & 1);
        }
    }

    u32 vis_id = 0;
    u8 ok = w92d_missile_check_1410f2360(kit, caster, &vis_id);
    u64 zero[2]{};
    if (!ok || !w93a_sv_match_1410f1410(guid, zero, kit)) return;

    struct Query {
        i32 cur; u32 key; u8* buf; u64 len; u64 cap;
        u8 inline_buf[8192];
        u64 db_idx; u32 key2;
    } q{};
    q.cur = -1; q.key = vis_id; q.buf = q.inline_buf; q.cap = 0x8000000000000400ull;
    q.db_idx = g_w97aq_db2_idx_142d132d8; q.key2 = vis_id;

    struct Iter { i32 idx; u32 pad; u8* buf; u64 len; u64 cap; u8 inline_buf[8192]; u64 vt; } it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    if (it.idx != -1) {
        do {
            u8* row = reinterpret_cast<u8* (*)(void*, i32*)>((*reinterpret_cast<void***>(it.vt))[5])(&it.vt, &it.idx);
            bool ok = true;
            u32 c0 = db2_read_col(row, 0, 0, 0, ok);
            bool match = ok && c0 == 9u && db2_read_col(row, 24, 1, 24, ok) == 13u && ok;
            if (match || w93a_sv_has_a_142376d90(row)) {
                u8 found = 0;
                u8* sv = Adapt_w90_spell_get_record_1408644b0(&g_w97an_db_sv_142cd3a00, w93a_sv_kit_1410b7ef0(row), 0, &found);
                u64 z[2]{};
                if (w93a_sv_match2_1410f1530(guid, z, sv)) w97aq_at_apply_1413241b0(at, row);
            }
            reinterpret_cast<void (*)(void*, i32*)>((*reinterpret_cast<void***>(it.vt))[7])(&it.vt, &it.idx);
        } while (it.idx != -1);
    }
    if (static_cast<i64>(it.cap) >= 0) w57a_SMemFree(it.buf, kDbcH, 255);
    if (static_cast<i64>(q.cap) >= 0) w57a_SMemFree(q.buf, kDbcH, 255);
}
