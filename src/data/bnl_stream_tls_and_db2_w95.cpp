#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct AuroraClubRecord;
struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;

static constexpr u32 W95dFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static constexpr const char* kW95dUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW95dSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW95dAsyncCtrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncControl.cpp";
static constexpr const char* kW95dDlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloaderImpl.cpp";
static constexpr const char* kW95dDecFramePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";
static constexpr const char* kW95dDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW95dHttpHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPResponseHeader.cpp";
static constexpr const char* kW95dFileIoPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnlbase\\1.4.6.2\\source\\base\\FileIO.cpp";
static constexpr const char* kW95dDecCryptPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderCrypt.cpp";
static constexpr const char* kW95dDb2Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientDB2.cpp";
static constexpr const char* kW95dPsvPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
static constexpr const char* kW95dFstPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\FreeSpaceTable.cpp";

struct W95dLogBuf { u64 f0; const char* fmt; char* buf; u64 cap; u64 pos; i32 level; u32 pad; const char* tag; };
struct W95dKvLogBuf { u64 f0; const char* fmt; char* buf; u64 cap; u64 pos; i32 level; };
struct W95dDb2IterVtbl { u64 s0[5]; void* (*get)(void*, i32*); u64 s6; void (*next)(void*, i32*); };
struct W95dDb2Query { i32 end_id; i32 key_id; char* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; void* table_ref; i32 query_key; };
struct W95dDb2Iter { i32 cur; i32 pad; void* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; W95dDb2IterVtbl** vtbl_obj; };
struct W95dRefObj { void** vtbl; volatile long ref_strong; volatile long ref_weak; };
struct W95dSharedPtr { void* ptr; W95dRefObj* ctrl; };
struct W95dSmallStr { char* ptr; u64 len; u64 cap_flags; char inline_buf[16]; };

struct W95dStreamLink { W95dStreamLink* next; u64 f8; W95dStreamLink* end; u64 f18; void* alloc_ptr; };
struct W95dStreamNode { u64 f0; u64 cap; u64 f10; u64 f18; u64 f20; };
struct W95dStreamBuf {
    u64 f0; u64 f8;
    W95dStreamNode* head;
    W95dStreamLink* cur;
    u64 f20;
    void* buf_a;
    void* buf_b;
    u64 f38; u64 f40;
    u64 limit;
    u32 flags;
    u32 pad54;
    u64 f58;
};
static_assert(sizeof(W95dStreamBuf) == 96, "W95dStreamBuf size");

struct W95dAsyncCtrlImpl {
    void* vtbl;
    volatile long ref_count;
    u32 pad0C;
    void* owner;
    u64 f18;
    u8 lock_a[8];
    u64 f28; u64 f30; u64 f38;
    u8 lock_b[8];
    u64 f48;
    u8 flag;
    u8 pad51[7];
};
static_assert(sizeof(W95dAsyncCtrlImpl) == 88, "W95dAsyncCtrlImpl size");

struct W95dDlNode { u64 f0; W95dDlNode* next; u64 fetch_id; u64 pad[5]; u64 start_time; };
struct W95dDlObj {
    u8 pad00[24];
    u64 download_id;
    u8 pad20[65880];
    u8 list_head[8];
    W95dDlNode* first;
};
static_assert(offsetof(W95dDlObj, download_id) == 24, "W95dDlObj::download_id");
static_assert(offsetof(W95dDlObj, list_head) == 65912, "W95dDlObj::list_head");
static_assert(offsetof(W95dDlObj, first) == 65920, "W95dDlObj::first");

struct W95dTaggedFn { u64 tag_ptr; };
struct W95dCtxNode { u8 pad00[32]; u64* sub; };
struct W95dCtxArg { u8 pad00[24]; u64 cb_arg; W95dCtxNode* node; };
struct W95dSubOwner { u8 pad00[8]; void* key; };
struct W95dSubEntry {
    W95dSubOwner* owner;
    u64 sub_id;
    u64 label;
    W95dTaggedFn fn;
};
struct W95dSubTarget { u8 pad00[824]; W95dSharedPtr state; };
static_assert(offsetof(W95dSubTarget, state) == 824, "W95dSubTarget::state");

struct W95dFrameEntry { u32 enc_sz; u32 dec_sz; u32 pad[4]; void* sub_dec; };
static_assert(sizeof(W95dFrameEntry) == 32, "W95dFrameEntry size");
struct W95dDecoderFrame { W95dFrameEntry* entries; u64 count; u64 pad10; u64 total_dec; };

struct W95dTelPool {
    u8 pad00[40];
    u8 lock_buf[8];
    u8 pad30[192];
    void* mgr;
};
static_assert(offsetof(W95dTelPool, lock_buf) == 40, "W95dTelPool::lock_buf");
static_assert(offsetof(W95dTelPool, mgr) == 240, "W95dTelPool::mgr");

struct W95dDb2FilterIter {
    W95dDb2Iter it;
    u64 pad2028;
    u8 flag;
    u8 pad2031[7];
};
static_assert(offsetof(W95dDb2FilterIter, flag) == 8240, "W95dDb2FilterIter::flag");

struct W95dHttpRespHdr {
    void* buf;
    u64 len;
    u32 f10; u32 f14; u32 f18;
    u8 bytes16[16];
    u8 pad2C[4];
    u64 f30; u64 f38; u64 f40; u64 f48;
};
static_assert(offsetof(W95dHttpRespHdr, bytes16) == 28, "W95dHttpRespHdr::bytes16");
static_assert(offsetof(W95dHttpRespHdr, f30) == 48, "W95dHttpRespHdr::f30");

struct W95dWebCfg {
    u64 f0; u8 pad08[32];
    u64 f28; u8 pad30[32];
    u32 f50; u16 f54; u8 pad56[2];
    u64 f58; u64 f60; u64 f68;
    i32 f70; i32 f74;
    u64 f78; u64 f80; u64 f88; u64 f90; u64 f98;
    u64 fA0; u64 fA8; u64 fB0; u64 fB8; u64 fC0;
};
static_assert(sizeof(W95dWebCfg) == 200, "W95dWebCfg size");

struct W95dDecCrypt {
    u8 pad00[40];
    u64 has_key;
    u8 pad30[8];
    u32 mode;
    u8 state[274];
    u8 pad16E[2];
    u64 out_pos;
    u8 pad178[8];
    void* inner_dec;
};
static_assert(offsetof(W95dDecCrypt, has_key) == 40, "W95dDecCrypt::has_key");
static_assert(offsetof(W95dDecCrypt, mode) == 56, "W95dDecCrypt::mode");
static_assert(offsetof(W95dDecCrypt, state) == 60, "W95dDecCrypt::state");
static_assert(offsetof(W95dDecCrypt, out_pos) == 336, "W95dDecCrypt::out_pos");
static_assert(offsetof(W95dDecCrypt, inner_dec) == 352, "W95dDecCrypt::inner_dec");

struct W95dLinkedObjHolder { u8 pad00[424]; i32 key; };

struct W95dSecMeta { u64 key; u64 pad[4]; };
struct W95dSecCache { void* owner; u64 f8; void* f10; u64 f18; void* ptr; };
static_assert(sizeof(W95dSecCache) == 40, "W95dSecCache size");

struct W95dDb2Table {
    u8 pad00[296];
    W95dSecMeta* metas;
    u8 pad130[80];
    W95dSecCache* caches;
    u8 pad188[16];
    i32 active_count;
};
static_assert(offsetof(W95dDb2Table, metas) == 296, "W95dDb2Table::metas");
static_assert(offsetof(W95dDb2Table, caches) == 384, "W95dDb2Table::caches");
static_assert(offsetof(W95dDb2Table, active_count) == 408, "W95dDb2Table::active_count");

struct W95dDb2RefEntry { void* next; u64 key; i32 refs; };
struct W95dDb2RefList { u64 pad00; W95dSecCache** begin; u64 count; };

struct W95dPsvHook { W95dPsvHook* prev; W95dPsvHook* next; u64 fn_slot; };
struct W95dPsvReader {
    u8 pad00[8];
    u8 hdr[176];
    W95dPsvHook list_head;
    u8 padD0[24];
    u8 hooks_done;
};
static_assert(offsetof(W95dPsvReader, list_head) == 184, "W95dPsvReader::list_head");
static_assert(offsetof(W95dPsvReader, hooks_done) == 232, "W95dPsvReader::hooks_done");

struct W95dFst {
    void* vtbl;
    i32 seg_bits;
    u32 pad0C;
    u64 entries;
    u64 count;
    u8 table[208];
    u32 used;
    u32 padF4;
    u64 extra;
};
static_assert(offsetof(W95dFst, table) == 32, "W95dFst::table");
static_assert(offsetof(W95dFst, used) == 240, "W95dFst::used");
static_assert(sizeof(W95dFst) == 256, "W95dFst size");

struct W95dSplineHolder { u8 pad00[16]; void** inner; };
struct W95dSplinePayload { u8 data[260]; };

struct W95dTraceEntry { u8 flag; u8 pad01[7]; u64 f8; u64 f10; u32 f18; u32 pad1C; };
struct W95dTraceBuf {
    u8 pad00[9248];
    W95dTraceEntry** data;
    u64 count;
};
static_assert(offsetof(W95dTraceBuf, data) == 9248, "W95dTraceBuf::data");
static_assert(offsetof(W95dTraceBuf, count) == 9256, "W95dTraceBuf::count");

// ---- Extern declarations (canonical REAL_VA = IDA_VA + 0xC00) ----
struct PbSmallStr;
struct TactCryptFrame;
struct TactRange16;
struct TactFrameTable;
struct TactSpan16;
struct W91cU32Vec;
struct W93eDataStore;
struct W94iWebReq;
struct W94lHttpReq;
struct W92bPbSdkParent;
struct W95aPairVec;
struct W95aRefObj;
struct W95aRecMeta;
struct W95cMpIndex;

extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w95b_alloc_raw_14020ac30(u64 sz); // 0x14020AC30
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern i64 w92_query_perf_counter_1404e5380(); // 0x1404E5380
extern i64 w92_perf_to_ms_1404e52f0(i64 ticks); // 0x1404E52F0
extern void w95d_buf_free_14250eba0(void* p); // 0x14250EBA0
extern AuroraClubRecord* aurora_club_state_find_141bec400(void* state, std::uint64_t club_id); // 0x141BED000
extern void w95d_sub_str_ctor_141e99b20(void* dst, u64 label, u64 sub_node); // 0x141E99B20
extern u32 w95d_dec_get_span_142191a20(void* dec, i32 off, i32 len, u64* a, u64* b, u64* c, u64* d, u64 z); // 0x142191A20
extern void* w94c_stats_get_14037cfe0(void* metrics, u64 z); // 0x14037CFE0
extern void* w95d_tel_item_ctor_140387230(void* mem, void* key); // 0x140387230
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u32 w93d_uimap_flags_14165dad0(const void* rec); // 0x14165DAD0
extern i32 w91b_match_areatrigger_14165f7f0(void* ctx); // 0x1416603F0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w95d_vec_copy_14022e880(void* dst, const void* src); // 0x14022E880
extern void w95d_iter_empty_1417a4a50(const void* ctx, void* dst); // 0x1417A4A50
extern u8 w95a_iter_match_1417a40c0(void* rec, u8 arg); // 0x1417A40C0
extern void* w95d_iter_adv_1417a2af0(void* it); // 0x1417A2AF0
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern void w95d_fc_ctor_14038eb60(void* mem, void* a, i32 b, i32 c, void* d, i32 e, W95dSharedPtr* sp, void* f); // 0x14038EB60
extern void w94c_ctx_copy_1403ab1e0(void* mem, void* src); // 0x1403AB1E0
extern void tact_kv_hdr_1403df750(TactLogBuf* buf, const char* tag, const char* file, std::int32_t line); // 0x1403E0350
extern void tact_kv_begin_1403de060(TactLogBuf* buf); // 0x1403DEC60
extern void tact_kv_end_1403dfa30(TactLogBuf* buf); // 0x1403E0630
extern void tact_dec_get_pos_142191a40(void* dec, std::uint64_t* out_a, std::uint64_t* out_b); // 0x142192640
extern void tact_crypt_xor_a_1421a2510(TactCryptFrame* f, void* buf, std::uint64_t pos, std::uint64_t len); // 0x1421A3110
extern void tact_crypt_xor_b_1421a2550(TactCryptFrame* f, void* buf, std::uint64_t pos, std::uint64_t len); // 0x1421A3150
extern std::uint32_t tact_dec_process_142191130(void* dec, const void* src, const void* dst_args, std::uint64_t dst, std::uint64_t* out_n, std::uint32_t flags); // 0x142191D30
extern void tact_crypt_state_save_1421ae380(void* state); // 0x1421AEF80
extern void tact_crypt_state_dtor_1421ae370(void* state); // 0x1421AEF70
extern W95dDb2RefList* w95d_db2_ref_get_1408611b0(void* map, u64* key); // 0x1408611B0
extern void w95d_db2_ref_erase_14086c9b0(void* map, u64* key); // 0x14086C9B0
extern void w93e_ds_close_1405b9b60(W93eDataStore* ds, u8** p, i32* pos, i32* fl); // 0x1405B9B60
extern void db2_sort_ptrs_14085c700(const void** begin, const void** end, std::int64_t count); // 0x14085D300
extern void w95d_fst_build_142165a60(void* fst, u64 z); // 0x142165A60
extern void w95d_fst_clamp_142165670(void* fst); // 0x142165670
extern void w95c_spline_ensure_141199500(void* holder); // 0x141199500
extern void w95d_tr_push_1403f1c20(void* vec, W95dTraceEntry** entry); // 0x1403F1C20
extern void w95d_tr_post_1403fb190(void* ctx, W95dTraceEntry* entry); // 0x1403FB190

static void* g_w95d_async_vtbl = nullptr;
static void* g_w95d_sub_vtbl = nullptr;
static u64 g_w95d_sub_default[8] = {};
static void* g_w95d_tel_ctrl_vtbl = nullptr;
static void* g_w95d_at_db = nullptr;
static void* g_w95d_at_tbl = nullptr;
static void* g_w95d_fc_cfg_vtbl = nullptr;
static void* g_w95d_fc_vtbl = nullptr;
static u64 g_w95d_fileio_retries = 0;
static void* g_w95d_lo_tbl = nullptr;
static u64 g_w95d_db2_ref_cap = 0;
static u8* g_w95d_db2_ref_bk = nullptr;
static void* g_w95d_db2_cb_vtbl = nullptr;
static void* g_w95d_fst_vtbl = nullptr;
static u16 g_w95d_tr_lock = 0;

static void W95dReleaseRef(W95dRefObj* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->ref_strong, -1) == 1) {
        using Fn = void (*)(W95dRefObj*);
        reinterpret_cast<Fn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->ref_weak, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

static void* W95dUnwrapTaggedFn(u64 slot) {
    return (slot & 1u) ? reinterpret_cast<void*>(slot & ~1ull) : nullptr;
}

// 0x142507390 (257B)
W95dStreamBuf** BnlHttpStreamInitAndReplaceUnique(W95dStreamBuf** slot) {
    slot[0] = nullptr; slot[1] = nullptr;
    auto* buf = static_cast<W95dStreamBuf*>(at_smem_alloc(sizeof(W95dStreamBuf), 11u, kW95dUniquePtrPath, W95dFnv1a(kW95dUniquePtrPath), 487));
    if (buf) {
        std::memset(buf, 0, sizeof(W95dStreamBuf));
        buf->limit = 1024;
        auto* node = static_cast<W95dStreamNode*>(w95b_alloc_raw_14020ac30(sizeof(W95dStreamNode)));
        if (node) {
            node->f0 = 0; node->cap = 0x10000; node->f10 = 0; node->f18 = 0; node->f20 = 0;
            buf->head = node;
            buf->cur = reinterpret_cast<W95dStreamLink*>(node);
        }
    }
    W95dStreamBuf* prev = slot[1];
    slot[1] = buf;
    if (prev) {
        W95dStreamLink* lnk = prev->cur;
        if (lnk) {
            W95dStreamLink* cur = lnk->next;
            while (cur && cur != lnk->end) {
                W95dStreamLink* nxt = cur->end;
                w95d_buf_free_14250eba0(cur);
                lnk->next = nxt;
                cur = nxt;
            }
            if (cur && cur == lnk->end) cur->f8 = 0;
            blz_free_sized_14020a260(lnk->alloc_ptr, 1);
            blz_free_sized_14020a260(lnk, sizeof(W95dStreamNode));
        }
        w95d_buf_free_14250eba0(prev->buf_b);
        blz_free_sized_14020a260(prev->buf_a, 1);
        blz_free_sized_14020a260(prev, sizeof(W95dStreamBuf));
    }
    slot[0] = slot[1];
    return slot;
}

// 0x142168220 (256B)
W95dAsyncCtrlImpl** TactAsyncControlResetImpl(W95dAsyncCtrlImpl** slot) {
    *slot = nullptr;
    auto* impl = static_cast<W95dAsyncCtrlImpl*>(at_smem_alloc(sizeof(W95dAsyncCtrlImpl), 11u, kW95dAsyncCtrlPath, W95dFnv1a(kW95dAsyncCtrlPath), 216));
    if (impl) {
        impl->ref_count = 0;
        impl->owner = slot;
        impl->vtbl = &g_w95d_async_vtbl;
        impl->f18 = 0;
        tact_lock_init_1404e0d20(impl->lock_a);
        impl->f28 = 0; impl->f30 = 0; impl->f38 = 0;
        tact_lock_init_1404e0d20(impl->lock_b);
        impl->f48 = 0;
        impl->flag = 0;
    }
    W95dAsyncCtrlImpl* prev = *slot;
    if (impl == prev) return slot;
    if (prev && _InterlockedExchangeAdd(&prev->ref_count, -1) == 1) {
        using DtorFn = void (*)(W95dAsyncCtrlImpl*, i32);
        reinterpret_cast<DtorFn>((*static_cast<void***>(prev->vtbl))[0])(prev, 1);
    }
    *slot = impl;
    if (impl) _InterlockedIncrement(&impl->ref_count);
    return slot;
}

// 0x142550670 (254B)
void BnlDownloaderMarkFetchIssued(W95dDlObj* self, u64 fetch_id) {
    char log_buf[512];
    W95dLogBuf log = {0, "Issue() called for fetch ID %d of download %d", log_buf, 512, 0, 0, 0, "Downloader"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&log);
    w57b_LogBegin(lb, kW95dDlPath, 1745);
    tact_log_i64_1403ddeb0(lb, fetch_id);
    tact_log_i64_1403ddeb0(lb, self->download_id);
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    i64 now = w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380());
    auto* end = reinterpret_cast<W95dDlNode*>(self->list_head);
    W95dDlNode* it = self->first;
    while (it != end && it->fetch_id != fetch_id) it = it->next;
    if (it == end) w92_assert_fail_1402050d0(0x85100026u, 0, 0, "it != m_fetch.end()");
    it->start_time = static_cast<u64>(now);
}

// 0x141BD51DA (253B)
void BnlSubDispatchStateUpdate(W95dSubEntry* self, void*, void*, i32 query_only, W95dCtxArg* arg) {
    if (query_only) {
        u8 flag = 0;
        W95dSmallStr s1 = {s1.inline_buf, 0, 0x800000000000000Full, {}};
        W95dSmallStr s2 = {s2.inline_buf, 0, 0x800000000000000Full, {}};
        void* fn = W95dUnwrapTaggedFn(self->fn.tag_ptr);
        if (!fn) fn = &self->fn;
        using Fn = void (*)(void*, u8*, W95dSmallStr*, W95dSmallStr*);
        reinterpret_cast<Fn>((*static_cast<void***>(fn))[1])(fn, &flag, &s1, &s2);
        if (static_cast<i64>(s2.cap_flags) >= 0) w57a_SMemFree(s2.ptr, ".D", -6);
        if (static_cast<i64>(s1.cap_flags) >= 0) w57a_SMemFree(s1.ptr, ".D", -6);
        return;
    }
    W95dSubTarget* tgt = reinterpret_cast<W95dSubTarget*>(aurora_club_state_find_141bec400(self->owner->key, self->sub_id));
    if (!tgt) return;
    u64 node = reinterpret_cast<u64>(arg->node);
    if (!node) node = g_w95d_sub_default[4];
    auto* blk = static_cast<u8*>(at_smem_alloc(80, 11u, kW95dSharedPtrPath, W95dFnv1a(kW95dSharedPtrPath), 920));
    W95dRefObj* ref = nullptr;
    if (blk) {
        ref = reinterpret_cast<W95dRefObj*>(blk);
        ref->vtbl = static_cast<void**>(&g_w95d_sub_vtbl);
        ref->ref_strong = 1;
        ref->ref_weak = 1;
        w95d_sub_str_ctor_141e99b20(blk + 16, self->label, node);
    }
    W95dRefObj* old = tgt->state.ctrl;
    tgt->state.ptr = blk ? blk + 16 : nullptr;
    tgt->state.ctrl = ref;
    W95dReleaseRef(old);
    u64 node2 = reinterpret_cast<u64>(arg->node);
    if (!node2) node2 = g_w95d_sub_default[4];
    u8 ok = (*reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(node2) + 32) != 0) ? 1 : 0;
    void* fn = W95dUnwrapTaggedFn(self->fn.tag_ptr);
    if (!fn) fn = &self->fn;
    using NotifyFn = void (*)(void*, u8*, u64);
    reinterpret_cast<NotifyFn>((*static_cast<void***>(fn))[1])(fn, &ok, arg->cb_arg);
}

// 0x1421A4B20 (252B)
u32 TactDecoderFrameGetSpanDetailed(
    const W95dDecoderFrame* self, u64 off, u64 len,
    u64* out_blk_dec, u64* out_enc_start, u64* out_enc_len, u64* out_blk_enc, u64* out_idx) {
    u64 end_off = off + len;
    if (end_off > self->total_dec) {
        char log_buf[512];
        W95dLogBuf log = {0, "Invalid offset - GetSpan: %d+%d>%d", log_buf, 512, 0, 4, 0, "DecoderFrame"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95dDecFramePath, 645);
        tact_log_i64_1403ddeb0(lb, off);
        tact_log_i64_1403ddeb0(lb, len);
        tact_log_i64_1403ddeb0(lb, self->total_dec);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2u;
    }
    auto find_block = [&](u64 pos, u64& dec_acc, u64& enc_acc) -> u64 {
        u64 idx = 0; dec_acc = 0; enc_acc = 0;
        if ((self->count > 1 || self->entries[0].enc_sz != 0) && self->count != 0) {
            while (idx < self->count) {
                u64 next = dec_acc + self->entries[idx].dec_sz;
                if (next >= pos + 1) break;
                dec_acc = next;
                enc_acc += self->entries[idx].enc_sz;
                ++idx;
            }
        }
        return idx;
    };
    u64 i1 = find_block(off, *out_blk_dec, *out_blk_enc);
    u64 end_dec = 0, end_enc = 0;
    u64 i2 = find_block(end_off, end_dec, end_enc);
    if (out_idx) *out_idx = i1;
    if (i1 == i2 || (i1 + 1 == i2 && end_off == end_dec)) {
        void* sd = self->entries[i1].sub_dec;
        if (sd && *reinterpret_cast<void**>(static_cast<u8*>(sd) + 72)) {
            u64 t1 = 0, t2 = 0, t3 = 0;
            u32 rc = w95d_dec_get_span_142191a20(sd, static_cast<i32>(off - *out_blk_dec), static_cast<i32>(len), &t1, &t2, out_enc_len, &t3, 0);
            if (rc) return rc;
            *out_enc_start = t2 + *out_blk_enc;
            return 0u;
        }
        *out_enc_start = *out_blk_enc;
        *out_enc_len = self->entries[i1].enc_sz;
        return 0u;
    }
    const W95dFrameEntry& e1 = self->entries[i1];
    u64 first_len = e1.enc_sz;
    if (e1.sub_dec && *reinterpret_cast<void**>(static_cast<u8*>(e1.sub_dec) + 72)) {
        u64 avail = e1.dec_sz - (off - *out_blk_dec);
        u64 sub_len = len > avail ? avail : len;
        u64 t1 = 0, t2 = 0, t3 = 0;
        u32 rc = w95d_dec_get_span_142191a20(e1.sub_dec, static_cast<i32>(off - *out_blk_dec), static_cast<i32>(sub_len), &t1, &t2, &first_len, &t3, 0);
        if (rc) return rc;
        *out_enc_start = t2 + *out_blk_enc;
    } else {
        *out_enc_start = *out_blk_enc;
    }
    if (i2 != self->count && end_off != end_dec) {
        void* sd2 = self->entries[i2].sub_dec;
        if (sd2 && *reinterpret_cast<void**>(static_cast<u8*>(sd2) + 72)) {
            u64 t1 = 0, t2 = 0, t3 = 0, t4 = 0;
            u32 rc = w95d_dec_get_span_142191a20(sd2, 0, static_cast<i32>(end_off - end_dec), &t1, &t2, &t3, &t4, 0);
            if (rc) return rc;
            *out_enc_len = t3 + t2 - *out_enc_start + end_enc;
        } else {
            *out_enc_len = end_enc + self->entries[i2].enc_sz - *out_enc_start;
        }
        return 0u;
    }
    *out_enc_len = end_enc + first_len - (*out_blk_enc + e1.enc_sz);
    return 0u;
}

// 0x140388E50 (251B)
W95dSharedPtr* TelemetryCreatePoolItemShared(W95dTelPool* self, W95dSharedPtr* out, u32 id) {
    dx12_desc_lock_1404e1320(self->lock_buf);
    void* mem = w95b_alloc_raw_14020ac30(520);
    void* item = mem ? w95d_tel_item_ctor_140387230(mem, w94c_stats_get_14037cfe0(self->mgr, id)) : nullptr;
    out->ptr = item;
    auto* ctrl = static_cast<W95dRefObj*>(at_smem_alloc(24, 11u, kW95dSharedPtrPath, W95dFnv1a(kW95dSharedPtrPath), 599));
    if (ctrl) {
        ctrl->vtbl = static_cast<void**>(&g_w95d_tel_ctrl_vtbl);
        ctrl->ref_strong = 1;
        ctrl->ref_weak = 1;
        reinterpret_cast<void**>(ctrl)[2] = item;
    }
    out->ctrl = ctrl;
    dx12_desc_unlock_1404e1360(self->lock_buf);
    return out;
}

// 0x1417A492F (250B)
W95dDb2FilterIter* Db2CreateFilteredAreaTriggerIter(const u32* id_ptr, W95dDb2FilterIter* out) {
    if (!Adapt_w91b_active_player_141268af0()) {
        w95d_iter_empty_1417a4a50(id_ptr, out);
        return out;
    }
    auto* rec = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w95d_at_db, *id_ptr, 0, nullptr));
    if (!rec) {
        w95d_iter_empty_1417a4a50(id_ptr, out);
        return out;
    }
    u8 flag = (w93d_uimap_flags_14165dad0(rec + 4) & 0x1000u) != 0 ? 1 : 0;
    i32 zone = w91b_match_areatrigger_14165f7f0(reinterpret_cast<void*>(static_cast<u64>(*id_ptr)));
    W95dDb2Query q{};
    q.end_id = -1; q.key_id = zone; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ull; q.table_ref = g_w95d_at_tbl;
    q.query_key = zone;
    W95dDb2Iter tmp{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&tmp));
    W95dDb2FilterIter fi{};
    fi.it = tmp; fi.flag = flag;
    if (static_cast<i64>(tmp.cap_flags) >= 0) w57a_SMemFree(tmp.ptr, kW95dDbcPath, 255);
    W95dDb2FilterIter empty{};
    w95d_iter_empty_1417a4a50(id_ptr, &empty);
    bool need_adv = false;
    if (fi.it.cur != empty.it.cur) {
        void* r = (*fi.it.vtbl_obj)->get(fi.it.vtbl_obj, &fi.it.cur);
        if (!w95a_iter_match_1417a40c0(r, flag)) need_adv = true;
    }
    if (static_cast<i64>(empty.it.cap_flags) >= 0) w57a_SMemFree(empty.it.ptr, kW95dDbcPath, 255);
    W95dDb2FilterIter* src = need_adv ? static_cast<W95dDb2FilterIter*>(w95d_iter_adv_1417a2af0(&fi)) : &fi;
    w95d_vec_copy_14022e880(out, src);
    out->it.vtbl_obj = src->it.vtbl_obj;
    out->it.cur = src->it.cur;
    out->flag = src->flag;
    if (static_cast<i64>(fi.it.cap_flags) >= 0) w57a_SMemFree(fi.it.ptr, kW95dDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95dDbcPath, 255);
    return out;
}

// 0x14256B760 (249B)
W95dHttpRespHdr* BnlHttpResponseHeaderCopyAssign(W95dHttpRespHdr* dst, const W95dHttpRespHdr* src) {
    if (dst == src) return dst;
    dst->len = src->len;
    if (src->len) {
        void* copy = at_smem_alloc(static_cast<size_t>(src->len), 9u, kW95dHttpHdrPath, W95dFnv1a(kW95dHttpHdrPath), 19);
        if (dst->buf) blz_free_14020a400(dst->buf);
        dst->buf = copy;
        w92_memmove_1404ffe30(copy, src->buf, static_cast<std::size_t>(dst->len));
    } else {
        if (dst->buf) blz_free_14020a400(dst->buf);
        dst->buf = nullptr;
    }
    dst->f10 = src->f10; dst->f14 = src->f14; dst->f18 = src->f18;
    std::memcpy(dst->bytes16, src->bytes16, 16);
    dst->f30 = src->f30; dst->f38 = src->f38; dst->f40 = src->f40; dst->f48 = src->f48;
    return dst;
}

// 0x14038F0BC (249B)
W95dSharedPtr* TelemetryFlowControllerCreateShared(
    W95dSharedPtr* out, i32 a2, i32 a3, void* a4, void* a5, const i32* a6, void* a7, void* a8) {
    W95dSharedPtr cfg = {};
    auto make_cfg = [&](void* src) {
        auto* blk = static_cast<u8*>(at_smem_alloc(184, 11u, kW95dSharedPtrPath, W95dFnv1a(kW95dSharedPtrPath), 920));
        if (blk) {
            auto* r = reinterpret_cast<W95dRefObj*>(blk);
            r->vtbl = static_cast<void**>(&g_w95d_fc_cfg_vtbl);
            r->ref_strong = 1; r->ref_weak = 1;
            w94c_ctx_copy_1403ab1e0(blk + 16, src);
        }
        W95dRefObj* old = cfg.ctrl;
        cfg.ptr = blk ? blk + 16 : nullptr;
        cfg.ctrl = reinterpret_cast<W95dRefObj*>(blk);
        W95dReleaseRef(old);
    };
    if (a5) make_cfg(a5);
    else if (a6 && reinterpret_cast<void* const*>(a6)[1]) make_cfg(reinterpret_cast<void* const*>(a6)[1]);
    i32 mode = a6 ? *a6 : 0;
    auto* fc = static_cast<u8*>(at_smem_alloc(288, 11u, kW95dSharedPtrPath, W95dFnv1a(kW95dSharedPtrPath), 920));
    if (fc) {
        auto* r = reinterpret_cast<W95dRefObj*>(fc);
        r->vtbl = static_cast<void**>(&g_w95d_fc_vtbl);
        r->ref_strong = 1; r->ref_weak = 1;
        w95d_fc_ctor_14038eb60(fc + 16, a7, a2, a3, a4, mode, &cfg, a8);
    }
    out->ptr = fc ? fc + 16 : nullptr;
    out->ctrl = reinterpret_cast<W95dRefObj*>(fc);
    W95dReleaseRef(cfg.ctrl);
    return out;
}

// 0x1403DCFC0 (247B)
void BnlFileIoLogRetryStats() {
    char buf[4096];
    W95dKvLogBuf hdr = {0, "|summary=retry%s", buf, 4096, 0, 2};
    auto* hb = reinterpret_cast<TactLogBuf*>(&hdr);
    tact_kv_hdr_1403df750(hb, "FileIO", kW95dFileIoPath, 50);
    tact_kv_begin_1403de060(hb);
    W95dKvLogBuf item = {reinterpret_cast<u64>(&hdr), "|%s=%s", buf + hdr.pos, hdr.cap - hdr.pos, 0, 0};
    auto* ib = reinterpret_cast<TactLogBuf*>(&item);
    tact_log_str_1403ddda0(ib, "count");
    tact_log_i64_1403ddeb0(ib, g_w95d_fileio_retries);
    w57b_LogFlush(ib);
    tact_kv_end_1403dfa30(hb);
    w57b_LogFlush(hb);
}

// 0x141E4E8C0 (246B)
W95dWebCfg** BnlCreateWebConfigUnique(W95dWebCfg** out) {
    auto* cfg = static_cast<W95dWebCfg*>(at_smem_alloc(sizeof(W95dWebCfg), 11u, kW95dUniquePtrPath, W95dFnv1a(kW95dUniquePtrPath), 487));
    if (cfg) {
        std::memset(cfg, 0, sizeof(W95dWebCfg));
        cfg->f0 = 1; cfg->f28 = 1; cfg->f50 = 1; cfg->f54 = 1;
        cfg->f70 = -1; cfg->f74 = 5; cfg->f78 = 1; cfg->fA0 = 1;
    }
    *out = cfg;
    return out;
}

// 0x1421A7DA0 (245B)
u32 TactDecoderCryptProcess(
    W95dDecCrypt* self, const u8* in_buf, u64* in_sz, u8* out_buf, u8** out_cursor, u32 flags) {
    u64 total = *in_sz;
    u64 chunk_cap = total > 0x20000ull ? 0x20000ull : total;
    u64 out_end = reinterpret_cast<u64>(*out_cursor);
    *out_cursor = nullptr;
    *in_sz = 0;
    if (!self->inner_dec) {
        char log_buf[512];
        W95dLogBuf log = {0, "No specified Decoder", log_buf, 512, 0, 4, 0, "DecoderCrypt"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95dDecCryptPath, 153);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2u;
    }
    if (!self->has_key) return 18u;
    auto* tmp = static_cast<u8*>(at_smem_alloc(static_cast<size_t>(chunk_cap), 11u, kW95dDecCryptPath, W95dFnv1a(kW95dDecCryptPath), 161));
    u64 base_pos = 0, dummy_pos = 0;
    tact_dec_get_pos_142191a40(self->inner_dec, &base_pos, &dummy_pos);
    u32 rc = 0;
    while (*in_sz < total) {
        u64 rem = total - *in_sz;
        u64 n = rem < chunk_cap ? rem : chunk_cap;
        u64 avail_out = out_end - reinterpret_cast<u64>(*out_cursor);
        u64 out_len = avail_out;
        u32 sub_flags = flags & ((n == rem) ? 0xFFFFFFFFu : 0xFFFFFFFAu);
        u8 saved_state[274];
        u64 saved_pos = self->out_pos;
        if (self->mode == 1u) std::memcpy(saved_state, self->state, sizeof(saved_state));
        w92_memmove_1404ffe30(tmp, in_buf + *in_sz, static_cast<std::size_t>(n));
        if (self->mode == 1u) tact_crypt_xor_a_1421a2510(reinterpret_cast<TactCryptFrame*>(self), tmp, *in_sz + base_pos, n);
        else tact_crypt_xor_b_1421a2550(reinterpret_cast<TactCryptFrame*>(self), tmp, *in_sz + base_pos, n);
        rc = tact_dec_process_142191130(self->inner_dec, tmp, &n, reinterpret_cast<std::uint64_t>(out_buf), &out_len, sub_flags);
        if (rc) {
            if (self->mode == 1u) tact_crypt_state_dtor_1421ae370(saved_state);
            break;
        }
        if (self->mode == 1u) {
            if (*in_sz + n < total) {
                std::memcpy(self->state, saved_state, sizeof(saved_state));
                self->out_pos = saved_pos + n;
                tact_crypt_state_save_1421ae380(self->state);
            }
            tact_crypt_state_dtor_1421ae370(saved_state);
        }
        *in_sz += n;
        if (out_buf) out_buf += out_len;
        *out_cursor += out_len;
        if (n == rem || (n == 0 && out_len == 0)) break;
    }
    if (tmp) blz_free_14020a400(tmp);
    return rc;
}

// 0x141411F30 (244B)
void* Db2LookupFirstLinkedObjectRec(const W95dLinkedObjHolder* self) {
    W95dDb2Query q{};
    q.end_id = -1; q.key_id = self->key; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ull; q.table_ref = g_w95d_lo_tbl;
    q.query_key = self->key;
    W95dDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    void* res = (it.cur == -1) ? nullptr : (*it.vtbl_obj)->get(it.vtbl_obj, &it.cur);
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW95dDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95dDbcPath, 255);
    return res;
}

// 0x140868EDE (244B)
void WowClientDb2ReleaseSectionCache(W95dDb2Table* self, u32 sec_idx, u64 stamp) {
    using RelFn = void (*)(W95dDb2Table*, void*);
    using IdxFn = i32 (*)(void*, u32);
    using NotifyFn = void (*)(void*, void*, u32, u8);
    u64 key = self->metas[sec_idx].key;
    auto* vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<RelFn>(vtbl[39])(self, self->caches[sec_idx].f10);
    self->caches[sec_idx].f8 = 0;
    self->caches[sec_idx].f10 = nullptr;
    self->caches[sec_idx].ptr = reinterpret_cast<void*>(stamp);
    --self->active_count;
    if (!g_w95d_db2_ref_bk) return;
    auto* bucket = reinterpret_cast<W95dDb2RefEntry**>(g_w95d_db2_ref_bk + 8 * (key & (g_w95d_db2_ref_cap - 1)));
    W95dDb2RefEntry* cur = *bucket;
    while (cur && cur->key != key) cur = static_cast<W95dDb2RefEntry*>(cur->next);
    if (!cur || --cur->refs != 0) return;
    W95dDb2RefList* list = w95d_db2_ref_get_1408611b0(&g_w95d_db2_ref_cap, &key);
    for (u64 i = 0; i < list->count; ++i) {
        W95dSecCache* sc = list->begin[i];
        auto* tbl = static_cast<W95dDb2Table*>(sc->owner);
        u32 idx = static_cast<u32>(sc - tbl->caches);
        i32 rid = reinterpret_cast<IdxFn>((*reinterpret_cast<void***>(tbl))[36])(tbl, idx);
        struct Cb { void* vtbl; void* ptr; i32 z; i32 d[4]; } cb = {&g_w95d_db2_cb_vtbl, sc->ptr, 0, {-1, rid, 0, 0}};
        reinterpret_cast<NotifyFn>((*reinterpret_cast<void***>(tbl))[11])(tbl, &cb, idx, 1);
        w57a_SMemFree(sc->ptr, kW95dDb2Path, 3831);
        sc->ptr = nullptr;
        if (cb.d[0] != -1) w93e_ds_close_1405b9b60(reinterpret_cast<W93eDataStore*>(&cb.vtbl), reinterpret_cast<u8**>(&cb.ptr), &cb.z, cb.d);
    }
    w95d_db2_ref_erase_14086c9b0(&g_w95d_db2_ref_cap, &key);
}

// 0x1405B1590 (244B)
u32 PsvReaderRunPostHeaderHooks(W95dPsvReader* self) {
    if (self->hooks_done) return 1u;
    for (W95dPsvHook* n = self->list_head.next; n != &self->list_head; n = n->next) {
        void* fn = W95dUnwrapTaggedFn(n->fn_slot);
        if (!fn) fn = &n->fn_slot;
        using HookFn = u8 (*)(void*, void*);
        if (!reinterpret_cast<HookFn>((*static_cast<void***>(fn))[1])(fn, self->hdr)) {
            char log_buf[512];
            W95dLogBuf log = {0, "post header hook failed", log_buf, 512, 0, 4, 0, "PSVReaderWriter"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kW95dPsvPath, 853);
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            return 4u;
        }
    }
    self->hooks_done = 1;
    return 1u;
}

// 0x1421654F0 (243B)
W95dFst* TactFreeSpaceTableCreate(i32 seg_bits, u64 entries, u64 count) {
    auto* fst = static_cast<W95dFst*>(at_smem_alloc(sizeof(W95dFst), 11u, kW95dFstPath, W95dFnv1a(kW95dFstPath), 97));
    if (!fst) return nullptr;
    fst->vtbl = &g_w95d_fst_vtbl;
    fst->seg_bits = seg_bits;
    fst->entries = entries;
    fst->count = count;
    fst->used = 0;
    fst->extra = 0;
    w93_memset_140500610(fst->table, 0, sizeof(fst->table));
    db2_sort_ptrs_14085c700(reinterpret_cast<const void**>(entries), reinterpret_cast<const void**>(entries + count * 8), static_cast<std::int64_t>(count));
    w95d_fst_build_142165a60(fst, 0);
    w95d_fst_clamp_142165670(fst);
    return fst;
}

// 0x1411996D0 (243B)
void BnlSplinePayloadCopyUnique(W95dSplineHolder* self, const W95dSplinePayload* src) {
    w95c_spline_ensure_141199500(self);
    auto* copy = static_cast<W95dSplinePayload*>(
        at_smem_alloc(sizeof(W95dSplinePayload), 11u, kW95dUniquePtrPath, W95dFnv1a(kW95dUniquePtrPath), 487));
    if (copy) *copy = *src;
    void* old = self->inner[4];
    self->inner[4] = copy;
    if (old) blz_free_sized_14020a260(old, sizeof(W95dSplinePayload));
}

// 0x1403FD700 (242B)
W95dTraceEntry* TelemetryTracePushEntry(W95dTraceBuf* self, u8 flag) {
    dx12_desc_lock_1404e1320(&g_w95d_tr_lock);
    auto* e = static_cast<W95dTraceEntry*>(
        at_smem_alloc(sizeof(W95dTraceEntry), 11u, kW95dUniquePtrPath, W95dFnv1a(kW95dUniquePtrPath), 487));
    if (e) { e->flag = flag; e->f8 = 0; e->f10 = 0; e->f18 = 0; }
    w95d_tr_push_1403f1c20(&self->data, &e);
    if (e) blz_free_sized_14020a260(e, sizeof(W95dTraceEntry));
    W95dTraceEntry* back = self->data[self->count - 1];
    dx12_desc_unlock_1404e1360(&g_w95d_tr_lock);
    w95d_tr_post_1403fb190(self, back);
    return back;
}
