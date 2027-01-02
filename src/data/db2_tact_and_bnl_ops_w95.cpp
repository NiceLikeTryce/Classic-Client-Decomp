#include "wow/data.h"

#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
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

static constexpr u32 W95aFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static constexpr const char* kW95aDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW95aUnitPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";
static constexpr const char* kW95aKeyMapPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";
static constexpr const char* kW95aUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW95aSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW95aConvLinePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\DB\\DBClient\\AutoCode\\ConversationLineRec_C.cpp";
static constexpr const char* kW95aStdNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
static constexpr const char* kW95aDecFramePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";
static constexpr const char* kW95aFreeListPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\FreeListAllocator.cpp";
static constexpr const char* kW95aDecoderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
static constexpr const char* kW95aClientHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
static constexpr const char* kW95aFileIoPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnlbase\\1.4.6.2\\source\\base\\FileIO.cpp";

struct W95aLogBuf { u64 f0; const char* fmt; char* buf; u64 cap; u64 pos; i32 level; u32 pad; const char* tag; };
struct W95aDb2IterVtbl { u64 s0[5]; void* (*get)(void*, i32*); u64 s6; void (*next)(void*, i32*); };
struct W95aDb2Query { i32 end_id; i32 key_id; char* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; void* table_ref; i32 query_key; };
struct W95aDb2Iter { i32 cur; i32 pad; void* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; W95aDb2IterVtbl** vtbl_obj; };

struct W95aUnitRef { u8 pad00[32]; u8 guid[16]; i32 visual_id; };
static_assert(offsetof(W95aUnitRef, guid) == 32, "W95aUnitRef::guid");
static_assert(offsetof(W95aUnitRef, visual_id) == 48, "W95aUnitRef::visual_id");

struct W95aUnitWrap { u64 pad00; void* model; };

struct W95aIdxElem40 { u64 f0; void* ptr; u64 f10; u64 f18; u32 f20; u32 pad; };
static_assert(sizeof(W95aIdxElem40) == 40, "W95aIdxElem40 size");
struct W95aIdxVec40 { W95aIdxElem40* data; u64 len; u64 cap_flags; };

struct W95aU32Vec { u32* data; u64 len; u64 cap_flags; };

struct W95aRecMeta {
    void* vtbl;
    u32 size;
    u32 pad0C;
    u64 f10;
    u64 f18;
    const char* name;
    i32 handle;
    u32 pad2C;
    u64 f30;
};
static_assert(sizeof(W95aRecMeta) == 56, "W95aRecMeta size");

struct W95aKeyMapObj {
    u8 bucket;
    u8 pad01[7];
    const char* path;
    void* meta;
    u8 lock_buf[56];
    u64 state[8];
    u8 dirty;
};
static_assert(offsetof(W95aKeyMapObj, path) == 8, "W95aKeyMapObj::path");
static_assert(offsetof(W95aKeyMapObj, meta) == 16, "W95aKeyMapObj::meta");
static_assert(offsetof(W95aKeyMapObj, lock_buf) == 24, "W95aKeyMapObj::lock_buf");
static_assert(offsetof(W95aKeyMapObj, state) == 80, "W95aKeyMapObj::state");
static_assert(offsetof(W95aKeyMapObj, dirty) == 144, "W95aKeyMapObj::dirty");

#pragma pack(push, 1)
struct W95aKeyMapFileHdr {
    u16 revision;
    u8 bucket;
    u32 format_tag;
    u8 extra_flag;
    u64 table_id;
};
#pragma pack(pop)
static_assert(sizeof(W95aKeyMapFileHdr) == 16, "W95aKeyMapFileHdr size");

struct W95aSectionHdr { u32 size; u32 hash; };

struct W95aRefObj { void** vtbl; volatile long ref_strong; volatile long ref_weak; };

struct W95aRecvEntry {
    u64 sock;
    u64 buf;
    u64 len;
    u32* out_err;
    W95aRefObj* conn;
};
static_assert(sizeof(W95aRecvEntry) == 40, "W95aRecvEntry size");

struct W95aRecvCtx {
    u64 target_sock;
    void* net;
    u8* did_complete;
    u8* keep_waiting;
};

struct W95aNetWrap { u8 pad00[48]; void* impl; };

struct W95aSmallStr { char* ptr; u64 len; u64 cap_flags; char inline_buf[16]; };

struct W95aAuthRes { u8 ok; u8 pad01[7]; char* ptr; u64 len; u64 cap_flags; };

struct W95aPairVec { void* data; u64 len; u64 cap_flags; };

struct W95aSceneSession {
    u8 pad00[12];
    i32 state;
    u8 pad10[8];
    u8 ctx_a[184];
    u8 ctx_b[160];
    u8 ctx_c[24];
    void* auth_obj;
    W95aSmallStr str_a;
    W95aSmallStr str_b;
    u8 ctx_d[24];
    W95aPairVec pairs;
};
static_assert(offsetof(W95aSceneSession, state) == 12, "W95aSceneSession::state");
static_assert(offsetof(W95aSceneSession, auth_obj) == 392, "W95aSceneSession::auth_obj");
static_assert(offsetof(W95aSceneSession, str_a) == 400, "W95aSceneSession::str_a");
static_assert(offsetof(W95aSceneSession, str_b) == 440, "W95aSceneSession::str_b");
static_assert(offsetof(W95aSceneSession, pairs) == 504, "W95aSceneSession::pairs");

struct W95aFrameEntry { u32 encoded_size; u32 decoded_size; u32 pad[6]; };
static_assert(sizeof(W95aFrameEntry) == 32, "W95aFrameEntry size");
struct W95aDecoderFrame { W95aFrameEntry* entries; u64 count; };

struct W95aFreeBlock { void* mem; u64 used; };
struct W95aFreeListAlloc {
    u8 lock_buf[8];
    u64 per_block;
    u64 elem_size;
    W95aFreeBlock* blocks;
    u64 block_count;
    u8 pad28[264];
    void* free_head;
};
static_assert(offsetof(W95aFreeListAlloc, elem_size) == 16, "W95aFreeListAlloc::elem_size");
static_assert(offsetof(W95aFreeListAlloc, blocks) == 24, "W95aFreeListAlloc::blocks");
static_assert(offsetof(W95aFreeListAlloc, block_count) == 32, "W95aFreeListAlloc::block_count");
static_assert(offsetof(W95aFreeListAlloc, free_head) == 304, "W95aFreeListAlloc::free_head");

struct W95aDecoder {
    u8 pad00[24];
    u64 base_off;
    u8 pad20[32];
    u32 mode;
    u32 pad44;
    void* frame;
};
static_assert(offsetof(W95aDecoder, base_off) == 24, "W95aDecoder::base_off");
static_assert(offsetof(W95aDecoder, mode) == 64, "W95aDecoder::mode");
static_assert(offsetof(W95aDecoder, frame) == 72, "W95aDecoder::frame");

struct W95aClientHandler {
    u8 pad00[168];
    u8 req_ctx[1264];
    u8 lock_buf[8];
    u8 cancel_flag;
    u8 init_done;
};
static_assert(offsetof(W95aClientHandler, lock_buf) == 1432, "W95aClientHandler::lock_buf");
static_assert(offsetof(W95aClientHandler, cancel_flag) == 1440, "W95aClientHandler::cancel_flag");
static_assert(offsetof(W95aClientHandler, init_done) == 1441, "W95aClientHandler::init_done");

struct W95aIterFilter {
    i32 cur;
    u8 pad04[8220];
    W95aDb2IterVtbl** vtbl_obj;
    u8 pad2028[8];
    u8 filter_arg;
};
static_assert(offsetof(W95aIterFilter, vtbl_obj) == 8224, "W95aIterFilter::vtbl_obj");
static_assert(offsetof(W95aIterFilter, filter_arg) == 8240, "W95aIterFilter::filter_arg");

struct W95aDirHandle {
    i64 handle;
    u8 find_data[563];
    u8 pad_flag;
    u8 pad23C[260];
    char* pattern;
    u16 active;
    u8 pad34A[6];
};
static_assert(offsetof(W95aDirHandle, pad_flag) == 571, "W95aDirHandle::pad_flag");
static_assert(offsetof(W95aDirHandle, pattern) == 832, "W95aDirHandle::pattern");
static_assert(offsetof(W95aDirHandle, active) == 840, "W95aDirHandle::active");
static_assert(sizeof(W95aDirHandle) == 848, "W95aDirHandle size");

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
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void w95a_log_bool_1403deb00(TactLogBuf* buf, u8 v); // 0x1403DEB00
extern i32 w92b_file_open_1403ddbb0(const char* path, i64 flags, i64 mode); // 0x1403DDBB0
extern i32 w92b_file_write_1403de7b0(i32 fd, const void* buf, i64 len); // 0x1403DE7B0
extern i64 w95a_lseek_14053fe90(i32 fd, i64 off, i32 origin); // 0x14053FE90
extern void w92b_file_close_140548c60(i32 fd); // 0x140548C60
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
extern void w95a_sleep_1404e1dc0(u64 ns); // 0x1404E1DC0
extern i32 w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 max_chars); // 0x1403E0A50
extern i64 w95a_find_first_w_14054c958(const void* pat, void* data); // 0x14054C958
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u8 w94f_svk_isinit_142375f10(void* rec); // 0x142375F10
extern u32 db2_w5_cu32_1410b72f0(const void* rec); // 0x1410B72F0
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline void* Adapt_w90_taxi_lookup_141484770(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern void w95a_unit_svk_add_141293ea0(void* model, i32 a, i32 b, i32 c, i32 d); // 0x141293EA0
extern void bnl_shmem_file_dtor_142291370(void* lock); // 0x142291F70
extern void w95a_km_init_meta_142162450(void* meta, u32 cap); // 0x142162450
extern void w94l_crc32_1405c17b0(const void* data, u64 len, u32* a, u32* b); // 0x1405C17B0
extern u32 w95a_km_pad_142162110(i32 fd); // 0x142162110
extern void w95a_conv_reg_140884dc0(void* tbl, void* desc); // 0x140884DC0
extern void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern void w95a_conv_dtor_1425b33d0(); // 0x1425B33D0
extern const char* w92_net_err_str_14256ee30(u32 err); // 0x14256EE30
extern u8 w95a_net_drop_conn_1425757b0(void* net, W95aRefObj** slot); // 0x1425757B0
extern void w95a_scene_auth_142261e70(W95aAuthRes* out, void* a, void* b, void* req); // 0x142261E70
extern void* w94i_ws_h_ctor_14225faa0(void* mem, i32 z); // 0x14225FAA0
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void w94i_ws_meta_140a86d00(void* dst, void* src); // 0x140A86D00
extern void w94i_ws_hdr_dtor_140d923b0(void* begin, void* end, u8 tag); // 0x140D923B0
extern void w94i_ws_hdr_copy_14225f900(void* dst, void* src); // 0x14225F900
extern void w94i_ws_req_dtor_14225e9a0(W94iWebReq* req); // 0x14225E9A0
extern void w95a_fl_grow_14255ee40(void* vec); // 0x14255EE40
extern bool tact_frame_is_single_1421a44b0(TactFrameTable* tbl); // 0x1421A50B0
extern u32 w95a_dec_frame_bnds_1421a44e0(void* frame, u64 off, u64* a, u64* b, u64* c, u64* d); // 0x1421A44E0
extern void* tact_global_mgr_142182f30(); // 0x142183B30
extern void* tact_streaming_get_142132000(void* mgr); // 0x142132C00
extern u32 w95a_clr_a_14238a470(const void* rec); // 0x14238A470
extern u32 w95a_clr_b_14238a2b0(const void* rec); // 0x14238A2B0
extern void* w95a_gdi_init_141fc8f60(); // 0x141FC8F60
extern u8 w95a_gdi_boot_141fc8fd0(void* ctx); // 0x141FC8FD0
extern void w94m_tls_inner_ctor_141fc2340(void* mem, void* ctx); // 0x141FC2340
extern u8 w95a_gdi_bind_141fc5290(void* obj, void* arg); // 0x141FC5290
extern u16 db2_w5_cu16b_141606410(const void* rec); // 0x141606410
extern u32 w95a_lk_k2_1417cc510(const void* rec); // 0x1417CC510
extern u16 w92c_get_u16_1412aee10(const void* rec); // 0x1412AEE10
extern u8 w95a_iter_match_1417a40c0(void* rec, u8 arg); // 0x1417A40C0

static void* g_w95a_svk_tbl = nullptr;
static void* g_w95a_conv_tbl = nullptr;
static void* g_w95a_conv_desc = nullptr;
static void* g_w95a_conv_vtbl = nullptr;
static u64 g_w95a_conv_cap = 0;
static u64 g_w95a_conv_a = 0;
static u64 g_w95a_conv_b = 0;
static u32 g_w95a_conv_f = 0;
static void* g_w95a_conv_meta = nullptr;
static void* g_w95a_rec_vt0 = nullptr;
static void* g_w95a_rec_vt1 = nullptr;
static void* g_w95a_clr_tbl = nullptr;
static void* g_w95a_tls_vtbl = nullptr;
static void* g_w95a_tls_ctrl_vtbl = nullptr;
static void* g_w95a_lk_db = nullptr;
static void* g_w95a_lk_tbl = nullptr;
static i32 g_w95a_lk_stats[1604] = {};
static volatile i64 g_w95a_dir_retry_cnt = 0;

// 0x1412BED92 (313B)
void Db2ApplyUnitSpellVisualKitList(const W95aUnitRef* ref) {
    W95aUnitWrap* unit = static_cast<W95aUnitWrap*>(Adapt_w90_taxi_lookup_141484770(const_cast<u8*>(ref->guid), 8, kW95aUnitPath, 2596));
    if (!unit) return;
    W95aDb2Query q{};
    q.end_id = -1; q.key_id = ref->visual_id; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ull; q.table_ref = g_w95a_svk_tbl;
    q.query_key = ref->visual_id;
    W95aDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    W95aDb2Query q2{};
    q2.end_id = -1; q2.key_id = -1; q2.ptr = q2.inline_buf;
    q2.cap_flags = 0x8000000000000400ull;
    while (it.cur != -1) {
        void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &it.cur);
        if (w94f_svk_isinit_142375f10(rec)) {
            w95a_unit_svk_add_141293ea0(unit->model, 0, static_cast<i32>(db2_w5_cu32_1410b72f0(rec)), 0, 1);
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &it.cur);
    }
    if (static_cast<i64>(q2.cap_flags) >= 0) w57a_SMemFree(q2.ptr, kW95aDbcPath, 255);
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW95aDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95aDbcPath, 255);
}

// 0x14086ECCE (313B)
u64 Db2ReserveIndexVec40Default(W95aIdxVec40* vec, u64 need) {
    u64 cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFull;
    if (need <= cap) return cap;
    u64 next = cap + ((vec->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFull);
    if (next < need) next = need;
    vec->cap_flags = (vec->cap_flags & 0x8000000000000000ull) | (next & 0x7FFFFFFFFFFFFFFFull);
    auto* buf = static_cast<W95aIdxElem40*>(
        w57a_AllocTagged(next * sizeof(W95aIdxElem40), 36u, kW95aDbcPath, W95aFnv1a(kW95aDbcPath), 251, 0));
    W95aIdxElem40* old = vec->data;
    for (u64 i = 0; i < vec->len; ++i) {
        buf[i].f0 = old[i].f0;
        buf[i].ptr = old[i].ptr;
        buf[i].f10 = old[i].f10;
        buf[i].f18 = old[i].f18;
        buf[i].f20 = old[i].f20;
        old[i].f0 = 0;
        old[i].ptr = nullptr;
        old[i].f10 = 0;
    }
    for (u64 i = 0; i < vec->len; ++i) w57a_SMemFree(old[i].ptr, kW95aDbcPath, 259);
    if (static_cast<i64>(vec->cap_flags) >= 0) w57a_SMemFree(old, kW95aDbcPath, 255);
    vec->data = buf;
    vec->cap_flags &= 0x7FFFFFFFFFFFFFFFull;
    return vec->cap_flags;
}

// 0x14215FA50 (310B)
u32 TactKeyMappingTableCreateFile(W95aKeyMapObj* self, u64 table_id, u8 extra_flag, u32 cap) {
    char log_buf[520];
    bnl_shmem_file_dtor_142291370(self->lock_buf);
    std::memset(self->state, 0, sizeof(self->state));
    self->dirty = 0;
    w95a_km_init_meta_142162450(self->meta, cap);
    i32 fd = w92b_file_open_1403ddbb0(self->path, 33538, 384);
    if (fd == -1) {
        i32 err = errno;
        W95aLogBuf log = {0, "failed to open file '%s', mode=O_BINARY|O_CREAT|O_TRUNC|O_RDWR: %s", log_buf, 512, 0, 4, 0, "Container"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95aKeyMapPath, 392);
        tact_log_str_1403ddda0(lb, self->path);
        tact_log_str_1403ddda0(lb, std::strerror(err));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 1u;
    }
    W95aKeyMapFileHdr fhdr = {7, self->bucket, 151323648u, extra_flag, table_id};
    u32 hash_a = 0, hash_b = 0;
    w94l_crc32_1405c17b0(&fhdr, sizeof(fhdr), &hash_a, &hash_b);
    W95aSectionHdr shdr = {16u, hash_a};

    auto fail_io = [&](const char* fmt, i32 line, i32 err) -> u32 {
        W95aLogBuf log = {0, fmt, log_buf, 512, 0, 4, 0, "Container"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95aKeyMapPath, line);
        tact_log_u32_1403ddbc0(lb, static_cast<u32>(fd));
        tact_log_str_1403ddda0(lb, std::strerror(err));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        w92b_file_close_140548c60(fd);
        return (err == 28) ? 7u : 2u;
    };
    if (w92b_file_write_1403de7b0(fd, &shdr, 8u) == -1) return fail_io("write() failed (DiskSectionHeader) fd=%d: %s", 424, errno);
    if (w92b_file_write_1403de7b0(fd, &fhdr, 16u) == -1) return fail_io("write() failed (DiskFileHeader) fd=%d: %s", 432, errno);
    i32 pos = static_cast<i32>(w95a_lseek_14053fe90(fd, 0, 1));
    if (pos == -1) return fail_io("lseek() failed, fd=%d: %s", 444, errno);
    u32 rc = 0;
    if (((pos + 15) & ~15) > pos && (rc = w95a_km_pad_142162110(fd)) != 0) { w92b_file_close_140548c60(fd); return rc; }
    W95aSectionHdr empty = {0, 0};
    if (w92b_file_write_1403de7b0(fd, &empty, 8u) == -1) return fail_io("write() failed (DiskSectionHeader) fd=%d: %s", 466, errno);
    pos = static_cast<i32>(w95a_lseek_14053fe90(fd, 0, 1));
    if (((pos + 4095) & ~4095) > pos && (rc = w95a_km_pad_142162110(fd)) != 0) { w92b_file_close_140548c60(fd); return rc; }
    pos = static_cast<i32>(w95a_lseek_14053fe90(fd, 0, 1));
    if (((pos + 96255) & ~65535) > pos && (rc = w95a_km_pad_142162110(fd)) != 0) { w92b_file_close_140548c60(fd); return rc; }
    w92b_file_close_140548c60(fd);
    return 0u;
}

// 0x14136B3B0 (308B)
void** DataPoolAAllocInit(void** out) {
    auto* a = static_cast<u8*>(at_smem_alloc(4320, 11u, kW95aUniquePtrPath, W95aFnv1a(kW95aUniquePtrPath), 487));
    if (a) {
        w93_memset_140500610(a, 0, 4288);
        u64 one = 1;
        std::memcpy(a + 4288, &one, 8);
        std::memcpy(a + 4296, &one, 8);
        std::memcpy(a + 4304, &one, 8);
        u32 magic = 16842752u;
        std::memcpy(a + 4312, &magic, 4);
        a[4316] = 0;
    }
    *out = a;
    return out;
}

// 0x1401A8460 (307B)
i32 Db2ConversationLineRecStaticInit() {
    w95a_conv_reg_140884dc0(&g_w95a_conv_tbl, &g_w95a_conv_desc);
    g_w95a_conv_tbl = &g_w95a_conv_vtbl;
    g_w95a_conv_f = 0x3F800000u;
    g_w95a_conv_cap = 8;
    g_w95a_conv_a = 0;
    g_w95a_conv_b = 0;
    auto* m = static_cast<W95aRecMeta*>(
        w57a_AllocTagged(sizeof(W95aRecMeta), 36u, kW95aConvLinePath, W95aFnv1a(kW95aConvLinePath), 30, 0));
    m->vtbl = &g_w95a_rec_vt0;
    m->size = 0; m->f10 = 0; m->f18 = 0; m->name = nullptr;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(m));
    m->vtbl = &g_w95a_rec_vt1;
    m->size = 28;
    m->name = "ConversationLineRec_C";
    m->handle = w92b_pool_create_1411f7a50(28, 16, "ConversationLineRec_C", 36, 0);
    m->f30 = 0;
    g_w95a_conv_meta = m;
    return std::atexit(&w95a_conv_dtor_1425b33d0);
}

// 0x14086BEB0 (304B)
u64 Db2MoveAssignU32SmallVec(W95aU32Vec* dst, W95aU32Vec* src) {
    if (static_cast<i64>(src->cap_flags) < 0) {
        dst->len = 0;
        u64 n = src->len;
        if (n > (dst->cap_flags & 0x7FFFFFFFFFFFFFFFull) || static_cast<i64>(dst->cap_flags) >= 0) {
            dst->data = static_cast<u32*>(
                w57a_AllocTagged(n * 4, 36u, kW95aDbcPath, W95aFnv1a(kW95aDbcPath), 251, 0));
            dst->cap_flags = n & 0x7FFFFFFFFFFFFFFFull;
        }
        for (u64 i = 0; i < n; ++i) dst->data[i] = src->data[i];
        dst->len = n;
        return dst->cap_flags;
    }
    dst->data = src->data;
    dst->len = src->len;
    dst->cap_flags = src->cap_flags & 0x7FFFFFFFFFFFFFFFull;
    src->cap_flags &= 0x8000000000000000ull;
    src->data = nullptr;
    src->len = 0;
    return 0x8000000000000000ull;
}

// 0x140700910 (304B)
W95aDb2Query* Db2CopyConstructRangeQueryBuf(W95aDb2Query* dst, const W95aDb2Query* src) {
    dst->end_id = src->end_id;
    dst->key_id = src->key_id;
    dst->len = 0;
    dst->cap_flags = 0x8000000000000400ull;
    dst->ptr = dst->inline_buf;
    if (src->len != 0) {
        if (src->len > 1024) {
            dst->ptr = static_cast<char*>(
                w57a_AllocTagged(src->len * 8, 36u, kW95aDbcPath, W95aFnv1a(kW95aDbcPath), 251, 0));
            dst->cap_flags = src->len & 0x7FFFFFFFFFFFFFFFull;
        }
        w92_memmove_1404ffe30(dst->ptr, src->ptr, static_cast<std::size_t>(src->len * 8));
        dst->len = src->len;
    }
    dst->table_ref = src->table_ref;
    dst->query_key = src->query_key;
    return dst;
}

// 0x142572C50 (302B)
W95aRecvEntry* BnlStandardNetworkDrainRecvBatch(W95aRecvEntry* begin, W95aRecvEntry* end, const W95aRecvCtx* ctx) {
    using RecvFn = u32 (*)(void*, u64, u64, u64);
    using DtorFn = void (*)(W95aRefObj*, i32);
    char log_buf[512];
    auto log_recv_err = [&](u32 err) {
        W95aLogBuf log = {0, "failed to receive data from socket: %s", log_buf, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95aStdNetPath, 1149);
        tact_log_str_1403ddda0(lb, w92_net_err_str_14256ee30(err));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    };
    W95aRecvEntry* it = begin;
    while (it != end) {
        if (it->sock == ctx->target_sock) {
            void* impl = static_cast<W95aNetWrap*>(ctx->net)->impl;
            u32 err = reinterpret_cast<RecvFn>((*static_cast<void***>(impl))[10])(impl, it->sock, it->buf, it->len);
            if (err == 0) { *it->out_err = 0; break; }
            if (err != 16u) { log_recv_err(err); *it->out_err = err; break; }
            *ctx->keep_waiting = 0;
        }
        ++it;
    }
    if (it == end) return it;
    w95a_net_drop_conn_1425757b0(ctx->net, &it->conn);
    *ctx->did_complete = 1;
    W95aRecvEntry* out = it;
    for (++it; it != end; ++it) {
        if (it->sock == ctx->target_sock) {
            void* impl = static_cast<W95aNetWrap*>(ctx->net)->impl;
            u32 err = reinterpret_cast<RecvFn>((*static_cast<void***>(impl))[10])(impl, it->sock, it->buf, it->len);
            if (err == 0) {
                *it->out_err = 0;
                w95a_net_drop_conn_1425757b0(ctx->net, &it->conn);
                *ctx->did_complete = 1;
                continue;
            }
            if (err != 16u) {
                log_recv_err(err);
                *it->out_err = err;
                w95a_net_drop_conn_1425757b0(ctx->net, &it->conn);
                *ctx->did_complete = 1;
                continue;
            }
            *ctx->keep_waiting = 0;
        }
        out->sock = it->sock;
        out->buf = it->buf;
        out->len = it->len;
        out->out_err = it->out_err;
        if (out != it) {
            if (out->conn && _InterlockedExchangeAdd(&out->conn->ref_weak, -1) == 1) {
                reinterpret_cast<DtorFn>(out->conn->vtbl[0])(out->conn, 1);
            }
            out->conn = it->conn;
            it->conn = nullptr;
        }
        ++out;
    }
    return out;
}

// 0x14225F1AB (302B)
void BnlSceneSessionApplyAuth(W95aSceneSession* self, W95aPairVec* req_pairs_holder) {
    W95aAuthRes res = {};
    w95a_scene_auth_142261e70(&res, self->ctx_a, self->ctx_b, req_pairs_holder);
    if (res.ok) {
        self->state = 1;
        void* mem = at_smem_alloc(16, 11u, kW95aUniquePtrPath, W95aFnv1a(kW95aUniquePtrPath), 487);
        void* next_auth = mem ? w94i_ws_h_ctor_14225faa0(mem, 1) : nullptr;
        using DtorFn = void (*)(void*, i32);
        if (self->auth_obj) reinterpret_cast<DtorFn>((*static_cast<void***>(self->auth_obj))[0])(self->auth_obj, 1);
        self->auth_obj = next_auth;
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&self->str_a), 0);
        self->str_a.ptr[0] = '\0';
        self->str_a.len = 0;
        tact_str_assign_140200320(&self->str_b, res.ptr, static_cast<std::size_t>(res.len));
        w94i_ws_meta_140a86d00(self->ctx_d, self->ctx_c);
        if (&self->pairs != req_pairs_holder) {
            auto* base = static_cast<u8*>(self->pairs.data);
            w94i_ws_hdr_dtor_140d923b0(base, base + self->pairs.len * 80, 0);
            if (static_cast<i64>(self->pairs.cap_flags) >= 0) {
                w57a_SMemFree(self->pairs.data, ".?AU?$pair@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@", -6);
                self->pairs.data = nullptr;
            }
            w94i_ws_hdr_copy_14225f900(&self->pairs, req_pairs_holder);
        }
    } else {
        self->state = 6;
    }
    if (static_cast<i64>(res.cap_flags) >= 0) w57a_SMemFree(res.ptr, ".D", -6);
    w94i_ws_req_dtor_14225e9a0(reinterpret_cast<W94iWebReq*>(req_pairs_holder));
}

// 0x1421A4870 (302B)
u32 TactDecoderFrameGetOutputSpan(const W95aDecoderFrame* self, u64 in_off, u64 in_len, u64* out_off, u64* out_len) {
    u64 enc_pos = 0;
    u64 dec_pos = 0;
    *out_off = ~0ull;
    *out_len = 0;
    for (u64 i = 0; i < self->count; ++i) {
        const W95aFrameEntry& e = self->entries[i];
        if (in_off <= enc_pos && in_off + in_len >= enc_pos + e.encoded_size) {
            if (dec_pos < *out_off) *out_off = dec_pos;
            u64 cand = dec_pos + e.decoded_size - *out_off;
            if (cand > *out_len) *out_len = cand;
        }
        enc_pos += e.encoded_size;
        dec_pos += e.decoded_size;
    }
    if (in_off + in_len <= enc_pos) return 0u;
    char log_buf[528];
    W95aLogBuf log = {0, "input span out of range", log_buf, 512, 0, 4, 0, "DecoderFrame"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&log);
    w57b_LogBegin(lb, kW95aDecFramePath, 1123);
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    return 2u;
}

// 0x14255F000 (301B)
void* BnlFreeListAllocatorAlloc(W95aFreeListAlloc* self, u64 n) {
    tact_mutex_lock_1404e0d10(self->lock_buf);
    if (self->elem_size != 0) {
        if (n != self->elem_size) w92_assert_fail_1402050d0(0x85100026u, 0, 0, "n == m_elementSize");
    } else {
        self->elem_size = n;
    }
    void* out = self->free_head;
    if (out) {
        self->free_head = *static_cast<void**>(out);
    } else {
        if (self->block_count == 0 || self->blocks[self->block_count - 1].used == self->per_block) {
            w95a_fl_grow_14255ee40(&self->blocks);
            void* mem = at_smem_alloc(static_cast<size_t>(self->elem_size * self->per_block), 9u, kW95aFreeListPath, W95aFnv1a(kW95aFreeListPath), 19);
            W95aFreeBlock* blk = &self->blocks[self->block_count - 1];
            void* old = blk->mem;
            blk->mem = mem;
            if (old) blz_free_14020a400(old);
        }
        W95aFreeBlock* blk = &self->blocks[self->block_count - 1];
        out = static_cast<u8*>(blk->mem) + self->elem_size * blk->used++;
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
    return out;
}

// 0x142191230 (297B)
u32 TactDecoderGetBlockBoundaries(W95aDecoder* self, u64 off, u64* out_a, u64* out_b, u64* out_c, u64* out_d) {
    if (self->frame && self->mode == 1u && tact_frame_is_single_1421a44b0(static_cast<TactFrameTable*>(self->frame))) {
        u32 rc = w95a_dec_frame_bnds_1421a44e0(self->frame, off, out_a, out_b, out_c, out_d);
        if (rc == 0) *out_a += self->base_off;
        return rc;
    }
    char log_buf[528];
    W95aLogBuf log = {0, "Invalid argument - GetBlockBoundaries: %d, %d", log_buf, 512, 0, 4, 0, "Decoder"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&log);
    w57b_LogBegin(lb, kW95aDecoderPath, 725);
    w92b_log_u32_alt_1403de810(lb, self->mode);
    w95a_log_bool_1403deb00(lb, tact_frame_is_single_1421a44b0(static_cast<TactFrameTable*>(self->frame)));
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    return 2u;
}

// 0x142132470 (297B)
u8 TactClientHandlerCancelInitialize(W95aClientHandler* self) {
    char log_buf[528];
    tact_mutex_lock_1404e0d10(self->lock_buf);
    u8 ret = 0;
    if (self->init_done == 0) {
        self->cancel_flag = 1;
        W95aLogBuf log = {0, "Canceling initialization", log_buf, 512, 0, 2, 0, "ClientHandler"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95aClientHandlerPath, 374);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        void* g = tact_global_mgr_142182f30();
        void* mod_slot = tact_streaming_get_142132000(g);
        if (mod_slot) {
            void* mod = *static_cast<void**>(mod_slot);
            if (mod) {
                using CancelFn = void (*)(void*, void*);
                reinterpret_cast<CancelFn>((*static_cast<void***>(mod))[7])(mod, self->req_ctx);
            }
        }
        ret = 1;
    } else {
        W95aLogBuf log = {0, "CancelInitialize had no effect on fully initialized ClientHandler", log_buf, 512, 0, 2, 0, "ClientHandler"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95aClientHandlerPath, 370);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
    return ret;
}

// 0x14238AFC0 (296B)
void Db2GetDefaultColorsPair(u32* out_a, u32* out_b) {
    W95aDb2Query q{};
    q.end_id = -1; q.key_id = 3; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ull; q.table_ref = g_w95a_clr_tbl;
    q.query_key = 3;
    W95aDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &it.cur);
    *out_a = w95a_clr_a_14238a470(rec) | 0xFF000000u;
    *out_b = w95a_clr_b_14238a2b0(rec) | 0xFF000000u;
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW95aDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95aDbcPath, 255);
}

// 0x141FC54C6 (293B)
void** BnlGdiImageSessionCreate(void** out, void* arg, void* ctx) {
    auto* gdi = static_cast<void**>(w95a_gdi_init_141fc8f60());
    if (!gdi[1] && !w95a_gdi_boot_141fc8fd0(ctx)) { *out = nullptr; return out; }
    auto* obj = static_cast<void**>(at_smem_alloc(248, 11u, kW95aUniquePtrPath, W95aFnv1a(kW95aUniquePtrPath), 487));
    if (obj) {
        w94m_tls_inner_ctor_141fc2340(obj, ctx);
        obj[0] = &g_w95a_tls_vtbl;
        auto* ctrl = static_cast<u64*>(at_smem_alloc(48, 11u, kW95aSharedPtrPath, W95aFnv1a(kW95aSharedPtrPath), 920));
        if (ctrl) {
            ctrl[0] = reinterpret_cast<u64>(&g_w95a_tls_ctrl_vtbl);
            ctrl[1] = 0x0000000100000001ull;
            ctrl[2] = 0; ctrl[3] = 0; ctrl[4] = 0; ctrl[5] = 0;
        }
        obj[30] = ctrl;
        obj[29] = ctrl ? ctrl + 2 : nullptr;
    }
    if (w95a_gdi_bind_141fc5290(obj, arg)) {
        *out = obj;
    } else {
        *out = nullptr;
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<DtorFn>((*static_cast<void***>(obj[0]))[0])(obj, 1);
        }
    }
    return out;
}

// 0x1417CEA20 (293B)
u32 Db2LookupLinkedRecordStatSum(u32 id) {
    char dummy = 0;
    auto* rec = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w95a_lk_db, id, 0, &dummy));
    if (!rec) return 0u;
    W95aDb2Query q{};
    q.end_id = -1;
    q.key_id = db2_w5_cu16b_141606410(rec + 40);
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ull;
    q.table_ref = g_w95a_lk_tbl;
    q.query_key = q.key_id;
    W95aDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    void* last = nullptr;
    while (it.cur != -1) {
        last = (*it.vtbl_obj)->get(it.vtbl_obj, &it.cur);
        (*it.vtbl_obj)->next(it.vtbl_obj, &it.cur);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW95aDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95aDbcPath, 255);
    if (!last) return 0u;
    auto* rec2 = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w95a_lk_db, w95a_lk_k2_1417cc510(last), 0, &dummy));
    if (!rec2) return 0u;
    i16 idx = w92c_get_u16_1412aee10(rec2 + 40);
    if (static_cast<u32>(idx) <= 0x18Fu) {
        return static_cast<u32>(g_w95a_lk_stats[4 * idx + 2] + g_w95a_lk_stats[4 * idx + 1]);
    }
    return 0u;
}

// 0x1417A2AF0 (293B)
W95aIterFilter* Db2IterAdvanceMatchingByte(W95aIterFilter* self) {
    (*self->vtbl_obj)->next(self->vtbl_obj, &self->cur);
    while (self->cur != -1) {
        void* rec = (*self->vtbl_obj)->get(self->vtbl_obj, &self->cur);
        if (w95a_iter_match_1417a40c0(rec, self->filter_arg)) break;
        (*self->vtbl_obj)->next(self->vtbl_obj, &self->cur);
    }
    return self;
}

// 0x1403DDD25 (293B)
W95aDirHandle* BnlDirOpenW(const char* path) {
    if (!path || !*path) { errno = 22; return nullptr; }
    auto* dir = static_cast<W95aDirHandle*>(
        at_smem_alloc(sizeof(W95aDirHandle), 9u, kW95aFileIoPath, W95aFnv1a(kW95aFileIoPath), 355));
    if (!dir) return nullptr;
    dir->pattern = nullptr;
    u64 len = std::strlen(path);
    bool has_sep = (path[len - 1] == '/' || path[len - 1] == '\\');
    const char* suffix = has_sep ? "*" : "/*";
    u64 slen = has_sep ? 1 : 2;
    char* pat = static_cast<char*>(
        at_smem_alloc(static_cast<size_t>(len + slen + 1), 9u, kW95aFileIoPath, W95aFnv1a(kW95aFileIoPath), 375));
    if (dir->pattern) blz_free_14020a400(dir->pattern);
    dir->pattern = pat;
    w92_memmove_1404ffe30(pat, path, static_cast<std::size_t>(len));
    w92_memmove_1404ffe30(pat + len, suffix, static_cast<std::size_t>(slen + 1));
    u8 wbuf[528];
    w93_memset_140500610(wbuf, 0, 520);
    w92b_utf8_to_wide_1403e0a50(dir->pattern, reinterpret_cast<wchar_t*>(wbuf), 260);
    if (wbuf[0] || wbuf[1]) {
        for (int attempt = 0; attempt < 2; ++attempt) {
            dir->handle = w95a_find_first_w_14054c958(wbuf, dir->find_data);
            if (dir->handle != -1) {
                dir->pad_flag = 0;
                dir->active = 1;
                return dir;
            }
            if (attempt == 0) {
                _InterlockedExchangeAdd64(&g_w95a_dir_retry_cnt, 1);
                w95a_sleep_1404e1dc0(1000000);
            }
        }
    } else {
        errno = 38;
    }
    if (dir->pattern) blz_free_14020a400(dir->pattern);
    blz_free_sized_14020a260(dir, sizeof(W95aDirHandle));
    return nullptr;
}
