// Wave 99 Batch 1: Tier 1 data subsystem (DB2 range queries, Telemetry ServiceOptions,
// BNL StandardDownloadServerSet host selection, TACT Verifier chunk processing).
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99a_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

template <typename T>
inline const T& w99a_cat(const void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<const T*>(static_cast<const u8*>(base) + off);
}

inline u32 w99a_fnv1a(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

inline u64 w99a_fmix64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDuLL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53uLL;
    k ^= k >> 33;
    return k;
}

struct W99aDb2RangeIter {
    i32 idx;
    i32 key;
    void* buf_ptr;
    u64 count;
    u64 cap;
    u64 inline_storage[1024];
    void* store;
    i32 target_key;
    i32 pad;
};

struct W99aLogBuf {
    u64 f0;
    const char* fmt;
    char* text_buf;
    u64 text_cap;
    u64 f4;
    i32 level;
    i32 pad;
    const char* tag;
    char storage[512];
};

static constexpr const char* kDbcTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kScriptEventsFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\ScriptEvents.cpp";
static constexpr const char* kSharedPtrFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kSvcOptsFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service_options.cpp";
static constexpr const char* kDlServerSetFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";
static constexpr const char* kVerifierFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Verifier.cpp";

inline void w99a_release_ref(volatile long* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
        using VFn = void(__fastcall*)(void*);
        void** vt = *reinterpret_cast<void***>(const_cast<long*>(ctrl));
        reinterpret_cast<VFn>(vt[2])(const_cast<long*>(ctrl));
        if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1) {
            reinterpret_cast<VFn>(vt[3])(const_cast<long*>(ctrl));
        }
    }
}

inline bool w99a_try_addref(volatile long* ctrl) noexcept {
    long cur = ctrl[2];
    if (!cur) return false;
    for (;;) {
        long prev = _InterlockedCompareExchange(ctrl + 2, cur + 1, cur);
        if (prev == cur) return true;
        cur = prev;
        if (!cur) return false;
    }
}

inline u32 w99a_db2_read_u32_field(void* (*get_meta)(), void* rec, u64 (*get_bf64)(void*, const void*)) noexcept {
    void* meta = get_meta();
    void* sec = w99a_at<void*>(meta, 320);
    if (sec &&
        (reinterpret_cast<u64>(rec) - w99a_at<u64>(sec, 8)) <
            static_cast<u64>(w99a_at<u32>(sec, 48) * w99a_at<u32>(sec, 64))) {
        void* col = w99a_at<void*>(get_meta(), 16);
        switch (w99a_at<u32>(col, 8)) {
            case 1: {
                u32 bit_off = w99a_at<u32>(col, 12);
                u8 bit_w = w99a_at<u8>(col, 16);
                u64 raw = w99a_at<u64>(rec, static_cast<std::ptrdiff_t>(bit_off >> 3));
                return static_cast<u32>((raw << (64u - bit_w - (bit_off & 7u))) >> (64u - bit_w));
            }
            case 2: {
                u64 key = static_cast<u64>(static_cast<i64>(static_cast<i32>(get_bf64(get_meta(), rec))));
                void* m2 = get_meta();
                u64* tbl = w99a_at<u64*>(m2, 88);
                u64 cap = tbl[0];
                u8* entries = reinterpret_cast<u8*>(tbl[1]);
                u64 mask = cap - 1;
                u64 slot = mask & w99a_fmix64(key);
                u64 probe = 0;
                i32 ek = *reinterpret_cast<i32*>(entries + 8 * slot);
                u8* ep = entries + 8 * slot;
                if (ek == -2) {
                    ep = entries + 8 * cap;
                } else {
                    u64 has_tomb = tbl[3];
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
                return (ep == entries + 8 * cap) ? w99a_at<u32>(col, 12) : *reinterpret_cast<u32*>(ep + 4);
            }
            case 3: {
                u32 bit_off = w99a_at<u32>(col, 12);
                u8 bit_w = w99a_at<u8>(col, 16);
                u64 raw = w99a_at<u64>(rec, static_cast<std::ptrdiff_t>(bit_off >> 3));
                u32 idx = static_cast<u32>((raw << (64u - bit_w - (bit_off & 7u))) >> (64u - bit_w));
                u32* pal = *w99a_at<u32**>(get_meta(), 40);
                return pal[idx];
            }
            case 5: {
                u32 bit_off = w99a_at<u32>(col, 12);
                u32 bit_w = w99a_at<u32>(col, 16);
                u64 raw = w99a_at<u64>(rec, static_cast<std::ptrdiff_t>(bit_off >> 3));
                u32 u = static_cast<u32>((raw << (64u - bit_w - (bit_off & 7u))) >> (64u - static_cast<u8>(bit_w)));
                u32 sign = 1u << (bit_w - 1u);
                return (u ^ sign) - sign;
            }
            default:
                return 0;
        }
    }
    void* info = w99a_at<void*>(get_meta(), 8);
    u32 byte_off = **w99a_at<u32**>(info, 32);
    return w99a_at<u32>(rec, static_cast<std::ptrdiff_t>(byte_off));
}

} // namespace

extern "C" {

extern int lua_isstring_140590130(void* L, int idx);
extern int lua_toboolean_140591440(void* L, int idx);
extern const char* sub_140590920(void* L, int idx, std::size_t* len);
extern void* sub_141268AF0();
extern u8 sub_1402BAE10();
extern void* WowClientDB2_get_record_1408644B0(void* db, u64 id, void* a3, int* err);
extern void sub_141A2C5F0(void* guid_out, const char* unit, void* a3);
extern void* sub_141484770(const void* guid, u64 mask, const char* file, u64 line);
extern void sub_1404FFA10(void* dst, int val, std::size_t sz);
extern void sub_141A2CE30(const char* unit, u64 a2, void* buf, std::size_t sz, u8 a5, u8 a6);
extern void* sub_1409BC490(void* tbl, void* guid, void* a3, void* a4);
extern void* sub_141304630();
extern void* two_br_141305310(void* mgr, void* guid);
extern int CSmartDockingManager_GetHighlightedGuideNo(void* obj);
extern void Db2RangeQuerySnapshotCopy(void* src, void* dst);
extern u16 db2_get_u16_1415d16f0(void* rec);
extern u8 db2_get_u8_1409e57f0(void* rec);
extern void sub_141A2E5D0(void* out_pair, u64 a2, u64 a3, u64 a4);
extern void lua_pushstring(void* L, const char* s);
extern void cfg2_1405907d0(void* L);
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* sub_1407592B0();
extern u64 db2_get_bitfield_64(void* meta, const void* row);
extern void* sub_14020A0E0(std::size_t sz, int align, const char* file, u32 hash, int line);
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020A400(void* ptr);
extern void sub_140371A10(void* dst, const void* src);
extern void sub_140389B20(void* url_out, const void* url_in);
extern void sub_140200320(void* dst, const char* data, std::size_t len); // 0x140200320
extern int sub_140372970();
extern void sub_1404EA0C0(const char* cat, int lvl, const char* file, int line, const char* fmt);
extern void TelemetryPlatformWin32Ctor(void* p);
extern u64* sub_14036F700(void* out_pair, int flag);
extern void sub_140381D20(void* p, const void* opts);
extern void telemetry_create_default_context_1403755B0(void* out, const void* opts); // 0x1403755B0
extern void sub_1403AD7D0(void* dst, void* ctx);
extern void sub_1404E0D10(void* lock);
extern void sub_1404E0D40(void* lock);
extern u8 sub_142559890(void* req_a, void* req_b);
extern u8 cfgrt_142555940(void* host_state, void* timeout_cfg, i64* now_ptr);
extern i64 Query_perf_counter();
extern i64 cfg9_1404e52f0(i64 ticks);
extern void sub_1403DF830(void* log, const char* file, i64 line);
extern void* BnlUrlFormatToLogBuf(void* log, void* url);
extern void* sub_1425712C0(void* log, void* host);
extern void* sub_1403DDEB0(void* log, u64 val);
extern void* sub_1403DDE50(void* log, i64 val);
extern void* sub_1403DDDA0(void* log, const char* s);
extern void sub_1403DFB00(void* log);
extern void strbuf_flush(void* log);
extern u32 Db2LookupCountByForeignKey(void* db, u32 fk);
extern void sub_140700CF0(void* src, void* dst);
extern void* sub_14084D340();
extern void* sub_140849C90();
extern void sub_14022D8A0(void* tbl, void* out_it, void* key_ptr);
extern u32 db2_get_u32_1408ce9b0(void* rec);
extern u8 sub_1405AAD20(u32 id);
extern void sub_142191A40(void* v, u64* off_out, u64* rem_out);
extern u32 sub_142191130(void* v, u64 buf, u64* in_len, u64 a4, u64* out_len, u32 flags);
extern void cfg11_1421915f0(void* v, void* ekey_out);
extern void* cfgs_1421cde20(void* log, void* ekey);
extern void cfg2_1421cde50(void* log, u32 err);
extern void sub_1421913F0(void* v);
extern u64 kbr_142191360(void* v, u64 a2);
extern u64 sub_142190BF0(void* v);
extern void* sub_142187AA0(void* log, void* span);
extern u32 TactDecoderGetSpan(void* v, u64 c_off, u64 c_len, const char** a4, u64* e_off, u64* e_len, u64* a7, u64* blk_idx);
extern u32 sub_142190630(void* v, u64 blk, u64* e_off, u64* e_len, u64* c_off, u64* c_len);
extern u32 sub_142191470(void* v, u64* new_off, u64 c_off, u64 mode);
extern u32 sub_142191A80(void* v, u64 buf, u64* len_io, u8* blk_done, u32 is_eof);

extern u8 qword_142CC95A0[];
extern u8 qword_142CD79F0[];
extern u8 qword_142D15710[];
extern u8 qword_142D14980[];
extern u32 dword_1427BD3C0[];
extern u32 dword_14276EE30[];
extern u8 off_142B8DE90[];
extern void* qword_142CDC048;
extern void* qword_142CDA908;
extern void* qword_142D157A8;
extern void* off_1426A52C8;
extern void* off_1426A52E8;
extern void* off_1426A4F48;
extern void* off_1426A4B30;
extern void* off_1426A4DC8;
extern const char aD_9[];
extern const char aAuListNodeUreq_0[];
extern const char aPeaudlserverho[];

} // extern "C"

// 0x1419DA32A (3254B) - DataLuaGetUnitFactionOrRaceInfo
int DataLuaGetUnitFactionOrRaceInfo(void* L) {
    if (!lua_isstring_140590130(L, 1)) {
        return 0;
    }
    bool use_override = lua_toboolean_140591440(L, 2) != 0;
    void* chr_rec = nullptr;
    u32 faction_id = 0;
    const char* unit = sub_140590920(L, 1, nullptr);
    int err = 0;

    if (_stricmp(unit, "player") == 0) {
        u64 race_id = 0;
        if (use_override) {
            void* mgr = sub_141268AF0();
            if (!mgr) {
                cfg2_1405907d0(L);
                cfg2_1405907d0(L);
                return 2;
            }
            void* obj = w99a_at<void*>(mgr, 8);
            void* sub = w99a_at<void*>(obj, 512);
            u32 out_race = 0;
            int out_zero = 0;
            int mode = 2;
            using GetRaceFn = void(__fastcall*)(void*, int*, u32*, int*);
            void** vt = *reinterpret_cast<void***>(sub);
            reinterpret_cast<GetRaceFn>(vt[20])(sub, &out_zero, &out_race, &mode);
            race_id = out_race;
        } else {
            race_id = sub_1402BAE10();
        }
        chr_rec = WowClientDB2_get_record_1408644B0(qword_142CC95A0, race_id, nullptr, &err);
        if (!chr_rec) {
            cfg2_1405907d0(L);
            cfg2_1405907d0(L);
            return 2;
        }
        faction_id = static_cast<u32>(w99a_at<i16>(chr_rec, 196));
    } else {
        u64 guid[2] = {0, 0};
        sub_141A2C5F0(guid, unit, nullptr);
        void* ent = sub_141484770(guid, 1, kScriptEventsFile, 884);
        bool resolved = false;
        if (ent) {
            u32 mask = dword_1427BD3C0[w99a_at<u8>(ent, 32)];
            if ((mask & 8u) != 0) {
                void* desc = w99a_at<void*>(ent, 392);
                if ((mask & 0x10u) != 0) {
                    chr_rec = WowClientDB2_get_record_1408644B0(qword_142CC95A0, w99a_at<u8>(desc, 180), nullptr, &err);
                }
                faction_id = w99a_at<u32>(desc, 328);
                resolved = true;
            } else if ((mask & 0x100u) != 0) {
                faction_id = w99a_at<u32>(w99a_at<void*>(ent, 384), 140);
                resolved = true;
            }
        }
        if (!resolved) {
            u64 gtype = guid[1] >> 58;
            if (!gtype) {
                cfg2_1405907d0(L);
                cfg2_1405907d0(L);
                return 2;
            }
            if (static_cast<u32>(gtype) == 2u) {
                u8 tmp[306];
                sub_1404FFA10(tmp, 0, sizeof(tmp));
                sub_141A2CE30(unit, 0, tmp, sizeof(tmp), 0, 1);
                void* pinfo = sub_1409BC490(off_142B8DE90, guid, nullptr, nullptr);
                if (!pinfo) {
                    cfg2_1405907d0(L);
                    cfg2_1405907d0(L);
                    return 2;
                }
                chr_rec = WowClientDB2_get_record_1408644B0(qword_142CC95A0, w99a_at<u32>(pinfo, 112), nullptr, &err);
                if (!chr_rec) {
                    cfg2_1405907d0(L);
                    cfg2_1405907d0(L);
                    return 2;
                }
                faction_id = static_cast<u32>(w99a_at<i16>(chr_rec, 196));
            } else if (static_cast<u32>(gtype) == 20u) {
                void* mgr = sub_141304630();
                void* node = two_br_141305310(mgr, guid);
                if (!node) {
                    cfg2_1405907d0(L);
                    cfg2_1405907d0(L);
                    return 2;
                }
                int guide_no = CSmartDockingManager_GetHighlightedGuideNo(node);
                if (!guide_no) {
                    cfg2_1405907d0(L);
                    cfg2_1405907d0(L);
                    return 2;
                }
                W99aDb2RangeIter src{};
                W99aDb2RangeIter dst{};
                src.idx = -1;
                src.key = guide_no;
                src.buf_ptr = src.inline_storage;
                src.count = 0;
                src.cap = 0x8000000000000400uLL;
                src.store = qword_142CDC048;
                src.target_key = guide_no;
                Db2RangeQuerySnapshotCopy(&src, &dst);
                if (dst.idx != -1) {
                    using GetRecFn = void*(__fastcall*)(void*, int*);
                    void** vt = *reinterpret_cast<void***>(dst.store);
                    void* rec = reinterpret_cast<GetRecFn>(vt[5])(dst.store, &dst.idx);
                    faction_id = db2_get_u16_1415d16f0(rec);
                }
                if (static_cast<i64>(dst.cap) >= 0) {
                    sub_14020B190(dst.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
                }
                if (static_cast<i64>(src.cap) >= 0) {
                    sub_14020B190(src.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
                }
            } else {
                cfg2_1405907d0(L);
                cfg2_1405907d0(L);
                return 2;
            }
        }
    }

    if (faction_id) {
        int err2 = 0;
        void* fac_rec = WowClientDB2_get_record_1408644B0(qword_142CD79F0, faction_id, nullptr, &err2);
        if (fac_rec) {
            u8 grp = db2_get_u8_1409e57f0(fac_rec);
            struct PairOut {
                const char* localized;
                const char* token;
                u8 ok;
            } out{};
            sub_141A2E5D0(&out, grp, chr_rec != nullptr ? 1u : 0u, 2u);
            if (out.ok != 0) {
                lua_pushstring(L, out.token);
                lua_pushstring(L, out.localized);
                return 2;
            }
        }
    }

    cfg2_1405907d0(L);
    cfg2_1405907d0(L);
    return 2;
}

// 0x1412C8890 (2478B) - DataDb2FindRecordByFieldOrFallback
void* DataDb2FindRecordByFieldOrFallback(int fk_key, int target_val) {
    W99aDb2RangeIter src{};
    W99aDb2RangeIter cur{};
    src.idx = -1;
    src.key = fk_key;
    src.buf_ptr = src.inline_storage;
    src.count = 0;
    src.cap = 0x8000000000000400uLL;
    src.store = qword_142CDA908;
    src.target_key = fk_key;
    Db2RangeQuerySnapshotCopy(&src, &cur);

    void* fallback = nullptr;
    while (cur.idx != -1) {
        using GetRecFn = void*(__fastcall*)(void*, int*);
        using NextFn = void(__fastcall*)(void*, int*);
        void** vt = *reinterpret_cast<void***>(cur.store);
        void* rec = reinterpret_cast<GetRecFn>(vt[5])(cur.store, &cur.idx);
        i32 v1 = static_cast<i32>(w99a_db2_read_u32_field(sub_1407592B0, rec, db2_get_bitfield_64));
        if (v1 == target_val) {
            if (static_cast<i64>(cur.cap) >= 0) sub_14020B190(cur.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
            if (static_cast<i64>(src.cap) >= 0) sub_14020B190(src.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
            return rec;
        }
        i32 v2 = static_cast<i32>(w99a_db2_read_u32_field(sub_1407592B0, rec, db2_get_bitfield_64));
        if (v2 == 0 && !fallback) {
            fallback = rec;
        }
        reinterpret_cast<NextFn>(vt[7])(cur.store, &cur.idx);
    }

    if (static_cast<i64>(cur.cap) >= 0) sub_14020B190(cur.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
    if (static_cast<i64>(src.cap) >= 0) sub_14020B190(src.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);

    cur.idx = -1;
    cur.key = 0;
    cur.buf_ptr = cur.inline_storage;
    cur.count = 0;
    cur.cap = 0x8000000000000400uLL;
    cur.store = qword_142CDA908;
    cur.target_key = 0;
    Db2RangeQuerySnapshotCopy(&cur, &src);

    while (src.idx != -1) {
        using GetRecFn = void*(__fastcall*)(void*, int*);
        using NextFn = void(__fastcall*)(void*, int*);
        void** vt = *reinterpret_cast<void***>(src.store);
        void* rec = reinterpret_cast<GetRecFn>(vt[5])(src.store, &src.idx);
        i32 v3 = static_cast<i32>(w99a_db2_read_u32_field(sub_1407592B0, rec, db2_get_bitfield_64));
        if (v3 == target_val) {
            if (static_cast<i64>(src.cap) >= 0) sub_14020B190(src.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
            if (static_cast<i64>(cur.cap) >= 0) sub_14020B190(cur.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
            return rec;
        }
        reinterpret_cast<NextFn>(vt[7])(src.store, &src.idx);
    }

    if (static_cast<i64>(src.cap) >= 0) sub_14020B190(src.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
    if (static_cast<i64>(cur.cap) >= 0) sub_14020B190(cur.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
    return fallback;
}

// 0x140372C20 (2347B) - DataTelemetryValidateServiceOptions
void* DataTelemetryValidateServiceOptions(void* out_result, const u64* opts_in) {
    u32 sp_hash = w99a_fnv1a(kSharedPtrFile);
    void* ctrl = sub_14020A0E0(576, 11, kSharedPtrFile, sp_hash, 920);
    if (ctrl) {
        w99a_at<i32>(ctrl, 8) = 1;
        w99a_at<i32>(ctrl, 12) = 1;
        w99a_at<void*>(ctrl, 0) = off_1426A52C8;
        sub_140371A10(static_cast<u8*>(ctrl) + 16, opts_in);
    }
    void* obj = ctrl ? (static_cast<u8*>(ctrl) + 16) : nullptr;

    struct UrlParts {
        u64 a_ptr;
        u64 a_len;
        i64 a_cap;
        u64 pad0[2];
        void* b_ptr;
        u64 b_len;
        i64 b_cap;
        u8 pad1[16];
        u8 valid;
        u8 pad2[7];
    } url{};
    sub_140389B20(&url, opts_in + 26);

    if (!url.valid) {
        if (sub_140372970() && sub_140372970() <= 4) {
            sub_1404EA0C0("Telemetry", 4, kSvcOptsFile, 54, "ServiceOptions.ingestBaseUrl: %s is invalid");
        }
        if (!ctrl || !w99a_try_addref(reinterpret_cast<volatile long*>(ctrl))) {
            obj = nullptr;
        }
        w99a_at<void*>(out_result, 0) = obj;
        w99a_at<void*>(out_result, 8) = ctrl;
        w99a_at<u8>(out_result, 16) = 0;
        if (url.b_cap >= 0) sub_14020B190(url.b_ptr, aD_9, static_cast<std::int32_t>(-6), 0);
        if (url.a_cap >= 0) sub_14020B190(reinterpret_cast<void*>(url.a_ptr), aD_9, static_cast<std::int32_t>(-6), 0);
        w99a_release_ref(reinterpret_cast<volatile long*>(ctrl));
        return out_result;
    }

    sub_140200320(static_cast<u8*>(ctrl) + 224, reinterpret_cast<const char*>(url.a_ptr), static_cast<std::size_t>(url.a_len));
    if (!opts_in[1]) {
        w99a_at<u64>(ctrl, 24) = 1000uLL;
        if (sub_140372970() && sub_140372970() <= 3) {
            sub_1404EA0C0("Telemetry", 3, kSvcOptsFile, 64,
                          "ServiceOptions.maxQueueSize: %zu is invalid, adjusted it to %zu");
        }
    }
    if (!opts_in[23]) {
        w99a_at<u64>(ctrl, 200) = 5uLL;
        if (sub_140372970() && sub_140372970() <= 3) {
            sub_1404EA0C0("Telemetry", 3, kSvcOptsFile, 71,
                          "ServiceOptions.maxBatchSize: %zu is invalid, adjusted it to %zu");
        }
    }
    if (static_cast<i64>(opts_in[24]) <= 0) {
        w99a_at<i64>(ctrl, 208) = 5000000000LL;
        if (sub_140372970() && sub_140372970() <= 3) {
            sub_1404EA0C0("Telemetry", 3, kSvcOptsFile, 79,
                          "ServiceOptions.batchTimeout: %lld is invalid, adjusted it to %lld");
        }
    }
    if (static_cast<i64>(opts_in[58]) <= 0) {
        w99a_at<i64>(ctrl, 480) = 300000000000LL;
        if (sub_140372970() && sub_140372970() <= 3) {
            sub_1404EA0C0("Telemetry", 3, kSvcOptsFile, 87,
                          "ServiceOptions.httpMaxTimeout: %lld is invalid, adjusted it to %lld");
        }
    }

    if (!opts_in[62]) {
        if (sub_140372970() && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kSvcOptsFile, 92,
                          "ServiceOptions: using default platform implementation");
        }
        void* p = sub_14020A0E0(344, 11, kSharedPtrFile, sp_hash, 920);
        if (p) {
            w99a_at<i32>(p, 8) = 1;
            w99a_at<i32>(p, 12) = 1;
            w99a_at<void*>(p, 0) = off_1426A52E8;
            TelemetryPlatformWin32Ctor(static_cast<u8*>(p) + 16);
        }
        volatile long* old = w99a_at<volatile long*>(ctrl, 520);
        w99a_at<void*>(ctrl, 512) = p ? (static_cast<u8*>(p) + 16) : nullptr;
        w99a_at<void*>(ctrl, 520) = p;
        w99a_release_ref(old);
    }

    if (!opts_in[68]) {
        if (sub_140372970() && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kSvcOptsFile, 98,
                          "ServiceOptions: using default time source implementation");
        }
        void* p = sub_14020A0E0(24, 11, kSharedPtrFile, sp_hash, 920);
        if (p) {
            w99a_at<i32>(p, 8) = 1;
            w99a_at<i32>(p, 12) = 1;
            w99a_at<void*>(p, 0) = off_1426A4F48;
            w99a_at<void*>(p, 16) = off_1426A4B30;
        }
        volatile long* old = w99a_at<volatile long*>(ctrl, 568);
        w99a_at<void*>(ctrl, 560) = p ? (static_cast<u8*>(p) + 16) : nullptr;
        w99a_at<void*>(ctrl, 568) = p;
        w99a_release_ref(old);
    }

    if (!opts_in[64]) {
        if (sub_140372970() && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kSvcOptsFile, 104,
                          "ServiceOptions: using default persistence implementation");
        }
        u64 tmp_pair[2] = {0, 0};
        u64* res = sub_14036F700(tmp_pair, 0);
        u64 p0 = res[0];
        u64 p1 = res[1];
        res[0] = 0;
        res[1] = 0;
        volatile long* old = w99a_at<volatile long*>(ctrl, 536);
        w99a_at<u64>(ctrl, 528) = p0;
        w99a_at<u64>(ctrl, 536) = p1;
        w99a_release_ref(old);
        w99a_release_ref(reinterpret_cast<volatile long*>(tmp_pair[1]));
    }

    if (!opts_in[66]) {
        if (sub_140372970() && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kSvcOptsFile, 110,
                          "ServiceOptions: using default retry policy implementation");
        }
        void* p = sub_14020A0E0(48, 11, kSharedPtrFile, sp_hash, 920);
        if (p) {
            w99a_at<i32>(p, 8) = 1;
            w99a_at<i32>(p, 12) = 1;
            w99a_at<void*>(p, 0) = off_1426A4DC8;
            sub_140381D20(static_cast<u8*>(p) + 16, opts_in);
        }
        volatile long* old = w99a_at<volatile long*>(ctrl, 552);
        w99a_at<void*>(ctrl, 544) = p ? (static_cast<u8*>(p) + 16) : nullptr;
        w99a_at<void*>(ctrl, 552) = p;
        w99a_release_ref(old);
    }

    struct CtxRes {
        void* ptr;
        volatile long* ctrl;
        u8 ok;
    } ctx{};
    telemetry_create_default_context_1403755B0(&ctx, static_cast<u8*>(ctrl) + 16);
    volatile long* ctx_ctrl = ctx.ctrl;
    if (!ctx_ctrl || w99a_try_addref(ctx_ctrl)) {
        if (ctx.ptr) {
            sub_1403AD7D0(static_cast<u8*>(ctrl) + 32, ctx.ptr);
        }
    }
    if (!ctx.ok && sub_140372970() && sub_140372970() <= 4) {
        sub_1404EA0C0("Telemetry", 4, kSvcOptsFile, 136, "Failed to validated default context");
    }

    if (!ctrl || !w99a_try_addref(reinterpret_cast<volatile long*>(ctrl))) {
        obj = nullptr;
    }
    w99a_at<void*>(out_result, 0) = obj;
    w99a_at<void*>(out_result, 8) = ctrl;
    w99a_at<u8>(out_result, 16) = ctx.ok;

    w99a_release_ref(ctx_ctrl);
    w99a_release_ref(ctx.ctrl);
    if (url.b_cap >= 0) sub_14020B190(url.b_ptr, aD_9, static_cast<std::int32_t>(-6), 0);
    if (url.a_cap >= 0) sub_14020B190(reinterpret_cast<void*>(url.a_ptr), aD_9, static_cast<std::int32_t>(-6), 0);
    w99a_release_ref(reinterpret_cast<volatile long*>(ctrl));
    return out_result;
}

// 0x14255C05B (2352B) - DataDownloaderSelectServerHost
void DataDownloaderSelectServerHost(void* self, void* out_sel, void* req, void* server_vec,
                                    int max_prio, i64* now_ptr, void** excluded, u64 excluded_cnt,
                                    u8 allow_penalized) {
    u8 is_retry_req = w99a_at<u8>(req, 252) & 1u;
    u8 probe_stale = 0;
    if (w99a_at<u64>(req, 240) > w99a_at<u64>(self, 208) && !w99a_at<u8>(self, 256)) {
        int r = std::rand();
        probe_stale = (r == 10 * (r / 10)) ? 1 : 0;
    }

    auto reset_sel = [&](int prio) {
        w99a_at<i32>(out_sel, 0) = prio;
        w99a_at<u64>(out_sel, 8) = 0;
        w99a_at<u64>(out_sel, 24) = 0;
        w99a_at<u64>(out_sel, 104) = 0;
        w99a_at<u64>(out_sel, 112) = 0;
        w99a_at<u64>(out_sel, 120) = 0;
        w99a_at<u64>(out_sel, 128) = 0;
    };

    auto push_candidate = [&](void* host) {
        u64* arr = w99a_at<u64*>(out_sel, 16);
        u64 cnt = w99a_at<u64>(out_sel, 24);
        u64 cap_raw = w99a_at<u64>(out_sel, 32);
        u64 cap = cap_raw & 0x7FFFFFFFFFFFFFFFuLL;
        if (cnt == cap && cap + 1 >= cap) {
            u64 grow = ((cap_raw >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
            if (grow + cap < cap + 1) grow = 1;
            u64 new_cap = cap + grow;
            u32 h = w99a_fnv1a(aPeaudlserverho);
            u64* nb = static_cast<u64*>(sub_14020B0A0(8 * new_cap, 11, aPeaudlserverho, h, -6, 0));
            for (u64 i = 0; i < cnt; ++i) nb[i] = arr[i];
            if (static_cast<i64>(cap_raw) >= 0) {
                sub_14020B190(arr, aPeaudlserverho, static_cast<std::int32_t>(-6), 0);
            }
            arr = nb;
            w99a_at<u64*>(out_sel, 16) = arr;
            w99a_at<u64>(out_sel, 32) = new_cap & 0x7FFFFFFFFFFFFFFFuLL;
        }
        arr[cnt] = reinterpret_cast<u64>(host);
        w99a_at<u64>(out_sel, 24) = cnt + 1;
    };

    reset_sel(static_cast<i32>(0x80000000u));
    double best_bad_score = 0.0;
    void* best_bad_host = nullptr;

    void** srv_begin = w99a_at<void**>(server_vec, 0);
    u64 srv_count = w99a_at<u64>(server_vec, 8);
    for (u64 si = 0; si < srv_count; ++si) {
        void* srv = srv_begin[si];
        int prio = w99a_at<i32>(srv, 224);
        int cur_prio = w99a_at<i32>(out_sel, 0);
        if (prio > cur_prio) {
            if (prio > max_prio) continue;
            reset_sel(prio);
            cur_prio = prio;
        }
        if (prio != cur_prio) continue;

        u64* list_head = reinterpret_cast<u64*>(static_cast<u8*>(srv) + 288);
        for (u64* node = reinterpret_cast<u64*>(list_head[1]); node != list_head;
             node = reinterpret_cast<u64*>(node[1])) {
            i64 now = *now_ptr;
            u64* host = node + 2;

            u64* fail_head = node + 15;
            for (u64* fn = reinterpret_cast<u64*>(node[16]); fn != fail_head;) {
                u64* nxt = reinterpret_cast<u64*>(fn[1]);
                if (static_cast<i64>(fn[30]) <= now) {
                    *reinterpret_cast<u64*>(fn[0] + 8) = reinterpret_cast<u64>(nxt);
                    *reinterpret_cast<u64*>(fn[1]) = fn[0];
                    if (fn[19]) sub_14020A400(reinterpret_cast<void*>(fn[19]));
                    sub_14020B190(fn, aAuListNodeUreq_0, static_cast<std::int32_t>(-6), 0);
                    --node[17];
                }
                fn = nxt;
            }

            u64* bad_head = node + 18;
            bool pruned_last = false;
            for (u64* bn = reinterpret_cast<u64*>(node[19]); bn != bad_head;) {
                u64* nxt = reinterpret_cast<u64*>(bn[1]);
                pruned_last = (static_cast<i64>(bn[30]) <= now);
                if (pruned_last) {
                    *reinterpret_cast<u64*>(bn[0] + 8) = reinterpret_cast<u64>(nxt);
                    *reinterpret_cast<u64*>(bn[1]) = bn[0];
                    if (bn[19]) sub_14020A400(reinterpret_cast<void*>(bn[19]));
                    sub_14020B190(bn, aAuListNodeUreq_0, static_cast<std::int32_t>(-6), 0);
                    --node[20];
                }
                bn = nxt;
            }
            if (pruned_last) {
                void* parent_srv = reinterpret_cast<void*>(host[0]);
                u64* phead = reinterpret_cast<u64*>(static_cast<u8*>(parent_srv) + 288);
                bool any_bad = false;
                for (u64* pn = reinterpret_cast<u64*>(phead[1]); pn != phead; pn = reinterpret_cast<u64*>(pn[1])) {
                    if (pn[20] != 0) {
                        any_bad = true;
                        break;
                    }
                }
                if (!any_bad) w99a_at<u8>(parent_srv, 258) = 0;
            }

            if (!w99a_at<u8>(host, 96)) continue;
            bool is_excl = false;
            for (u64 ei = 0; ei < excluded_cnt; ++ei) {
                if (excluded[ei] == host) {
                    is_excl = true;
                    break;
                }
            }
            if (is_excl) continue;

            bool is_bad_match = false;
            for (u64* fn = reinterpret_cast<u64*>(node[16]); fn != fail_head; fn = reinterpret_cast<u64*>(fn[1])) {
                if (sub_142559890(fn + 2, req)) {
                    is_bad_match = true;
                    break;
                }
            }
            if (!is_bad_match && is_retry_req) {
                sub_1404E0D10(static_cast<u8*>(self) + 24);
                void** s0 = w99a_at<void**>(self, 72);
                u64 sn = w99a_at<u64>(self, 80);
                u64 active_cnt = 0;
                for (u64 k = 0; k < sn; ++k) {
                    if (w99a_at<u8>(s0[k], 228)) ++active_cnt;
                }
                sub_1404E0D40(static_cast<u8*>(self) + 24);
                if (active_cnt == 0) {
                    for (u64* bn = reinterpret_cast<u64*>(node[19]); bn != bad_head;
                         bn = reinterpret_cast<u64*>(bn[1])) {
                        if (sub_142559890(bn + 2, req)) {
                            is_bad_match = true;
                            break;
                        }
                    }
                }
            }
            if (is_bad_match) {
                void* parent_srv = reinterpret_cast<void*>(host[0]);
                if (!w99a_at<u8>(parent_srv, 258)) {
                    w99a_at<u8>(parent_srv, 258) = 1;
                    W99aLogBuf lb{};
                    lb.fmt = "Selected as a bad server '%s' by '%s' (%d, %d)";
                    lb.text_buf = lb.storage;
                    lb.text_cap = 512;
                    lb.level = 3;
                    lb.tag = "Downloader";
                    sub_1403DF830(&lb, kDlServerSetFile, 1203);
                    void* l1 = BnlUrlFormatToLogBuf(&lb, static_cast<u8*>(parent_srv) + 16);
                    void* l2 = sub_1425712C0(l1, host + 1);
                    void* l3 = sub_1403DDEB0(l2, w99a_at<u64>(req, 232));
                    sub_1403DDEB0(l3, w99a_at<u64>(req, 240));
                    sub_1403DFB00(&lb);
                    strbuf_flush(&lb);
                }
                continue;
            }

            if (host[19] > w99a_at<u64>(self, 216)) {
                ++w99a_at<u64>(out_sel, 104);
                continue;
            }

            if (static_cast<i64>(host[6]) < 2000000000LL) {
                if (allow_penalized || !cfgrt_142555940(host + 9, static_cast<u8*>(self) + 232, now_ptr)) {
                    push_candidate(host);
                    if (!w99a_at<void*>(out_sel, 120)) w99a_at<void*>(out_sel, 120) = host;
                }
                continue;
            }

            double score = 0.0;
            if (cfgrt_142555940(host + 9, static_cast<u8*>(self) + 232, now_ptr)) {
                if (!allow_penalized || w99a_at<u8>(reinterpret_cast<void*>(host[0]), 236)) {
                    ++w99a_at<u64>(out_sel, 112);
                    continue;
                }
                double base_sc = *reinterpret_cast<double*>(host + 7) * 0.25;
                double exp_val = static_cast<double>(static_cast<i32>((*now_ptr - static_cast<i64>(host[9])) / 1000000LL)) /
                                     static_cast<double>(static_cast<i32>(w99a_at<i64>(self, 232) / 1000000LL)) +
                                 static_cast<double>(*reinterpret_cast<i32*>(host + 10));
                score = (std::pow(0.9, exp_val) + 1.0) * base_sc;
            } else {
                score = *reinterpret_cast<double*>(host + 7);
            }

            if (score < 0.0) {
                ++w99a_at<u64>(out_sel, 112);
                continue;
            }
            ++w99a_at<u64>(out_sel, 8);

            if (score >= w99a_at<double>(out_sel, 128)) {
                if (w99a_at<u8>(reinterpret_cast<void*>(host[0]), 258)) {
                    if (score >= best_bad_score) {
                        best_bad_score = score;
                        best_bad_host = host;
                        continue;
                    }
                } else {
                    w99a_at<double>(out_sel, 128) = score;
                    w99a_at<void*>(out_sel, 120) = host;
                    continue;
                }
            }

            if (probe_stale && (*now_ptr - static_cast<i64>(host[8])) > w99a_at<i64>(self, 224)) {
                i64 perf = Query_perf_counter();
                i64 ts = cfg9_1404e52f0(perf);
                host[5] = 0;
                host[6] = 0;
                *reinterpret_cast<double*>(host + 7) = 0.0;
                host[8] = static_cast<u64>(ts);
                push_candidate(host);
                probe_stale = 0;
            }
        }
    }

    if (!w99a_at<void*>(out_sel, 120) && best_bad_host) {
        w99a_at<double>(out_sel, 128) = best_bad_score;
        w99a_at<void*>(out_sel, 120) = best_bad_host;
    }
}

// 0x1408D03A0 (3410B) - DataDb2FindMatchingEntryByType
u8 DataDb2FindMatchingEntryByType(u32 fk_id, int type_idx, u32* out_id) {
    u32 want_type = dword_14276EE30[type_idx];
    if (!Db2LookupCountByForeignKey(qword_142D15710, fk_id)) {
        return 0;
    }

    auto read_type_u16 = [](void* rec) -> u16 {
        void* meta = sub_140849C90();
        void* sec = w99a_at<void*>(meta, 320);
        if (sec &&
            (reinterpret_cast<u64>(rec) - w99a_at<u64>(sec, 8)) <
                static_cast<u64>(w99a_at<u32>(sec, 48) * w99a_at<u32>(sec, 64))) {
            void* col = w99a_at<void*>(sub_140849C90(), 16);
            switch (w99a_at<u32>(col, 8)) {
                case 1: {
                    u32 bo = w99a_at<u32>(col, 12);
                    u8 bw = w99a_at<u8>(col, 16);
                    u64 raw = w99a_at<u64>(rec, static_cast<std::ptrdiff_t>(bo >> 3));
                    return static_cast<u16>((raw << (64u - bw - (bo & 7u))) >> (64u - bw));
                }
                case 2: {
                    u32 k = db2_get_bitfield_64(sub_140849C90(), rec);
                    u64* tbl = w99a_at<u64*>(sub_140849C90(), 88);
                    u64 out_it[2] = {0, 0};
                    sub_14022D8A0(tbl, out_it, &k);
                    u64 end_p = tbl[1] + 8uLL * tbl[0];
                    return (out_it[1] == end_p) ? w99a_at<u16>(col, 12) : *reinterpret_cast<u16*>(out_it[1] + 4);
                }
                case 3: {
                    u32 bo = w99a_at<u32>(col, 12);
                    u8 bw = w99a_at<u8>(col, 16);
                    u64 raw = w99a_at<u64>(rec, static_cast<std::ptrdiff_t>(bo >> 3));
                    u32 idx = static_cast<u32>((raw << (64u - bw - (bo & 7u))) >> (64u - bw));
                    u32* pal = *w99a_at<u32**>(sub_140849C90(), 40);
                    return static_cast<u16>(pal[idx]);
                }
                case 5: {
                    u32 bo = w99a_at<u32>(col, 12);
                    u32 bw = w99a_at<u32>(col, 16);
                    u64 raw = w99a_at<u64>(rec, static_cast<std::ptrdiff_t>(bo >> 3));
                    u32 u = static_cast<u32>((raw << (64u - bw - (bo & 7u))) >> (64u - static_cast<u8>(bw)));
                    u32 sign = 1u << (bw - 1u);
                    return static_cast<u16>((u ^ sign) - sign);
                }
                default:
                    return 0;
            }
        }
        void* info = w99a_at<void*>(sub_140849C90(), 8);
        u32 bo = **w99a_at<u32**>(info, 32);
        return w99a_at<u16>(rec, static_cast<std::ptrdiff_t>(bo));
    };

    auto scan_pass = [&](u32 match_type, bool use_field_for_check) -> u8 {
        W99aDb2RangeIter src{};
        W99aDb2RangeIter cur{};
        src.idx = -1;
        src.key = static_cast<i32>(fk_id);
        src.buf_ptr = src.inline_storage;
        src.count = 0;
        src.cap = 0x8000000000000400uLL;
        src.store = qword_142D157A8;
        src.target_key = static_cast<i32>(fk_id);
        sub_140700CF0(&src, &cur);

        u8 found = 0;
        while (cur.idx != -1) {
            using GetRecFn = void*(__fastcall*)(void*, int*);
            using NextFn = void(__fastcall*)(void*, int*);
            void** vt = *reinterpret_cast<void***>(cur.store);
            void* rec = reinterpret_cast<GetRecFn>(vt[5])(cur.store, &cur.idx);
            u32 ref_id = w99a_db2_read_u32_field(sub_14084D340, rec, db2_get_bitfield_64);
            int err = 0;
            void* linked = WowClientDB2_get_record_1408644B0(qword_142D14980, ref_id, nullptr, &err);
            if (linked && read_type_u16(linked) == static_cast<u16>(match_type)) {
                u32 chk = use_field_for_check
                              ? w99a_db2_read_u32_field(sub_14084D340, rec, db2_get_bitfield_64)
                              : db2_get_u32_1408ce9b0(rec);
                if (sub_1405AAD20(chk)) {
                    *out_id = db2_get_u32_1408ce9b0(rec);
                    found = 1;
                    break;
                }
            }
            reinterpret_cast<NextFn>(vt[7])(cur.store, &cur.idx);
        }
        if (static_cast<i64>(cur.cap) >= 0) sub_14020B190(cur.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
        if (static_cast<i64>(src.cap) >= 0) sub_14020B190(src.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255), 0);
        return found;
    };

    if (scan_pass(want_type, false)) return 1;
    if (type_idx == 1 && scan_pass(1024u, true)) return 1;
    return 0;
}

// 0x1421B6F00 (3383B) - DataTactVerifierProcessChunk
u32 DataTactVerifierProcessChunk(void* self, u64 data_buf, u64* len_io, u8* done_out, u64* bad_span_out) {
    u64 in_total = *len_io;
    u64 cur_off = 0;
    u64 rem = 0;
    sub_142191A40(self, &cur_off, &rem);
    u64 e_size = w99a_at<u64>(self, 112);
    u64 c_size = w99a_at<u64>(self, 120);
    *len_io = 0;
    *done_out = 0;
    if (w99a_at<u8>(self, 304)) {
        *done_out = 1;
        return 0;
    }

    auto log_err = [&](int lvl, i64 line, const char* fmt, auto&& emit_args) {
        W99aLogBuf lb{};
        lb.fmt = fmt;
        lb.text_buf = lb.storage;
        lb.text_cap = 512;
        lb.level = lvl;
        lb.tag = "Verifier";
        sub_1403DF830(&lb, kVerifierFile, line);
        emit_args(&lb);
        sub_1403DFB00(&lb);
        strbuf_flush(&lb);
    };

    auto fail_whole = [&](u32 code) -> u32 {
        *done_out = 1;
        w99a_at<u8>(self, 304) = 1;
        if (bad_span_out) {
            bad_span_out[0] = 0;
            bad_span_out[1] = e_size;
        }
        return code;
    };

    if (!w99a_at<u64>(self, 72)) {
        while (*len_io < in_total) {
            u64 out_n = 0;
            u64 step = in_total - *len_io;
            u32 flags = (cur_off + in_total - *len_io == e_size) ? 3u : 2u;
            u32 err = sub_142191130(self, data_buf + *len_io, &step, 0, &out_n, flags);
            if (err == 16u) return fail_whole(16u);
            if (err != 0 && err != 18u) {
                u64 ekey[2] = {0, 0};
                cfg11_1421915f0(self, ekey);
                log_err(4, 125, "unexpected error processing file header for E-key %s: %s", [&](W99aLogBuf* lb) {
                    void* l1 = cfgs_1421cde20(lb, ekey);
                    cfg2_1421cde50(l1, err);
                });
                sub_1421913F0(self);
                return err;
            }
            *len_io += step;
            if (w99a_at<u64>(self, 72)) break;
        }
        if (!w99a_at<u64>(self, 72)) return 0;
    }

    u64 blk_count = kbr_142191360(self, *len_io);
    if (blk_count) {
        if (e_size != w99a_at<u64>(self, 112)) {
            u64 ekey[2] = {0, 0};
            cfg11_1421915f0(self, ekey);
            log_err(4, 150, "invalid E-size specified for E-key %s: expected %d, specified %d", [&](W99aLogBuf* lb) {
                void* l1 = cfgs_1421cde20(lb, ekey);
                void* l2 = sub_1403DDEB0(l1, w99a_at<u64>(self, 112));
                sub_1403DDEB0(l2, e_size);
            });
            return 2u;
        }
        if (c_size != ~0uLL && c_size != sub_142190BF0(self)) {
            u64 ekey[2] = {0, 0};
            cfg11_1421915f0(self, ekey);
            log_err(4, 158, "invalid C-size specified for E-key %s: expected %d, specified %d", [&](W99aLogBuf* lb) {
                void* l1 = cfgs_1421cde20(lb, ekey);
                void* l2 = sub_1403DDE50(l1, static_cast<i64>(sub_142190BF0(self)));
                sub_1403DDEB0(l2, c_size);
            });
            return 2u;
        }
        sub_142190BF0(self);
    }

    if (w99a_at<u64>(self, 288)) {
        if (w99a_at<u64>(self, 280) + w99a_at<u64>(self, 288) > e_size) {
            u64 ekey[2] = {0, 0};
            cfg11_1421915f0(self, ekey);
            log_err(4, 207, "invalid E-span %s for E-key %s (E-size %d)", [&](W99aLogBuf* lb) {
                void* l1 = sub_142187AA0(lb, static_cast<u8*>(self) + 280);
                void* l2 = cfgs_1421cde20(l1, ekey);
                sub_1403DDEB0(l2, e_size);
            });
            return 2u;
        }
    } else if (blk_count && w99a_at<u64>(self, 272)) {
        const char* dummy_s = nullptr;
        u64 eo = 0, el = 0, dummy7 = 0, bidx = 0;
        u32 err = TactDecoderGetSpan(self, w99a_at<u64>(self, 264), w99a_at<u64>(self, 272),
                                     &dummy_s, &eo, &el, &dummy7, &bidx);
        if (err) {
            u64 ekey[2] = {0, 0};
            cfg11_1421915f0(self, ekey);
            log_err(4, 189, "error converting C-span %s for E-key: %s", [&](W99aLogBuf* lb) {
                void* l1 = sub_142187AA0(lb, static_cast<u8*>(self) + 264);
                void* l2 = cfgs_1421cde20(l1, ekey);
                cfg2_1421cde50(l2, err);
            });
            return err;
        }
        w99a_at<u64>(self, 296) = bidx;
        w99a_at<u64>(self, 280) = eo;
        w99a_at<u64>(self, 288) = el;
    } else {
        w99a_at<u64>(self, 288) = e_size;
        w99a_at<u64>(self, 280) = 0;
    }

    if (blk_count) {
        while (*len_io < in_total) {
            u64 eo = 0, el = 0, co = 0, cl = 0;
            u32 err = sub_142190630(self, w99a_at<u64>(self, 296), &eo, &el, &co, &cl);
            if (err) {
                u64 ekey[2] = {0, 0};
                cfg11_1421915f0(self, ekey);
                log_err(4, 230, "unexpected error from GetBlockBoundaries(), E-Key %s: %s", [&](W99aLogBuf* lb) {
                    void* l1 = cfgs_1421cde20(lb, ekey);
                    cfg2_1421cde50(l1, err);
                });
                return fail_whole(err);
            }
            if (*len_io + cur_off < eo) {
                u64 seek_off = 0;
                err = sub_142191470(self, &seek_off, co, 2);
                if (err) {
                    u64 ekey[2] = {0, 0};
                    cfg11_1421915f0(self, ekey);
                    log_err(4, 246, "unexpected error from Seek(), E-Key %s: %s", [&](W99aLogBuf* lb) {
                        void* l1 = cfgs_1421cde20(lb, ekey);
                        cfg2_1421cde50(l1, err);
                    });
                    return fail_whole(err);
                }
                if (cur_off + *len_io > seek_off) return 0;
                *len_io = seek_off - cur_off;
            } else if (cur_off >= eo + el) {
                if (cur_off == e_size) {
                    *done_out = 1;
                    w99a_at<u8>(self, 304) = 1;
                    return 0;
                }
                ++w99a_at<u64>(self, 296);
                continue;
            }

            u8 blk_done = 0;
            u64 step = in_total - *len_io;
            const char* op_name = "Verify";
            u32 is_eof = (cur_off + in_total == e_size) ? 1u : 0u;
            u32 verr = sub_142191A80(self, data_buf + *len_io, &step, &blk_done, is_eof);
            u64 progress = step;
            if (!verr && step == 0 && cur_off + *len_io == eo) {
                u64 seek_off = 0;
                err = sub_142191470(self, &seek_off, co, 2);
                if (err) {
                    u64 ekey[2] = {0, 0};
                    cfg11_1421915f0(self, ekey);
                    log_err(4, 301, "unexpected error from Seek(), E-Key %s: %s", [&](W99aLogBuf* lb) {
                        void* l1 = cfgs_1421cde20(lb, ekey);
                        cfg2_1421cde50(l1, err);
                    });
                    return fail_whole(err);
                }
                op_name = "Decoder::Process";
                u64 pstep = 1;
                u64 pout = 0;
                verr = sub_142191130(self, data_buf + *len_io, &pstep, 0, &pout, 2);
                if (!verr) {
                    *len_io += pstep;
                    step = in_total - *len_io;
                    op_name = "Verify";
                    verr = sub_142191A80(self, data_buf + *len_io, &step, &blk_done, is_eof);
                    progress = step + pstep;
                }
            }
            if (verr) {
                u64 ekey[2] = {0, 0};
                cfg11_1421915f0(self, ekey);
                if (verr == 16u) {
                    log_err(3, 346, "bad block %d at offset %d for E-key %s", [&](W99aLogBuf* lb) {
                        void* l1 = sub_1403DDEB0(lb, w99a_at<u64>(self, 296));
                        void* l2 = sub_1403DDEB0(l1, eo);
                        cfgs_1421cde20(l2, ekey);
                    });
                    if (bad_span_out) {
                        bad_span_out[0] = eo;
                        bad_span_out[1] = el;
                    }
                    if (++w99a_at<u64>(self, 296) == blk_count) {
                        *done_out = 1;
                        w99a_at<u8>(self, 304) = 1;
                    } else {
                        sub_1421913F0(self);
                        u64 tmp_seek = 0;
                        sub_142191470(self, &tmp_seek, co + cl, 2);
                    }
                    return 16u;
                }
                log_err(4, 337, "unexpected error from %s(), E-Key %s: %s", [&](W99aLogBuf* lb) {
                    void* l1 = sub_1403DDDA0(lb, op_name);
                    void* l2 = cfgs_1421cde20(l1, ekey);
                    cfg2_1421cde50(l2, verr);
                });
                return fail_whole(verr);
            }
            *len_io += step;
            if (!progress) {
                u64 ekey[2] = {0, 0};
                cfg11_1421915f0(self, ekey);
                log_err(4, 377, "internal error: unable to make progress for E-key %s at offset %d",
                        [&](W99aLogBuf* lb) {
                            void* l1 = cfgs_1421cde20(lb, ekey);
                            sub_1403DDEB0(l1, cur_off);
                        });
                return fail_whole(1u);
            }
            if (blk_done && ++w99a_at<u64>(self, 296) == blk_count) {
                *done_out = 1;
                w99a_at<u8>(self, 304) = 1;
                return 0;
            }
        }
        return 0;
    }

    u64 rem_in = in_total - *len_io;
    if (!rem_in) return 0;
    u8 blk_done = 0;
    u64 step = rem_in;
    u32 verr = sub_142191A80(self, data_buf + *len_io, &step, &blk_done, (cur_off + rem_in == e_size) ? 1u : 0u);
    if (verr) {
        u64 ekey[2] = {0, 0};
        cfg11_1421915f0(self, ekey);
        if (verr == 16u) {
            log_err(3, 430, "bad data at offset %d for E-key %s", [&](W99aLogBuf* lb) {
                void* l1 = sub_1403DDEB0(lb, cur_off);
                cfgs_1421cde20(l1, ekey);
            });
            return fail_whole(16u);
        }
        log_err(4, 421, "unexpected error from Verify(), E-Key %s: %s", [&](W99aLogBuf* lb) {
            void* l1 = cfgs_1421cde20(lb, ekey);
            cfg2_1421cde50(l1, verr);
        });
        return fail_whole(verr);
    }
    if (!step && cur_off + *len_io < e_size) {
        u64 ekey[2] = {0, 0};
        cfg11_1421915f0(self, ekey);
        log_err(4, 443, "internal error: unable to make progress for E-key %s at offset %d", [&](W99aLogBuf* lb) {
            void* l1 = cfgs_1421cde20(lb, ekey);
            sub_1403DDEB0(l1, cur_off);
        });
        return fail_whole(1u);
    }
    *len_io += step;
    if (cur_off + *len_io == e_size) {
        *done_out = 1;
        w99a_at<u8>(self, 304) = 1;
    }
    return 0;
}
