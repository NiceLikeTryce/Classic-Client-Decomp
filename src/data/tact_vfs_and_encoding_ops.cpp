#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::data {
namespace {

struct TactKey24 {
    std::uint8_t size;
    std::uint8_t bytes[16];
    std::uint8_t pad11[7];
};
static_assert(sizeof(TactKey24) == 0x18, "TactKey24 size");

struct TactLogBuf {
    std::uint64_t a0;
    const char* fmt;
    std::uint8_t* dst;
    std::uint64_t cap;
    std::uint64_t len;
    std::int32_t level;
    std::int32_t pad2c;
    const char* tag;
    std::uint8_t buf[560];
};

struct TactKvLog {
    TactLogBuf* log;
    const char* fmt;
    std::uint8_t* dst;
    std::uint64_t cap;
    std::uint64_t len;
};

struct TactKvPair {
    const char* name;
    const void* hash_ptr;
    std::uint64_t hash_len;
};

struct TactSpanKeyPair {
    const char* name;
    const void* span_ptr;
};

struct TactIoReq {
    std::int32_t op;
    std::uint8_t key[24];
    std::uint32_t pad1c;
    std::uint64_t offset;
    std::uint64_t size;
    std::uint64_t buf;
    std::uint64_t extra[2];
    std::int32_t flags;
    std::int32_t pad4c;
    void* slot;
};
static_assert(offsetof(TactIoReq, offset) == 0x20, "TactIoReq::offset");
static_assert(offsetof(TactIoReq, size) == 0x28, "TactIoReq::size");
static_assert(offsetof(TactIoReq, buf) == 0x30, "TactIoReq::buf");
static_assert(offsetof(TactIoReq, flags) == 0x48, "TactIoReq::flags");
static_assert(offsetof(TactIoReq, slot) == 0x50, "TactIoReq::slot");

struct TactIoRes {
    std::uint32_t code;
    std::uint32_t pad04;
    std::uint64_t bytes;
    std::uint64_t value0;
    std::uint64_t value1;
};

struct TactIoVtbl {
    void* fn00[3];
    TactIoRes* (*submit)(void* self, TactIoRes* out, TactIoReq* req);
};

struct TactIoObj {
    TactIoVtbl* vtbl;
};

struct TactRefVtbl {
    void (*dtor)(void* self, std::int32_t del);
    void (*add_ref)(void* self);
    void (*release)(void* self);
    void* fn18[4];
    void (*set_owner)(void* self, void* owner);
};

struct TactRefObj {
    TactRefVtbl* vtbl;
    volatile long refs;
};

struct TactEncTableSlot {
    void* decoder;
    std::uint8_t lock[8];
};

struct TactEncodingTable {
    void* pad00;
    TactIoObj* io;
    TactKey24 ekey;
    TactKey24 ckey;
    std::uint32_t base_flags;
    std::uint32_t pad44;
    TactEncTableSlot slots[4];
    std::uint64_t table_ctx;
    std::uint64_t max_size;
    std::uint8_t pad98[0x88];
    std::uint64_t espec_off;
    std::uint64_t espec_size;
    std::uint8_t pad130[0x40];
    std::uint8_t* espec_buf;
};
static_assert(offsetof(TactEncodingTable, io) == 0x08, "TactEncodingTable::io");
static_assert(offsetof(TactEncodingTable, ekey) == 0x10, "TactEncodingTable::ekey");
static_assert(offsetof(TactEncodingTable, ckey) == 0x28, "TactEncodingTable::ckey");
static_assert(offsetof(TactEncodingTable, base_flags) == 0x40, "TactEncodingTable::base_flags");
static_assert(offsetof(TactEncodingTable, slots) == 0x48, "TactEncodingTable::slots");
static_assert(offsetof(TactEncodingTable, max_size) == 0x90, "TactEncodingTable::max_size");
static_assert(offsetof(TactEncodingTable, espec_off) == 0x120, "TactEncodingTable::espec_off");
static_assert(offsetof(TactEncodingTable, espec_size) == 0x128, "TactEncodingTable::espec_size");
static_assert(offsetof(TactEncodingTable, espec_buf) == 0x170, "TactEncodingTable::espec_buf");

struct TactVfsSlab {
    std::uint8_t data[608];
    TactVfsSlab* next;
    std::int32_t active;
};
static_assert(sizeof(TactVfsSlab) == 624, "TactVfsSlab size");

struct TactVfsTreeParams {
    void* raw_data;
    std::uint64_t raw_size;
    TactIoObj* io;
    void* io_extra;
    TactKey24 ekey;
    std::uint64_t manifest_esize;
    std::uint64_t key_trunc_len;
    std::uint64_t pad58;
    std::uint64_t key_cb;
    std::uint64_t key_ctx;
    std::uint64_t pad60;
    std::uint8_t flag_68;
};
static_assert(offsetof(TactVfsTreeParams, ekey) == 0x20, "TactVfsTreeParams::ekey");
static_assert(offsetof(TactVfsTreeParams, key_trunc_len) == 0x40, "TactVfsTreeParams::key_trunc_len");
static_assert(offsetof(TactVfsTreeParams, flag_68) == 0x68, "TactVfsTreeParams::flag_68");

struct TactVfsTree {
    union {
        void* vtbl;
        TactVfsTree* next_free;
    };
    volatile long refs;
    std::uint32_t pad0c;
    void* raw_data;
    std::uint64_t raw_size;
    TactIoObj* io;
    void* io_extra;
    TactKey24 ekey;
    std::uint64_t manifest_esize;
    std::uint64_t key_trunc_len;
    std::uint64_t pad58;
    std::uint64_t key_cb;
    std::uint64_t key_ctx;
    std::uint64_t pad70;
    std::uint8_t flag_68;
    std::uint8_t pad79[7];
    void* manifest;
    std::uint64_t tree_flags;
    TactVfsSlab* slab;
};
static_assert(offsetof(TactVfsTree, raw_data) == 0x10, "TactVfsTree::raw_data");
static_assert(offsetof(TactVfsTree, io) == 0x20, "TactVfsTree::io");
static_assert(offsetof(TactVfsTree, ekey) == 0x30, "TactVfsTree::ekey");
static_assert(offsetof(TactVfsTree, manifest_esize) == 0x48, "TactVfsTree::manifest_esize");
static_assert(offsetof(TactVfsTree, manifest) == 0x80, "TactVfsTree::manifest");
static_assert(offsetof(TactVfsTree, tree_flags) == 0x88, "TactVfsTree::tree_flags");
static_assert(offsetof(TactVfsTree, slab) == 0x90, "TactVfsTree::slab");

struct TactVfsSpan {
    std::uint64_t offset;
    std::uint64_t c_offset;
    std::uint64_t length;
    std::uint64_t key_id;
    std::uint64_t pad20;
};
static_assert(sizeof(TactVfsSpan) == 40, "TactVfsSpan size");

struct TactVfsFile {
    std::uint8_t pad00[0x10];
    TactVfsTree* tree;
    std::uint64_t entry_offset;
    std::uint8_t pad20[0x118];
    std::uint32_t last_err;
    std::uint32_t pad13c;
    std::uint64_t span_count;
    TactVfsSpan inline_spans[2];
    TactVfsSpan* heap_spans;
    TactVfsSpan* spans;
    std::uint8_t pad1a8[0x10];
    std::uint64_t total_size;
};
static_assert(offsetof(TactVfsFile, tree) == 0x10, "TactVfsFile::tree");
static_assert(offsetof(TactVfsFile, entry_offset) == 0x18, "TactVfsFile::entry_offset");
static_assert(offsetof(TactVfsFile, last_err) == 0x138, "TactVfsFile::last_err");
static_assert(offsetof(TactVfsFile, span_count) == 0x140, "TactVfsFile::span_count");
static_assert(offsetof(TactVfsFile, inline_spans) == 0x148, "TactVfsFile::inline_spans");
static_assert(offsetof(TactVfsFile, heap_spans) == 0x198, "TactVfsFile::heap_spans");
static_assert(offsetof(TactVfsFile, spans) == 0x1A0, "TactVfsFile::spans");
static_assert(offsetof(TactVfsFile, total_size) == 0x1B8, "TactVfsFile::total_size");

struct TactEncodingCtx {
    std::uint8_t pad00[0x10];
    volatile long state;
    std::uint8_t key1[24];
    std::uint8_t key2[24];
    std::uint8_t pad44[0x0C];
    std::uint64_t f50;
    std::uint64_t f58;
    std::uint64_t f60;
    std::uint8_t pad68[0x10];
    std::uint64_t f78;
    std::uint8_t flag_80;
    std::uint8_t pad81[7];
    std::uint64_t f88;
    void* decoder;
    std::uint8_t pad98[0x08];
    std::uint64_t fa0;
    std::uint8_t pada8[0x08];
    std::uint64_t fb0;
};
static_assert(offsetof(TactEncodingCtx, state) == 0x10, "TactEncodingCtx::state");
static_assert(offsetof(TactEncodingCtx, key1) == 0x14, "TactEncodingCtx::key1");
static_assert(offsetof(TactEncodingCtx, key2) == 0x2C, "TactEncodingCtx::key2");
static_assert(offsetof(TactEncodingCtx, decoder) == 0x90, "TactEncodingCtx::decoder");
static_assert(offsetof(TactEncodingCtx, fa0) == 0xA0, "TactEncodingCtx::fa0");
static_assert(offsetof(TactEncodingCtx, fb0) == 0xB0, "TactEncodingCtx::fb0");

struct TactEncStreamVtbl {
    void* fn00[2];
    bool (*is_open)(void* self);
    bool (*is_writable)(void* self);
    void* fn20[6];
    std::uint32_t (*write)(void* self, const void* buf, std::uint64_t len);
    std::uint64_t (*tell)(void* self);
    std::uint32_t (*seek)(void* self, std::uint64_t* pos, std::uint32_t mode);
    void* fn68[4];
    const char* (*name)(void* self);
};

struct TactEncStream {
    TactEncStreamVtbl* vtbl;
};

struct TactEncodedFile {
    std::uint8_t pad00[0x48];
    std::uint64_t espec_ptr;
    TactKey24 ekey;
    std::uint64_t max_out_size;
    std::uint64_t espec_len;
    std::uint64_t handle;
    std::uint8_t pad80[0x18];
    TactEncStream* stream;
    std::uint64_t key_cb;
    std::uint64_t key_ctx;
    std::uint8_t padb0[0x108];
    void* codec;
    std::uint8_t pad1c0[0x18];
    std::uint64_t cur_pos;
};
static_assert(offsetof(TactEncodedFile, espec_ptr) == 0x48, "TactEncodedFile::espec_ptr");
static_assert(offsetof(TactEncodedFile, ekey) == 0x50, "TactEncodedFile::ekey");
static_assert(offsetof(TactEncodedFile, max_out_size) == 0x68, "TactEncodedFile::max_out_size");
static_assert(offsetof(TactEncodedFile, espec_len) == 0x70, "TactEncodedFile::espec_len");
static_assert(offsetof(TactEncodedFile, stream) == 0x98, "TactEncodedFile::stream");
static_assert(offsetof(TactEncodedFile, codec) == 0x1B8, "TactEncodedFile::codec");
static_assert(offsetof(TactEncodedFile, cur_pos) == 0x1D8, "TactEncodedFile::cur_pos");

struct TactRange16 {
    std::uint64_t offset;
    std::uint64_t length;
};

struct TactAsyncParentVtbl {
    void* fn00[18];
    std::uint32_t (*make_resident_range)(void* self, void* token, void* span);
    std::uint32_t (*make_resident_all)(void* self, void* token);
};

struct TactAsyncParent {
    TactAsyncParentVtbl* vtbl;
};

struct TactAsyncEncodedFile {
    void* vtbl;
    volatile long refs;
    std::uint32_t pad0c;
    std::uint8_t inner[0x48];
    std::uint64_t total_size;
    std::uint8_t pad60[0x1C8];
    TactAsyncParent* parent;
    void* scheduler;
    std::uint8_t lock[8];
    std::uint8_t locked;
};
static_assert(offsetof(TactAsyncEncodedFile, inner) == 0x10, "TactAsyncEncodedFile::inner");
static_assert(offsetof(TactAsyncEncodedFile, total_size) == 0x58, "TactAsyncEncodedFile::total_size");
static_assert(offsetof(TactAsyncEncodedFile, parent) == 0x228, "TactAsyncEncodedFile::parent");
static_assert(offsetof(TactAsyncEncodedFile, scheduler) == 0x230, "TactAsyncEncodedFile::scheduler");
static_assert(offsetof(TactAsyncEncodedFile, lock) == 0x238, "TactAsyncEncodedFile::lock");
static_assert(offsetof(TactAsyncEncodedFile, locked) == 0x240, "TactAsyncEncodedFile::locked");

struct TactAsyncAction {
    void* vtbl;
    volatile long refs;
    std::uint32_t pad0c;
    TactAsyncEncodedFile* owner;
    std::uint64_t user_tok;
    std::uint32_t user_tok_extra;
    std::uint32_t pad24;
    TactRange16 range;
    void* token_table;
    std::uint64_t wait_tok;
    std::uint32_t wait_tok_extra;
    std::uint32_t pad4c;
    std::uint32_t status;
};
static_assert(sizeof(TactAsyncAction) == 88, "TactAsyncAction size");

struct TactVfsCFile {
    void* vtbl;
    std::uint8_t pad08[0x08];
    TactRefObj* io;
    std::uint8_t pad18[0x10];
    std::uint64_t entry_offset;
    std::uint64_t key_trunc_len;
    std::uint32_t flags;
    std::uint8_t pad3c[0x10C];
    std::uint8_t span_ctx[16];
    std::uint64_t writer_ctx;
    void* manifest;
    TactRefObj* writer;
    std::uint8_t owner_ctx[8];
};
static_assert(offsetof(TactVfsCFile, io) == 0x10, "TactVfsCFile::io");
static_assert(offsetof(TactVfsCFile, entry_offset) == 0x28, "TactVfsCFile::entry_offset");
static_assert(offsetof(TactVfsCFile, key_trunc_len) == 0x30, "TactVfsCFile::key_trunc_len");
static_assert(offsetof(TactVfsCFile, flags) == 0x38, "TactVfsCFile::flags");
static_assert(offsetof(TactVfsCFile, span_ctx) == 0x148, "TactVfsCFile::span_ctx");
static_assert(offsetof(TactVfsCFile, writer_ctx) == 0x158, "TactVfsCFile::writer_ctx");
static_assert(offsetof(TactVfsCFile, manifest) == 0x160, "TactVfsCFile::manifest");
static_assert(offsetof(TactVfsCFile, writer) == 0x168, "TactVfsCFile::writer");
static_assert(offsetof(TactVfsCFile, owner_ctx) == 0x170, "TactVfsCFile::owner_ctx");

struct TactSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};

struct TactCFileEntry {
    TactKey24 ekey;
    std::uint32_t flags;
    std::uint32_t pad1c;
    std::uint64_t parent_off;
    TactKey24 ckey;
    std::uint32_t c_flags;
};

struct TactVfsWriterInit {
    TactKey24 ekey;
    std::uint64_t flags;
    TactRefObj* io;
    std::uint8_t extra;
    std::uint8_t b0;
    std::uint8_t b1;
};

struct TactVfsWriterParams {
    TactKey24 ckey;
    TactKey24 ekey;
    TactSmallStr name;
    TactRefObj* inner_ref;
    std::uint8_t span_ctx[16];
    TactRefObj* reader;
    std::uint64_t writer_ctx;
};

struct TactManifestHdr {
    void* raw_data;
    std::uint64_t raw_size;
    std::uint8_t valid;
    std::uint8_t pad11[0x5F];
};
static_assert(sizeof(TactManifestHdr) == 112, "TactManifestHdr size");

struct TactVfsSpanOut {
    std::uint32_t c_off;
    std::uint32_t len;
    std::uint64_t key_id;
};

struct TactVfsEntryInfo {
    std::uint32_t status;
    std::uint32_t pad04;
    std::uint64_t count;
};

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
using i32 = std::int32_t;
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_str_copy_14023b150(TactSmallStr* dst, const TactSmallStr* src); // 0x14023BD50
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_kv_begin_1403de060(TactLogBuf* buf); // 0x1403DEC60
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void tact_kv_hdr_1403df750(TactLogBuf* buf, const char* tag, const char* file, std::int32_t line); // 0x1403E0350
extern void tact_kv_end_1403dfa30(TactLogBuf* buf); // 0x1403E0630
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern bool tact_mutex_trylock_1404e0d50(void* lock); // 0x1404E1950
extern void tact_tok_copy_1421674c0(void* dst, std::uint8_t flag); // 0x1421680C0
extern void tact_slot_dtor_142167c90(void* slot); // 0x142168890
extern void tact_action_enqueue_142167fa0(void* sched, void* tok, TactRefObj** act); // 0x142168BA0
extern void tact_cfile_init_sub_142167000(void* mem); // 0x142167C00
extern std::uint32_t tact_codec_create_142168d50(void** out, const void* spec, std::uint64_t spec_len, std::int32_t enc, void* cb, void* ctx); // 0x142169950
extern const void* tact_codec_ekey_14216a290(void* codec); // 0x14216AE90
extern const void* tact_codec_hdr_ptr_14216a2b0(void* codec); // 0x14216AEB0
extern std::uint64_t tact_codec_hdr_size_14216a2f0(void* codec); // 0x14216AEF0
extern bool tact_codec_is_done_14216a320(void* codec); // 0x14216AF20
extern std::uint32_t tact_codec_step_14216a370(void* codec, const void* in, std::uint64_t* in_sz, void* out, std::uint64_t* out_sz); // 0x14216AF70
extern void tact_kv_hash_142177f30(TactLogBuf* log, const TactKvPair* pair); // 0x142178B30
extern void tact_enc_setup_14217a170(TactEncodingTable* tbl, const TactKey24* ekey, const TactKey24* ckey, std::uint64_t ctx, std::uint64_t max_sz, std::uint64_t zero); // 0x14217AD70
extern void* tact_enc_acquire_slot_14217ad70(TactEncodingTable* tbl, void** out_slot, void** out_lock); // 0x14217B970
extern void tact_vfs_free_spans_14217e3d0(TactVfsSpan** slot, TactVfsSpan* ptr); // 0x14217EFD0
extern void tact_log_span_142187aa0(TactLogBuf* log, const void* span); // 0x1421886A0
extern void tact_action_make_142188160(TactRefObj** out, std::int32_t a, std::int32_t b, void* holder, void* fn); // 0x142188D60
extern bool tact_token_bind_14218a970(void* tbl, std::uint64_t tok, std::int32_t a, std::uint64_t b); // 0x14218B570
extern void* tact_token_table_get_14218b0e0(); // 0x14218BCE0
extern void* tact_dec_ctor_14218f6f0(void* mem, std::uint64_t cb, std::uint64_t ctx); // 0x1421902F0
extern void* tact_cipher_alloc_14218f930(std::size_t sz); // 0x142190530
extern void tact_cipher_release_14218fab0(void** slot); // 0x1421906B0
extern void tact_dec_dtor_14218ffb0(void* dec); // 0x142190BB0
extern std::uint32_t tact_dec_decode_all_1421900f0(void* dec, const void* src, std::uint64_t src_sz, void** out_data, std::uint64_t* out_sz, std::int32_t mode); // 0x142190CF0
extern void tact_dec_set_flag_142190570(void* dec); // 0x142191170
using TactKey16 = TactKey24;
extern void tact_dec_set_ekey_142191710(void* dec, const TactKey16* key, std::uint64_t enc_sz, std::uint64_t dec_sz); // 0x142192310
extern void* tact_manifest_alloc_142193c40(std::size_t sz); // 0x142194840
extern void tact_manifest_release_142193ee0(void** slot); // 0x142194AE0
extern void tact_manifest_get_cfile_1421945f0(void* manifest, TactCFileEntry* out, std::uint64_t off, std::uint64_t zero); // 0x1421951F0
extern TactSmallStr* tact_manifest_get_path_142194d10(void* manifest, TactSmallStr* out, std::uint64_t off); // 0x142195910
extern void tact_manifest_get_info_142195020(void* manifest, TactVfsEntryInfo* out, std::uint64_t off); // 0x142195C20
extern void tact_manifest_read_span_1421956d0(void* manifest, TactVfsSpanOut* out, std::uint64_t off, std::uint64_t idx); // 0x1421962D0
extern void tact_manifest_init_1421967b0(TactManifestHdr* hdr); // 0x1421973B0
extern void tact_async_cb_1421a8540(); // 0x1421A9140
extern TactRefObj* tact_vfs_writer_ctor_1421a7b30(void* mem, const TactVfsWriterParams* params); // 0x1421A8730
extern void* tact_vfs_writer_alloc_1421a7d00(std::size_t sz); // 0x1421A8900
extern std::uint32_t tact_async_wait_1421a8900(TactAsyncEncodedFile* file, void* tok); // 0x1421A9500
extern std::uint32_t tact_async_finish_1421a92f0(TactAsyncAction* act); // 0x1421A9EF0
extern void* tact_cfile_alloc_1421a9ca0(std::size_t sz); // 0x1421AA8A0
extern void tact_cfile_setup_1421aa470(void* obj, const TactVfsWriterInit* init); // 0x1421AB070
extern const char* tact_enc_file_name_1421b2e40(const void* inner); // 0x1421B3A40
extern bool tact_enc_is_direct_1421b4800(const void* inner); // 0x1421B5400
extern bool tact_enc_is_resident_1421b4830(const void* inner, const TactRange16* span); // 0x1421B5430
extern void* tact_enc_map_span_1421b51e0(const void* inner, void* out_span, const TactRange16* span); // 0x1421B5DE0
extern const char* tact_err_str_1421ccc60(std::uint32_t err); // 0x1421CD860
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern void tact_log_err_1421cd250(TactLogBuf* log, std::uint32_t err); // 0x1421CDE50
extern void tact_md5_digest_142290420(void* digest, const void* data, std::uint64_t len); // 0x142291020

std::uint32_t fnv1a_tail_hash(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

} // namespace

extern void* g_vfs_tree_vtbl_142911640; // 0x142912240
extern void* g_vfs_cfile_vtbl_142913C08; // 0x142914808
extern void* g_async_act_vtbl_1429151E0; // 0x142915DE0
extern void* g_vfs_tree_free_1432A3C80; // 0x1432A4880
extern void* g_vfs_tree_slab_1432A3EE8; // 0x1432A4AE8
extern std::uint8_t g_vfs_tree_lock_1432A3EF0[]; // 0x1432A4AF0

// 0x14217D9E0 (299B)
std::uint32_t TactEncodingTableLoadESpec(TactEncodingTable* tbl) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";
    auto* buf = static_cast<std::uint8_t*>(
        blz_alloc_tagged_14020a0e0(static_cast<std::uint32_t>(tbl->espec_size) + 1u, 11, kFile, fnv1a_tail_hash(kFile + 1), 1795));
    if (tbl->espec_buf != nullptr) {
        blz_free_14020a400(tbl->espec_buf);
    }
    tbl->espec_buf = buf;
    buf[tbl->espec_size] = 0;

    void* slot = nullptr;
    void* lock = nullptr;
    TactIoReq req{};
    req.op = 4;
    std::memcpy(req.key, &tbl->ekey, sizeof(TactKey24));
    req.offset = tbl->espec_off;
    req.size = tbl->espec_size;
    req.buf = reinterpret_cast<std::uint64_t>(tbl->espec_buf);
    req.flags = static_cast<std::int32_t>(tbl->base_flags | 0x800u);
    req.slot = tact_enc_acquire_slot_14217ad70(tbl, &slot, &lock);
    TactIoRes res{};
    tbl->io->vtbl->submit(tbl->io, &res, &req);
    std::uint32_t ret = 0;
    if (res.code == 16 || res.code == static_cast<std::uint32_t>(-1)) {
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "failed to load the E-Spec, span=%s: %s";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "EncodingTable";
        w57b_LogBegin(&log, kFile, 1808);
        tact_log_span_142187aa0(&log, &req.offset);
        tact_log_err_1421cd250(&log, res.code);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        ret = res.code;
    } else if (res.code != 0 || res.bytes != tbl->espec_size) {
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "failed to load the E-Spec, span=%s, read=%d, expected=%d: %s";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "EncodingTable";
        w57b_LogBegin(&log, kFile, 1814);
        tact_log_span_142187aa0(&log, &req.offset);
        tact_log_i64_1403ddeb0(&log, res.bytes);
        tact_log_i64_1403ddeb0(&log, tbl->espec_size);
        tact_log_err_1421cd250(&log, res.code);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        ret = 1;
    }
    if (lock != nullptr) {
        tact_mutex_unlock_1404e0d40(lock);
    }
    if (slot != nullptr) {
        tact_slot_dtor_142167c90(slot);
        blz_free_sized_14020a260(slot, 48);
    }
    return ret;
}

// 0x14217E2C0 (262B)
bool TactEncodingTableVerifyPageHash(TactEncodingTable* tbl, const void* data, std::uint64_t len, const std::uint64_t expected[2], const void* span) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";
    std::uint64_t actual[2]{};
    tact_md5_digest_142290420(actual, data, len);
    if (actual[0] == expected[0] && actual[1] == expected[1]) {
        return true;
    }
    void* slot = nullptr;
    void* lock = nullptr;
    TactIoReq req{};
    req.op = 2;
    std::memcpy(req.key, &tbl->ekey, sizeof(TactKey24));
    std::memcpy(&req.offset, span, 16);
    req.flags = static_cast<std::int32_t>(tbl->base_flags | 0x200u);
    req.slot = tact_enc_acquire_slot_14217ad70(tbl, &slot, &lock);
    TactIoRes res{};
    tbl->io->vtbl->submit(tbl->io, &res, &req);
    std::uint8_t scratch[4096]{};
    if (res.code != 0) {
        TactLogBuf log{};
        log.fmt = "failed to invalidate bad page %s: %s";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "EncodingTable";
        w57b_LogBegin(&log, kFile, 1860);
        tact_log_span_142187aa0(&log, span);
        tact_log_err_1421cd250(&log, res.code);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
    }
    TactLogBuf log{};
    log.fmt = "|action=make_non_resident%s%s%s%s";
    log.dst = scratch;
    log.cap = sizeof(scratch);
    log.level = 2;
    tact_kv_hdr_1403df750(&log, "EncodingTable", kFile, 1862);
    TactKvLog kv{&log, "|%s=%s", nullptr, 0, 0};
    tact_kv_begin_1403de060(&log);
    kv.dst = log.dst + log.len;
    kv.cap = log.cap - log.len;
    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&kv), "key");
    tact_log_key_1421cd220(reinterpret_cast<TactLogBuf*>(&kv), &tbl->ekey);
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&kv));
    kv = {&log, "|%s=%s", nullptr, 0, 0};
    tact_kv_begin_1403de060(&log);
    kv.dst = log.dst + log.len;
    kv.cap = log.cap - log.len;
    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&kv), "span");
    tact_log_span_142187aa0(reinterpret_cast<TactLogBuf*>(&kv), span);
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&kv));
    TactKvPair h1{"hash1", expected, 16};
    TactKvPair h2{"hash2", actual, 16};
    tact_kv_hash_142177f30(&log, &h1);
    tact_kv_hash_142177f30(&log, &h2);
    tact_kv_end_1403dfa30(&log);
    w57b_LogFlush(&log);
    if (lock != nullptr) {
        tact_mutex_unlock_1404e0d40(lock);
    }
    if (slot != nullptr) {
        tact_slot_dtor_142167c90(slot);
        blz_free_sized_14020a260(slot, 48);
    }
    return false;
}

// 0x14217E1B0 (262B)
std::uint32_t TactEncodingTableVerifyHeader(TactEncodingTable* tbl) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";
    void* slot = nullptr;
    void* lock = nullptr;
    bool locked = false;
    std::uint32_t ret = 0;
    if (tbl->ckey.size != 0) {
        TactIoReq req{};
        if (tbl->max_size == 0) {
            req.op = 8;
            std::memcpy(req.key, &tbl->ckey, sizeof(TactKey24));
            req.flags = static_cast<std::int32_t>(tbl->base_flags | 0xCu);
            tact_enc_acquire_slot_14217ad70(tbl, &slot, &lock);
            locked = true;
            req.slot = tact_enc_acquire_slot_14217ad70(tbl, &slot, &lock);
            TactIoRes res{};
            tbl->io->vtbl->submit(tbl->io, &res, &req);
            if (res.code != 0) {
                std::uint8_t scratch[520]{};
                TactLogBuf log{};
                log.fmt = "failed to check the maxSize of the encoding table";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "EncodingTable";
                w57b_LogBegin(&log, kFile, 1257);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                ret = res.code;
                goto cleanup;
            }
            tbl->max_size = res.value0;
            tact_enc_setup_14217a170(tbl, &tbl->ekey, &tbl->ckey, tbl->table_ctx, tbl->max_size, 0);
            tact_mutex_unlock_1404e0d40(lock);
            locked = false;
            if (slot != nullptr) {
                tact_slot_dtor_142167c90(slot);
                blz_free_sized_14020a260(slot, 48);
                slot = nullptr;
            }
        }
        for (int i = 0; i < 4; ++i) {
            if (tact_mutex_trylock_1404e0d50(tbl->slots[i].lock)) {
                void* s = tbl->slots[i].decoder;
                tbl->slots[i].decoder = nullptr;
                if (s != nullptr) {
                    tact_slot_dtor_142167c90(s);
                    blz_free_sized_14020a260(s, 48);
                }
                tact_mutex_unlock_1404e0d40(tbl->slots[i].lock);
            }
        }
        std::uint8_t hdr_buf[24]{};
        req = {};
        req.op = 4;
        std::memcpy(req.key, &tbl->ekey, sizeof(TactKey24));
        req.size = 22;
        req.buf = reinterpret_cast<std::uint64_t>(hdr_buf);
        req.flags = static_cast<std::int32_t>(tbl->base_flags | 0x800u);
        req.slot = tact_enc_acquire_slot_14217ad70(tbl, &slot, &lock);
        locked = true;
        TactIoRes res{};
        tbl->io->vtbl->submit(tbl->io, &res, &req);
        if (res.code != 0) {
            std::uint8_t scratch[520]{};
            TactLogBuf log{};
            log.fmt = "failed to verify the header of the encoding table";
            log.dst = scratch;
            log.cap = 512;
            log.level = 4;
            log.tag = "EncodingTable";
            w57b_LogBegin(&log, kFile, 1288);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            ret = res.code;
        }
    }
cleanup:
    if (locked && lock != nullptr) {
        tact_mutex_unlock_1404e0d40(lock);
    }
    if (slot != nullptr) {
        tact_slot_dtor_142167c90(slot);
        blz_free_sized_14020a260(slot, 48);
    }
    return ret;
}

// 0x142180380 (304B)
std::uint32_t TactVfsFileTreeCreate(TactVfsTree** out_tree, TactVfsTreeParams* params) {
    static constexpr const char kFreeFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
    static constexpr const char kVfsFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";
    tact_mutex_lock_1404e0d10(g_vfs_tree_lock_1432A3EF0);
    auto* tree = static_cast<TactVfsTree*>(g_vfs_tree_free_1432A3C80);
    if (tree == nullptr) {
        auto* slab = static_cast<TactVfsSlab*>(
            blz_alloc_tagged_14020a0e0(624, 9, kFreeFile, fnv1a_tail_hash(kFreeFile + 1), 137));
        if (slab != nullptr) {
            auto* slots = reinterpret_cast<TactVfsTree*>(slab->data);
            for (int i = 0; i < 4; ++i) {
                slots[i].slab = nullptr;
            }
            slab->next = static_cast<TactVfsSlab*>(g_vfs_tree_slab_1432A3EE8);
            slab->active = 0;
            g_vfs_tree_slab_1432A3EE8 = slab;
            for (int i = 0; i < 3; ++i) {
                slots[i].next_free = &slots[i + 1];
                slots[i].slab = slab;
            }
            slots[3].next_free = static_cast<TactVfsTree*>(g_vfs_tree_free_1432A3C80);
            slots[3].slab = slab;
            g_vfs_tree_free_1432A3C80 = &slots[0];
        }
        tree = static_cast<TactVfsTree*>(g_vfs_tree_free_1432A3C80);
    }
    g_vfs_tree_free_1432A3C80 = tree->next_free;
    if (tree->slab != nullptr) {
        ++tree->slab->active;
    }
    tact_mutex_unlock_1404e0d40(g_vfs_tree_lock_1432A3EF0);

    tree->vtbl = &g_vfs_tree_vtbl_142911640;
    tree->refs = 0;
    tree->raw_data = params->raw_data;
    params->raw_data = nullptr;
    tree->raw_size = params->raw_size;
    tree->io = params->io;
    tree->io_extra = params->io_extra;
    params->io = nullptr;
    params->io_extra = nullptr;
    tree->ekey = params->ekey;
    tree->manifest_esize = params->manifest_esize;
    tree->key_trunc_len = params->key_trunc_len;
    tree->pad58 = params->pad58;
    tree->key_cb = params->key_cb;
    tree->key_ctx = params->key_ctx;
    tree->flag_68 = params->flag_68;
    tree->manifest = nullptr;
    tree->tree_flags = 0;
    _InterlockedExchangeAdd(&tree->refs, 1);

    std::uint32_t err = 0;
    std::uint8_t scratch[520]{};
    if (tree->raw_data == nullptr) {
        if (tree->io == nullptr || tree->ekey.size == 0) {
            TactLogBuf log{};
            log.fmt = "missing parameters in creation of VFSFileTree";
            log.dst = scratch;
            log.cap = 512;
            log.level = 4;
            log.tag = "VFSFileTree";
            w57b_LogBegin(&log, kVfsFile, 82);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            err = 2;
            goto fail;
        }
        if (tree->manifest_esize == 0) {
            TactLogBuf log{};
            log.fmt = "missing manifest E-size in creation of VFSFileTree";
            log.dst = scratch;
            log.cap = 512;
            log.level = 3;
            log.tag = "VFSFileTree";
            w57b_LogBegin(&log, kVfsFile, 90);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            TactIoReq req{};
            req.op = 8;
            std::memcpy(req.key, &tree->ekey, sizeof(TactKey24));
            if ((tree->tree_flags & 4u) != 0) req.flags |= 5;
            TactIoRes res{};
            tree->io->vtbl->submit(tree->io, &res, &req);
            if (res.code != 0) {
                err = res.code;
                if ((err - 5) > 1 && err != 18) {
                    log = {};
                    log.fmt = "failed to get manifest E-size for manifest %s in creation of VFSFileTree";
                    log.dst = scratch;
                    log.cap = 512;
                    log.level = 4;
                    log.tag = "VFSFileTree";
                    w57b_LogBegin(&log, kVfsFile, 101);
                    tact_log_key_1421cd220(&log, &tree->ekey);
                    w57b_LogEnd(&log);
                    w57b_LogFlush(&log);
                }
                goto fail;
            }
            tree->manifest_esize = res.value0;
        }
        void* buf = blz_alloc_tagged_14020a0e0(tree->manifest_esize, 11, kVfsFile, fnv1a_tail_hash(kVfsFile + 1), 108);
        TactIoReq req{};
        req.op = 4;
        std::memcpy(req.key, &tree->ekey, sizeof(TactKey24));
        req.size = tree->manifest_esize;
        req.buf = reinterpret_cast<std::uint64_t>(buf);
        req.flags = (tree->tree_flags & 4u) ? 5 : 0;
        TactIoRes res{};
        tree->io->vtbl->submit(tree->io, &res, &req);
        if (res.code != 0) {
            err = res.code;
            if (err > 22 || ((4456544u >> err) & 1u) == 0) {
                TactLogBuf log{};
                log.fmt = "failed to get manifest data for manifest %s in creation of VFSFileTree";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "VFSFileTree";
                w57b_LogBegin(&log, kVfsFile, 126);
                tact_log_key_1421cd220(&log, &tree->ekey);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
            }
            if (buf != nullptr) blz_free_14020a400(buf);
            goto fail;
        }
        std::uint8_t dec[264]{};
        tact_dec_ctor_14218f6f0(dec, tree->key_cb, tree->key_ctx);
        TactKey24 key = tree->ekey;
        if (params->key_trunc_len != 0 && tree->key_trunc_len < key.size) {
            key.size = static_cast<std::uint8_t>(tree->key_trunc_len);
        }
        dec[0x80] = 1;
        tact_dec_set_ekey_142191710(dec, &key, tree->manifest_esize, static_cast<std::uint64_t>(-1));
        err = tact_dec_decode_all_1421900f0(dec, buf, tree->manifest_esize, &tree->raw_data, &tree->raw_size, 2);
        if (err != 0) {
            if (err != 18) {
                TactLogBuf log{};
                log.fmt = "failed to decode manifest E-key %s in creation of VFSFileTree: %s";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "VFSFileTree";
                w57b_LogBegin(&log, kVfsFile, 149);
                tact_log_key_1421cd220(&log, &tree->ekey);
                tact_log_str_1403ddda0(&log, tact_err_str_1421ccc60(err));
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
            }
            tact_dec_dtor_14218ffb0(dec);
            void* hdr_buf = *reinterpret_cast<void**>(dec + 0x28);
            if (hdr_buf != nullptr) blz_free_14020a400(hdr_buf);
            if (buf != nullptr) blz_free_14020a400(buf);
            goto fail;
        }
        tact_dec_dtor_14218ffb0(dec);
        void* hdr_buf = *reinterpret_cast<void**>(dec + 0x28);
        if (hdr_buf != nullptr) blz_free_14020a400(hdr_buf);
        if (buf != nullptr) blz_free_14020a400(buf);
    }
    {
        auto* hdr = static_cast<TactManifestHdr*>(tact_manifest_alloc_142193c40(sizeof(TactManifestHdr)));
        if (hdr != nullptr) {
            std::memset(hdr, 0, sizeof(*hdr));
            hdr->raw_data = tree->raw_data;
            hdr->raw_size = tree->raw_size;
            tact_manifest_init_1421967b0(hdr);
        }
        void* old = tree->manifest;
        tree->manifest = hdr;
        if (old != nullptr) {
            tact_manifest_release_142193ee0(&tree->manifest);
            hdr = static_cast<TactManifestHdr*>(tree->manifest);
        }
        if (hdr->valid == 0) {
            TactLogBuf log{};
            log.fmt = "corrupted manifest header (E-key %s) in creation of VFSFileTree";
            log.dst = scratch;
            log.cap = 512;
            log.level = 4;
            log.tag = "VFSFileTree";
            w57b_LogBegin(&log, kVfsFile, 160);
            tact_log_key_1421cd220(&log, &tree->ekey);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            err = 17;
            goto fail;
        }
        if (*out_tree != nullptr) {
            auto* ref = reinterpret_cast<TactRefObj*>(*out_tree);
            if (_InterlockedExchangeAdd(&ref->refs, -1) == 1) {
                ref->vtbl->dtor(ref, 1);
            }
        }
        *out_tree = tree;
        return 0;
    }
fail:
    if (_InterlockedExchangeAdd(&tree->refs, -1) == 1) {
        auto* ref = reinterpret_cast<TactRefObj*>(tree);
        ref->vtbl->dtor(ref, 1);
    }
    return err;
}

// 0x142180BD0 (277B)
std::uint32_t TactVfsFileInitSpans(TactVfsFile* file) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";
    void* manifest = file->tree->manifest;
    TactVfsEntryInfo info{};
    tact_manifest_get_info_142195020(manifest, &info, file->entry_offset);
    std::uint8_t scratch[536]{};
    if (info.status == 2) {
        TactLogBuf log{};
        log.fmt = "VFSFile created for deleted file at entry offset %d";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "VFSFile";
        w57b_LogBegin(&log, kFile, 918);
        tact_log_i64_1403ddeb0(&log, file->entry_offset);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        file->last_err = 2;
        return 2;
    }
    if (info.status != 1) {
        TactLogBuf log{};
        log.fmt = "VFSFile created for invalid entry offset %d";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "VFSFile";
        w57b_LogBegin(&log, kFile, 926);
        tact_log_i64_1403ddeb0(&log, file->entry_offset);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        file->last_err = 2;
        return 2;
    }
    const std::uint64_t count = info.count;
    file->span_count = count;
    TactVfsSpan* spans = file->inline_spans;
    if (count > 2) {
        const std::uint64_t alloc_sz = (count <= 0x0666666666666666ULL) ? (40 * count + 8) : static_cast<std::uint64_t>(-1);
        auto* raw = static_cast<std::uint64_t*>(blz_alloc_tagged_14020a0e0(alloc_sz, 11, kFile, fnv1a_tail_hash(kFile + 1), 936));
        if (raw != nullptr) {
            *raw = count;
            spans = reinterpret_cast<TactVfsSpan*>(raw + 1);
            std::memset(spans, 0, count * sizeof(TactVfsSpan));
        } else {
            spans = nullptr;
        }
        TactVfsSpan* old = file->heap_spans;
        file->heap_spans = spans;
        if (old != nullptr) {
            tact_vfs_free_spans_14217e3d0(&file->heap_spans, old);
            spans = file->heap_spans;
        }
    }
    file->spans = spans;
    std::uint64_t total = 0;
    for (std::uint64_t i = 0; i < count; ++i) {
        TactVfsSpanOut so{};
        tact_manifest_read_span_1421956d0(manifest, &so, file->entry_offset, i);
        TactVfsSpan& dst = file->spans[i];
        dst.offset = total;
        dst.c_offset = so.c_off;
        dst.length = so.len;
        dst.key_id = so.key_id;
        total += so.len;
    }
    file->total_size = total;
    return 0;
}

// 0x142171960 (272B)
void TactEncodingContextReset(TactEncodingCtx* ctx, const std::uint8_t k1[24], const std::uint8_t k2[24], const std::uint8_t* cfg) {
    _InterlockedExchange(&ctx->state, 1);
    std::memcpy(ctx->key1, k1, 24);
    std::memcpy(ctx->key2, k2, 24);
    ctx->f50 = 0;
    ctx->f58 = 0;
    ctx->f60 = 0;
    ctx->f78 = 0;
    ctx->flag_80 = 0;
    ctx->f88 = 0;
    void* mem = tact_cipher_alloc_14218f930(264);
    void* dec = mem ? tact_dec_ctor_14218f6f0(mem, *reinterpret_cast<const std::uint64_t*>(cfg + 1520), 0) : nullptr;
    const std::uint32_t cmp_len = *reinterpret_cast<const std::uint32_t*>(cfg + 2072);
    if (cmp_len != 0) {
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(dec) + 256) = cmp_len;
    }
    if (cfg[97] != 0) {
        tact_dec_set_flag_142190570(dec);
    }
    void* old = ctx->decoder;
    ctx->decoder = dec;
    if (old != nullptr) {
        tact_cipher_release_14218fab0(&ctx->decoder);
    }
    ctx->fb0 = 0;
    ctx->fa0 = static_cast<std::uint64_t>(-1);
}

// 0x1421B5FA0 (295B)
std::uint32_t TactEncodedFileWriteEncoded(TactEncodedFile* file, const std::uint8_t* data, std::uint64_t size) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
    TactEncStream* stream = file->stream;
    if (file->handle == 0 || !stream->vtbl->is_open(stream) || !stream->vtbl->is_writable(stream)) {
        return 2;
    }
    if (file->codec == nullptr) {
        const std::uint32_t err = tact_codec_create_142168d50(
            &file->codec,
            reinterpret_cast<const void*>(file->espec_ptr),
            file->espec_len,
            1,
            reinterpret_cast<void*>(file->key_cb),
            reinterpret_cast<void*>(file->key_ctx));
        if (err != 0) {
            return err;
        }
    }
    if (size == 0) {
        return 0;
    }
    void* codec = file->codec;
    const std::uint64_t hdr_sz = tact_codec_hdr_size_14216a2f0(codec);
    std::uint8_t out_buf[4096]{};
    std::uint64_t consumed = 0;
    std::uint64_t in_sz = size;
    std::uint64_t out_sz = sizeof(out_buf);
    std::uint32_t err = tact_codec_step_14216a370(codec, data, &in_sz, out_buf, &out_sz);
    if (err != 0) {
        return err;
    }
    for (;;) {
        consumed += in_sz;
        const std::uint64_t write_pos = hdr_sz + *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(codec) + 32);
        if (file->max_out_size != 0 && write_pos + out_sz > file->max_out_size) {
            std::uint8_t scratch[520]{};
            TactLogBuf log{};
            log.fmt = "file encoding failed for '%s': output data overrun";
            log.dst = scratch;
            log.cap = 512;
            log.level = 4;
            log.tag = "EncodedFile";
            w57b_LogBegin(&log, kFile, 1036);
            tact_log_str_1403ddda0(&log, stream->vtbl->name(stream));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return 16;
        }
        if (write_pos != stream->vtbl->tell(stream)) {
            std::uint64_t seek_pos = write_pos;
            err = stream->vtbl->seek(stream, &seek_pos, 0);
            if (err != 0) return err;
            file->cur_pos = 0;
        }
        err = stream->vtbl->write(stream, out_buf, out_sz);
        if (err != 0) return err;
        if (in_sz == 0 && out_sz == 0) break;
        out_sz = sizeof(out_buf);
        in_sz = size - consumed;
        err = tact_codec_step_14216a370(codec, data, &in_sz, out_buf, &out_sz);
        if (err != 0) return err;
    }
    if (consumed < size) {
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "file encoding failed for '%s': unprocessed input data";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "EncodedFile";
        w57b_LogBegin(&log, kFile, 1058);
        tact_log_str_1403ddda0(&log, stream->vtbl->name(stream));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 16;
    }
    if (!tact_codec_is_done_14216a320(codec)) {
        return 0;
    }
    std::uint64_t zero_pos = 0;
    err = stream->vtbl->seek(stream, &zero_pos, 0);
    if (err != 0) return err;
    err = stream->vtbl->write(stream, tact_codec_hdr_ptr_14216a2b0(codec), hdr_sz);
    if (err != 0) return err;
    if (file->ekey.size != 0) {
        TactKey24 actual{};
        std::memcpy(actual.bytes, tact_codec_ekey_14216a290(codec), 16);
        actual.size = (file->ekey.size < 16) ? file->ekey.size : 16;
        if (actual.size != file->ekey.size || std::memcmp(actual.bytes, file->ekey.bytes, actual.size) != 0) {
            std::uint8_t scratch[520]{};
            TactLogBuf log{};
            log.fmt = "E-key mismatch after writing encoded file (expected %s, actual %s)";
            log.dst = scratch;
            log.cap = 512;
            log.level = 4;
            log.tag = "EncodedFile";
            w57b_LogBegin(&log, kFile, 1079);
            tact_log_key_1421cd220(&log, &file->ekey);
            tact_log_key_1421cd220(&log, &actual);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return 16;
        }
    }
    return 0;
}

// 0x1421A9D10 (262B)
std::uint32_t TactAsyncEncodedFileMakeResident(TactAsyncEncodedFile* file, void* token, const TactRange16* span) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncEncodedFile.cpp";
    static constexpr const char kActFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\Action.h";
    bool hold_lock = true;
    tact_mutex_lock_1404e0d10(file->lock);
    std::uint32_t ret = 0;
    if (file->parent == nullptr || file->scheduler == nullptr) {
        ret = 3;
        tact_mutex_unlock_1404e0d40(file->lock);
        return ret;
    }
    if (file->locked != 0) {
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "MakeResident() called on locked file '%s'";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "AsyncEncodedFile";
        w57b_LogBegin(&log, kFile, 380);
        tact_log_str_1403ddda0(&log, tact_enc_file_name_1421b2e40(file->inner));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        tact_mutex_unlock_1404e0d40(file->lock);
        return 27;
    }
    if (span->offset == 0 && span->length == file->total_size) {
        ret = file->parent->vtbl->make_resident_all(file->parent, token);
        tact_mutex_unlock_1404e0d40(file->lock);
        return ret;
    }
    if (tact_enc_is_resident_1421b4830(file->inner, span)) {
        tact_mutex_unlock_1404e0d40(file->lock);
        return 0;
    }
    if (tact_enc_is_direct_1421b4800(file->inner)) {
        std::uint8_t mapped[16]{};
        ret = file->parent->vtbl->make_resident_range(file->parent, token, tact_enc_map_span_1421b51e0(file->inner, mapped, span));
        tact_mutex_unlock_1404e0d40(file->lock);
        return ret;
    }
    auto* act = static_cast<TactAsyncAction*>(
        blz_alloc_tagged_14020a0e0(sizeof(TactAsyncAction), 11, kFile, fnv1a_tail_hash(kFile + 1), 457));
    if (act != nullptr) {
        std::uint64_t tok_copy = 0;
        tact_tok_copy_1421674c0(token, 1);
        act->vtbl = &g_async_act_vtbl_1429151E0;
        act->refs = 0;
        act->owner = file;
        _InterlockedExchangeAdd(&file->refs, 1);
        act->user_tok = 0;
        act->user_tok_extra = 0;
        _InterlockedExchange64(reinterpret_cast<volatile __int64*>(&act->user_tok), static_cast<__int64>(tok_copy));
        act->range = *span;
        act->token_table = tact_token_table_get_14218b0e0();
        act->wait_tok = 0;
        act->wait_tok_extra = 0;
        act->status = 0;
        file->locked = 1;
        tact_tok_copy_1421674c0(&act->user_tok, 1);
        if (tact_token_bind_14218a970(act->token_table, tok_copy, 1, 0)) {
            tact_mutex_unlock_1404e0d40(file->lock);
            hold_lock = false;
        } else {
            act->status = 1;
        }
        _InterlockedIncrement(&act->refs);
        _InterlockedIncrement(&act->refs);
    }
    _InterlockedIncrement(&act->refs);
    auto** holder = static_cast<TactAsyncAction**>(
        blz_alloc_tagged_14020a0e0(8, 9, kActFile, fnv1a_tail_hash(kActFile + 1), 156));
    if (holder != nullptr) {
        *holder = act;
        _InterlockedIncrement(&act->refs);
    }
    TactRefObj* dispatch = nullptr;
    tact_action_make_142188160(&dispatch, 0, 0, holder, reinterpret_cast<void*>(&tact_async_cb_1421a8540));
    tact_action_enqueue_142167fa0(act->owner->scheduler, &act->wait_tok, &dispatch);
    if (dispatch != nullptr && _InterlockedExchangeAdd(&dispatch->refs, -1) == 1) {
        dispatch->vtbl->dtor(dispatch, 1);
    }
    if (_InterlockedExchangeAdd(&act->refs, -1) == 1) {
        reinterpret_cast<TactRefObj*>(act)->vtbl->dtor(act, 1);
    }
    ret = tact_async_wait_1421a8900(act->owner, &act->wait_tok);
    act->status = ret;
    if (ret == 0) {
        ret = tact_async_finish_1421a92f0(act);
    }
    if (_InterlockedExchangeAdd(&act->refs, -1) == 1) {
        reinterpret_cast<TactRefObj*>(act)->vtbl->dtor(act, 1);
    }
    if (_InterlockedExchangeAdd(&act->refs, -1) == 1) {
        reinterpret_cast<TactRefObj*>(act)->vtbl->dtor(act, 1);
    }
    if (hold_lock) {
        tact_mutex_unlock_1404e0d40(file->lock);
    }
    return ret;
}

// 0x142199050 (262B)
void TactVfsCFileOpenWriter(TactVfsCFile* file) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSCFile.cpp";
    TactCFileEntry entry{};
    tact_manifest_get_cfile_1421945f0(file->manifest, &entry, file->entry_offset, 0);
    std::uint8_t scratch[520]{};
    if (entry.ekey.size == 0) {
        TactLogBuf log{};
        log.fmt = "failed to get C-file entry at offset %d";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "VFS";
        w57b_LogBegin(&log, kFile, 263);
        tact_log_i64_1403ddeb0(&log, file->entry_offset);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return;
    }
    TactVfsWriterInit init{};
    init.ekey = entry.ekey;
    init.flags = entry.flags;
    init.io = file->io;
    if (init.io != nullptr) {
        init.io->vtbl->add_ref(init.io);
    }
    init.extra = 0;
    init.b0 = 0;
    init.b1 = 1;
    auto* cfile_mem = tact_cfile_alloc_1421a9ca0(192);
    TactRefObj* reader = nullptr;
    if (cfile_mem != nullptr) {
        auto* raw = static_cast<std::uint8_t*>(cfile_mem);
        std::memset(raw, 0, 192);
        *reinterpret_cast<void**>(raw) = &g_vfs_cfile_vtbl_142913C08;
        std::memcpy(raw + 16, &init.ekey, sizeof(TactKey24));
        *reinterpret_cast<TactRefObj**>(raw + 104) = init.io;
        if (init.io != nullptr) init.io->vtbl->add_ref(init.io);
        *reinterpret_cast<std::uint64_t*>(raw + 112) = static_cast<std::uint64_t>(-1);
        tact_cfile_init_sub_142167000(raw + 136);
        *reinterpret_cast<std::uint16_t*>(raw + 188) = 256;
        tact_cfile_setup_1421aa470(raw, &init);
        reader = reinterpret_cast<TactRefObj*>(raw);
        _InterlockedExchangeAdd(&reader->refs, 1);
    }
    reader->vtbl->set_owner(reader, file->owner_ctx);

    TactVfsWriterParams params{};
    params.name.data = params.name.inline_buf;
    params.name.cap_flags = 0x800000000000000FULL;
    params.ckey = entry.ckey;
    params.ckey.pad11[0] = 0;
    std::memcpy(params.ckey.bytes + 16, &entry.c_flags, 4);
    params.ekey = entry.ekey;
    if (file->key_trunc_len != 0 && entry.ekey.size > file->key_trunc_len) {
        params.ekey.size = static_cast<std::uint8_t>(file->key_trunc_len);
    }
    if ((file->flags & 2u) != 0 && entry.parent_off == static_cast<std::uint64_t>(-1)) {
        TactLogBuf log{};
        log.fmt = "file with E-key %s cannot be opened for writing (not supported by manifest)";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "VFS";
        w57b_LogBegin(&log, kFile, 292);
        tact_log_key_1421cd220(&log, &entry.ekey);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
    } else {
        if ((file->flags & 2u) != 0) {
            TactSmallStr path{};
            tact_manifest_get_path_142194d10(file->manifest, &path, entry.parent_off);
            tact_str_copy_14023b150(&params.name, &path);
            if (static_cast<std::int64_t>(path.cap_flags) >= 0) {
                w57a_SMemFree(path.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
            }
        }
        std::memcpy(params.span_ctx, file->span_ctx, 16);
        params.reader = reader;
        _InterlockedExchangeAdd(&reader->refs, 1);
        params.writer_ctx = file->writer_ctx;
        void* wmem = tact_vfs_writer_alloc_1421a7d00(584);
        TactRefObj* writer = wmem ? tact_vfs_writer_ctor_1421a7b30(wmem, &params) : nullptr;
        if (writer != nullptr) {
            _InterlockedExchangeAdd(&writer->refs, 1);
        }
        if (file->writer != nullptr && _InterlockedExchangeAdd(&file->writer->refs, -1) == 1) {
            file->writer->vtbl->dtor(file->writer, 1);
        }
        file->writer = writer;
        writer->vtbl->set_owner(writer, file->owner_ctx);
    }
    if (params.reader != nullptr && _InterlockedExchangeAdd(&params.reader->refs, -1) == 1) {
        params.reader->vtbl->dtor(params.reader, 1);
    }
    if (params.inner_ref != nullptr && _InterlockedExchangeAdd(&params.inner_ref->refs, -1) == 1) {
        params.inner_ref->vtbl->dtor(params.inner_ref, 1);
    }
    if (static_cast<std::int64_t>(params.name.cap_flags) >= 0) {
        w57a_SMemFree(params.name.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    if (reader != nullptr && _InterlockedExchangeAdd(&reader->refs, -1) == 1) {
        reader->vtbl->dtor(reader, 1);
    }
    if (init.io != nullptr) {
        init.io->vtbl->release(init.io);
    }
}

} // namespace wow::data
