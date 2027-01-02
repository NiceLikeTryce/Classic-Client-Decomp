#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;

struct PbSmallStr;
struct W92SmallString;
struct W92PsvReader;
struct W92PsvRow;
struct TactDecoder;
struct TactFrameTable;
struct TactCryptDecNode;
struct BnlShmemObj;

static constexpr u32 W94aFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 16777619u;
    }
    return h;
}

static constexpr const char* kW94aShmemPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";
static constexpr const char* kW94aDecoderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
static constexpr const char* kW94aLz4Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\LZ4Decode.cpp";
static constexpr const char* kW94aStaticIdxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
static constexpr const char* kW94aPsvPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
static constexpr const char* kW94aStrFreeTag = ".D";

// ---- Typed layouts ----
struct W94aLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};
static_assert(offsetof(W94aLogBuf, tag) == 48, "W94aLogBuf::tag");

struct W94aShmemHeader {
    u8 pad00[12];
    u32 proc_data_off;
    i64 seq_num;
};
static_assert(offsetof(W94aShmemHeader, proc_data_off) == 12, "W94aShmemHeader::proc_data_off");
static_assert(offsetof(W94aShmemHeader, seq_num) == 16, "W94aShmemHeader::seq_num");

struct W94aShmemMap {
    u8 pad00[40];
    W94aShmemHeader* hdr;
};
static_assert(offsetof(W94aShmemMap, hdr) == 40, "W94aShmemMap::hdr");

struct W94aShmemLock {
    u8 pad00[52];
    u32 last_err;
};
static_assert(offsetof(W94aShmemLock, last_err) == 52, "W94aShmemLock::last_err");

struct W94aShmemState {
    u8 pad00[96];
    W94aShmemMap* map;
    u64 capacity;
    u64 pad70;
    u64 ring_end;
    u64 proc_off;
    i64 seq_num;
    W94aShmemLock* lock;
};
static_assert(offsetof(W94aShmemState, map) == 96, "W94aShmemState::map");
static_assert(offsetof(W94aShmemState, capacity) == 104, "W94aShmemState::capacity");
static_assert(offsetof(W94aShmemState, ring_end) == 120, "W94aShmemState::ring_end");
static_assert(offsetof(W94aShmemState, proc_off) == 128, "W94aShmemState::proc_off");
static_assert(offsetof(W94aShmemState, seq_num) == 136, "W94aShmemState::seq_num");
static_assert(offsetof(W94aShmemState, lock) == 144, "W94aShmemState::lock");

struct W94aShmemProcEntry {
    u32 pid;
    u32 data_len;
};
static_assert(sizeof(W94aShmemProcEntry) == 8, "W94aShmemProcEntry size");

struct W94aCodecBase {
    u32 kind;
    u8 pad04[84];
    u8 framed_mode;
    u8 pad59[7];
    u64 aux_ptr;
    u8 aux_flag;
    u8 pad69[7];
};
static_assert(sizeof(W94aCodecBase) == 112, "W94aCodecBase size");
static_assert(offsetof(W94aCodecBase, framed_mode) == 88, "W94aCodecBase::framed_mode");
static_assert(offsetof(W94aCodecBase, aux_ptr) == 96, "W94aCodecBase::aux_ptr");
static_assert(offsetof(W94aCodecBase, aux_flag) == 104, "W94aCodecBase::aux_flag");

struct W94aEkeyFmt {
    u8 len;
    u8 bytes[23];
};
static_assert(sizeof(W94aEkeyFmt) == 24, "W94aEkeyFmt size");

struct W94aDecoderState {
    u64 consumed_total;
    u64 pad08[2];
    u64 header_size;
    u32 error_code;
    u32 pad24;
    u8* hdr_buf;
    u64 hdr_len;
    u64 hdr_cap;
    u32 mode;
    u32 pad44;
    W94aCodecBase* codec;
    u8 pad50;
    u8 ekey[23];
    u64 ekey_len;
    u64 enc_size;
    i64 dec_size;
    u8 verify_enabled;
    u8 pad81;
    u8 dry_run;
    u8 pad83;
    u8 hash_mode;
    u8 pad85;
    u8 hash_active;
    u8 pad87;
    u8 hasher[88];
    u64 hashed_bytes;
    u64 aux_a;
    u64 aux_b;
    u64 enc_ctx;
};
static_assert(offsetof(W94aDecoderState, header_size) == 24, "W94aDecoderState::header_size");
static_assert(offsetof(W94aDecoderState, error_code) == 32, "W94aDecoderState::error_code");
static_assert(offsetof(W94aDecoderState, hdr_buf) == 40, "W94aDecoderState::hdr_buf");
static_assert(offsetof(W94aDecoderState, hdr_len) == 48, "W94aDecoderState::hdr_len");
static_assert(offsetof(W94aDecoderState, hdr_cap) == 56, "W94aDecoderState::hdr_cap");
static_assert(offsetof(W94aDecoderState, mode) == 64, "W94aDecoderState::mode");
static_assert(offsetof(W94aDecoderState, codec) == 72, "W94aDecoderState::codec");
static_assert(offsetof(W94aDecoderState, ekey) == 81, "W94aDecoderState::ekey");
static_assert(offsetof(W94aDecoderState, ekey_len) == 104, "W94aDecoderState::ekey_len");
static_assert(offsetof(W94aDecoderState, enc_size) == 112, "W94aDecoderState::enc_size");
static_assert(offsetof(W94aDecoderState, dec_size) == 120, "W94aDecoderState::dec_size");
static_assert(offsetof(W94aDecoderState, verify_enabled) == 128, "W94aDecoderState::verify_enabled");
static_assert(offsetof(W94aDecoderState, dry_run) == 130, "W94aDecoderState::dry_run");
static_assert(offsetof(W94aDecoderState, hash_mode) == 132, "W94aDecoderState::hash_mode");
static_assert(offsetof(W94aDecoderState, hash_active) == 134, "W94aDecoderState::hash_active");
static_assert(offsetof(W94aDecoderState, hasher) == 136, "W94aDecoderState::hasher");
static_assert(offsetof(W94aDecoderState, hashed_bytes) == 224, "W94aDecoderState::hashed_bytes");
static_assert(offsetof(W94aDecoderState, aux_a) == 232, "W94aDecoderState::aux_a");
static_assert(offsetof(W94aDecoderState, aux_b) == 240, "W94aDecoderState::aux_b");
static_assert(offsetof(W94aDecoderState, enc_ctx) == 248, "W94aDecoderState::enc_ctx");

struct W94aLz4State {
    u64 total_size;
    u64 decoded_bytes;
    u64 block_size;
    u8 in_buf[65816];
    u64 in_len;
    u8 out_bufs[2][65536];
    u64 out_lens[2];
    u32 cur_buf;
    u32 pad3014C;
    void* lz4_stream;
};
static_assert(offsetof(W94aLz4State, block_size) == 16, "W94aLz4State::block_size");
static_assert(offsetof(W94aLz4State, in_buf) == 24, "W94aLz4State::in_buf");
static_assert(offsetof(W94aLz4State, in_len) == 65840, "W94aLz4State::in_len");
static_assert(offsetof(W94aLz4State, out_bufs) == 65848, "W94aLz4State::out_bufs");
static_assert(offsetof(W94aLz4State, out_lens) == 196920, "W94aLz4State::out_lens");
static_assert(offsetof(W94aLz4State, cur_buf) == 196936, "W94aLz4State::cur_buf");
static_assert(offsetof(W94aLz4State, lz4_stream) == 196944, "W94aLz4State::lz4_stream");

struct W94aStaticIdxKey {
    u8 len;
    u8 bytes[23];
};
static_assert(sizeof(W94aStaticIdxKey) == 24, "W94aStaticIdxKey size");

struct W94aStaticIdxLoc {
    u64 offset;
    u64 size;
};
static_assert(sizeof(W94aStaticIdxLoc) == 16, "W94aStaticIdxLoc size");

struct W94aStaticArchiveIndex {
    u8 pad00[32];
    u32 off_bytes;
    u32 sz_bytes;
    u32 key_bytes;
    u8 pad2C[8];
    u32 entry_count;
    u32 page_size;
    u32 entry_stride;
    u32 entries_per_page;
    u32 page_count;
    u8 pad48[24];
    const u8* toc_keys;
};
static_assert(offsetof(W94aStaticArchiveIndex, off_bytes) == 32, "W94aStaticArchiveIndex::off_bytes");
static_assert(offsetof(W94aStaticArchiveIndex, sz_bytes) == 36, "W94aStaticArchiveIndex::sz_bytes");
static_assert(offsetof(W94aStaticArchiveIndex, key_bytes) == 40, "W94aStaticArchiveIndex::key_bytes");
static_assert(offsetof(W94aStaticArchiveIndex, entry_count) == 52, "W94aStaticArchiveIndex::entry_count");
static_assert(offsetof(W94aStaticArchiveIndex, page_size) == 56, "W94aStaticArchiveIndex::page_size");
static_assert(offsetof(W94aStaticArchiveIndex, entry_stride) == 60, "W94aStaticArchiveIndex::entry_stride");
static_assert(offsetof(W94aStaticArchiveIndex, entries_per_page) == 64, "W94aStaticArchiveIndex::entries_per_page");
static_assert(offsetof(W94aStaticArchiveIndex, page_count) == 68, "W94aStaticArchiveIndex::page_count");
static_assert(offsetof(W94aStaticArchiveIndex, toc_keys) == 96, "W94aStaticArchiveIndex::toc_keys");

struct W94aSmallStr {
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W94aSmallStr) == 40, "W94aSmallStr size");

struct W94aPsvStrCol {
    void* vtbl;
    W94aSmallStr name;
    i32 flags;
    i32 neg_one;
    u8 pad38[8];
    W94aSmallStr val;
    i32 field_off;
    u32 pad6C;
};
static_assert(sizeof(W94aPsvStrCol) == 112, "W94aPsvStrCol size");
static_assert(offsetof(W94aPsvStrCol, val) == 64, "W94aPsvStrCol::val");
static_assert(offsetof(W94aPsvStrCol, field_off) == 104, "W94aPsvStrCol::field_off");

struct W94aPsvHexCol {
    void* vtbl;
    W94aSmallStr name;
    i32 flags;
    i32 neg_one;
    u8 pad38[8];
    u8 default_hash[24];
    i32 field_off;
    u32 pad5C;
};
static_assert(sizeof(W94aPsvHexCol) == 96, "W94aPsvHexCol size");
static_assert(offsetof(W94aPsvHexCol, field_off) == 88, "W94aPsvHexCol::field_off");

struct W94aPsvIntCol {
    void* vtbl;
    W94aSmallStr name;
    i32 flags;
    i32 neg_one;
    u8 pad38[8];
    i32 default_val;
    i32 field_off;
};
static_assert(sizeof(W94aPsvIntCol) == 72, "W94aPsvIntCol size");
static_assert(offsetof(W94aPsvIntCol, field_off) == 68, "W94aPsvIntCol::field_off");

struct W94aPsvHookNode {
    W94aPsvHookNode* prev;
    W94aPsvHookNode* next;
    u64 tagged_obj;
};
static_assert(offsetof(W94aPsvHookNode, tagged_obj) == 16, "W94aPsvHookNode::tagged_obj");

struct W94aPsvReader {
    void* vtbl;
    u8 schema[176];
    W94aPsvHookNode hook_head;
    u8 padD0[24];
    u8 header_done;
};
static_assert(offsetof(W94aPsvReader, hook_head) == 184, "W94aPsvReader::hook_head");
static_assert(offsetof(W94aPsvReader, header_done) == 232, "W94aPsvReader::header_done");

struct W94aPsvSchemaTarget {
    u8 pad00[168];
    u8 columns[24];
};
static_assert(offsetof(W94aPsvSchemaTarget, columns) == 168, "W94aPsvSchemaTarget::columns");

struct W94aStreamHdr {
    const i32* vbase_table;
};

struct W94aStreamState {
    u8 pad00[16];
    u32 rdstate;
};
static_assert(offsetof(W94aStreamState, rdstate) == 16, "W94aStreamState::rdstate");

struct W94aPsvListHead {
    W94aPsvListHead* next;
    W94aPsvListHead* prev;
    u64 count;
};

struct W94aPsvOutList {
    u8 pad00[256];
    W94aPsvListHead list;
};
static_assert(offsetof(W94aPsvOutList, list) == 256, "W94aPsvOutList::list");

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void w60d_smem_free_ptr(void* p) noexcept; // 0x14020B000
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void w59c_memcpy(void* dst, const void* src, u64 len) noexcept; // 0x1404FFE30
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20

extern std::uint32_t bnl_shmem_validate_1422948f0(BnlShmemObj* obj); // 0x1422954F0
extern void bnl_shmem_reset_142294c20(BnlShmemObj* obj); // 0x142295820
extern u32 w94a_shmem_read_frame_1422946e0(W94aShmemState* sh, u64* off, i32 z, void* out); // 0x1422946E0
extern u8 w94a_shmem_lock_142293920(W94aShmemLock* lock); // 0x142293920
extern void w93e_mp_unlock_142293eb0(void* lock); // 0x142293EB0

extern void* tact_simple_alloc_1421a5b80(std::size_t size); // 0x1421A6780
extern void* tact_null_codec_get_1421a6760(); // 0x1421A7360
extern u32 w94a_enc_codec_new_1421a7860(W94aCodecBase** out, const u8* buf, u64 len, u64* hdr_sz, u64* need_sz, u64 aux_a, u64 aux_b); // 0x1421A7860
extern void tact_crypt_dec_release_1421a6b20(TactCryptDecNode** slot); // 0x1421A7720
extern void tact_crypt_dec_set_verify_1421a7810(TactCryptDecNode* node, std::uint8_t flag); // 0x1421A8410
extern void tact_crypt_dec_set_cb_1421a77e0(TactCryptDecNode* node, std::uint64_t cb); // 0x1421A83E0
extern void tact_crypt_dec_set_flag_1421a7130(TactCryptDecNode* node); // 0x1421A7D30
extern u32 w94a_blte_codec_new_1421a3cb0(W94aCodecBase** out, const u8* buf, u64 len, u64* hdr_sz, u64* need_sz, u64 aux_a, u64 aux_b); // 0x1421A3CB0
extern void tact_frame_set_verify_1421a4ea0(TactFrameTable* tbl, std::uint8_t flag); // 0x1421A5AA0
extern void tact_frame_set_flag_1421a3680(TactFrameTable* tbl); // 0x1421A4280
extern bool tact_frame_is_single_1421a44b0(TactFrameTable* tbl); // 0x1421A50B0
extern std::uint64_t tact_frame_enc_total_1421a3f00(TactFrameTable* tbl); // 0x1421A4B00
extern std::uint64_t tact_frame_dec_total_1421a3da0(TactFrameTable* tbl); // 0x1421A49A0
extern void tact_frame_release_node_1421a2c60(TactFrameTable** slot, TactFrameTable* node); // 0x1421A3860
extern void tact_md5_init_140364a70(void* hasher); // 0x140365670
extern void tact_md5_update_142290f30(void* ctx, const void* data, std::uint64_t len); // 0x142291B30
extern u8 w94a_dec_fin_hash_142193810(W94aDecoderState* d); // 0x142193810
extern bool tact_dec_copy_chunk_142192bb0(TactDecoder* dec, std::uint64_t off, const void* src, std::uint64_t len); // 0x1421937B0

extern i32 w94a_lz4_decompress_1421b15d0(void* ctx, const u8* src, u8* dst, u64 src_len, u64 dst_cap, i32* out_consumed); // 0x1421B15D0

extern void w94a_sidx_sort_1421c4ac0(void* a, void* b, i64 n, u8 flag); // 0x1421C4AC0
extern u32 w94a_sidx_load_page_1421c84f0(W94aStaticArchiveIndex* idx, u32 page, void* buf); // 0x1421C84F0

extern void* g_w94a_psv_str_vtbl; // 0x14290BFA0
extern void* g_w94a_psv_hex_vtbl; // 0x14290C070
extern void* g_w94a_psv_int_vtbl; // 0x14290C0B0
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void w94a_psv_push_col_14213b050(void* vec, void** col); // 0x14213B050
extern void w92_psv_reset_header_14212e780(void* schema); // 0x14212E780
extern void w92_stream_getline_1405a9fb0(void* stream, W92SmallString* line, i8 delim); // 0x1405A9FB0
extern i32 w92_psv_line_state_14212f670(W92PsvReader* reader); // 0x14212F670
extern u32 w92_psv_parse_meta_14212fa40(void* meta_out, const char* line); // 0x14212FA40
extern u32 w92_psv_parse_header_14212fa00(W92PsvReader* reader, const char* line); // 0x14212FA00
extern u32 w92_psv_apply_row_1405b5150(W92PsvReader* reader, const char* line, W92PsvRow* row); // 0x1405B5150
extern u8 w94a_psv_cb_row_14213d640(void* cb, void* row); // 0x14213D640
extern void tact_install_entry_dtor_14213c310(void* row); // 0x14213CF10
extern void tact_vec_clear_140213010(void* vec); // 0x140213C10
extern void* w94a_psv_list_alloc_1405b6f10(void* list); // 0x1405B6F10
extern void w94a_psv_entry_copy_1405aa350(void* dst, const void* src); // 0x1405AA350

// ---- Helper for PSV column creation ----
static void W94aInitSmallStr(W94aSmallStr* s, const char* text) {
    s->ptr = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = 0;
    const u64 n = std::strlen(text);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(s), n);
    w59c_memcpy(s->ptr, text, n);
    s->ptr[n] = 0;
    s->len = n;
}

static void W94aFreeSmallStr(W94aSmallStr* s) {
    if ((s->cap_flags & 0x8000000000000000ULL) == 0) {
        sub_14020B190(s->ptr, kW94aStrFreeTag, -6, 0);
    }
}

// 0x142295AAF (2339B)
u32 BnlShmemSetProcessBlock(W94aShmemState* sh, u32 pid, const void* data, u64 data_sz) {
    char log_buf[512]{};
    if (!sh->map) {
        W94aLogBuf lb{0, "shmem file not bound", log_buf, 512, 0, 4, 0, "Shmem"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 281);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        return 3;
    }
    if (!pid) {
        W94aLogBuf lb{0, "attempt to set process block for ID zero", log_buf, 512, 0, 4, 0, "Shmem"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 286);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        return 3;
    }
    if (data_sz > 0x100000u) {
        W94aLogBuf lb{0, "process block too large", log_buf, 512, 0, 4, 0, "Shmem"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 291);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        return 3;
    }

    u8* base = reinterpret_cast<u8*>(sh->map->hdr);
    const u64 cap = sh->capacity;
    u8* snapshot = nullptr;
    u64 start_off = 0;
    u64 span_len = 0;
    u64 snap_len = 0;
    u8 frame_tmp[64]{};

    for (;;) {
        const u32 rc = bnl_shmem_validate_1422948f0(reinterpret_cast<BnlShmemObj*>(sh));
        if (rc) {
            bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(sh));
            if (snapshot) w60d_smem_free_ptr(snapshot);
            return rc;
        }
        start_off = sh->proc_off;
        u64 end_off = start_off;
        const u32 rrc = w94a_shmem_read_frame_1422946e0(sh, &end_off, 0, frame_tmp);
        if (rrc == 12) continue;
        if (rrc) {
            if (snapshot) w60d_smem_free_ptr(snapshot);
            return rrc;
        }
        span_len = end_off - start_off;
        snap_len = span_len + 8;
        u8* prev = snapshot;
        snapshot = static_cast<u8*>(at_smem_alloc(snap_len, 11, kW94aShmemPath, W94aFnv1a(kW94aShmemPath + 2), 337));
        if (prev) w60d_smem_free_ptr(prev);
        w59c_memcpy(snapshot, base + start_off, snap_len);
        if (sh->seq_num == sh->map->hdr->seq_num) break;
    }

    u64 found_off = 0;
    u64 found_len = 0;
    for (u64 cur = 0;;) {
        const auto* ent = reinterpret_cast<const W94aShmemProcEntry*>(snapshot + cur);
        if (ent->pid == pid) {
            if (found_off) {
                W94aLogBuf lb{0, "multiple process blocks for PID %d", log_buf, 512, 0, 4, 0, "Shmem"};
                w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 368);
                w92b_log_u32_alt_1403de810(reinterpret_cast<TactLogBuf*>(&lb), ent->pid);
                w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
                w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
                bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(sh));
                if (snapshot) w60d_smem_free_ptr(snapshot);
                return 9;
            }
            found_off = cur;
            found_len = ent->data_len;
        }
        if (!ent->pid) break;
        cur += static_cast<u64>(ent->data_len) + 8u;
    }

    const u64 max_block = (cap - sh->ring_end - 24u) >> 1;
    u8* updated = nullptr;
    u64 new_len = 0;

    if (!data_sz) {
        if (!found_len) {
            if (snapshot) w60d_smem_free_ptr(snapshot);
            return 0;
        }
        new_len = snap_len - found_len - 8;
        if (new_len > max_block) {
            W94aLogBuf lb{0, "not enough space to allocate process block", log_buf, 512, 0, 4, 0, "Shmem"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 402);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            if (snapshot) w60d_smem_free_ptr(snapshot);
            return 11;
        }
        updated = static_cast<u8*>(at_smem_alloc(new_len, 11, kW94aShmemPath, W94aFnv1a(kW94aShmemPath + 2), 405));
        w59c_memcpy(updated, snapshot, found_off);
        w59c_memcpy(updated + found_off, snapshot + found_off + found_len + 8, snap_len - found_len - found_off - 8);
    } else if (!found_len) {
        new_len = data_sz + snap_len + 8;
        if (new_len > max_block) {
            W94aLogBuf lb{0, "not enough space to allocate process block", log_buf, 512, 0, 4, 0, "Shmem"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 421);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            if (snapshot) w60d_smem_free_ptr(snapshot);
            return 11;
        }
        updated = static_cast<u8*>(at_smem_alloc(new_len, 11, kW94aShmemPath, W94aFnv1a(kW94aShmemPath + 2), 424));
        w59c_memcpy(updated, snapshot, span_len);
        W94aShmemProcEntry ent{pid, static_cast<u32>(data_sz)};
        std::memcpy(updated + snap_len - 8, &ent, sizeof(ent));
        w59c_memcpy(updated + snap_len, data, data_sz);
        std::memcpy(updated + snap_len + data_sz, snapshot + snap_len - 8, 8);
    } else {
        new_len = data_sz + snap_len - found_len;
        if (new_len > max_block) {
            W94aLogBuf lb{0, "not enough space to allocate process block", log_buf, 512, 0, 4, 0, "Shmem"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 450);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            if (snapshot) w60d_smem_free_ptr(snapshot);
            return 11;
        }
        updated = static_cast<u8*>(at_smem_alloc(new_len, 11, kW94aShmemPath, W94aFnv1a(kW94aShmemPath + 2), 453));
        w59c_memcpy(updated, snapshot, found_off);
        w59c_memcpy(updated + found_off + data_sz + 8, snapshot + found_off + found_len + 8,
                    (snap_len - found_len) - found_off - 8);
        W94aShmemProcEntry ent{pid, static_cast<u32>(data_sz)};
        std::memcpy(updated + found_off, &ent, sizeof(ent));
        w59c_memcpy(updated + found_off + 8, data, data_sz);
    }

    w60d_smem_free_ptr(snapshot);
    snapshot = nullptr;

    const i64 expected_seq = sh->seq_num;
    if (!w94a_shmem_lock_142293920(sh->lock)) {
        W94aLogBuf lb{0, "failed to lock shared memory file: error %d", log_buf, 512, 0, 4, 0, "Shmem"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 478);
        tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), sh->lock->last_err);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(sh));
        w60d_smem_free_ptr(updated);
        return 0;
    }

    const u32 vrc = bnl_shmem_validate_1422948f0(reinterpret_cast<BnlShmemObj*>(sh));
    if (vrc) {
        w93e_mp_unlock_142293eb0(sh->lock);
        bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(sh));
        w60d_smem_free_ptr(updated);
        return vrc;
    }

    if (sh->seq_num != expected_seq) {
        w93e_mp_unlock_142293eb0(sh->lock);
        const u8 unlocked = (sh->lock->last_err == 0) ? 1 : 0;
        if (unlocked) {
            W94aLogBuf lb{0, "sequence number changed during process block update", log_buf, 512, 0, 2, 0, "Shmem"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 503);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            const u32 retry_rc = BnlShmemSetProcessBlock(sh, pid, data, data_sz);
            w60d_smem_free_ptr(updated);
            return retry_rc;
        }
        W94aLogBuf lb{0, "failed to unlock the shared memory file: error %d", log_buf, 512, 0, 4, 0, "Shmem"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 497);
        tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), sh->lock->last_err);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(sh));
        w60d_smem_free_ptr(updated);
        return 0;
    }

    u64 write_off = sh->ring_end + 24;
    if (new_len > sh->proc_off - sh->ring_end - 24) {
        write_off = cap - new_len;
        if (write_off < start_off + snap_len) {
            W94aLogBuf lb{0, "process data offset and size not valid (offset %d, size %d, max size %d)",
                          log_buf, 512, 0, 4, 0, "Shmem"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 522);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), start_off);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), snap_len);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), max_block);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            w93e_mp_unlock_142293eb0(sh->lock);
            if (sh->lock->last_err == 0) {
                w60d_smem_free_ptr(updated);
                return 9;
            }
            W94aLogBuf lb2{0, "failed to unlock the shared memory file, error %d", log_buf, 512, 0, 4, 0, "Shmem"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb2), kW94aShmemPath, 528);
            tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb2), sh->lock->last_err);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb2));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb2));
            bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(sh));
            w60d_smem_free_ptr(updated);
            return 0;
        }
    }

    if (write_off + new_len > sh->capacity) {
        W94aLogBuf lb{0, "process block allocation failed, shmem file capacity exceeded", log_buf, 512, 0, 4, 0, "Shmem"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 540);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        w93e_mp_unlock_142293eb0(sh->lock);
        if (sh->lock->last_err != 0) {
            W94aLogBuf lb2{0, "failed to unlock the shared memory file: error %d", log_buf, 512, 0, 4, 0, "Shmem"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb2), kW94aShmemPath, 543);
            tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb2), sh->lock->last_err);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb2));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb2));
            bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(sh));
            w60d_smem_free_ptr(updated);
            return 0;
        }
        w60d_smem_free_ptr(updated);
        return 11;
    }

    auto* hdr = sh->map->hdr;
    w59c_memcpy(reinterpret_cast<u8*>(hdr) + write_off, updated, new_len);
    hdr->proc_data_off = static_cast<u32>(write_off);
    sh->proc_off = static_cast<u32>(write_off);
    const i64 prev_seq = _InterlockedExchangeAdd64(&hdr->seq_num, 1);
    sh->seq_num = prev_seq + 1;
    w93e_mp_unlock_142293eb0(sh->lock);
        if (sh->lock->last_err != 0) {
        W94aLogBuf lb{0, "failed to unlock the shared memory file: error %d", log_buf, 512, 0, 4, 0, "Shmem"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aShmemPath, 563);
        tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), sh->lock->last_err);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(sh));
    }
    w60d_smem_free_ptr(updated);
    return 0;
}

// 0x1421928B0 (1669B)
u32 TactDecoderProcessFrameHeader(W94aDecoderState* d, const u8* buf, u64 len, u64* out_need) {
    char log_buf[512]{};
    auto log_ekey_err = [&](const char* msg, i32 line) {
        W94aEkeyFmt key{};
        key.len = static_cast<u8>(d->ekey_len);
        w59c_memcpy(key.bytes, d->ekey, d->ekey_len);
        W94aLogBuf lb{0, msg, log_buf, 512, 0, 3, 0, "Decoder"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aDecoderPath, line);
        tact_log_key_1421cd220(reinterpret_cast<TactLogBuf*>(&lb), &key);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    };

    if (d->mode == 1) {
        W94aCodecBase* codec = nullptr;
        const u32 rc = w94a_blte_codec_new_1421a3cb0(&codec, buf, len, &d->header_size, out_need, d->aux_a, d->aux_b);
        if (rc) {
            if (rc == 16) log_ekey_err("bad frame header for E-key %s", 1224);
            d->error_code = rc;
            if (codec) tact_frame_release_node_1421a2c60(reinterpret_cast<TactFrameTable**>(&codec), reinterpret_cast<TactFrameTable*>(codec));
            return rc;
        }
        if (codec) {
            tact_frame_set_verify_1421a4ea0(reinterpret_cast<TactFrameTable*>(codec), d->hash_mode);
            if (d->dry_run) tact_frame_set_flag_1421a3680(reinterpret_cast<TactFrameTable*>(codec));
            if (d->verify_enabled) {
                d->hash_active = 1;
                d->hashed_bytes = 0;
                tact_md5_init_140364a70(d->hasher);
                const u64 hs = d->header_size;
                if (hs && d->hash_active) {
                    if (!d->dry_run) tact_md5_update_142290f30(d->hasher, buf, hs);
                    d->hashed_bytes += hs;
                }
                if (tact_frame_is_single_1421a44b0(reinterpret_cast<TactFrameTable*>(codec))) {
                    if (!w94a_dec_fin_hash_142193810(d)) {
                        d->error_code = 16;
                        tact_frame_release_node_1421a2c60(reinterpret_cast<TactFrameTable**>(&codec), reinterpret_cast<TactFrameTable*>(codec));
                        return 16;
                    }
                    if (d->enc_size != tact_frame_enc_total_1421a3f00(reinterpret_cast<TactFrameTable*>(codec))) {
                        log_ekey_err("encoded size mismatch for E-key %s", 1249);
                        d->error_code = 16;
                        tact_frame_release_node_1421a2c60(reinterpret_cast<TactFrameTable**>(&codec), reinterpret_cast<TactFrameTable*>(codec));
                        return 16;
                    }
                    if (d->dec_size != -1 && static_cast<u64>(d->dec_size) != tact_frame_dec_total_1421a3da0(reinterpret_cast<TactFrameTable*>(codec))) {
                        d->error_code = 17;
                        tact_frame_release_node_1421a2c60(reinterpret_cast<TactFrameTable**>(&codec), reinterpret_cast<TactFrameTable*>(codec));
                        return 17;
                    }
                }
            }
        }
        d->codec = codec;
        return 0;
    }

    if (!len) {
        *out_need = 1;
        return 0;
    }

    u32 rc = 0;
    W94aCodecBase* codec = nullptr;
    switch (buf[0]) {
        case '4':
            codec = static_cast<W94aCodecBase*>(tact_simple_alloc_1421a5b80(sizeof(W94aCodecBase)));
            if (codec) {
                codec->kind = 2;
                codec->aux_ptr = 0;
                codec->aux_flag = 0;
                d->mode = 2;
            }
            d->header_size = 1;
            d->codec = codec;
            break;
        case 'Z':
            codec = static_cast<W94aCodecBase*>(tact_simple_alloc_1421a5b80(sizeof(W94aCodecBase)));
            if (codec) {
                codec->kind = 1;
                codec->aux_ptr = 0;
                codec->aux_flag = 0;
                d->mode = 2;
            }
            d->header_size = 1;
            d->codec = codec;
            break;
        case 'N':
            codec = static_cast<W94aCodecBase*>(tact_null_codec_get_1421a6760());
            d->header_size = 1;
            d->codec = codec;
            break;
        case 'E': {
            u64 hdr_sz = 0, need_sz = 0;
            rc = w94a_enc_codec_new_1421a7860(&codec, buf, len, &hdr_sz, &need_sz, d->aux_a, d->aux_b);
            if (rc && rc != 18) {
                d->error_code = rc;
                if (codec) tact_crypt_dec_release_1421a6b20(reinterpret_cast<TactCryptDecNode**>(&codec));
                return rc;
            }
            if (codec) {
                d->header_size = hdr_sz;
                d->mode = 3;
                tact_crypt_dec_set_verify_1421a7810(reinterpret_cast<TactCryptDecNode*>(codec), d->hash_mode);
                tact_crypt_dec_set_cb_1421a77e0(reinterpret_cast<TactCryptDecNode*>(codec), d->enc_ctx);
                if (d->dry_run) tact_crypt_dec_set_flag_1421a7130(reinterpret_cast<TactCryptDecNode*>(codec));
                d->codec = codec;
            } else {
                *out_need = need_sz;
            }
            break;
        }
        case 'F': {
            u64 hdr_sz = 0, need_sz = 0;
            rc = w94a_blte_codec_new_1421a3cb0(&codec, buf + 1, len - 1, &hdr_sz, &need_sz, d->aux_a, d->aux_b);
            if (rc && rc != 18) {
                d->error_code = rc;
                if (codec) tact_frame_release_node_1421a2c60(reinterpret_cast<TactFrameTable**>(&codec), reinterpret_cast<TactFrameTable*>(codec));
                return rc;
            }
            if (codec) {
                d->mode = 1;
                d->header_size = hdr_sz + 1;
                codec->framed_mode = 1;
                tact_frame_set_verify_1421a4ea0(reinterpret_cast<TactFrameTable*>(codec), d->hash_mode);
                if (d->dry_run) tact_frame_set_flag_1421a3680(reinterpret_cast<TactFrameTable*>(codec));
                d->codec = codec;
            } else {
                *out_need = need_sz + 1;
            }
            break;
        }
        default:
            log_ekey_err("unrecognized encoding type for E-key %s", 1360);
            d->error_code = 16;
            return 16;
    }

    if (d->verify_enabled && d->codec) {
        d->hash_active = 1;
        d->hashed_bytes = 0;
        tact_md5_init_140364a70(d->hasher);
        if (d->header_size && d->hash_active) {
            if (!d->dry_run) tact_md5_update_142290f30(d->hasher, buf, d->header_size);
            d->hashed_bytes += d->header_size;
        }
    }
    return rc;
}

// 0x142192F90 (1265B)
bool TactDecoderBufferHeaderAndHash(W94aDecoderState* d, const u8* src, u64* io_len, u32* out_err, u8 flags) {
    const u64 avail = *io_len;
    const bool eof = (flags & 1u) != 0;
    *io_len = 0;

    auto log_trunc = [&](i32 line) {
        char log_buf[512]{};
        W94aEkeyFmt key{};
        key.len = static_cast<u8>(d->ekey_len);
        w59c_memcpy(key.bytes, d->ekey, d->ekey_len);
        W94aLogBuf lb{0, "truncated header for E-key %s", log_buf, 512, 0, 3, 0, "Decoder"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aDecoderPath, line);
        tact_log_key_1421cd220(reinterpret_cast<TactLogBuf*>(&lb), &key);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        d->error_code = 16;
        *out_err = 16;
    };

    if (!d->codec) {
        while (*io_len < avail) {
            u64 need = 0;
            if (!d->consumed_total) {
                const u32 rc = TactDecoderProcessFrameHeader(d, src, avail, &need);
                if (rc) {
                    *out_err = rc;
                    if (rc < 18 || rc > 21 || rc == 19) return false;
                }
                if (d->codec) {
                    *io_len = d->header_size;
                    break;
                }
                if (eof) {
                    log_trunc(1407);
                    return false;
                }
                const u64 new_cap = (need >= 1024u) ? need : 1024u;
                d->hdr_cap = new_cap;
                auto* nb = static_cast<u8*>(
                    at_smem_alloc(new_cap, 11, kW94aDecoderPath, W94aFnv1a(kW94aDecoderPath + 2), 1412));
                if (d->hdr_buf) w60d_smem_free_ptr(d->hdr_buf);
                d->hdr_buf = nb;
                w59c_memcpy(d->hdr_buf, src, avail);
                d->hdr_len = avail;
                *io_len = avail;
                d->consumed_total = avail;
                if (flags & 4u) *out_err = 21;
                return false;
            }
            const u64 space = d->hdr_cap - d->hdr_len;
            const u64 copy_n = (space < avail) ? space : avail;
            w59c_memcpy(d->hdr_buf + d->hdr_len, src + *io_len, copy_n);
            d->hdr_len += copy_n;
            *io_len += copy_n;
            const u32 rc = TactDecoderProcessFrameHeader(d, d->hdr_buf, d->hdr_len, &need);
            if (rc) {
                *out_err = rc;
                if (rc < 18 || rc > 21 || rc == 19) return false;
            }
            if (d->codec) {
                *io_len += d->header_size - d->hdr_len;
                if (d->hdr_buf) w60d_smem_free_ptr(d->hdr_buf);
                d->hdr_buf = nullptr;
                d->hdr_len = 0;
                d->hdr_cap = 0;
                break;
            }
            if (copy_n == avail && eof) {
                log_trunc(1458);
                return false;
            }
            if (need > d->hdr_cap) {
                auto* nb = static_cast<u8*>(
                    at_smem_alloc(need, 11, kW94aDecoderPath, W94aFnv1a(kW94aDecoderPath + 2), 1464));
                w59c_memcpy(nb, d->hdr_buf, d->hdr_len);
                d->hdr_cap = need;
                if (d->hdr_buf) w60d_smem_free_ptr(d->hdr_buf);
                d->hdr_buf = nb;
            }
            if (d->codec) break;
        }
    }

    if (*io_len == avail) {
        if ((flags & 4u) && *io_len &&
            (!d->codec || d->mode != 1 || !tact_frame_is_single_1421a44b0(reinterpret_cast<TactFrameTable*>(d->codec)))) {
            *out_err = 21;
        }
        if (!d->codec || *out_err) {
            d->consumed_total += *io_len;
            return false;
        }
    }

    const u64 pos = d->consumed_total + *io_len;
    if (pos < d->header_size) {
        const u64 rem_hdr = d->header_size - pos;
        const u64 rem_in = avail - *io_len;
        const u64 take = (rem_hdr < rem_in) ? rem_hdr : rem_in;
        tact_dec_copy_chunk_142192bb0(reinterpret_cast<TactDecoder*>(d), pos, src + *io_len, take);
        *io_len += take;
        if (*io_len == avail) {
            d->consumed_total += *io_len;
            if (flags & 4u) *out_err = 21;
            return false;
        }
    }
    return true;
}

// 0x1421A5FC0 (1539B)
u32 TactLz4StreamDecode(W94aLz4State* st, const u8* src, u64* io_in, u8* dst, u64* io_out, u8 finish) {
    char log_buf[512]{};
    const u64 in_avail = *io_in;
    const u64 out_cap = *io_out;
    u64 blk_sz = st->block_size;
    u64 want_in = (blk_sz == 0) ? 10u : ((static_cast<u32>(blk_sz) <= 0x7E000000u) ? (blk_sz / 255u + blk_sz + 16u) : 0u);
    *io_in = 0;
    *io_out = 0;

    auto log_err = [&](const char* fmt, i32 line, u64 v1, bool has1, bool signed1, u64 v2, bool has2) -> u32 {
        W94aLogBuf lb{0, fmt, log_buf, 512, 0, 4, 0, "LZ4"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aLz4Path, line);
        if (has1) {
            if (signed1) tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), static_cast<u32>(v1));
            else tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), v1);
        }
        if (has2) tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), static_cast<u32>(v2));
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        return 16;
    };

    for (;;) {
        bool progressed = false;
        if (st->in_len < want_in) {
            const u64 rem = in_avail - *io_in;
            const u64 need = want_in - st->in_len;
            const u64 take = (rem < need) ? rem : need;
            if (take) {
                w59c_memcpy(st->in_buf + st->in_len, src + *io_in, take);
                *io_in += take;
                st->in_len += take;
                progressed = true;
            }
        }
        u32 idx = st->cur_buf;
        if (st->out_lens[idx] && *io_out < out_cap) {
            const u64 rem_out = out_cap - *io_out;
            const u64 take = (rem_out < st->out_lens[idx]) ? rem_out : st->out_lens[idx];
            w59c_memcpy(dst + *io_out, st->out_bufs[idx], take);
            *io_out += take;
            st->out_lens[idx] -= take;
            if (st->out_lens[idx]) {
                w59c_memcpy(st->out_bufs[idx], st->out_bufs[idx] + take, st->out_lens[idx]);
            } else {
                idx = (idx - 1u) & 1u;
                st->cur_buf = idx;
            }
            progressed = true;
        }
        if (st->out_lens[idx]) return 0;
        if (!st->in_len) return 0;
        if (st->in_len != want_in && !finish) {
            if (!progressed) return 0;
            continue;
        }
        if (!st->block_size) {
            if (st->in_len < 10) return log_err("truncated LZ4 stream", 116, 0, false, false, 0, false);
            if (st->in_buf[0] != 1) return log_err("unsupported LZ4 stream version %d", 123, st->in_buf[0], true, false, 0, false);
            const u32 shift = st->in_buf[9];
            if (shift > 31) return log_err("invalid LZ4 block size shift value %d", 138, shift, true, false, 0, false);
            blk_sz = 1u << shift;
            if (blk_sz - 1024u > 0xFC00u) return log_err("invalid LZ4 block size %d", 144, blk_sz, true, false, 0, false);
            want_in = (static_cast<u32>(blk_sz) <= 0x7E000000u) ? (blk_sz / 255u + blk_sz + 16u) : 0u;
            u64 total = 0;
            for (int b = 1; b <= 8; ++b) total = (total << 8) | st->in_buf[b];
            st->total_size = total;
            st->block_size = blk_sz;
            st->in_len = 0;
            continue;
        }
        i32 consumed = 0;
        const i32 dec_n = w94a_lz4_decompress_1421b15d0(
            st->lz4_stream, st->in_buf, st->out_bufs[idx], st->in_len, blk_sz, &consumed);
        if (dec_n < 0) return log_err("LZ4 decompression error (%d)", 167, static_cast<u32>(dec_n), true, true, 0, false);
        if (!consumed) return log_err("LZ4 input sequence too long", 172, 0, false, false, 0, false);
        if (!dec_n) return log_err("LZ4 empty output block", 177, 0, false, false, 0, false);
        st->in_len -= static_cast<u64>(consumed);
        if (st->in_len) w59c_memcpy(st->in_buf, st->in_buf + consumed, st->in_len);
        const u64 rem_total = st->total_size - st->decoded_bytes;
        const u64 expect = (blk_sz < rem_total) ? blk_sz : rem_total;
        if (expect != static_cast<u64>(dec_n)) {
            return log_err("output block size mismatch (expected %d, actual %d)", 190,
                           expect, true, false, static_cast<u32>(dec_n), true);
        }
        st->out_lens[idx] = expect;
        st->decoded_bytes += expect;
    }
}

// 0x1421C7320 (1614B)
u32 TactStaticArchiveIndexFindBatch(W94aStaticArchiveIndex* idx, W94aStaticIdxLoc* out,
                                   const W94aStaticIdxKey* keys, u64 count) {
    auto* order = static_cast<u32*>(
        at_smem_alloc(count * sizeof(u32), 11, kW94aStaticIdxPath, W94aFnv1a(kW94aStaticIdxPath + 2), 186));
    auto* sorted = static_cast<W94aStaticIdxKey*>(
        at_smem_alloc(count * sizeof(W94aStaticIdxKey), 11, kW94aStaticIdxPath, W94aFnv1a(kW94aStaticIdxPath + 2), 187));
    if (sorted) std::memset(sorted, 0, count * sizeof(W94aStaticIdxKey));
    for (u64 i = 0; i < count; ++i) {
        order[i] = static_cast<u32>(i);
        sorted[i] = keys[i];
    }
    struct SortPair { W94aStaticIdxKey* keys; u32* order; } beg{sorted, order}, end{sorted + count, order + count};
    w94a_sidx_sort_1421c4ac0(&beg, &end, static_cast<i64>(count), 0);

    u64 cur_i = 0;
    bool all_done = false;
    u32 rc = 0;
    for (u32 page = 0; page < idx->page_count && !all_done; ++page) {
        u32 cmp_len = (sorted[cur_i].len < idx->key_bytes) ? sorted[cur_i].len : idx->key_bytes;
        if (page + 1 < idx->page_count &&
            std::memcmp(idx->toc_keys + static_cast<std::size_t>(idx->key_bytes) * (page + 1),
                        sorted[cur_i].bytes, cmp_len) < 0) {
            continue;
        }
        const u32 rem_entries = idx->entry_count - page * idx->entries_per_page;
        const u32 page_entries = (idx->entries_per_page < rem_entries) ? idx->entries_per_page : rem_entries;
        auto* page_buf = static_cast<u8*>(
            at_smem_alloc(idx->page_size, 11, kW94aStaticIdxPath, W94aFnv1a(kW94aStaticIdxPath + 2), 465));
        rc = w94a_sidx_load_page_1421c84f0(idx, page, page_buf);
        if (rc) {
            w60d_smem_free_ptr(page_buf);
            w60d_smem_free_ptr(sorted);
            w60d_smem_free_ptr(order);
            return rc;
        }
        if (page_buf) {
            const u8* ent = page_buf;
            const u8* ent_end = page_buf + static_cast<std::size_t>(idx->entry_stride) * page_entries;
            while (ent != ent_end && !all_done) {
                const i32 c = std::memcmp(ent, sorted[cur_i].bytes, cmp_len);
                if (c > 0) {
                    if (++cur_i == count) all_done = true;
                    else cmp_len = (sorted[cur_i].len < idx->key_bytes) ? sorted[cur_i].len : idx->key_bytes;
                    continue;
                }
                if (c == 0) {
                    const u8* f = ent + idx->key_bytes;
                    u64 sz = 0, off = 0;
                    for (u32 b = 0; b < idx->sz_bytes; ++b) sz = (sz << 8) | *f++;
                    for (u32 b = 0; b < idx->off_bytes; ++b) off = (off << 8) | *f++;
                    out[cur_i].offset = off;
                    out[cur_i].size = sz;
                    if (++cur_i == count) { all_done = true; break; }
                    cmp_len = (sorted[cur_i].len < idx->key_bytes) ? sorted[cur_i].len : idx->key_bytes;
                }
                ent += idx->entry_stride;
            }
            w60d_smem_free_ptr(page_buf);
        }
    }

    auto* inv = static_cast<u32*>(
        at_smem_alloc(count * sizeof(u32), 11, kW94aStaticIdxPath, W94aFnv1a(kW94aStaticIdxPath + 2), 263));
    for (u64 i = 0; i < count; ++i) inv[order[i]] = static_cast<u32>(i) | 0x80000000u;

    u64 scan = 0;
    for (u64 done = 0; done < count; ++done) {
        while ((inv[scan] & 0x80000000u) == 0) ++scan;
        u32 dst_i = static_cast<u32>(scan);
        u32 src_i = inv[dst_i] & 0x7FFFFFFFu;
        const W94aStaticIdxLoc saved = out[dst_i];
        while (src_i != static_cast<u32>(scan)) {
            out[dst_i] = out[src_i];
            inv[dst_i] = src_i;
            dst_i = src_i;
            src_i = inv[dst_i] & 0x7FFFFFFFu;
            ++done;
        }
        out[dst_i] = saved;
        inv[dst_i] = src_i;
    }

    w60d_smem_free_ptr(inv);
    w60d_smem_free_ptr(sorted);
    w60d_smem_free_ptr(order);
    return 0;
}

// 0x14213A700 (2015B)
void TactPsvInitVersionColumns(W94aPsvSchemaTarget* target) {
    const u32 h = W94aFnv1a(kW94aPsvPath + 2);
    auto add_str = [&](const char* name, i32 off, i32 flags) {
        auto* c = static_cast<W94aPsvStrCol*>(at_smem_alloc(sizeof(W94aPsvStrCol), 11, kW94aPsvPath, h, 392));
        if (c) {
            c->vtbl = &g_w94a_psv_str_vtbl;
            W94aInitSmallStr(&c->name, name);
            c->flags = flags;
            c->neg_one = -1;
            c->val.ptr = c->val.inline_buf;
            c->val.len = 0;
            c->val.cap_flags = 0x800000000000000FULL;
            c->val.inline_buf[0] = 0;
            c->field_off = off;
        }
        void* p = c;
        w94a_psv_push_col_14213b050(target->columns, &p);
    };
    auto add_hex = [&](const char* name, i32 off, i32 flags) {
        auto* c = static_cast<W94aPsvHexCol*>(at_smem_alloc(sizeof(W94aPsvHexCol), 11, kW94aPsvPath, h, 392));
        if (c) {
            c->vtbl = &g_w94a_psv_hex_vtbl;
            W94aInitSmallStr(&c->name, name);
            c->flags = flags;
            c->neg_one = -1;
            std::memset(c->default_hash, 0, sizeof(c->default_hash));
            c->field_off = off;
        }
        void* p = c;
        w94a_psv_push_col_14213b050(target->columns, &p);
    };
    auto add_int = [&](const char* name, i32 off, i32 flags) {
        auto* c = static_cast<W94aPsvIntCol*>(at_smem_alloc(sizeof(W94aPsvIntCol), 11, kW94aPsvPath, h, 392));
        if (c) {
            c->vtbl = &g_w94a_psv_int_vtbl;
            W94aInitSmallStr(&c->name, name);
            c->flags = flags;
            c->neg_one = -1;
            c->default_val = 0;
            c->field_off = off;
        }
        void* p = c;
        w94a_psv_push_col_14213b050(target->columns, &p);
    };

    add_str("Region", 0, 1);
    add_hex("BuildConfig", 40, 1);
    add_hex("CDNConfig", 64, 1);
    add_int("BuildId", 136, 0);
    add_str("VersionsName", 144, 0);
    add_hex("KeyRing", 88, 0);
    add_hex("ProductConfig", 112, 0);
}

static bool W94aPsvRunHooks(W94aPsvReader* r) {
    if (r->header_done) return true;
    for (W94aPsvHookNode* n = r->hook_head.next; n != &r->hook_head; n = n->next) {
        void* obj = (n->tagged_obj & 1u)
            ? reinterpret_cast<void*>(n->tagged_obj & ~1ULL)
            : &n->tagged_obj;
        auto** vt = *reinterpret_cast<void***>(obj);
        if (!reinterpret_cast<u8 (*)(void*, void*)>(vt[1])(obj, r->schema)) {
            char log_buf[512]{};
            W94aLogBuf lb{0, "post header hook failed", log_buf, 512, 0, 4, 0, "PSVReaderWriter"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94aPsvPath, 853);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            return false;
        }
    }
    r->header_done = 1;
    return true;
}

static bool W94aStreamEof(void* stream) {
    const auto* hdr = static_cast<const W94aStreamHdr*>(stream);
    const i32 off = hdr->vbase_table[1];
    const auto* st = reinterpret_cast<const W94aStreamState*>(static_cast<const u8*>(stream) + off);
    return (st->rdstate & 2u) != 0;
}

// 0x14213B5E0 (1141B)
bool TactPsvReadVersionsStream(W94aPsvReader* r, void* stream, void* cb, void* hdr_out) {
    struct VerRow {
        W94aSmallStr region;
        W94aSmallStr pad28;
        u8 hashes[120];
        W94aSmallStr ver_name;
        u8 vec_a[24];
        u8 vec_b[24];
        W94aSmallStr extras[4];
    };
    W94aSmallStr line{nullptr, 0, 0x800000000000000FULL, {}};
    line.ptr = line.inline_buf;
    w92_psv_reset_header_14212e780(r->schema);

    bool ok = true;
    while (!W94aStreamEof(stream)) {
        VerRow row{};
        row.region.ptr = row.region.inline_buf; row.region.cap_flags = 0x800000000000000FULL;
        row.pad28.ptr = row.pad28.inline_buf; row.pad28.cap_flags = 0x800000000000000FULL;
        row.ver_name.ptr = row.ver_name.inline_buf; row.ver_name.cap_flags = 0x800000000000000FULL;
        for (int i = 0; i < 4; ++i) {
            row.extras[i].ptr = row.extras[i].inline_buf;
            row.extras[i].cap_flags = 0x800000000000000FULL;
        }
        w92_stream_getline_1405a9fb0(stream, reinterpret_cast<W92SmallString*>(&line), '\n');
        const char* p = line.ptr;
        while (*p == ' ' || static_cast<u8>(*p - 9) <= 4u) ++p;
        if (*p) {
            const i32 state = w92_psv_line_state_14212f670(reinterpret_cast<W92PsvReader*>(r));
            bool fail = false;
            if (state == 0) {
                fail = w92_psv_apply_row_1405b5150(reinterpret_cast<W92PsvReader*>(r), line.ptr, reinterpret_cast<W92PsvRow*>(&row)) != 0 || !w94a_psv_cb_row_14213d640(cb, &row);
            } else if (state == 2) {
                fail = w92_psv_parse_meta_14212fa40(hdr_out, line.ptr) != 2;
            } else if (state == 3) {
                fail = w92_psv_parse_header_14212fa00(reinterpret_cast<W92PsvReader*>(r), line.ptr) != 3;
            } else if (state == 4) {
                fail = true;
            }
            if (fail) {
                tact_install_entry_dtor_14213c310(&row);
                ok = false;
                break;
            }
        }
        for (int i = 3; i >= 0; --i) W94aFreeSmallStr(&row.extras[i]);
        tact_vec_clear_140213010(row.vec_b);
        tact_vec_clear_140213010(row.vec_a);
        W94aFreeSmallStr(&row.ver_name);
        W94aFreeSmallStr(&row.pad28);
        W94aFreeSmallStr(&row.region);
    }
    if (ok) ok = W94aPsvRunHooks(r);
    W94aFreeSmallStr(&line);
    return ok;
}

// 0x1405A8B60 (1000B)
bool TactPsvReadSimpleStream(W94aPsvReader* r, void* stream, W94aPsvOutList* out, void* hdr_out) {
    struct SimpleRow {
        W94aSmallStr a;
        W94aSmallStr b;
        W94aSmallStr c;
        u8 vec_a[24];
        u8 vec_b[24];
    };
    W94aSmallStr line{nullptr, 0, 0x800000000000000FULL, {}};
    line.ptr = line.inline_buf;
    w92_psv_reset_header_14212e780(r->schema);

    bool ok = true;
    while (!W94aStreamEof(stream)) {
        SimpleRow row{};
        row.a.ptr = row.a.inline_buf; row.a.cap_flags = 0x800000000000000FULL;
        row.b.ptr = row.b.inline_buf; row.b.cap_flags = 0x800000000000000FULL;
        row.c.ptr = row.c.inline_buf; row.c.cap_flags = 0x800000000000000FULL;
        w92_stream_getline_1405a9fb0(stream, reinterpret_cast<W92SmallString*>(&line), '\n');
        const char* p = line.ptr;
        while (*p == ' ' || static_cast<u8>(*p - 9) <= 4u) ++p;
        if (*p) {
            const i32 state = w92_psv_line_state_14212f670(reinterpret_cast<W92PsvReader*>(r));
            bool fail = false;
            if (state == 0) {
                if (w92_psv_apply_row_1405b5150(reinterpret_cast<W92PsvReader*>(r), line.ptr, reinterpret_cast<W92PsvRow*>(&row)) != 0) {
                    fail = true;
                } else {
                    auto* node = static_cast<W94aPsvListHead*>(w94a_psv_list_alloc_1405b6f10(&out->list));
                    if (node) w94a_psv_entry_copy_1405aa350(node, &row);
                    node->next = out->list.next;
                    node->prev = &out->list;
                    out->list.next = node;
                    node->next->prev = node;
                    ++out->list.count;
                }
            } else if (state == 2) {
                fail = w92_psv_parse_meta_14212fa40(hdr_out, line.ptr) != 2;
            } else if (state == 3) {
                fail = w92_psv_parse_header_14212fa00(reinterpret_cast<W92PsvReader*>(r), line.ptr) != 3;
            } else if (state == 4) {
                fail = true;
            }
            if (fail) {
                tact_vec_clear_140213010(row.vec_b);
                tact_vec_clear_140213010(row.vec_a);
                W94aFreeSmallStr(&row.c);
                W94aFreeSmallStr(&row.b);
                W94aFreeSmallStr(&row.a);
                ok = false;
                break;
            }
        }
        tact_vec_clear_140213010(row.vec_b);
        tact_vec_clear_140213010(row.vec_a);
        W94aFreeSmallStr(&row.c);
        W94aFreeSmallStr(&row.b);
        W94aFreeSmallStr(&row.a);
    }
    if (ok) ok = W94aPsvRunHooks(r);
    W94aFreeSmallStr(&line);
    return ok;
}
