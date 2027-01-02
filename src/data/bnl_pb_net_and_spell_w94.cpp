#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct W94fMpIndex;

static constexpr u32 W94kFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static constexpr const char* kW94kUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW94kDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW94kRoIdxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ReadOnlyIndex.cpp";
static constexpr const char* kW94kTcpPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\tcp_quality_sample.pb.cc";
static constexpr const char* kW94kCheckoutPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutWindow.cpp";

struct W94kLogBuf { u64 f0; const char* fmt; char* buf; u64 cap; u64 pos; i32 level; u32 pad; const char* tag; };
struct W94kDb2IterVtbl { u64 s0[5]; void* (*get)(void*, i32*); u64 s6; void (*next)(void*, i32*); };
struct W94kDb2Query { i32 end_id; i32 key_id; char* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; void* table_ref; i32 query_key; };
struct W94kDb2Iter { i32 cur; i32 pad; void* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; W94kDb2IterVtbl** vtbl_obj; };

struct W94kTwelveIdx {
    u64 pad00;
    void* bufs[12];
    u32 counts[12];
    u32 stamp;
};
static_assert(offsetof(W94kTwelveIdx, counts) == 104, "W94kTwelveIdx::counts");
static_assert(offsetof(W94kTwelveIdx, stamp) == 152, "W94kTwelveIdx::stamp");

struct W94kFixedU32Arr { u32 count; u32 pad04; u32* data; u32 cap; u32 gran; };

struct W94kCheckoutPage {
    void* vtbl;
    u32 result;
    u32 pad0C;
    void* vtbl2;
    u32 http_code;
    u8 pad1C[12];
    u8 list_a[32];
    const char* text_ptr;
    u64 text_len;
};
static_assert(offsetof(W94kCheckoutPage, result) == 8, "W94kCheckoutPage::result");
static_assert(offsetof(W94kCheckoutPage, http_code) == 24, "W94kCheckoutPage::http_code");
static_assert(offsetof(W94kCheckoutPage, text_ptr) == 72, "W94kCheckoutPage::text_ptr");
static_assert(offsetof(W94kCheckoutPage, text_len) == 80, "W94kCheckoutPage::text_len");

struct W94kCharCustSet {
    u32 group;
    u8 sex;
    u8 pad05[3];
    u32 active;
    u32 pad0C;
    u8 pad10[24];
    u32* pairs;
    u64 pair_count;
};
static_assert(offsetof(W94kCharCustSet, pairs) == 40, "W94kCharCustSet::pairs");
static_assert(offsetof(W94kCharCustSet, pair_count) == 48, "W94kCharCustSet::pair_count");

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }

// Twelve index buffers externs
extern u32 w94k_i0_1411eb100(); // 0x1411EBD00
extern u32 w94k_i1_1411f5520(); // 0x1411F6120
extern u32 w94k_i2_1411f5d80(); // 0x1411F6980
extern u32 w94k_i3_1411ee640(); // 0x1411EF240
extern u32 w94k_i4_1411f41f0(); // 0x1411F4DF0
extern u32 w94k_i5_1411f2650(); // 0x1411F3250
extern u32 w94k_i6_1411f5ae0(); // 0x1411F66E0
extern u32 w94k_i7_1411f5c80(); // 0x1411F6880
extern u32 w94k_i8_1411f6010(); // 0x1411F6C10
extern u32 w94k_i9_1411f6420(); // 0x1411F7020
extern u32 w94k_ia_1411f7010(); // 0x1411F7C10
extern u32 w94k_ib_1411f6ea0(); // 0x1411F7AA0
extern u32 w94k_stamp_1411cefd0(); // 0x1411CEFD0

// Char tab spell ids externs
extern u8 g_w94k_ct_ready; extern u64 g_w94k_ct_tbl; // 0x1431AEC10 / 0x142CCA428
extern const char* g_w94k_ct_tag; // 0x142BE5A80
extern u32 w94k_ct_fl_1409d5e00(const void* r); // 0x1409D5E00
extern u32 w94k_ct_id_1416475a0(const void* r); // 0x1416475A0
extern void w94k_ct_grow_1406e5bc0(W94kFixedU32Arr* a, i32 n); // 0x1406E5BC0

// Highest spell rank externs
extern u32 g_w94k_hr_id; extern i32 g_w94k_hr_rank; extern u64 g_w94k_hr_tbl; // 0x1431A5C00 / 0x1431A5BFC / 0x142CEB2D8
extern u8 w94k_hr_rk_14162c880(const void* r); // 0x14162C880
extern u8 w94k_hr_fl_14162ca90(const void* r); // 0x14162CA90
extern u32 w94k_hr_cur_1415dd9e0(); // 0x1415DD9E0
extern u8 w94k_hr_ban_142375e30(u32 id); // 0x142375E30
extern u32 w94k_hr_id_14162d080(const void* r); // 0x14162D080

// Spell actor kind 5 externs
extern void* g_w94k_sa5_db; extern u64 g_w94k_sa5_tbl; // 0x142CD4BD0 / 0x142D13ED8
extern void w91c_event_id_141406d20(i32* out_id, i64 kind); // 0x141407920
extern u8 w94k_sa5_ok_142375f60(const void* r); // 0x142375F60
extern u32 db2_w5_cu32_1410b72f0(const void* r); // 0x1410B72F0
extern void w94k_sa5_disp_141477980(i32 actor, i32 spell, u32 eff, i32 kind, void* ctx, i32 z); // 0x141477980

// ReadOnlyIndex externs
extern void* g_w94k_ro_vtbl; // 0x14290F690
extern void w94f_mp_base_init_142163610(W94fMpIndex* idx, void* path); // 0x142163610
extern void w94f_mp_buckets_142163c10(W94fMpIndex* idx); // 0x142163C10
extern u32 w94k_ro_scan_1421640d0(void* obj, u32* a, void* b, u8 fl, u8 z); // 0x1421640D0
extern std::uint32_t tact_bucket_open_142156390(void* bucket, void* fn); // 0x142156F90
extern void w94k_ro_fn_14215e2b0(); // 0x14215E2B0

// First u16 externs
extern u64 g_w94k_u16_tbl; // 0x142CF6E78
extern u16 w94k_u16_get_1410b31e0(const void* r); // 0x1410B31E0

// PbTcpQualitySample externs
extern u8 g_w94k_tq_init; extern void* g_w94k_tq_def; extern void* g_w94k_tq_sub;
extern void* g_w94k_tq_vt; extern void* g_w94k_tq_sub_vt;
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* buf, const char* s); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void w94k_tq_ctor_1403c8ab0(void* p); // 0x1403C8AB0
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void w94k_tq_dtor_1403c9280(); // 0x1403C9280

// CheckoutWindow OnPageLoaded externs
extern void* g_w94k_co_vt1; extern void* g_w94k_co_vt2; // 0x1428C2870 / 0x1428C2868
extern W94kCheckoutPage* w94k_co_copy_141f8c7b0(W94kCheckoutPage* dst, const void* src); // 0x141F8C7B0
extern void w94k_co_done_141f925e0(u8* win, const char* const* url, const char* text); // 0x141F925E0
extern void w94k_co_str_dtor_141f8cbb0(const char** s); // 0x141F8CBB0
extern void w94k_co_list_dtor_141f92b30(void* l, void* h); // 0x141F92B30

// CharCustomization validation externs
extern u64 g_w94k_cc_tbl; // 0x142CCE5B8
extern void* g_w94k_cc_db; // 0x142CCDB70
extern void* w94d_cs_find_140600830(i32 a1, u8 a2); // 0x140600830
extern u32 w94d_cs_m2_1405ca430(const void* r); // 0x1405CA430
extern i32 w94d_cs_key_1405c85f0(const void* rec); // 0x1405C85F0
extern u8 w94k_cc_ok_1406017b0(const W94kCharCustSet* s, u32 k, u32 mode); // 0x1406017B0
extern u32 w94k_cc_m2b_1405c9970(const void* r); // 0x1405C9970
extern u8 w94k_cc_chk2_1406011f0(const W94kCharCustSet* s, u32 id, u32 mode, i32 z); // 0x1406011F0

// 0x1411F34B0 (372B)
u32 Db2InitTwelveIndexBuffers(W94kTwelveIdx* idx) {
    idx->counts[0] = w94k_i0_1411eb100(); idx->counts[1] = w94k_i1_1411f5520();
    idx->counts[2] = w94k_i2_1411f5d80(); idx->counts[3] = w94k_i3_1411ee640();
    idx->counts[4] = w94k_i4_1411f41f0(); idx->counts[5] = w94k_i5_1411f2650();
    idx->counts[6] = w94k_i6_1411f5ae0(); idx->counts[7] = w94k_i7_1411f5c80();
    idx->counts[8] = w94k_i8_1411f6010(); idx->counts[9] = w94k_i9_1411f6420();
    idx->counts[10] = w94k_ia_1411f7010(); idx->counts[11] = w94k_ib_1411f6ea0();
    const u32 h = W94kFnv1a(kW94kUniquePtrPath + 2);
    for (i32 i = 0; i < 12; ++i) {
        const u64 bytes = 4ULL * idx->counts[i];
        void* p = at_smem_alloc(bytes, 11, kW94kUniquePtrPath, h, 495);
        if (p) std::memset(p, 0, bytes);
        void* old = idx->bufs[i];
        idx->bufs[i] = p;
        if (old) blz_free_14020a400(old);
    }
    idx->stamp = w94k_stamp_1411cefd0();
    return idx->stamp;
}

// 0x1416E21AF (371B)
void Db2CollectCharacterTabSpellIds(W94kFixedU32Arr* out, i32 mode) {
    if (out->data) w57a_SMemFree(out->data, g_w94k_ct_tag, -2);
    out->count = 0; out->data = nullptr; out->gran = 0;
    if (!g_w94k_ct_ready) return;
    const auto* plr = static_cast<const u8*>(Adapt_w91b_active_player_141268af0());
    if (!plr) return;
    const bool want_flag = (!mode && (plr[59332] & 8u) != 0);

    W94kDb2Query q{};
    q.end_id = -1; q.key_id = 0; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94k_ct_tbl);
    q.query_key = 0;
    W94kDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    while (q.end_id != -1) {
        const auto* r = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id)) + 12;
        if (((w94k_ct_fl_1409d5e00(r) & 0x20u) != 0) == want_flag) {
            const u32 id = w94k_ct_id_1416475a0(r);
            w94k_ct_grow_1406e5bc0(out, 1);
            out->data[out->count++] = id;
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94kDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94kDbcPath, 255);
}

// 0x14162E898 (363B)
void Db2SelectHighestSpellRankDisplay(i32 key) {
    g_w94k_hr_id = 0;
    g_w94k_hr_rank = 0;
    if (!key) return;
    i32 best = -1;
    W94kDb2Query q{};
    q.end_id = -1; q.key_id = key; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94k_hr_tbl);
    q.query_key = key;
    W94kDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    while (q.end_id != -1) {
        const auto* r = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id)) + 8;
        const i32 rk = w94k_hr_rk_14162c880(r);
        if (rk > best) {
            const u8 fl = w94k_hr_fl_14162ca90(r);
            if (!(fl & 1u) || ((fl & 2u) && !w94k_hr_ban_142375e30(w94k_hr_cur_1415dd9e0()))) {
                best = rk;
                g_w94k_hr_id = w94k_hr_id_14162d080(r);
            }
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94kDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94kDbcPath, 255);
    g_w94k_hr_rank = best + 1;
}

// 0x141476EAD (361B)
void Db2DispatchSpellActorKind5(i32 actor, i32 spell_id) {
    char dummy = 0;
    if (!w90_spell_get_record_1408644b0(g_w94k_sa5_db, static_cast<u32>(spell_id), 0, &dummy)) return;
    u8 ctx[16]{};
    w91c_event_id_141406d20(reinterpret_cast<i32*>(ctx), 3);
    W94kDb2Query q{};
    q.end_id = -1; q.key_id = spell_id; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94k_sa5_tbl);
    q.query_key = spell_id;
    W94kDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    while (q.end_id != -1) {
        const void* r = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
        if (w94k_sa5_ok_142375f60(r)) {
            w94k_sa5_disp_141477980(actor, spell_id, db2_w5_cu32_1410b72f0(r), 5, ctx, 0);
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94kDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94kDbcPath, 255);
}

// 0x14215C8A0 (360B)
u32 TactReadOnlyIndexCreate(void*** out, void* path) {
    auto** obj = static_cast<void**>(
        at_smem_alloc(144, 11, kW94kRoIdxPath, W94kFnv1a(kW94kRoIdxPath + 2), 21));
    if (obj) {
        w94f_mp_base_init_142163610(reinterpret_cast<W94fMpIndex*>(obj), path);
        obj[0] = g_w94k_ro_vtbl;
        w94f_mp_buckets_142163c10(reinterpret_cast<W94fMpIndex*>(obj));
    }
    u32 a[16]{};
    u8 b[64]{};
    u32 err = w94k_ro_scan_1421640d0(obj, a, b, 1, 0);
    if (!err) {
        err = 1;
        for (u32 i = 0; i < 16 && a[i]; ++i) {
            if (tact_bucket_open_142156390(obj[i + 1], reinterpret_cast<void*>(w94k_ro_fn_14215e2b0))) {
                err = 6;
                break;
            }
            if (i == 15) { *out = obj; return 0; }
        }
    }
    if (obj) {
        auto** vt = static_cast<void***>(obj[0]);
        reinterpret_cast<void (*)(void*, i32)>(vt[0])(obj, 1);
    }
    return err;
}

// 0x1410CB9B0 (359B)
u16 Db2LookupFirstU16ByKey(i32 key) {
    W94kDb2Query q{};
    q.end_id = -1; q.key_id = key; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94k_u16_tbl);
    q.query_key = key;
    W94kDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    u16 res = (q.end_id == -1) ? 0 : w94k_u16_get_1410b31e0((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94kDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94kDbcPath, 255);
    return res;
}

// 0x1403C9039 (359B)
void PbTcpQualitySampleInitDefault() {
    if (g_w94k_tq_init) return;
    g_w94k_tq_init = 1;
    u8 lb[64]{};
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        void* s = pb_log_begin_1403cc940(lb, 3, kW94kTcpPbPath, 36);
        s = pb_log_append_1403cd170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        void* s = pb_log_begin_1403cc940(lb, 3, kW94kTcpPbPath, 37);
        s = pb_log_append_1403cd170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, kW94kTcpPbPath);
    const u32 h = W94kFnv1a(kW94kTcpPbPath + 2);
    auto* msg = static_cast<u64*>(at_smem_alloc(136, 11, kW94kTcpPbPath, h, 40));
    if (msg) {
        msg[0] = reinterpret_cast<u64>(g_w94k_tq_vt);
        msg[1] = reinterpret_cast<u64>(msg + 4);
        msg[2] = 0;
        msg[3] = 0x800000000000000FULL;
        *reinterpret_cast<u8*>(msg + 4) = 0;
        w94k_tq_ctor_1403c8ab0(msg);
    }
    g_w94k_tq_def = msg;
    auto* sub = static_cast<u64*>(at_smem_alloc(72, 11, kW94kTcpPbPath, h, 41));
    if (sub) {
        sub[0] = reinterpret_cast<u64>(g_w94k_tq_sub_vt);
        sub[1] = reinterpret_cast<u64>(sub + 4);
        sub[2] = 0;
        sub[3] = 0x800000000000000FULL;
        *reinterpret_cast<u8*>(sub + 4) = 0;
        sub[6] = 0; sub[7] = 0; sub[8] = 0;
    }
    g_w94k_tq_sub = sub;
    if (!sub) { PbTcpQualitySampleInitDefault(); sub = static_cast<u64*>(g_w94k_tq_sub); }
    msg[15] = reinterpret_cast<u64>(sub);
    if (!g_w94k_tq_sub) PbTcpQualitySampleInitDefault();
    msg[16] = reinterpret_cast<u64>(g_w94k_tq_sub);
    pb_atexit_reg_1403cd570(w94k_tq_dtor_1403c9280);
}

// 0x141F8E690 (357B)
void BnlCheckoutWindowOnPageLoaded(u64* self, const char* const* url, const void* raw_page) {
    W94kCheckoutPage p1{};
    W94kCheckoutPage p2{};
    w94k_co_copy_141f8c7b0(&p1, raw_page);
    w94k_co_copy_141f8c7b0(&p2, &p1);
    auto* win = reinterpret_cast<u8*>(self[1]);
    if (*reinterpret_cast<const i32*>(win + 632) == 1) {
        char text[512]{};
        W94kLogBuf lb{0, "Loaded page: %s result=%d httpCode=%d", text, 512, 0, 2, 0, "BNL_Scene_Checkout"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94kCheckoutPath, 549);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), *url);
        tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), p2.result);
        tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), p2.http_code);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        w94k_co_done_141f925e0(win, url, p2.text_len ? p2.text_ptr : nullptr);
    }
    auto dtor_page = [](W94kCheckoutPage& pg) {
        pg.vtbl = g_w94k_co_vt1;
        pg.vtbl2 = g_w94k_co_vt2;
        w94k_co_str_dtor_141f8cbb0(&pg.text_ptr);
        w94k_co_list_dtor_141f92b30(pg.list_a, *reinterpret_cast<void**>(pg.list_a));
    };
    dtor_page(p2);
    dtor_page(p1);
}

// 0x140602561 (355B)
bool Db2ValidateCharCustomizationSet(const W94kCharCustSet* s, u32 mode, const u32** out_bad) {
    if (!s->group || !s->active || s->sex == 0xFF) return false;
    const auto* sec = static_cast<const u8*>(w94d_cs_find_140600830(static_cast<i32>(s->group), s->sex));
    if (!sec) return false;

    for (u64 i = 0; i < s->pair_count; ++i) {
        if (!w94k_cc_ok_1406017b0(s, s->pairs[i * 2], mode)) {
            if (out_bad) *out_bad = &s->pairs[i * 2];
            return false;
        }
    }

    u64 matched = 0;
    const i32 key = static_cast<i32>(w94d_cs_m2_1405ca430(sec + 24));
    W94kDb2Query q{};
    q.end_id = -1; q.key_id = key; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94k_cc_tbl);
    q.query_key = key;
    W94kDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    while (q.end_id != -1) {
        const auto* r = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
        if (w94k_cc_ok_1406017b0(s, static_cast<u32>(w94d_cs_key_1405c85f0(r + 4)), mode)) ++matched;
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94kDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94kDbcPath, 255);
    if (matched != s->pair_count) return false;

    for (u64 i = 0; i < s->pair_count; ++i) {
        const u32* pair = &s->pairs[i * 2];
        char dummy = 0;
        const auto* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w94k_cc_db, pair[1], 0, &dummy));
        if (!rec) return false;
        if (w94k_cc_m2b_1405c9970(rec + 4) != pair[0] || !w94k_cc_chk2_1406011f0(s, pair[1], mode, 0)) {
            if (out_bad) *out_bad = pair;
            return false;
        }
    }
    return true;
}
