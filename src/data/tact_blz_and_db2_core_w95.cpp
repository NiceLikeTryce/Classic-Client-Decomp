#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct PbSmallStr;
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

namespace wow::data {

static u32 w95f_fnv1a_tail(const char* s) {
    u32 h = 0x811C9DC5u;
    i32 c = 68;
    for (;;) {
        ++s;
        h = 16777619u * (h ^ static_cast<u32>(c));
        c = static_cast<u8>(*(s - 1));
        if (!c) break;
    }
    return h;
}

struct W95fRefObj {
    void* vtbl;
    volatile long strong_refs;
    volatile long weak_refs;
};
static_assert(sizeof(W95fRefObj) == 16, "W95fRefObj size");

struct W95fSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W95fSmallStr) == 40, "W95fSmallStr size");

struct W95fLogCtx {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* cat;
};
static_assert(sizeof(W95fLogCtx) == 56, "W95fLogCtx size");

struct W95fDlSink {
    u8 pad00[16];
    i64 expected_id;
    u8 pad18[256];
    u8 hdr[32];
};
static_assert(offsetof(W95fDlSink, expected_id) == 16, "W95fDlSink::expected_id");
static_assert(offsetof(W95fDlSink, hdr) == 280, "W95fDlSink::hdr");

struct W95fDb2Iter {
    i32 cur_id;
    u32 pad04;
    char* buf_ptr;
    u64 buf_len;
    i64 buf_cap;
    u8 inline_buf[8192];
    void* store;
    i32 key_id;
    u32 pad202C;
};
static_assert(offsetof(W95fDb2Iter, store) == 8224, "W95fDb2Iter::store");
static_assert(offsetof(W95fDb2Iter, key_id) == 8232, "W95fDb2Iter::key_id");

struct W95fDb2FilterIter {
    W95fDb2Iter it;
    u8 flag;
    u8 pad2029[7];
};
static_assert(offsetof(W95fDb2FilterIter, flag) == 8240, "W95fDb2FilterIter::flag");

struct W95fDb2RecMeta {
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
static_assert(offsetof(W95fDb2RecMeta, name) == 32, "W95fDb2RecMeta::name");
static_assert(offsetof(W95fDb2RecMeta, handle) == 40, "W95fDb2RecMeta::handle");
static_assert(offsetof(W95fDb2RecMeta, f30) == 48, "W95fDb2RecMeta::f30");

struct W95fStdNetConn {
    u8 pad00[96];
    void* net;
    i64 sock;
    u64 pad70;
    u8 read_open;
    u8 write_open;
};
static_assert(offsetof(W95fStdNetConn, net) == 96, "W95fStdNetConn::net");
static_assert(offsetof(W95fStdNetConn, sock) == 104, "W95fStdNetConn::sock");
static_assert(offsetof(W95fStdNetConn, read_open) == 120, "W95fStdNetConn::read_open");
static_assert(offsetof(W95fStdNetConn, write_open) == 121, "W95fStdNetConn::write_open");

struct W95fAsyncMemFile {
    void* vtbl;
    i32 ref;
    u32 pad0C;
    u8 inline_buf[256];
    void* heap_buf;
    u64 size;
    u64 pos;
};
static_assert(offsetof(W95fAsyncMemFile, inline_buf) == 16, "W95fAsyncMemFile::inline_buf");
static_assert(offsetof(W95fAsyncMemFile, heap_buf) == 272, "W95fAsyncMemFile::heap_buf");
static_assert(offsetof(W95fAsyncMemFile, size) == 280, "W95fAsyncMemFile::size");

struct W95fRingSlot {
    u64 f0;
    u32 f8;
    u32 pad0C;
    u64 f10;
    u64 f18;
};
static_assert(sizeof(W95fRingSlot) == 32, "W95fRingSlot size");

struct W95fRingPool {
    W95fRingSlot slots[1000];
    u64 f7D00;
    u64 f7D08;
    u32 f7D10;
    u32 f7D14;
    u64 f7D18;
};
static_assert(sizeof(W95fRingPool) == 32032, "W95fRingPool size");

struct W95fHttpRespHdr {
    void* buf;
    u64 len;
    u32 f10;
    u32 f14;
    u32 f18;
    u8 bytes16[16];
    u8 pad2C[4];
    u64 f30;
    i64 f38;
    u64 f40;
    i64 f48;
    u8 flag50;
};
static_assert(offsetof(W95fHttpRespHdr, bytes16) == 28, "W95fHttpRespHdr::bytes16");
static_assert(offsetof(W95fHttpRespHdr, f38) == 56, "W95fHttpRespHdr::f38");
static_assert(offsetof(W95fHttpRespHdr, flag50) == 80, "W95fHttpRespHdr::flag50");

struct W95fBaseIdx {
    void* vtbl;
    u64 f08[16];
    char* root_path;
};
static_assert(offsetof(W95fBaseIdx, root_path) == 136, "W95fBaseIdx::root_path");

struct W95fPbCtx {
    W95fRefObj ref;
    u8 pad10[48];
    u32 has_bits;
    i32 field_a;
    i32 field_b;
};
static_assert(offsetof(W95fPbCtx, has_bits) == 64, "W95fPbCtx::has_bits");
static_assert(offsetof(W95fPbCtx, field_b) == 72, "W95fPbCtx::field_b");

struct W95fPbInner {
    u8 pad00[48];
    u32 has_bits;
    u32 pad34;
    union {
        void* sdk_name;
        struct {
            u32 val_38;
            i32 val_3c;
        };
    };
};
static_assert(offsetof(W95fPbInner, sdk_name) == 56, "W95fPbInner::sdk_name");
static_assert(offsetof(W95fPbInner, val_3c) == 60, "W95fPbInner::val_3c");

struct W95fTlsSendReq {
    u64 a2;
    u64 a3;
    u32* out_err;
    void* cb;
};
static_assert(sizeof(W95fTlsSendReq) == 32, "W95fTlsSendReq size");

struct W95fTlsInner {
    u8 pad00[40];
    void* net;
};

struct W95fTlsConn {
    u8 pad00[96];
    u8 lock_buf[16];
    W95fTlsInner* inner;
    u8 pad78[49243];
    u8 closed;
    u8 padC0D4[44];
    W95fTlsSendReq* reqs;
    u64 req_len;
    u64 req_cap;
};
static_assert(offsetof(W95fTlsConn, lock_buf) == 96, "W95fTlsConn::lock_buf");
static_assert(offsetof(W95fTlsConn, inner) == 112, "W95fTlsConn::inner");
static_assert(offsetof(W95fTlsConn, closed) == 49363, "W95fTlsConn::closed");
static_assert(offsetof(W95fTlsConn, reqs) == 49408, "W95fTlsConn::reqs");

struct W95fHashMapHdr {
    u64 bucket_count;
    void* buckets;
    u64 size;
    u32 load_factor_bits;
    u32 pad1C;
};
static_assert(sizeof(W95fHashMapHdr) == 32, "W95fHashMapHdr size");

struct W95fFourMaps {
    W95fHashMapHdr m0;
    W95fHashMapHdr m1;
    W95fHashMapHdr m2;
    u32 pad60;
    u32 pad64;
    W95fHashMapHdr m3;
};
static_assert(offsetof(W95fFourMaps, m3) == 104, "W95fFourMaps::m3");
static_assert(sizeof(W95fFourMaps) == 136, "W95fFourMaps size");

struct W95fPsvMetaField {
    u64 f0;
    u64 count;
    u64* values;
};

struct W95fPsvColDef {
    const char* name;
    u32 type;
    u32 pad0C;
    u32 width;
    u32 pad14;
};
static_assert(sizeof(W95fPsvColDef) == 24, "W95fPsvColDef size");

struct W95fPsvHeader {
    u8* rows;
    u32 row_count;
    u32 pad0C;
    W95fPsvColDef* cols;
    u64 col_count;
};

struct W95fPsvHeaderIter {
    W95fPsvHeader* hdr;
    u8 in_rows;
    u8 pad09[3];
    u32 row_idx;
    char* buf;
    u64 buf_cap;
};

struct W95fPsvMetaEntry {
    u64 id;
    u64 f8;
    void* s1;
    void* s2;
};
static_assert(sizeof(W95fPsvMetaEntry) == 32, "W95fPsvMetaEntry size");

struct W95fPsvMetaVec {
    W95fPsvMetaEntry* data;
    u64 count;
};

struct W95fSceneRectEntry {
    u32 id;
    u8 rect[16];
    u8 active;
    u8 pad15[3];
    void* str_ptr;
    u64 str_len;
    i64 str_cap;
    void* obj;
};
static_assert(offsetof(W95fSceneRectEntry, active) == 20, "W95fSceneRectEntry::active");
static_assert(offsetof(W95fSceneRectEntry, str_cap) == 40, "W95fSceneRectEntry::str_cap");
static_assert(offsetof(W95fSceneRectEntry, obj) == 48, "W95fSceneRectEntry::obj");

struct W95fSceneOwner {
    u8 pad00[2152];
    u8 dirty;
    u8 pad869[7];
    u8* vec_data;
    u64 vec_count;
};
static_assert(offsetof(W95fSceneOwner, dirty) == 2152, "W95fSceneOwner::dirty");
static_assert(offsetof(W95fSceneOwner, vec_data) == 2160, "W95fSceneOwner::vec_data");

struct W95fLz4Encoder {
    u64 total_len;
    u64 processed;
    u64 block_size;
    u8 in_buf[65536];
    u64 in_pos;
    u8 out_buf[65816];
    u64 out_pos;
    void* ctx;
};
static_assert(offsetof(W95fLz4Encoder, in_pos) == 65560, "W95fLz4Encoder::in_pos");
static_assert(offsetof(W95fLz4Encoder, out_buf) == 65568, "W95fLz4Encoder::out_buf");
static_assert(offsetof(W95fLz4Encoder, out_pos) == 131384, "W95fLz4Encoder::out_pos");
static_assert(offsetof(W95fLz4Encoder, ctx) == 131392, "W95fLz4Encoder::ctx");

struct W95fSceneSfxReq {
    u8 pad00[220];
    i32 parent_id;
    u8 has_flag;
};
static_assert(offsetof(W95fSceneSfxReq, parent_id) == 220, "W95fSceneSfxReq::parent_id");
static_assert(offsetof(W95fSceneSfxReq, has_flag) == 224, "W95fSceneSfxReq::has_flag");

struct W95fSceneSfxCtx {
    u8 bytes[264];
    u8 geo[16];
    u8 pad118[48];
    u32 f148;
    u8 pad14C[72];
    u32 f194;
    u8 pad198[13];
    u8 active;
};
static_assert(offsetof(W95fSceneSfxCtx, geo) == 264, "W95fSceneSfxCtx::geo");
static_assert(offsetof(W95fSceneSfxCtx, f148) == 328, "W95fSceneSfxCtx::f148");
static_assert(offsetof(W95fSceneSfxCtx, f194) == 404, "W95fSceneSfxCtx::f194");
static_assert(offsetof(W95fSceneSfxCtx, active) == 421, "W95fSceneSfxCtx::active");

struct W95fDb2Slot {
    void* owner;
    u64 f08;
    void* data;
    u64 f18;
    u64 f20;
};
static_assert(sizeof(W95fDb2Slot) == 40, "W95fDb2Slot size");

struct W95fDb2Table {
    void* vtbl;
    u64 pad08[36];
    u64* keys;
    u64 pad130[10];
    W95fDb2Slot* slots;
    u64 pad188[2];
    i32 count;
};
static_assert(offsetof(W95fDb2Table, keys) == 296, "W95fDb2Table::keys");
static_assert(offsetof(W95fDb2Table, slots) == 384, "W95fDb2Table::slots");
static_assert(offsetof(W95fDb2Table, count) == 408, "W95fDb2Table::count");

struct W95fQueryFile {
    u8 pad00[16];
    u8 key[24];
    u8 pad28[64];
    void* backend;
    u8 pad70[16];
    u32 last_err;
    u32 pad84;
    u8 extra[32];
    u8 padA8[21];
    u8 ready;
};
static_assert(offsetof(W95fQueryFile, backend) == 104, "W95fQueryFile::backend");
static_assert(offsetof(W95fQueryFile, last_err) == 128, "W95fQueryFile::last_err");
static_assert(offsetof(W95fQueryFile, ready) == 189, "W95fQueryFile::ready");

struct W95fQueryCmd {
    i32 type;
    u8 key[24];
    u8 pad1C[4];
    u8 range[16];
    u64 f30;
    u64 f38;
    void* cb;
    u32 extra_sz;
    u32 pad4C;
    void* extra_ptr;
};
static_assert(offsetof(W95fQueryCmd, range) == 32, "W95fQueryCmd::range");
static_assert(offsetof(W95fQueryCmd, cb) == 64, "W95fQueryCmd::cb");
static_assert(offsetof(W95fQueryCmd, extra_ptr) == 80, "W95fQueryCmd::extra_ptr");

struct W95fPbSubMsg {
    void* vtbl;
    W95fSmallStr str;
    u32 has_bits;
    u32 f34;
    u32 f38;
    u32 f3C;
    u32 f40;
    u32 f44;
};
static_assert(sizeof(W95fPbSubMsg) == 72, "W95fPbSubMsg size");

struct W95fPbParent128 {
    u8 pad00[48];
    u32 has_bits;
    u8 pad34[76];
    W95fPbSubMsg* tcp_msg;
    u8 pad88[40];
    W95fPbSubMsg* udp_msg;
};
static_assert(offsetof(W95fPbParent128, tcp_msg) == 128, "W95fPbParent128::tcp_msg");
static_assert(offsetof(W95fPbParent128, udp_msg) == 176, "W95fPbParent128::udp_msg");

// ---- Externs (canonical REAL_VA = IDA_VA + 0xC00) ----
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
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void w93e_sock_log_i64_1403dea50(TactLogBuf* buf, i64 v); // 0x1403DEA50
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern const char* tact_err_str_1421ccc60(std::uint32_t err); // 0x1421CD860
extern void tact_mutex_lock_1404e0d10(void* lk); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lk); // 0x1404E1940
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* a, void* b); // 0x1407018F0
extern void w95d_vec_copy_14022e880(void* dst, const void* src); // 0x14022E880
extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
extern void w95f_vec_reserve_tls_142584c80(void* vec, u64 cap); // 0x142584C80
extern void w95f_tls_kick_1425839c0(void* conn, void* tag); // 0x1425839C0
extern void* w95f_web_part_a_141f71080(void* out); // 0x141F71080
extern void* w95f_web_part_b_141f71100(void* out); // 0x141F71100
extern void* w95f_web_ctor_141f67ca0(void* mem, void* a, void* b); // 0x141F67CA0
extern void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern u32 w95f_stdnet_shut_r_142577ed0(void* net, i64 sock); // 0x142577ED0
extern u32 w95f_stdnet_shut_w_142577ef0(void* net, i64 sock); // 0x142577EF0
extern void w95f_http_hdr_parse_14256b880(void* hdr); // 0x14256B880
extern void* w95f_path_ctx_142167290(void* buf); // 0x142167290
extern u8 w95f_path_norm_1421673b0(void* ctx, const char* in, char* out, u64 cap); // 0x1421673B0
extern void w95f_path_dtor_142167350(void* ctx); // 0x142167350
extern void w95f_pb_sub_init_1403cc0b0(void* p); // 0x1403CC0B0
extern u32 w92b_get_pid_140212060(); // 0x140212060
extern void w95f_psv_compact_14212fd40(void* field); // 0x14212FD40
extern u64 w95f_psv_row_len_14212fb90(const void* row); // 0x14212FB90
extern u64 w95f_psv_row_fmt_14212fec0(const void* row, char* out); // 0x14212FEC0
extern void w95f_scene_vec_grow_142271090(void* vec); // 0x142271090
extern i32 w95f_lz4_compress_14219fd60(void* ctx, const void* in, void* out, u32 len); // 0x14219FD60
extern void w93d_sz_prm_init_140a0aff0(void* ctx); // 0x140A0AFF0
extern void w93d_sz_init_141525fe0(void* p); // 0x141525FE0
extern u8 w95f_sfx_get_slot_14157b4d0(u64 z); // 0x14157B4D0
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern u8 w95f_sfx_flag_14155e890(const void* rec); // 0x14155E890
extern u32 w95f_sfx_u32_a_1415629c0(const void* rec); // 0x1415629C0
extern u32 w95f_sfx_u32_b_141562460(const void* rec); // 0x141562460
extern u32 w95f_sfx_u32_c_141563910(const void* rec); // 0x141563910
extern void w93a_dyn_spawn_14152be90(u32 id, void* g, void* p, u32* out, i32 a, u8 b, u64 c); // 0x14152BE90
extern void w93d_sz_prm_dtor_1409c5b40(void* ctx); // 0x1409C5B40
extern void w95d_db2_ref_erase_14086c9b0(void* map, u64* key); // 0x14086C9B0
extern void* w95f_tel_ctx_init_1403ab240(); // 0x1403AB240
extern W92bPbSdkParent* w92b_pb_ensure_sdk_parent_140377820(void* root); // 0x140377820

extern void* g_w95f_convline_vtbl_a; // 0x1425EA890
extern void* g_w95f_convline_vtbl_b; // 0x1425EA898
extern void* g_w95f_convline_meta; // 0x142D0C420
extern void* g_w95f_db2_store_a; // 0x142D06248
extern void* g_w95f_db2_store_sfx; // 0x142CE5BA8
extern u32 g_w95f_sfx_mode; // 0x142BADB84
extern void* g_w95f_db2_idx_map; // 0x142B90540
extern void* g_w95f_async_mem_vtbl; // 0x142914AB8
extern void* g_w95f_base_idx_vtbl; // 0x14290FF88
extern void* g_w95f_pb_ctx_vtbl; // 0x1426A8308
extern void* g_w95f_tel_empty_str; // 0x142CB1008
extern void* g_w95f_udp_vtbl; // 0x1426ABF98
extern void* g_w95f_tcp_vtbl; // 0x1426ABD18
extern u8 g_w95f_query_mask[16]; // 0x142BDE8C0

// 0x141F68A70 (221B)
void** BnlWebServiceCreateUnique(void** out) {
    using DtorFn = void (*)(void*, u64, u64, u64);
    void* tmp_b = nullptr;
    void* tmp_a = nullptr;
    void** pb = static_cast<void**>(w95f_web_part_b_141f71100(&tmp_b));
    void** pa = static_cast<void**>(w95f_web_part_a_141f71080(&tmp_a));
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    void* mem = at_smem_alloc(192, 11, file, w95f_fnv1a_tail(file + 1), 487);
    if (mem) {
        void* mb = *pb;
        *pb = nullptr;
        void* ma = *pa;
        *pa = nullptr;
        mem = w95f_web_ctor_141f67ca0(mem, &ma, &mb);
    }
    *out = mem;
    if (tmp_a) (*static_cast<DtorFn**>(tmp_a))[0](tmp_a, 1, 0, reinterpret_cast<u64>(mem));
    if (tmp_b) (*static_cast<DtorFn**>(tmp_b))[0](tmp_b, 1, 0, reinterpret_cast<u64>(mem));
    return out;
}

// 0x1421C0BE0 (219B)
u8 TactDownloadSinkOnStart_0(W95fDlSink* self, i64 id, const u8* hdr) {
    if (id == self->expected_id) {
        std::memcpy(self->hdr, hdr, 32);
        return 1;
    }
    char msg[512];
    W95fLogCtx ctx{0, "download ID mismatch (expected %d, got %d)", msg, 512, 0, 4, 0, "DownloadSink"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
    w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadSinkUtil.cpp", 17);
    tact_log_i64_1403ddeb0(lb, self->expected_id);
    tact_log_i64_1403ddeb0(lb, id);
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    return 0;
}

// 0x1407015E0 (219B)
void* sub_1407009E0(i32 id) {
    using GetFn = void* (*)(void*, i32*);
    W95fDb2Iter q{};
    q.cur_id = -1;
    q.buf_ptr = reinterpret_cast<char*>(q.inline_buf);
    q.buf_cap = static_cast<i64>(0x8000000000000400ULL);
    q.store = g_w95f_db2_store_a;
    q.key_id = id;
    W95fDb2FilterIter out{};
    w91_db2_range_open_140700cf0(&q, &out);
    if (q.buf_cap >= 0) {
        w57a_SMemFree(q.buf_ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    }
    void* rec = nullptr;
    if (out.it.cur_id != -1) {
        void** vtbl = *static_cast<void***>(out.it.store);
        rec = reinterpret_cast<GetFn>(vtbl[5])(out.it.store, &out.it.cur_id);
    }
    if (out.it.buf_cap >= 0) {
        w57a_SMemFree(out.it.buf_ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    }
    return rec;
}

// 0x140824770 (216B)
void* sub_140823B70() {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\DB\\DBClient\\AutoCode\\ConversationLineRec_C.cpp";
    auto* meta = static_cast<W95fDb2RecMeta*>(w57a_AllocTagged(56, 36, file, w95f_fnv1a_tail(file + 1), 30, 0));
    meta->vtbl = g_w95f_convline_vtbl_a;
    meta->size = 0;
    meta->f10 = 0;
    meta->f18 = 0;
    meta->name = nullptr;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(meta));
    meta->handle = -1;
    meta->vtbl = &g_w95f_convline_vtbl_b;
    meta->name = "ConversationLineRec_C";
    meta->f30 = 0;
    meta->size = 28;
    meta->handle = w92b_pool_create_1411f7a50(28, 16, "ConversationLineRec_C", 36, 0);
    meta->vtbl = &g_w95f_convline_vtbl_b;
    meta->f30 = 0;
    g_w95f_convline_meta = meta;
    return &g_w95f_convline_vtbl_b;
}

// 0x142580C20 (215B)
u32 BnlStdNetConnShutdownWrite(W95fStdNetConn* self) {
    if (self->sock == -1 || !self->write_open) return 3u;
    char msg[512];
    W95fLogCtx ctx{0, "shutting down connection socket %d for write", msg, 512, 0, 1, 0, "Network"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
    w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkConnection.cpp", 170);
    w93e_sock_log_i64_1403dea50(lb, self->sock);
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    self->write_open = 0;
    return w95f_stdnet_shut_w_142577ef0(self->net, self->sock);
}

// 0x142580B40 (215B)
u32 BnlStdNetConnShutdownRead(W95fStdNetConn* self) {
    if (self->sock == -1 || !self->read_open) return 3u;
    char msg[512];
    W95fLogCtx ctx{0, "shutting down connection socket %d for read", msg, 512, 0, 1, 0, "Network"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
    w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkConnection.cpp", 154);
    w93e_sock_log_i64_1403dea50(lb, self->sock);
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    self->read_open = 0;
    return w95f_stdnet_shut_r_142577ed0(self->net, self->sock);
}

// 0x14219B4D0 (214B)
W95fAsyncMemFile* sub_14219A8D0(W95fAsyncMemFile* self, const void* src, u64 size) {
    self->ref = 0;
    self->vtbl = &g_w95f_async_mem_vtbl;
    self->heap_buf = nullptr;
    self->size = size;
    self->pos = 0;
    void* dst = self->inline_buf;
    if (size > 256) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncMemoryFile.cpp";
        void* buf = at_smem_alloc(size, 11, file, w95f_fnv1a_tail(file + 1), 12);
        void* old = self->heap_buf;
        self->heap_buf = buf;
        if (old) {
            blz_free_14020a400(old);
            buf = self->heap_buf;
        }
        dst = buf;
    }
    w92_memmove_1404ffe30(dst, src, size);
    return self;
}

// 0x1409605F0 (213B)
W95fRingPool** sub_14095F9F0(W95fRingPool** out) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    auto* pool = static_cast<W95fRingPool*>(at_smem_alloc(sizeof(W95fRingPool), 11, file, w95f_fnv1a_tail(file + 1), 487));
    if (pool) {
        w93_memset_140500610(pool->slots, 0, sizeof(pool->slots));
        pool->f7D14 = 0;
        for (int i = 0; i < 1000; ++i) {
            pool->slots[i].f0 = 0;
            pool->slots[i].f8 = 0;
            pool->slots[i].f10 = 0;
            pool->slots[i].f18 = 0;
        }
        pool->f7D00 = 0;
        pool->f7D08 = 0;
        pool->f7D10 = 0;
        pool->f7D18 = 0;
    }
    *out = pool;
    return out;
}

// 0x14256B5F0 (210B)
W95fHttpRespHdr* BnlHttpResponseHeaderInitFromBuf(W95fHttpRespHdr* self, const void* src, u64 len, u8 flag) {
    self->f38 = -1;
    self->buf = nullptr;
    self->len = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f30 = 0;
    self->f40 = 0;
    self->f48 = -1;
    self->flag50 = flag;
    std::memset(self->bytes16, 0, sizeof(self->bytes16));
    if (len) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPResponseHeader.cpp";
        void* buf = at_smem_alloc(len, 9, file, w95f_fnv1a_tail(file + 1), 64);
        void* old = self->buf;
        self->buf = buf;
        if (old) {
            blz_free_14020a400(old);
            buf = self->buf;
        }
        w92_memmove_1404ffe30(buf, src, len);
        self->len = len;
        w95f_http_hdr_parse_14256b880(self);
    }
    return self;
}

// 0x142163B13 (210B)
char* TactContainerBaseIndexResolveRoot(W95fBaseIdx* self, const char* path) {
    if (!self->root_path) {
        u8 ctx[64]{};
        char norm[280]{};
        void* c = w95f_path_ctx_142167290(ctx);
        u8 ok = w95f_path_norm_1421673b0(c, path, norm, 260);
        w95f_path_dtor_142167350(ctx);
        const char* src = ok ? norm : path;
        u64 len = std::strlen(src);
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerBaseIndex.cpp";
        auto* dst = static_cast<char*>(at_smem_alloc(len + 1, 11, file, w95f_fnv1a_tail(file + 1), 129));
        self->root_path = dst;
        w92_memmove_1404ffe30(dst, src, len + 1);
        for (char* p = self->root_path; *p; ++p) {
            if (*p == '\\') *p = '/';
        }
    }
    return self->root_path;
}

// 0x14039F9E0 (210B)
void** sub_14039EDE0(void** out, i32 val_b, i32 val_a) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    auto* blk = static_cast<W95fPbCtx*>(at_smem_alloc(80, 11, file, w95f_fnv1a_tail(file + 1), 920));
    if (blk) {
        blk->ref.strong_refs = 1;
        blk->ref.weak_refs = 1;
        blk->ref.vtbl = &g_w95f_pb_ctx_vtbl;
        w95f_pb_sub_init_1403cc0b0(&blk->pad10);
    }
    out[1] = blk;
    out[0] = blk ? static_cast<void*>(&blk->pad10) : nullptr;
    if (!val_a) val_a = static_cast<i32>(w92b_get_pid_140212060());
    blk->has_bits |= 1u;
    blk->field_b = val_a;
    auto* inner = static_cast<W95fPbInner*>(out[0]);
    inner->has_bits |= 2u;
    inner->val_3c = val_b;
    return out;
}

// 0x142584650 (209B)
void BnlTlsNetConnSendAsync(W95fTlsConn* self, u64 a2, u64 a3, u32* out_err, void** cb) {
    using CbFn = void (*)(void*);
    using GetFn = void* (*)(void*);
    using PostFn = void (*)(void*, void**);
    W95fTlsInner* inner = self->inner;
    if (!inner) {
        *out_err = 2u;
        if (*cb) (*static_cast<CbFn**>(*cb))[1](*cb);
        return;
    }
    if (!inner->net) {
        char msg[512];
        W95fLogCtx ctx{0, "TLSNetworkConnection::Send() called after network shutdown", msg, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkConnection.cpp", 109);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        *out_err = 6u;
        if (*cb) (*static_cast<CbFn**>(*cb))[1](*cb);
        return;
    }
    tact_mutex_lock_1404e0d10(self->lock_buf);
    if (self->closed) {
        *out_err = 3u;
        void** net_vtbl = *static_cast<void***>(inner->net);
        void* disp = reinterpret_cast<GetFn>(net_vtbl[3])(inner->net);
        void** disp_vtbl = *static_cast<void***>(disp);
        reinterpret_cast<PostFn>(disp_vtbl[5])(disp, cb);
    } else {
        u64 cap = self->req_cap & 0x7FFFFFFFFFFFFFFFULL;
        if (self->req_len == cap) w95f_vec_reserve_tls_142584c80(&self->reqs, cap + 1);
        W95fTlsSendReq* req = &self->reqs[self->req_len];
        req->a2 = a2;
        req->a3 = a3;
        req->out_err = out_err;
        req->cb = *cb;
        *cb = nullptr;
        ++self->req_len;
        u8 tag = 0;
        w95f_tls_kick_1425839c0(self, &tag);
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
}

// 0x141934800 (208B)
W95fFourMaps** BnlAllocFourHashMapsUnique(W95fFourMaps** out) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    auto* m = static_cast<W95fFourMaps*>(at_smem_alloc(sizeof(W95fFourMaps), 11, file, w95f_fnv1a_tail(file + 1), 487));
    if (m) {
        m->m0 = {8, nullptr, 0, 1065353216u, 0};
        m->m1 = {8, nullptr, 0, 1065353216u, 0};
        m->m2 = {8, nullptr, 0, 1065353216u, 0};
        m->pad60 = 0;
        m->m3 = {8, nullptr, 0, 1065353216u, 0};
    }
    *out = m;
    return out;
}

// 0x1417A4A50 (207B)
W95fDb2FilterIter* Db2RangeQueryBufInitEmpty(void*, W95fDb2FilterIter* out) {
    W95fDb2Iter tmp{};
    tmp.cur_id = -1;
    tmp.buf_ptr = reinterpret_cast<char*>(tmp.inline_buf);
    tmp.buf_len = 0;
    tmp.buf_cap = static_cast<i64>(0x8000000000000400ULL);
    tmp.store = nullptr;
    tmp.key_id = -1;
    w95d_vec_copy_14022e880(out, &tmp);
    out->it.store = tmp.store;
    out->it.key_id = tmp.key_id;
    out->flag = 0;
    if (tmp.buf_cap >= 0) {
        w57a_SMemFree(tmp.buf_ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    }
    return out;
}

// 0x14212FA70 (206B)
W95fPsvMetaField* PsvMetadataFieldCopyAssign(W95fPsvMetaField* dst, const W95fPsvMetaField* src) {
    if (src != dst) {
        dst->f0 = src->f0;
        dst->count = src->count;
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\MetadataField.cpp";
        u64 sz = src->count > (0xFFFFFFFFFFFFFFFFULL / 8) ? static_cast<u64>(-1) : src->count * 8;
        auto* arr = static_cast<u64*>(at_smem_alloc(sz, 11, file, w95f_fnv1a_tail(file + 1), 11));
        u64* old = dst->values;
        dst->values = arr;
        if (old) blz_free_14020a400(old);
        for (u64 i = 0; i < dst->count; ++i) dst->values[i] = src->values[i];
        w95f_psv_compact_14212fd40(dst);
    }
    return dst;
}

// 0x1415663D0 (206B)
void Db2PlayLinkedSceneSoundEffects(W95fSceneSfxReq* req, const void* rec) {
    using GetFn = const void* (*)(void*, i32*);
    using NextFn = void (*)(void*, i32*);
    if (req->has_flag && (w95f_sfx_flag_14155e890(rec) & 1) == 0) return;
    u8 param[16]{};
    w93d_sz_init_141525fe0(param);
    W95fSceneSfxCtx ctx{};
    w93d_sz_prm_init_140a0aff0(&ctx);
    u8 slot = w95f_sfx_get_slot_14157b4d0(0);
    ctx.active = 1;
    if (slot == 0xFF) slot = 22;
    ctx.bytes[0] = slot;
    void* geo_obj = Adapt_w91b_active_player_141268af0();
    if (geo_obj) {
        auto** ptr = static_cast<void**>(geo_obj);
        std::memcpy(ctx.geo, ptr[2], 16);
    }
    u32 val = w95f_sfx_u32_a_1415629c0(rec);
    W95fDb2Iter q{};
    q.cur_id = -1;
    q.buf_ptr = reinterpret_cast<char*>(q.inline_buf);
    q.buf_cap = static_cast<i64>(0x8000000000000400ULL);
    q.store = g_w95f_db2_store_sfx;
    q.key_id = req->parent_id;
    W95fDb2FilterIter out{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&out));
    i32 idx = 0;
    auto* pos_base = reinterpret_cast<u32*>(req);
    while (out.it.cur_id != -1 && idx < 50) {
        void** vtbl = *static_cast<void***>(out.it.store);
        const void* row = reinterpret_cast<GetFn>(vtbl[5])(out.it.store, &out.it.cur_id);
        u32 sfx_id = g_w95f_sfx_mode ? w95f_sfx_u32_b_141562460(row) : w95f_sfx_u32_c_141563910(row);
        ctx.f148 = val;
        ctx.f194 = 8;
        w93a_dyn_spawn_14152be90(sfx_id, param, &ctx, pos_base + (idx + 3), 0, 0, 0);
        ++idx;
        reinterpret_cast<NextFn>(vtbl[7])(out.it.store, &out.it.cur_id);
    }
    if (out.it.buf_cap >= 0) {
        w57a_SMemFree(out.it.buf_ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    }
    if (q.buf_cap >= 0) {
        w57a_SMemFree(q.buf_ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    }
    w93d_sz_prm_dtor_1409c5b40(&ctx);
}

// 0x140861BE0 (206B)
void sub_140860FE0(W95fDb2Slot* slot, void* extra) {
    using ReleaseFn = void (*)(void*, void*);
    auto* tbl = static_cast<W95fDb2Table*>(slot->owner);
    u32 idx = static_cast<u32>(slot - tbl->slots);
    W95fDb2Slot* s = &tbl->slots[idx];
    u64 key = tbl->keys[idx];
    void** vtbl = *reinterpret_cast<void***>(tbl->vtbl);
    (void)vtbl;
    reinterpret_cast<ReleaseFn>(static_cast<void**>(tbl->vtbl)[39])(tbl, s->data);
    s->f08 = 0;
    s->data = nullptr;
    s->f20 = 0;
    --tbl->count;
    w57a_SMemFree(extra, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientDB2.cpp", 3806);
    w95d_db2_ref_erase_14086c9b0(&g_w95f_db2_idx_map, &key);
}

// 0x1422733BA (205B)
void BnlSceneAppendRectOverlayDirect(W95fSceneOwner* self, u32 id, const u8* rect, void* obj) {
    if (!obj) return;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    auto* entry = static_cast<W95fSceneRectEntry*>(at_smem_alloc(56, 11, file, w95f_fnv1a_tail(file + 1), 487));
    if (entry) {
        std::memset(entry, 0, sizeof(*entry));
        entry->id = id;
        std::memcpy(entry->rect, rect, 16);
        entry->active = 1;
        entry->obj = obj;
    }
    w95f_scene_vec_grow_142271090(&self->vec_data);
    auto** slot = reinterpret_cast<W95fSceneRectEntry**>(self->vec_data + 16 * self->vec_count - 16);
    W95fSceneRectEntry* old = *slot;
    *slot = entry;
    if (old) {
        if (old->str_cap >= 0) w57a_SMemFree(old->str_ptr, ".?AURect@scene@bnl@@", -6);
        blz_free_sized_14020a260(old, 48);
    }
    self->dirty = 1;
}

// 0x14218E9B7 (205B)
u32 TactLz4EncoderEncodeChunk(W95fLz4Encoder* self, const u8* in, u64* in_sz, u8* out, u64* out_sz) {
    u64 orig_in = *in_sz;
    u64 rem_total = self->total_len - self->processed;
    u64 limit_in = orig_in < rem_total ? orig_in : rem_total;
    u64 orig_out = *out_sz;
    u64 blk = self->block_size;
    if (((blk - 1) & blk) != 0 || blk < 1024 || blk > 65536) {
        char msg[512];
        W95fLogCtx ctx{0, "invalid LZ4 block size %d", msg, 512, 0, 4, 0, "Encoder"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\LZ4Encode.cpp", 62);
        tact_log_i64_1403ddeb0(lb, static_cast<u64>(blk));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2u;
    }
    *in_sz = 0;
    *out_sz = 0;
    while (true) {
        bool did = false;
        if (self->in_pos < blk) {
            u64 take = blk - self->in_pos;
            if (limit_in - *in_sz < take) take = limit_in - *in_sz;
            if (take) {
                w92_memmove_1404ffe30(self->in_buf + self->in_pos, in + *in_sz, take);
                *in_sz += take;
                self->in_pos += take;
                did = true;
            }
        }
        if (self->out_pos) {
            if (*out_sz >= orig_out) break;
            u64 take = orig_out - *out_sz;
            if (self->out_pos < take) take = self->out_pos;
            w92_memmove_1404ffe30(out + *out_sz, self->out_buf, take);
            *out_sz += take;
            self->out_pos -= take;
            if (self->out_pos) w92_memmove_1404ffe30(self->out_buf, self->out_buf + take, self->out_pos);
            did = true;
            if (self->out_pos) break;
        }
        if (!self->in_pos) break;
        if (self->in_pos == blk || orig_in >= rem_total) {
            i32 rc = w95f_lz4_compress_14219fd60(self->ctx, self->in_buf, self->out_buf, static_cast<u32>(self->in_pos));
            if (rc < 0) {
                char msg[512];
                W95fLogCtx ctx{0, "LZ4 compression error (%d)", msg, 512, 0, 4, 0, "Encoder"};
                auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
                w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\LZ4Encode.cpp", 120);
                tact_log_u32_1403ddbc0(lb, static_cast<u32>(rc));
                w57b_LogEnd(lb);
                w57b_LogFlush(lb);
                return 1u;
            }
            self->out_pos = static_cast<u64>(rc);
            self->in_pos = 0;
        } else if (!did) {
            break;
        }
    }
    self->processed += *in_sz;
    return 0u;
}

// 0x14212EC3A (205B)
const char* PsvHeaderIterNextLine(W95fPsvHeaderIter* self) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVHeader.cpp";
    W95fPsvHeader* hdr = self->hdr;
    if (self->in_rows) {
        if (self->row_idx >= hdr->row_count) return nullptr;
        u8* row = hdr->rows + 32ULL * self->row_idx;
        u64 need = w95f_psv_row_len_14212fb90(row) + 5;
        if (need > self->buf_cap) {
            self->buf_cap = need;
            char* nb = static_cast<char*>(at_smem_alloc(need, 11, file, w95f_fnv1a_tail(file + 1), 304));
            char* old = self->buf;
            self->buf = nb;
            if (old) blz_free_14020a400(old);
        }
        char* out = self->buf;
        out[0] = '#';
        out[1] = '#';
        out[2] = ' ';
        u64 n = w95f_psv_row_fmt_14212fec0(row, out + 3);
        out[n + 3] = '\n';
        out[n + 4] = '\0';
        ++self->row_idx;
        return out;
    }
    u64 need = 16;
    for (u64 i = 0; i < hdr->col_count; ++i) need += std::strlen(hdr->cols[i].name) + 32;
    if (need > self->buf_cap) {
        self->buf_cap = need;
        char* nb = static_cast<char*>(at_smem_alloc(need, 11, file, w95f_fnv1a_tail(file + 1), 257));
        char* old = self->buf;
        self->buf = nb;
        if (old) blz_free_14020a400(old);
    }
    char* cur = self->buf;
    char* end = self->buf + need;
    for (u64 i = 0; i < hdr->col_count; ++i) {
        if (i) *cur++ = '|';
        const char* kind = nullptr;
        switch (hdr->cols[i].type) {
            case 1: kind = "STRING"; break;
            case 2: kind = "DEC"; break;
            case 3: kind = "HEX"; break;
            default: break;
        }
        u64 ctx[5]{0, reinterpret_cast<u64>("%s!%s:%d"), reinterpret_cast<u64>(cur), static_cast<u64>(end - cur), 0};
        auto* lb = reinterpret_cast<TactLogBuf*>(ctx);
        tact_log_str_1403ddda0(lb, hdr->cols[i].name);
        tact_log_str_1403ddda0(lb, kind);
        w92b_log_u32_alt_1403de810(lb, hdr->cols[i].width);
        w57b_LogFlush(lb);
        cur += std::strlen(cur);
    }
    cur[0] = '\n';
    cur[1] = '\0';
    self->in_rows = 1;
    return self->buf;
}

// 0x14216366B (202B)
W95fBaseIdx* TactContainerBaseIndexInitPath(W95fBaseIdx* self, const char* path) {
    self->root_path = nullptr;
    self->vtbl = &g_w95f_base_idx_vtbl;
    std::memset(self->f08, 0, sizeof(self->f08));
    TactContainerBaseIndexResolveRoot(self, path);
    return self;
}

// 0x1421301AD (202B)
W95fPsvMetaEntry* PsvMetadataAppendEntry(W95fPsvMetaVec* vec, u64 id) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\Metadata.cpp";
    u64 old_cnt = vec->count;
    u64 new_cnt = old_cnt + 1;
    u64 bytes = new_cnt > (0xFFFFFFFFFFFFFFFFULL / 32) ? static_cast<u64>(-1) : new_cnt * 32;
    if (bytes <= 0xFFFFFFFFFFFFFFF7ULL) bytes += 8; else bytes = static_cast<u64>(-1);
    auto* raw = static_cast<u64*>(at_smem_alloc(bytes, 11, file, w95f_fnv1a_tail(file + 1), 80));
    W95fPsvMetaEntry* arr = nullptr;
    if (raw) {
        *raw = new_cnt;
        arr = reinterpret_cast<W95fPsvMetaEntry*>(raw + 1);
        std::memset(arr, 0, new_cnt * sizeof(W95fPsvMetaEntry));
    }
    for (u64 i = 0; i < old_cnt; ++i) {
        arr[i].id = vec->data[i].id;
        arr[i].f8 = vec->data[i].f8;
        arr[i].s1 = vec->data[i].s1;
        vec->data[i].s1 = nullptr;
        arr[i].s2 = vec->data[i].s2;
        vec->data[i].s2 = nullptr;
    }
    arr[old_cnt].id = id;
    W95fPsvMetaEntry* old_data = vec->data;
    vec->count = new_cnt;
    vec->data = arr;
    if (old_data) {
        auto* hdr = reinterpret_cast<u64*>(old_data) - 1;
        u64 n = *hdr;
        for (u64 i = 0; i < n; ++i) {
            if (old_data[i].s1) blz_free_14020a400(old_data[i].s1);
            if (old_data[i].s2) blz_free_14020a400(old_data[i].s2);
        }
        tact_op_delete_1404fe310(hdr);
    }
    return &arr[old_cnt];
}

// 0x1403759A0 (202B)
void* TelemetryContextInitSdkName(void* msg) {
    w95f_tel_ctx_init_1403ab240();
    auto* inner = reinterpret_cast<W95fPbInner*>(w92b_pb_ensure_sdk_parent_140377820(msg));
    inner->has_bits |= 1u;
    auto* s = static_cast<W95fSmallStr*>(inner->sdk_name);
    if (s == g_w95f_tel_empty_str) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
        s = static_cast<W95fSmallStr*>(at_smem_alloc(sizeof(W95fSmallStr), 11, file, w95f_fnv1a_tail(file + 1), 2562));
        if (s) {
            s->len = 0;
            s->cap_flags = 0x800000000000000FULL;
            s->data = s->inline_buf;
            s->inline_buf[0] = '\0';
        }
        inner->sdk_name = s;
    }
    tact_str_assign_140200320(s, "tsdk", 4);
    return msg;
}

// 0x1421AB313 (197B)
u32 TactQueryFileMakeResident(W95fQueryFile* self, void* cb) {
    using ExecFn = u32* (*)(void*, u8*, W95fQueryCmd*);
    if (!self->ready) return 3u;
    W95fQueryCmd cmd{};
    cmd.type = 4;
    std::memcpy(cmd.key, self->key, 24);
    std::memcpy(cmd.range, g_w95f_query_mask, 16);
    cmd.cb = cb;
    cmd.extra_sz = 32;
    cmd.extra_ptr = self->extra;
    u8 res[32]{};
    void** vtbl = *static_cast<void***>(self->backend);
    u32 rc = *reinterpret_cast<ExecFn>(vtbl[3])(self->backend, res, &cmd);
    if (!rc || rc == 22u) return rc;
    self->last_err = rc;
    char msg[512];
    W95fLogCtx ctx{0, "failed to make file %s resident: %s", msg, 512, 0, 4, 0, "QueryFile"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
    w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryFile.cpp", 287);
    tact_log_key_1421cd220(lb, self->key);
    tact_log_str_1403ddda0(lb, tact_err_str_1421ccc60(rc));
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    return self->last_err;
}

// 0x1403CBA20 (197B)
W95fPbSubMsg* sub_1403CAE20(W95fPbParent128* self) {
    self->has_bits |= 0x200000u;
    if (!self->udp_msg) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\udp_quality_sample.pb.h";
        auto* m = static_cast<W95fPbSubMsg*>(at_smem_alloc(sizeof(W95fPbSubMsg), 11, file, w95f_fnv1a_tail(file + 1), 1303));
        if (m) {
            std::memset(m, 0, sizeof(*m));
            m->vtbl = g_w95f_udp_vtbl;
            m->str.cap_flags = 0x800000000000000FULL;
            m->str.data = m->str.inline_buf;
            m->str.inline_buf[0] = '\0';
        }
        self->udp_msg = m;
    }
    return self->udp_msg;
}

// 0x1403C8E80 (197B)
W95fPbSubMsg* sub_1403C8280(W95fPbParent128* self) {
    self->has_bits |= 0x800u;
    if (!self->tcp_msg) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\tcp_quality_sample.pb.h";
        auto* m = static_cast<W95fPbSubMsg*>(at_smem_alloc(sizeof(W95fPbSubMsg), 11, file, w95f_fnv1a_tail(file + 1), 925));
        if (m) {
            std::memset(m, 0, sizeof(*m));
            m->vtbl = g_w95f_tcp_vtbl;
            m->str.cap_flags = 0x800000000000000FULL;
            m->str.data = m->str.inline_buf;
            m->str.inline_buf[0] = '\0';
        }
        self->tcp_msg = m;
    }
    return self->tcp_msg;
}

} // namespace wow::data
