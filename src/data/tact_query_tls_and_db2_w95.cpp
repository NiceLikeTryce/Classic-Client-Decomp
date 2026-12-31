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

struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct PbSmallStr;

static constexpr u32 W95cFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static constexpr const char* kW95cMemHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\MemoryHandler.cpp";
static constexpr const char* kW95cQueryFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryFile.cpp";
static constexpr const char* kW95cUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW95cSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW95cPatchManPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ClientPatchManifest.cpp";
static constexpr const char* kW95cHttpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kW95cTlsConnPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkConnection.cpp";
static constexpr const char* kW95cFinishPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\finish.pb.cc";
static constexpr const char* kW95cDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW95cDbcCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\DBCTypes.cpp";
static constexpr const char* kW95cContHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";
static constexpr const char* kW95cMpIdxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
static constexpr const char* kW95cAsyncStrmPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
static constexpr const char* kW95cCsslPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkFilterImplCSSL.cpp";
static constexpr const char* kW95cAsyncEncPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncEncodedFile.cpp";

struct W95cLogBuf { u64 f0; const char* fmt; char* buf; u64 cap; u64 pos; i32 level; u32 pad; const char* tag; };
struct W95cDb2IterVtbl { u64 s0[5]; void* (*get)(void*, i32*); u64 s6; void (*next)(void*, i32*); };
struct W95cDb2Query { i32 end_id; i32 key_id; char* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; void* table_ref; i32 query_key; };
struct W95cDb2Iter { i32 cur; i32 pad; void* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; W95cDb2IterVtbl** vtbl_obj; };
struct W95cRefObj { void** vtbl; volatile long ref_strong; volatile long ref_weak; };
struct W95cSharedPtr { void* ptr; W95cRefObj* ctrl; };
struct W95cSmallStr { char* ptr; u64 len; u64 cap_flags; char inline_buf[16]; };

struct W95cMemEntryBuf { void* data; void* bitmap; u64 size; };

struct W95cQueryFile {
    u8 pad00[16];
    u8 key[24];
    u8 pad28[64];
    void* handler;
    u64 f70;
    u64 handle;
    u32 last_err;
    u32 pad84;
    u64 tag_ctx;
    u8 pad90[44];
    u8 read_only;
    u8 is_open;
};
static_assert(offsetof(W95cQueryFile, handler) == 104, "W95cQueryFile::handler");
static_assert(offsetof(W95cQueryFile, handle) == 120, "W95cQueryFile::handle");
static_assert(offsetof(W95cQueryFile, last_err) == 128, "W95cQueryFile::last_err");
static_assert(offsetof(W95cQueryFile, tag_ctx) == 136, "W95cQueryFile::tag_ctx");
static_assert(offsetof(W95cQueryFile, read_only) == 188, "W95cQueryFile::read_only");
static_assert(offsetof(W95cQueryFile, is_open) == 189, "W95cQueryFile::is_open");

struct W95cClearReq {
    i32 op;
    u8 key[24];
    u8 pad1C[4];
    u64 handle;
    u64 span;
    u64 z0;
    u64 z1;
    i32 flags;
    u32 pad44;
    u64 tag_ctx;
};

struct W95cStreamNode { u64 f0; u64 cap; u64 f10; u64 f18; u64 f20; };
struct W95cStreamBuf {
    u64 f0; u64 f8; W95cStreamNode* head; W95cStreamNode* cur;
    u64 f20; u64 f28; u64 f30; u64 f38; u64 f40; u64 limit; u32 flags; u32 pad54; u64 f58;
};
static_assert(sizeof(W95cStreamBuf) == 96, "W95cStreamBuf size");

struct W95cPatchMeta { u8 pad00[136]; u64 buf_size; };
struct W95cPatchMan {
    u64 f0; u8* buf; u8* p10; u8* p18; u8 pad20[32]; W95cPatchMeta* meta; u8* p48; u8* p50;
};
static_assert(offsetof(W95cPatchMan, meta) == 64, "W95cPatchMan::meta");

struct W95cHttpOwner { u8 pad00[144]; W95cRefObj* free_list; };
struct W95cHttpConnOwner { u8 pad00[16]; void* req; };
struct W95cHttpConn {
    void** vtbl;
    volatile long ref_count;
    u32 pad0C;
    u8 pad10[72];
    void* sock_conn;
    u8 pad60[40];
    W95cHttpConnOwner* slot;
    void* active_flag;
    u8 pad98[2072];
    u8 recv_buf[8];
    u8 pad8B8[2064];
    u64 recv_pos;
    u8 pad10D0[0];
};
static_assert(offsetof(W95cHttpConn, sock_conn) == 88, "W95cHttpConn::sock_conn");
static_assert(offsetof(W95cHttpConn, slot) == 136, "W95cHttpConn::slot");
static_assert(offsetof(W95cHttpConn, active_flag) == 144, "W95cHttpConn::active_flag");
static_assert(offsetof(W95cHttpConn, recv_buf) == 2224, "W95cHttpConn::recv_buf");
static_assert(offsetof(W95cHttpConn, recv_pos) == 4296, "W95cHttpConn::recv_pos");

struct W95cHttpConnState { u8 pad00[4296]; u64 ready; };

struct W95cHttpReq {
    void* self_ptr;
    W95cRefObj* self_ctrl;
    u8 pad10[8];
    u64 req_id;
    void* cb_ptr;
    W95cRefObj* cb_ctrl;
    W95cHttpOwner* owner;
    W95cRefObj* owner_ctrl;
    u8 pad40[320];
    W95cHttpConn* conn;
    u8 pad188[17];
    u8 cancelled;
};
static_assert(offsetof(W95cHttpReq, req_id) == 24, "W95cHttpReq::req_id");
static_assert(offsetof(W95cHttpReq, cb_ptr) == 32, "W95cHttpReq::cb_ptr");
static_assert(offsetof(W95cHttpReq, owner) == 48, "W95cHttpReq::owner");
static_assert(offsetof(W95cHttpReq, conn) == 384, "W95cHttpReq::conn");
static_assert(offsetof(W95cHttpReq, cancelled) == 409, "W95cHttpReq::cancelled");

struct W95cTlsNet { u8 pad00[40]; void* disp; };
struct W95cTlsConn {
    u8 pad00[96];
    u8 lock_buf[16];
    W95cTlsNet* net;
    void* inner_conn;
    u8 pad80[8];
    u64 closing;
    u8 pad90[49218];
    u8 connecting;
    u8 aborted;
    u32 padC0D4;
    u32* out_err;
    u8 cb_slot[8];
};
static_assert(offsetof(W95cTlsConn, lock_buf) == 96, "W95cTlsConn::lock_buf");
static_assert(offsetof(W95cTlsConn, net) == 112, "W95cTlsConn::net");
static_assert(offsetof(W95cTlsConn, inner_conn) == 120, "W95cTlsConn::inner_conn");
static_assert(offsetof(W95cTlsConn, closing) == 136, "W95cTlsConn::closing");
static_assert(offsetof(W95cTlsConn, connecting) == 49362, "W95cTlsConn::connecting");
static_assert(offsetof(W95cTlsConn, aborted) == 49363, "W95cTlsConn::aborted");
static_assert(offsetof(W95cTlsConn, out_err) == 49368, "W95cTlsConn::out_err");
static_assert(offsetof(W95cTlsConn, cb_slot) == 49376, "W95cTlsConn::cb_slot");

struct W95cTlsCbNode {
    void* vtbl;
    u8 flag;
    u8 pad09[3];
    volatile long ref_count;
    u32 state;
    u32 pad14;
    void* self_ptr;
    W95cRefObj* self_ctrl;
};
static_assert(sizeof(W95cTlsCbNode) == 40, "W95cTlsCbNode size");

struct W95cFinishMsg {
    void* vtbl;
    W95cSmallStr name;
    u32 has_bits;
    u32 pad34;
    u32 f38;
    u32 f3C;
};
static_assert(offsetof(W95cFinishMsg, has_bits) == 48, "W95cFinishMsg::has_bits");
static_assert(offsetof(W95cFinishMsg, f38) == 56, "W95cFinishMsg::f38");
static_assert(offsetof(W95cFinishMsg, f3C) == 60, "W95cFinishMsg::f3C");

struct W95cRecMeta {
    void* vtbl; u32 size; u32 pad0C; u64 f10; u64 f18; const char* name; i32 handle; u32 pad2C; u64 f30;
};

struct W95cSparsePool { W95cRecMeta* meta; char name[16]; };

struct W95cContKey { u8 pad00; u64 key_id; u8 extra; };
struct W95cContEntry { void* ptr; u32 size; };
struct W95cContHandler { u8 pad00[16]; void* store; u8 pad18[128]; u8 has_hdr; };
static_assert(offsetof(W95cContHandler, store) == 16, "W95cContHandler::store");
static_assert(offsetof(W95cContHandler, has_hdr) == 152, "W95cContHandler::has_hdr");

struct W95cByteVec { char* data; u64 len; u64 cap_flags; };
struct W95cKeyedQwordVec { u32 k0; u32 k1; u64* data; u64 len; u64 cap_flags; };

struct W95cMpIndex {
    void* vtbl;
    void* buckets[16];
    u8 pad88[8];
    void* lock_owner;
    i32 lock_depth;
    u8 pad9C[316];
    u8 lock_buf[76];
    u8 free_ready;
};
static_assert(offsetof(W95cMpIndex, buckets) == 8, "W95cMpIndex::buckets");
static_assert(offsetof(W95cMpIndex, lock_owner) == 144, "W95cMpIndex::lock_owner");
static_assert(offsetof(W95cMpIndex, lock_depth) == 152, "W95cMpIndex::lock_depth");
static_assert(offsetof(W95cMpIndex, lock_buf) == 472, "W95cMpIndex::lock_buf");
static_assert(offsetof(W95cMpIndex, free_ready) == 548, "W95cMpIndex::free_ready");

struct W95cSpanEntry { u64 key; u64 f8; u64 f10; };
struct W95cSpanVec { W95cSpanEntry* data; u64 cap; u64 count; };

struct W95cContentHdr { u64 f0; u64 f8; u64 chunked; i64 content_len; };
struct W95cAsyncStreamer {
    u8 pad00[368];
    i64 expected_len;
    u8 pad178[80];
    u64 range_a;
    u64 range_b;
    u64 pad1D8;
    i64 total_len;
};
static_assert(offsetof(W95cAsyncStreamer, expected_len) == 368, "W95cAsyncStreamer::expected_len");
static_assert(offsetof(W95cAsyncStreamer, range_a) == 456, "W95cAsyncStreamer::range_a");
static_assert(offsetof(W95cAsyncStreamer, total_len) == 480, "W95cAsyncStreamer::total_len");

struct W95cSplineHolder {
    u8 pad00[16];
    void** inner;
    u8 pad18[24];
    u8 ctx[8];
};
struct W95cSplineKey { void* data; u64 f8; i64 cap_flags; u64 f18; };

struct W95cCsslTarget { u8 pad00[64]; u32 status; u8 handshaking; };
struct W95cCsslFilter { u8 pad00[8]; W95cCsslTarget* target; };
struct W95cCsslEvent { u32 pad00; i32 status; };

struct W95cAsyncEncFile {
    u8 pad00[16];
    u8 inner[552];
    u8 lock_buf[8];
    u8 locked;
};
static_assert(offsetof(W95cAsyncEncFile, lock_buf) == 568, "W95cAsyncEncFile::lock_buf");
static_assert(offsetof(W95cAsyncEncFile, locked) == 576, "W95cAsyncEncFile::locked");

struct W95cTimedEvent {
    W95cRefObj ref;
    u8 pad10[48];
    u32 has_bits;
    u8 pad44[28];
    i64 time_ms;
    u8 pad68[24];
    i32 time_sec;
    u32 pad84;
};
static_assert(offsetof(W95cTimedEvent, has_bits) == 64, "W95cTimedEvent::has_bits");
static_assert(offsetof(W95cTimedEvent, time_ms) == 96, "W95cTimedEvent::time_ms");
static_assert(offsetof(W95cTimedEvent, time_sec) == 128, "W95cTimedEvent::time_sec");

// ---- Extern declarations (canonical REAL_VA = IDA_VA + 0xC00) ----
struct TactCryptFrame;
struct TactRange16;
struct TactFrameTable;
struct TactSpan16;
struct W91cU32Vec;
struct W93eDataStore;
struct W94iWebReq;
struct W94lHttpReq;
struct W92bDb2PoolEntry;
struct W92bPbSdkParent;
struct W95aPairVec;
struct W95aRefObj;
struct W95aRecMeta;
struct W95cMpIndex;

extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w95b_alloc_raw_14020ac30(u64 sz); // 0x14020AC30
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* buf, const char* s); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern void tact_log_span_142187aa0(TactLogBuf* log, const void* span); // 0x1421886A0
extern const char* tact_err_str_1421ccc60(std::uint32_t err); // 0x1421CD860
extern void w94l_http_fail_142564890(W94lHttpReq* req, u32 err); // 0x142564890
extern void w95c_http_res_hdr_142567430(void* req, u64 a, u64 b, u64 c); // 0x142567430
extern void w94e_http_buf_reserve_1402b5ea0(u64* vec, u64 new_sz); // 0x1402B5EA0
extern void w95c_sock_recv_14255fbe0(void* sock, u32 off, u32 len, void* ctx, void* fl); // 0x14255FBE0
extern void w95c_tls_prep_142584e20(); // 0x142584E20
extern W95cSharedPtr* w95c_tls_weak_14255d8b0(void* conn, W95cSharedPtr* out); // 0x14255D8B0
extern void w95c_tls_cb_copy_142582c80(void* dst, void* src); // 0x142582C80
extern void* w94f_task_alloc_142547210(u64 sz); // 0x142547210
extern u32 w93d_sv_p_a_1410f01c0(const void* r); // 0x1410F01C0
extern u32 w93d_sv_p_b_1410f05e0(const void* r); // 0x1410F05E0
extern u32 w93d_sv_p_c_14110e090(const void* r); // 0x14110E090
extern u16 w93b_sv_u16_1410f79c0(const void* r); // 0x1410F79C0
extern u16 w92c_get_u16_1410ef230(const void* r); // 0x1410EF230
extern void w93d_preload_area_1412984b0(u16 id); // 0x1412984B0
extern u32 w93d_sv_area2_14128fa70(const void* r); // 0x14128FA70
extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern u32 w93d_model_fid_14060aa10(const void* r); // 0x14060AA10
extern void w93d_preload_fid_141a58400(void* mgr, u32 id, u8 prio, u64 z); // 0x141A58400
extern u32 db2_w5_cu32_1410b72f0(const void* rec); // 0x1410B72F0
extern void w93d_preload_kit_141297dd0(u32 id); // 0x141297DD0
extern void w95c_sparse_fmt_14085a580(char* dst, const char* fmt, i32 val); // 0x14085A580
extern void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern std::uint32_t tact_hdr_size_141683ac0(); // 0x1416846C0
extern u32 w95c_cc_slot_1405f7350(const void* r); // 0x1405F7350
extern u32 w93e_mp_hdr_142156e30(void* seg, void* cb); // 0x142156E30
extern u32* w93e_mp_tbl_14215a940(void* mp); // 0x14215A940
extern u32 w93e_mp_lock_142157c00(void* mp); // 0x142157C00
extern u32 w93e_mp_cnt_142156e90(void* b, void* fn, u8 fl); // 0x142156E90
extern void w93e_mp_walk_142157000(void* b, void* fn1, void* fn2, void* ctx, i32 flag); // 0x142157000
extern void* w93e_mp_fst_new_1421654f0(u32 bits, void* ptrs, u32 cnt); // 0x1421654F0
extern void w93e_mp_unlock_142293eb0(void* lock); // 0x142293EB0
extern void w93e_mp_cb1_14215f9f0(); // 0x14215F9F0
extern void w93e_mp_cb2_14215f900(); // 0x14215F900
extern void w93e_mp_cb5_14215f8f0(); // 0x14215F8F0
extern void w93e_mp_cb3_14215ed70(); // 0x14215ED70
extern void w93e_mp_cb4_14215d270(); // 0x14215D270
extern u8 w95c_dl_start_1421c0be0(void* sink); // 0x1421C0BE0
extern TactSpan16* tact_calc_span_142187b20(const void* state, TactSpan16* out, std::uint32_t total); // 0x142188720
extern void w95c_spline_ensure_141199500(void* holder); // 0x141199500
extern void w95c_spline_load_141592360(void* key, u32 a, void* b, void* ctx); // 0x141592360
extern u64* w95c_qvec_alloc_14086c6b0(void* v, u64 n); // 0x14086C6B0
extern const char* tact_enc_file_name_1421b2e40(const void* inner); // 0x1421B3A40
extern u32 w95c_enc_read_1421b5640(void* inner, void* a, void* b); // 0x1421B5640
extern void w94c_pb_init_1403b74f0(); // 0x1403B74F0

static void* g_w95c_tls_cb_vtbl = nullptr;
static void* g_w95c_svk_db = nullptr;
static void* g_w95c_svk_model_db = nullptr;
static void* g_w95c_svk_sub_tbl = nullptr;
static void* g_w95c_svk_tbl = nullptr;
static void* g_w95c_rec_vt0 = nullptr;
static void* g_w95c_rec_vt1 = nullptr;
static void* g_w95c_cc_db = nullptr;
static void* g_w95c_cc_tbl = nullptr;
static u64 g_w95c_cssl_fails = 0;
static void* g_w95c_ev_vtbl = nullptr;

static void W95cReleaseRef(W95cRefObj* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->ref_strong, -1) == 1) {
        using Fn = void (*)(W95cRefObj*);
        reinterpret_cast<Fn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->ref_weak, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

static void W95cReleaseWeak(W95cRefObj* ctrl) {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->ref_weak, -1) == 1) {
        using Fn = void (*)(W95cRefObj*);
        reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
    }
}

static void W95cReleaseSimple(W95cRefObj* obj) {
    if (obj && _InterlockedExchangeAdd(&obj->ref_strong, -1) == 1) {
        using DtorFn = void (*)(W95cRefObj*, i32);
        reinterpret_cast<DtorFn>(obj->vtbl[0])(obj, 1);
    }
}

// 0x14216D020 (284B)
W95cMemEntryBuf* TactMemoryHandlerAllocEntryBuf(W95cMemEntryBuf* out, u64 size) {
    u64 data_sz = size ? size : 1;
    u64 bmp_sz = size ? ((size + 7) >> 3) : 1;
    out->data = at_smem_alloc(static_cast<size_t>(data_sz), 11u, kW95cMemHandlerPath, W95cFnv1a(kW95cMemHandlerPath), 456);
    out->bitmap = at_smem_alloc(static_cast<size_t>(bmp_sz), 11u, kW95cMemHandlerPath, W95cFnv1a(kW95cMemHandlerPath), 457);
    out->size = size;
    if (size) {
        w93_memset_140500610(out->data, 0, static_cast<std::size_t>(size));
        w93_memset_140500610(out->bitmap, 0, static_cast<std::size_t>((size + 7) >> 3));
    }
    return out;
}

// 0x1421AAC20 (276B)
u32 TactQueryFileClearSpanData(W95cQueryFile* self, u64 span) {
    char log_buf[520];
    if (self->read_only) {
        W95cLogBuf log = {0, "attempt to clear data on read-only QueryFile", log_buf, 512, 0, 4, 0, "QueryFile"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95cQueryFilePath, 244);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2u;
    }
    if (!self->is_open) return 3u;
    W95cClearReq req = {};
    req.op = 2;
    std::memcpy(req.key, self->key, 24);
    req.handle = self->handle;
    req.span = span;
    req.flags = 4608;
    req.tag_ctx = self->tag_ctx;
    u8 resp[32] = {};
    using QueryFn = u32* (*)(void*, u8*, W95cClearReq*);
    i32 err = static_cast<i32>(*reinterpret_cast<QueryFn>((*static_cast<void***>(self->handler))[3])(self->handler, resp, &req));
    if (err == 0 || err == 5) return 0u;
    self->last_err = static_cast<u32>(err);
    W95cLogBuf log = {0, "failed to clear data for file %s, span %s: %s", log_buf, 512, 0, 4, 0, "QueryFile"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&log);
    w57b_LogBegin(lb, kW95cQueryFilePath, 259);
    tact_log_key_1421cd220(lb, self->key);
    tact_log_span_142187aa0(lb, &req.handle);
    tact_log_str_1403ddda0(lb, tact_err_str_1421ccc60(err));
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    return self->last_err;
}

// 0x142507160 (275B)
W95cStreamBuf** BnlHttpStreamAllocUnique(W95cStreamBuf** out) {
    auto* buf = static_cast<W95cStreamBuf*>(at_smem_alloc(sizeof(W95cStreamBuf), 11u, kW95cUniquePtrPath, W95cFnv1a(kW95cUniquePtrPath), 487));
    if (buf) {
        std::memset(buf, 0, sizeof(W95cStreamBuf));
        buf->limit = 1024;
        auto* node = static_cast<W95cStreamNode*>(w95b_alloc_raw_14020ac30(sizeof(W95cStreamNode)));
        if (node) {
            node->f0 = 0; node->cap = 0x10000; node->f10 = 0; node->f18 = 0; node->f20 = 0;
            buf->head = node;
            buf->cur = node;
        }
    }
    *out = buf;
    return out;
}

// 0x14214CC80 (275B)
W95cPatchMan* TactClientPatchManifestAssign(W95cPatchMan* dst, const W95cPatchMan* src) {
    *dst = *src;
    if (!src->buf) { dst->p10 = nullptr; dst->p18 = nullptr; return dst; }
    u64 sz = dst->meta->buf_size;
    auto* copy = static_cast<u8*>(at_smem_alloc(static_cast<size_t>(sz), 11u, kW95cPatchManPath, W95cFnv1a(kW95cPatchManPath), 545));
    if (dst->buf) blz_free_14020a400(dst->buf);
    dst->buf = copy;
    w92_memmove_1404ffe30(copy, src->buf, static_cast<std::size_t>(sz));
    std::ptrdiff_t delta = dst->buf - src->buf;
    dst->p10 = src->p10 + delta;
    dst->p18 = src->p18 + delta;
    dst->p48 += delta;
    dst->p50 += delta;
    return dst;
}

// 0x142566A40 (271B)
void BnlHttpFetcherScheduleHeaderRead(W95cHttpReq* req, u8 force) {
    char log_buf[512];
    if (req->cancelled) {
        W95cLogBuf log = {0, "HTTP: fetch ID %d: canceled while receiving response header", log_buf, 512, 0, 1, 0, "Downloader"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95cHttpPath, 1018);
        tact_log_i64_1403ddeb0(lb, req->req_id);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        w94l_http_fail_142564890(reinterpret_cast<W94lHttpReq*>(req), 1u);
        return;
    }
    W95cHttpConn* conn = req->conn;
    if (!conn || !conn->active_flag || conn->slot->req != req) {
        W95cLogBuf log = {0, "HTTP: fetch ID %d: request moved while received response header", log_buf, 512, 0, 1, 0, "Downloader"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95cHttpPath, 1024);
        tact_log_i64_1403ddeb0(lb, req->req_id);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return;
    }
    if (reinterpret_cast<const W95cHttpConnState*>(conn)->ready && !force) {
        w95c_http_res_hdr_142567430(req, 0, 0, 0);
        return;
    }
    auto lock_ref = [](W95cRefObj* ctrl) -> bool {
        if (!ctrl) return false;
        while (true) {
            long c = ctrl->ref_strong;
            if (c == 0) return false;
            if (_InterlockedCompareExchange(&ctrl->ref_strong, c + 1, c) == c) return true;
        }
    };
    if (!lock_ref(req->owner_ctrl)) return;
    if (req->owner && lock_ref(req->cb_ctrl)) {
        if (req->cb_ptr) {
            bool has_self = lock_ref(req->self_ctrl);
            void* self_p = has_self ? req->self_ptr : nullptr;
            W95cRefObj* self_c = has_self ? req->self_ctrl : nullptr;
            _InterlockedIncrement(&conn->ref_count);
            W95cRefObj* fl = req->owner->free_list;
            if (!fl) w92_assert_fail_1402050d0(0x85100026u, 0, 0, "freeList != nullptr");
            _InterlockedIncrement(&fl->ref_strong);
            struct ReadCtx { void* p; W95cRefObj* c; W95cHttpConn* cn; } ctx = {self_p, self_c, conn};
            if (lock_ref(self_c)) _InterlockedIncrement(&conn->ref_count);
            else ctx.p = nullptr;
            if (!conn->sock_conn) w92_assert_fail_1402050d0(0x85100026u, 0, 0, "m_conn != nullptr");
            w94e_http_buf_reserve_1402b5ea0(reinterpret_cast<u64*>(conn->recv_buf), conn->recv_pos + 4096);
            u32 base_off = 0;
            std::memcpy(&base_off, conn->recv_buf, 4);
            w95c_sock_recv_14255fbe0(conn->sock_conn, base_off + static_cast<u32>(conn->recv_pos), 4096, &ctx, &fl);
            W95cReleaseSimple(reinterpret_cast<W95cRefObj*>(ctx.cn));
            W95cReleaseRef(ctx.c);
            W95cReleaseSimple(reinterpret_cast<W95cRefObj*>(conn));
            W95cReleaseRef(self_c);
        }
        W95cReleaseRef(req->cb_ctrl);
    }
    W95cReleaseRef(req->owner_ctrl);
}

// 0x1425832A2 (267B)
void BnlTlsConnectionConnect(W95cTlsConn* self, u32* out_err, void** cb) {
    using NotifyFn = void (*)(void*);
    if (!self->net) {
        *out_err = 2u;
        if (*cb) reinterpret_cast<NotifyFn>((*static_cast<void***>(*cb))[1])(*cb);
        return;
    }
    tact_mutex_lock_1404e0d10(self->lock_buf);
    if (!self->net->disp) {
        char log_buf[512];
        W95cLogBuf log = {0, "TLSNetworkConnection::Connect() called after network shutdown", log_buf, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95cTlsConnPath, 37);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        *out_err = 6u;
        if (*cb) reinterpret_cast<NotifyFn>((*static_cast<void***>(*cb))[1])(*cb);
    } else if (self->connecting || self->closing || self->aborted) {
        *out_err = 15u;
        using GetFn = void* (*)(void*);
        using PostFn = void (*)(void*, void**);
        void* d = reinterpret_cast<GetFn>((*static_cast<void***>(self->net->disp))[3])(self->net->disp);
        reinterpret_cast<PostFn>((*static_cast<void***>(d))[5])(d, cb);
    } else {
        w95c_tls_prep_142584e20();
        using ConnFn = u32 (*)(void*);
        u32 rc = reinterpret_cast<ConnFn>((*static_cast<void***>(self->inner_conn))[7])(self->inner_conn);
        *out_err = rc;
        if (rc != 0) {
            using GetFn = void* (*)(void*);
            using PostFn = void (*)(void*, void**);
            void* d = reinterpret_cast<GetFn>((*static_cast<void***>(self->net->disp))[3])(self->net->disp);
            reinterpret_cast<PostFn>((*static_cast<void***>(d))[5])(d, cb);
        } else {
            W95cSharedPtr wk = {};
            w95c_tls_weak_14255d8b0(self, &wk);
            if (wk.ctrl) _InterlockedExchangeAdd(&wk.ctrl->ref_weak, 1);
            self->connecting = 1;
            self->out_err = out_err;
            w95c_tls_cb_copy_142582c80(self->cb_slot, cb);
            auto* node = static_cast<W95cTlsCbNode*>(w94f_task_alloc_142547210(sizeof(W95cTlsCbNode)));
            if (node) {
                node->vtbl = &g_w95c_tls_cb_vtbl;
                node->flag = 0; node->ref_count = 0; node->state = 0;
                node->self_ptr = wk.ptr;
                node->self_ctrl = wk.ctrl;
            }
            if (node) _InterlockedExchangeAdd(&node->ref_count, 1);
            using StartFn = void (*)(void*, void*, W95cTlsCbNode**);
            reinterpret_cast<StartFn>((*static_cast<void***>(self->inner_conn))[1])(self->inner_conn, node ? &node->state : nullptr, &node);
            if (node && _InterlockedExchangeAdd(&node->ref_count, -1) == 1) {
                using DtorFn = void (*)(W95cTlsCbNode*, i32);
                reinterpret_cast<DtorFn>((*static_cast<void***>(node->vtbl))[0])(node, 1);
            }
            W95cReleaseRef(wk.ctrl);
        }
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
}

// 0x1403CC2E0 (267B)
void PbProcessFinishMergeFrom(W95cFinishMsg* dst, const W95cFinishMsg* src) {
    if (src == dst) {
        u8 lb[64] = {};
        i32 dummy = 0;
        void* s = pb_log_begin_1403cc940(lb, 3, kW95cFinishPbPath, 246);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(s, "CHECK failed: (&from) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (src->has_bits & 1u) { dst->has_bits |= 1u; dst->f38 = src->f38; }
    if (src->has_bits & 2u) { dst->has_bits |= 2u; dst->f3C = src->f3C; }
    u64 new_len = dst->name.len + src->name.len;
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&dst->name), new_len);
    if (src->name.len) {
        w92_memmove_1404ffe30(dst->name.ptr + dst->name.len, src->name.ptr, static_cast<std::size_t>(src->name.len));
    }
    dst->name.ptr[new_len] = '\0';
    dst->name.len = new_len;
}

// 0x141298896 (266B)
void Db2PreloadSpellVisualHierarchy(u32 id) {
    char dummy = 0;
    auto* rec = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w95c_svk_db, id, 0, &dummy));
    if (!rec) return;
    u8* base = rec + 24;
    if (id != w93d_sv_p_a_1410f01c0(base)) Db2PreloadSpellVisualHierarchy(w93d_sv_p_a_1410f01c0(base));
    if (id != w93d_sv_p_b_1410f05e0(base)) Db2PreloadSpellVisualHierarchy(w93d_sv_p_b_1410f05e0(base));
    if (id != w93d_sv_p_c_14110e090(base)) Db2PreloadSpellVisualHierarchy(w93d_sv_p_c_14110e090(base));

    auto iter_table = [&](void* tbl, u32 key, auto&& fn) {
        W95cDb2Query q{};
        q.end_id = -1; q.key_id = static_cast<i32>(key); q.ptr = q.inline_buf;
        q.cap_flags = 0x8000000000000400ull; q.table_ref = tbl;
        q.query_key = static_cast<i32>(key);
        W95cDb2Iter it{};
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
        while (it.cur != -1) {
            fn((*it.vtbl_obj)->get(it.vtbl_obj, &it.cur));
            (*it.vtbl_obj)->next(it.vtbl_obj, &it.cur);
        }
        if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW95cDbcPath, 255);
        if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95cDbcPath, 255);
    };

    u16 sub_k = w93b_sv_u16_1410f79c0(base);
    if (sub_k) iter_table(g_w95c_svk_sub_tbl, sub_k, [&](void* r) {
        w93d_preload_area_1412984b0(w92c_get_u16_1410ef230(static_cast<u8*>(r) + 24));
    });
    u32 model_k = w93d_sv_area2_14128fa70(base);
    if (model_k) iter_table(g_w95c_svk_sub_tbl, model_k, [&](void* r) {
        u16 mid = w92c_get_u16_1410ef230(static_cast<u8*>(r) + 24);
        if (!mid) return;
        void* mr = w90_spell_get_record_1408644b0(g_w95c_svk_model_db, mid, 0, &dummy);
        if (mr && w93d_model_fid_14060aa10(mr)) {
            void* mgr = w93d_world_ctx_140213fe0();
            if (mgr) w93d_preload_fid_141a58400(mgr, w93d_model_fid_14060aa10(mr), 3, 0);
        }
    });
    iter_table(g_w95c_svk_tbl, id, [&](void* r) { w93d_preload_kit_141297dd0(db2_w5_cu32_1410b72f0(r)); });
}

// 0x14085A5B0 (266B)
W95cSparsePool* Db2InitSparseStringPool(W95cSparsePool* self, i32 sz, u32 align) {
    w95c_sparse_fmt_14085a580(self->name, "Sparse DB2 Strings (%d)", sz - 1);
    auto* m = static_cast<W95cRecMeta*>(
        w57a_AllocTagged(sizeof(W95cRecMeta), 36u, kW95cDbcCppPath, W95cFnv1a(kW95cDbcCppPath), 57, 0));
    m->vtbl = &g_w95c_rec_vt0;
    m->size = 0; m->f10 = 0; m->f18 = 0; m->name = nullptr;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(m));
    m->vtbl = &g_w95c_rec_vt1;
    m->size = static_cast<u32>((sz + 7) & ~3);
    m->name = self->name;
    m->handle = w92b_pool_create_1411f7a50(m->size, align, self->name, 36, 0);
    m->f30 = 0;
    self->meta = m;
    return self;
}

// 0x14214B010 (265B)
u32 TactContainerHandlerLookupKey(W95cContHandler* self, W95cContEntry* out, const W95cContKey* key) {
    struct LocalKey { u64 id; u8 extra; } lk = {key->key_id, key->extra};
    using FindFn = u8 (*)(void*, W95cContEntry*, LocalKey*, u64);
    if (!reinterpret_cast<FindFn>((*static_cast<void***>(self->store))[13])(self->store, out, &lk, 0)) {
        return 5u;
    }
    if (self->has_hdr) {
        u32 hsz = tact_hdr_size_141683ac0();
        if (out->size < hsz) {
            char log_buf[512];
            W95cLogBuf log = {0, "bad entry for key '%s' (allocated size smaller than reconstruction header)", log_buf, 512, 0, 4, 0, "ContainerHandler"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kW95cContHandlerPath, 1301);
            tact_log_key_1421cd220(lb, key);
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            return 1u;
        }
        out->ptr = static_cast<u8*>(out->ptr) + hsz;
        out->size -= hsz;
    }
    return 0u;
}

// 0x1408834CA (264B)
char** Db2ByteVecInsertGap(W95cByteVec* vec, char** out3, char* pos, u64 count) {
    u64 old_len = vec->len;
    u64 cap = static_cast<u64>(vec->cap_flags) & 0x7FFFFFFFFFFFFFFFull;
    u64 off = static_cast<u64>(pos - vec->data);
    vec->len = old_len + count;
    if (old_len + count > cap) {
        u64 next = cap + ((vec->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFull);
        if (next < old_len + count) next = old_len + count;
        vec->cap_flags = (vec->cap_flags & 0x8000000000000000ull) | (next & 0x7FFFFFFFFFFFFFFFull);
        auto* buf = static_cast<char*>(
            w57a_AllocTagged(next, 36u, kW95cDbcPath, W95cFnv1a(kW95cDbcPath), 251, 0));
        w92_memmove_1404ffe30(buf, vec->data, static_cast<std::size_t>(off));
        w92_memmove_1404ffe30(buf + off + count, vec->data + off, static_cast<std::size_t>(old_len - off));
        if (static_cast<i64>(vec->cap_flags) >= 0) w57a_SMemFree(vec->data, kW95cDbcPath, 255);
        vec->data = buf;
        vec->cap_flags &= 0x7FFFFFFFFFFFFFFFull;
        out3[0] = buf + off;
        out3[1] = buf + off;
        out3[2] = buf + off + count;
    } else {
        char* end = vec->data + old_len;
        w92_memmove_1404ffe30(pos + count, pos, static_cast<std::size_t>(end - pos));
        out3[0] = pos;
        out3[1] = (off + count >= old_len) ? end : pos + count;
        out3[2] = pos + count;
    }
    return out3;
}

// 0x1405FC770 (263B)
u32 Db2LookupCharCustomSlotIndex(u32 id) {
    if (static_cast<i32>(w91b_db2_fk_count_140863810(g_w95c_cc_db, id)) <= 0) return 10u;
    W95cDb2Query q{};
    q.end_id = -1; q.key_id = static_cast<i32>(id); q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ull; q.table_ref = g_w95c_cc_tbl;
    q.query_key = static_cast<i32>(id);
    W95cDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95cDbcPath, 255);
    u32 idx = w95c_cc_slot_1405f7350((*it.vtbl_obj)->get(it.vtbl_obj, &it.cur)) - 1u;
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW95cDbcPath, 255);
    return (idx <= 7u) ? idx : 10u;
}

// 0x14215AFE0 (262B)
u32 TactMultiProcIndexInitFreeSpaceTable(W95cMpIndex* self) {
    if (self->free_ready) return 0u;
    u32 seg_bits = static_cast<u32>(w93e_mp_hdr_142156e30(self->buckets[0], reinterpret_cast<void*>(&w93e_mp_cb1_14215f9f0)));
    void* fst_slot = w93e_mp_tbl_14215a940(self);
    if (!fst_slot) {
        char log_buf[512];
        W95cLogBuf log = {0, "_GetFreeSpaceTable() failed (_InitFreeSpaceTable) segmentBits: %d", log_buf, 512, 0, 4, 0, "MultiProcessIndex"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95cMpIdxPath, 905);
        w92b_log_u32_alt_1403de810(lb, seg_bits);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 6u;
    }
    auto check_state = [](void* p) { u32 v = *static_cast<u32*>(p); return (v - 1u) <= 1u; };
    if (!check_state(fst_slot)) {
        if (w93e_mp_lock_142157c00(self) != 0) return 6u;
        if (!check_state(fst_slot)) {
            u32 total = 1;
            for (int i = 0; i < 16; ++i) {
                total += w93e_mp_cnt_142156e90(self->buckets[i], reinterpret_cast<void*>(&w93e_mp_cb2_14215f900), 1);
            }
            auto** ptrs = static_cast<u8**>(at_smem_alloc(total * 8u, 11u, kW95cMpIdxPath, W95cFnv1a(kW95cMpIdxPath), 927));
            auto* data = static_cast<u8*>(at_smem_alloc(total * 9u, 11u, kW95cMpIdxPath, W95cFnv1a(kW95cMpIdxPath), 928));
            for (u32 i = 0; i < total; ++i) ptrs[i] = data + i * 9u;
            struct IterCtx { u8* base; u32 count; } ctx = {data, 0};
            for (int i = 0; i < 16; ++i) {
                w93e_mp_walk_142157000(self->buckets[i], reinterpret_cast<void*>(&w93e_mp_cb3_14215ed70), reinterpret_cast<void*>(&w93e_mp_cb4_14215d270), &ctx, 1);
            }
            u8* tail = data + ctx.count * 9u;
            u64 val = w93e_mp_hdr_142156e30(self->buckets[0], reinterpret_cast<void*>(&w93e_mp_cb5_14215f8f0));
            for (int b = 4; b >= 0; --b) { tail[b] = static_cast<u8>(val & 0xFFu); val >>= 8; }
            u32 neg1 = 0xFFFFFFFFu;
            std::memcpy(tail + 5, &neg1, 4);
            void* tbl = w93e_mp_fst_new_1421654f0(seg_bits, ptrs, ctx.count + 1);
            using ApplyFn = void (*)(void*, void*);
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<ApplyFn>((*static_cast<void***>(tbl))[1])(tbl, fst_slot);
            reinterpret_cast<DtorFn>((*static_cast<void***>(tbl))[0])(tbl, 1);
            blz_free_14020a400(ptrs);
            blz_free_14020a400(data);
        }
        if (--self->lock_depth == 0) self->lock_owner = nullptr;
        w93e_mp_unlock_142293eb0(self->lock_buf);
    }
    return 0u;
}

// 0x1421BCA4B (261B)
W95cSpanEntry* TactAsyncStreamerFindOrInsertSpan(W95cSpanVec* vec, u64 key, u8 create) {
    for (u64 i = 0; i < vec->count; ++i) {
        if (vec->data[i].key == key) return &vec->data[i];
    }
    if (!create) return nullptr;
    if (vec->count == vec->cap) {
        u64 next = static_cast<u64>(static_cast<float>(vec->cap) * 1.5f);
        vec->cap = next;
        auto* buf = static_cast<W95cSpanEntry*>(
            at_smem_alloc(static_cast<size_t>(next * sizeof(W95cSpanEntry)), 11u, kW95cAsyncStrmPath, W95cFnv1a(kW95cAsyncStrmPath), 138));
        if (buf) std::memset(buf, 0, static_cast<size_t>(next * sizeof(W95cSpanEntry)));
        for (u64 i = 0; i < vec->count; ++i) buf[i] = vec->data[i];
        if (vec->data) blz_free_14020a400(vec->data);
        vec->data = buf;
    }
    W95cSpanEntry* e = &vec->data[vec->count++];
    e->key = key; e->f8 = 0; e->f10 = 0;
    return e;
}

// 0x1421B9950 (259B)
u8 TactAsyncStreamerAcceptContentLength(W95cAsyncStreamer* self, void*, const W95cContentHdr* hdr) {
    if (!w95c_dl_start_1421c0be0(self)) return 0;
    if (self->total_len == 0) {
        if (hdr->content_len == -1) {
            if (hdr->chunked) {
                char log_buf[512];
                W95cLogBuf log = {0, "unknown download size; chunked encoding is not supported", log_buf, 512, 0, 4, 0, "AsyncStreamer"};
                auto* lb = reinterpret_cast<TactLogBuf*>(&log);
                w57b_LogBegin(lb, kW95cAsyncStrmPath, 616);
                w57b_LogEnd(lb);
                w57b_LogFlush(lb);
            }
            return 0;
        }
        self->total_len = hdr->content_len;
        self->expected_len = hdr->content_len;
        u64 tmp[2] = {};
        auto* r = reinterpret_cast<u64*>(tact_calc_span_142187b20(&self->range_a, reinterpret_cast<TactSpan16*>(tmp), static_cast<std::uint32_t>(hdr->content_len)));
        self->range_a = r[0];
        self->range_b = r[1];
    }
    return 1;
}

// 0x141199930 (259B)
void BnlSplineFilterResetAndLoad(W95cSplineHolder* self, u32 a, void* b) {
    w95c_spline_ensure_141199500(self);
    auto* key = static_cast<W95cSplineKey*>(
        at_smem_alloc(sizeof(W95cSplineKey), 11u, kW95cUniquePtrPath, W95cFnv1a(kW95cUniquePtrPath), 487));
    if (key) std::memset(key, 0, sizeof(W95cSplineKey));
    auto* old = static_cast<W95cSplineKey*>(self->inner[1]);
    self->inner[1] = key;
    if (old) {
        if (old->cap_flags >= 0) {
            w57a_SMemFree(old->data, ".?AUCSplineFilterKey@@", -6);
            old->data = nullptr;
        }
        blz_free_sized_14020a260(old, sizeof(W95cSplineKey));
    }
    w95c_spline_load_141592360(self->inner[1], a, b, self->ctx);
}

// 0x140882C1B (259B)
W95cKeyedQwordVec* Db2AssignKeyedQwordVec(W95cKeyedQwordVec* dst, const W95cKeyedQwordVec* src) {
    dst->k0 = src->k0;
    dst->k1 = src->k1;
    if (dst == src) return dst;
    u64 need = src->len;
    u64 cur = dst->len;
    if (need > cur) {
        u64 cap = dst->cap_flags & 0x7FFFFFFFFFFFFFFFull;
        if (need > cap) {
            if (static_cast<i64>(dst->cap_flags) >= 0) {
                w57a_SMemFree(dst->data, kW95cDbcPath, 255);
                dst->data = nullptr;
            }
            u64* buf = w95c_qvec_alloc_14086c6b0(&dst->data, need);
            w92_memmove_1404ffe30(buf, src->data, static_cast<std::size_t>(need * 8));
            dst->data = buf;
            dst->len = need;
            dst->cap_flags = need & 0x7FFFFFFFFFFFFFFFull;
        } else {
            w92_memmove_1404ffe30(dst->data, src->data, static_cast<std::size_t>(need * 8));
            dst->len = need;
        }
    } else {
        w92_memmove_1404ffe30(dst->data, src->data, static_cast<std::size_t>(need * 8));
        dst->len = need;
    }
    return dst;
}

// 0x142586995 (258B)
void BnlTlsFilterOnCsslHandshake(W95cCsslFilter* self, const W95cCsslEvent* ev) {
    if ((ev->status & ~2) == 0) {
        self->target->handshaking = 0;
        return;
    }
    const char* name = nullptr;
    switch (ev->status) {
    case 0: name = "OK"; break;
    case 1: name = "CommonNameError"; break;
    case 2: name = "CertError"; break;
    case 3: name = "NotSSL"; break;
    case 4: name = "WrongVersion"; break;
    case 5: name = "Error"; break;
    default: break;
    }
    char log_buf[512];
    W95cLogBuf log = {0, "CSSL TLS negotiation failed with status %d (%s)", log_buf, 512, 0, 4, 0, "Network"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&log);
    w57b_LogBegin(lb, kW95cCsslPath, 294);
    tact_log_u32_1403ddbc0(lb, static_cast<u32>(ev->status));
    tact_log_str_1403ddda0(lb, name);
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    self->target->status = 14u;
    ++g_w95c_cssl_fails;
}

// 0x1421A9F10 (258B)
u32 TactAsyncEncodedFileRead(W95cAsyncEncFile* self, void* a, void* b) {
    tact_mutex_lock_1404e0d10(self->lock_buf);
    u32 rc = 27u;
    if (self->locked) {
        char log_buf[512];
        W95cLogBuf log = {0, "Read() called on locked file '%s'", log_buf, 512, 0, 4, 0, "AsyncEncodedFile"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95cAsyncEncPath, 283);
        tact_log_str_1403ddda0(lb, tact_enc_file_name_1421b2e40(self->inner));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    } else {
        rc = w95c_enc_read_1421b5640(self->inner, a, b);
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
    return rc;
}

// 0x14039F310 (258B)
W95cSharedPtr* TelemetryCreateTimedEventShared(W95cSharedPtr* out, const i64* usec, const i64* nsec) {
    auto* ev = static_cast<W95cTimedEvent*>(
        at_smem_alloc(sizeof(W95cTimedEvent), 11u, kW95cSharedPtrPath, W95cFnv1a(kW95cSharedPtrPath), 920));
    if (ev) {
        ev->ref.vtbl = static_cast<void**>(&g_w95c_ev_vtbl);
        ev->ref.ref_strong = 1;
        ev->ref.ref_weak = 1;
        w94c_pb_init_1403b74f0();
    }
    out->ctrl = ev ? &ev->ref : nullptr;
    out->ptr = ev ? ev->pad10 : nullptr;
    ev->has_bits |= 0xAu;
    ev->time_sec = static_cast<i32>(*nsec / 1000000000ll);
    ev->time_ms = *usec / 1000000ll;
    return out;
}
