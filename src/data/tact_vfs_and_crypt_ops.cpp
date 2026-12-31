#include "wow/data.h"

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {
namespace {

struct TactKeyBuf {
    std::uint8_t size;
    std::uint8_t bytes[16];
    std::uint8_t pad11[7];
};
static_assert(sizeof(TactKeyBuf) == 24, "TactKeyBuf size");

struct TactSmallStr2 {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(TactSmallStr2) == 0x28, "TactSmallStr2 size");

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

struct TactSpan16 {
    std::uint64_t off;
    std::uint64_t len;
};

struct TactSpanLoc {
    std::uint64_t offset;
    std::uint32_t size;
    std::uint32_t archive_idx;
};

struct TactWriteReq {
    std::uint8_t pad00[0x04];
    std::uint8_t key_full[10];
    std::uint8_t pad0e[0x12];
    std::uint8_t span_state[0x18];
    const void* src_buf;
    std::uint64_t pad40;
    std::uint32_t flags;
};
static_assert(offsetof(TactWriteReq, key_full) == 0x04, "TactWriteReq::key_full");
static_assert(offsetof(TactWriteReq, span_state) == 0x20, "TactWriteReq::span_state");
static_assert(offsetof(TactWriteReq, src_buf) == 0x38, "TactWriteReq::src_buf");
static_assert(offsetof(TactWriteReq, flags) == 0x48, "TactWriteReq::flags");

struct TactWriteRes {
    std::uint32_t err;
    std::uint32_t pad04;
    std::uint64_t z0;
    std::uint64_t z1;
    std::uint32_t z2;
    std::uint8_t flag;
};

struct TactIdxVtbl {
    void* fn00[4];
    std::uint32_t (*query_key)(void* self, std::int32_t a, std::int32_t b, const void* key_ptr,
                               std::int32_t c, std::uint64_t* cb, std::uint8_t d);
    void* fn28[5];
    std::uint32_t (*update_key)(void* self, const void* key, const void* span, bool flag, std::uint8_t z);
};
static_assert(offsetof(TactIdxVtbl, query_key) == 0x20, "TactIdxVtbl::query_key");
static_assert(offsetof(TactIdxVtbl, update_key) == 0x50, "TactIdxVtbl::update_key");

struct TactIdxObj {
    TactIdxVtbl* vtbl;
};

struct TactContainerHandler {
    std::uint8_t pad00[0x10];
    TactIdxObj* idx;
    std::uint8_t pad18[0x08];
    std::uint8_t store[0x78];
    std::uint8_t has_header;
};
static_assert(offsetof(TactContainerHandler, idx) == 0x10, "TactContainerHandler::idx");
static_assert(offsetof(TactContainerHandler, store) == 0x20, "TactContainerHandler::store");
static_assert(offsetof(TactContainerHandler, has_header) == 0x98, "TactContainerHandler::has_header");

struct TactFnVtbl2 {
    void (*destroy)(void* self, std::int32_t del);
};

struct TactVfsIterState {
    void* manifest;
    std::uint8_t pad08[0x78];
    std::uint8_t path_buf[0xEA0];
    std::uint64_t* node_stack;
    std::uint64_t padf28;
    std::uint64_t stack_depth;
    std::uint8_t entry_buf[0x68];
    std::uint16_t max_depth;
    std::uint16_t padfa2;
    std::uint32_t padfa4;
    std::uint8_t padfa8[0x08];
    std::uint8_t done;
    std::uint8_t is_dir;
    std::uint8_t padfb2[0x02];
    std::uint32_t last_err;
    std::uint32_t flags;
    std::uint32_t padfbc;
    std::uint64_t cur_depth;
};
static_assert(offsetof(TactVfsIterState, path_buf) == 0x80, "TactVfsIterState::path_buf");
static_assert(offsetof(TactVfsIterState, node_stack) == 0xF20, "TactVfsIterState::node_stack");
static_assert(offsetof(TactVfsIterState, stack_depth) == 0xF30, "TactVfsIterState::stack_depth");
static_assert(offsetof(TactVfsIterState, entry_buf) == 0xF38, "TactVfsIterState::entry_buf");
static_assert(offsetof(TactVfsIterState, max_depth) == 0xFA0, "TactVfsIterState::max_depth");
static_assert(offsetof(TactVfsIterState, done) == 0xFB0, "TactVfsIterState::done");
static_assert(offsetof(TactVfsIterState, is_dir) == 0xFB1, "TactVfsIterState::is_dir");
static_assert(offsetof(TactVfsIterState, last_err) == 0xFB4, "TactVfsIterState::last_err");
static_assert(offsetof(TactVfsIterState, flags) == 0xFB8, "TactVfsIterState::flags");
static_assert(offsetof(TactVfsIterState, cur_depth) == 0xFC0, "TactVfsIterState::cur_depth");

struct TactVfsIterHandle {
    std::uint8_t pad00[0x18];
    TactVfsIterState* state;
};

struct TactPathObj {
    std::uint8_t segs[32];
    void* seg_heap;
    char inline_chars[64];
    char* char_heap;
    std::uint16_t seg_count;
    std::uint16_t char_len;
};
static_assert(offsetof(TactPathObj, seg_heap) == 0x20, "TactPathObj::seg_heap");
static_assert(offsetof(TactPathObj, inline_chars) == 0x28, "TactPathObj::inline_chars");
static_assert(offsetof(TactPathObj, char_heap) == 0x68, "TactPathObj::char_heap");
static_assert(offsetof(TactPathObj, seg_count) == 0x70, "TactPathObj::seg_count");
static_assert(offsetof(TactPathObj, char_len) == 0x72, "TactPathObj::char_len");

struct TactPathRange {
    std::uint64_t seg_start;
    std::uint64_t char_start;
    std::uint64_t seg_end;
    std::uint64_t char_end;
};

struct TactEncStreamVtbl {
    void* fn00[2];
    bool (*is_open)(void* self);
    bool (*is_writable)(void* self);
    void* fn20[6];
    std::uint32_t (*write)(void* self, const void* data, std::uint64_t len);
    std::uint64_t (*tell)(void* self);
    std::uint32_t (*seek)(void* self, const std::uint64_t* pos, std::int32_t origin);
    void* fn68[4];
    const char* (*name)(void* self);
};
static_assert(offsetof(TactEncStreamVtbl, write) == 0x50, "TactEncStreamVtbl::write");
static_assert(offsetof(TactEncStreamVtbl, tell) == 0x58, "TactEncStreamVtbl::tell");
static_assert(offsetof(TactEncStreamVtbl, seek) == 0x60, "TactEncStreamVtbl::seek");
static_assert(offsetof(TactEncStreamVtbl, name) == 0x88, "TactEncStreamVtbl::name");

struct TactEncStreamObj {
    TactEncStreamVtbl* vtbl;
};

struct TactEncodedFileBase {
    std::uint8_t pad00[0x48];
    void* codec_cfg;
    TactKeyBuf ekey;
    std::uint64_t max_out;
    std::uint64_t enc_arg;
    std::uint64_t flag78;
    std::uint8_t pad80[0x18];
    TactEncStreamObj* stream;
    std::uint64_t crypt_a;
    std::uint64_t crypt_b;
    std::uint8_t padb0[0x108];
    void* codec;
    std::uint8_t pad1c0[0x18];
    std::uint64_t pos_cache;
};
static_assert(offsetof(TactEncodedFileBase, codec_cfg) == 0x48, "TactEncodedFileBase::codec_cfg");
static_assert(offsetof(TactEncodedFileBase, ekey) == 0x50, "TactEncodedFileBase::ekey");
static_assert(offsetof(TactEncodedFileBase, max_out) == 0x68, "TactEncodedFileBase::max_out");
static_assert(offsetof(TactEncodedFileBase, enc_arg) == 0x70, "TactEncodedFileBase::enc_arg");
static_assert(offsetof(TactEncodedFileBase, flag78) == 0x78, "TactEncodedFileBase::flag78");
static_assert(offsetof(TactEncodedFileBase, stream) == 0x98, "TactEncodedFileBase::stream");
static_assert(offsetof(TactEncodedFileBase, crypt_a) == 0xA0, "TactEncodedFileBase::crypt_a");
static_assert(offsetof(TactEncodedFileBase, codec) == 0x1B8, "TactEncodedFileBase::codec");
static_assert(offsetof(TactEncodedFileBase, pos_cache) == 0x1D8, "TactEncodedFileBase::pos_cache");

struct TactCodecHdr {
    std::uint8_t pad00[0x20];
    std::uint64_t data_pos;
};

struct TactCryptFrame {
    std::uint8_t pad00[0x28];
    std::uint64_t key_len;
    std::uint8_t pad30[0x08];
    std::int32_t mode;
    std::uint8_t state[274];
    std::uint8_t pad14e[2];
    std::uint64_t base_off;
    std::uint64_t pad158;
    void* decoder;
};
static_assert(offsetof(TactCryptFrame, key_len) == 0x28, "TactCryptFrame::key_len");
static_assert(offsetof(TactCryptFrame, mode) == 0x38, "TactCryptFrame::mode");
static_assert(offsetof(TactCryptFrame, state) == 0x3C, "TactCryptFrame::state");
static_assert(offsetof(TactCryptFrame, base_off) == 0x150, "TactCryptFrame::base_off");
static_assert(offsetof(TactCryptFrame, decoder) == 0x160, "TactCryptFrame::decoder");

struct TactCryptSlab {
    std::uint8_t entries[8][376];
    TactCryptSlab* next;
    std::uint32_t active;
};
static_assert(offsetof(TactCryptSlab, next) == 3008, "TactCryptSlab::next");
static_assert(offsetof(TactCryptSlab, active) == 3016, "TactCryptSlab::active");
static_assert(sizeof(TactCryptSlab) == 3024, "TactCryptSlab size");

struct TactCryptEntry {
    TactCryptEntry* next;
    std::uint8_t pad08[0x08];
    std::uint64_t iv_len;
    std::uint8_t key[16];
    std::uint64_t key_len;
    std::uint8_t pad30[0x08];
    std::int32_t mode;
    std::uint8_t pad3c[0x11C];
    std::uint64_t hdr_len;
    void* cipher;
    std::uint16_t flags;
    std::uint8_t pad16a[0x06];
    TactCryptSlab* slab;
};
static_assert(offsetof(TactCryptEntry, iv_len) == 0x10, "TactCryptEntry::iv_len");
static_assert(offsetof(TactCryptEntry, key) == 0x18, "TactCryptEntry::key");
static_assert(offsetof(TactCryptEntry, key_len) == 0x28, "TactCryptEntry::key_len");
static_assert(offsetof(TactCryptEntry, mode) == 0x38, "TactCryptEntry::mode");
static_assert(offsetof(TactCryptEntry, hdr_len) == 0x158, "TactCryptEntry::hdr_len");
static_assert(offsetof(TactCryptEntry, cipher) == 0x160, "TactCryptEntry::cipher");
static_assert(offsetof(TactCryptEntry, slab) == 0x170, "TactCryptEntry::slab");

struct TactCryptProviderVtbl {
    void* fn00;
    std::uint64_t (*derive_key)(void* self, const void* name, std::uint64_t name_len, void* out_key,
                                std::uint64_t max_key, void* ctx, const void* iv);
};

struct TactCryptProvider {
    TactCryptProviderVtbl* vtbl;
};

struct TactRefObj2 {
    void (**vtbl)(void* self, std::int32_t del);
    volatile long refs;
};

struct TactVfsFileObj {
    std::uint8_t pad00[0x10];
    TactRefObj2* parent;
    std::uint8_t pad18[0x10];
    std::uint64_t offset;
    std::uint64_t max_key;
    std::uint32_t flags;
    std::uint8_t pad3c[0x10C];
    std::uint8_t ctx_pair[16];
    void* extra;
    void* manifest;
    TactRefObj2* inner;
    std::uint8_t pad170[0x08];
};
static_assert(offsetof(TactVfsFileObj, parent) == 0x10, "TactVfsFileObj::parent");
static_assert(offsetof(TactVfsFileObj, offset) == 0x28, "TactVfsFileObj::offset");
static_assert(offsetof(TactVfsFileObj, max_key) == 0x30, "TactVfsFileObj::max_key");
static_assert(offsetof(TactVfsFileObj, flags) == 0x38, "TactVfsFileObj::flags");
static_assert(offsetof(TactVfsFileObj, ctx_pair) == 0x148, "TactVfsFileObj::ctx_pair");
static_assert(offsetof(TactVfsFileObj, manifest) == 0x160, "TactVfsFileObj::manifest");
static_assert(offsetof(TactVfsFileObj, inner) == 0x168, "TactVfsFileObj::inner");

using u64 = std::uint64_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
using TactSmallStr = void;
extern void tact_str_copy_14023b150(TactSmallStr* dst, const TactSmallStr* src); // 0x14023BD50
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern std::uint32_t tact_hdr_size_141683ac0(); // 0x1416846C0
extern std::uint32_t tact_map_store_err_142147e90(std::uint32_t err); // 0x142148A90
extern std::uint32_t tact_map_idx_err_142149950(std::uint32_t err); // 0x14214A550
extern std::uint32_t tact_write_hdr_span_142149ca0(void* store, const TactSpanLoc* loc, const void* key, std::uint64_t zero); // 0x14214A8A0
extern std::uint32_t tact_locate_key_span_14214a410(void* handler, TactSpanLoc* out, const void* key); // 0x14214B010
extern std::uint32_t tact_store_write_142150bf0(void* store, const void* src, std::uint64_t off, std::uint32_t len); // 0x1421517F0
extern std::uint32_t tact_codec_create_142168d50(void** out, const void* cfg, std::uint64_t arg, std::int32_t mode, void* a, void* b); // 0x142169950
extern const void* tact_codec_ekey_14216a290(void* codec); // 0x14216AE90
extern const void* tact_codec_hdr_ptr_14216a2b0(void* codec); // 0x14216AEB0
extern std::uint64_t tact_codec_hdr_size_14216a2f0(void* codec); // 0x14216AEF0
extern bool tact_codec_is_done_14216a320(void* codec); // 0x14216AF20
extern std::uint32_t tact_codec_step_14216a370(void* codec, const void* in, std::uint64_t* in_len, void* out, std::uint64_t* out_len); // 0x14216AF70
extern TactSpan16* tact_calc_span_142187b20(const void* state, TactSpan16* out, std::uint32_t total); // 0x142188720
extern void* tact_cipher_ctor_14218f770(void* raw, void* prov, void* ctx, std::uint8_t mode); // 0x142190370
extern void* tact_cipher_alloc_14218f930(std::size_t sz); // 0x142190530
extern void tact_cipher_release_14218fab0(void** slot); // 0x1421906B0
extern std::uint32_t tact_dec_process_142191130(void* dec, const void* src, const void* dst_args, std::uint64_t dst, std::uint64_t* out_n, std::uint32_t flags); // 0x142191D30
extern void tact_dec_get_pos_142191a40(void* dec, std::uint64_t* out_a, std::uint64_t* out_b); // 0x142192640
using TactVfsEntryInfo = std::int32_t;
extern void tact_manifest_get_info_142195020(void* manifest, TactVfsEntryInfo* out, std::uint64_t off); // 0x142195C20
extern std::int32_t tact_vfs_read_node_u32be_1421959a0(void* manifest, std::uint64_t node, std::int32_t def); // 0x1421965A0
extern bool tact_vfs_read_next_142196310(void* manifest, void* path_buf, void* entry_buf, std::uint8_t skip_deep); // 0x142196F10
extern void tact_frame_init_1421a24b0(void* e); // 0x1421A30B0
extern void tact_frame_end_1421a24f0(void* e); // 0x1421A30F0
extern void tact_crypt_xor_a_1421a2510(TactCryptFrame* f, void* buf, std::uint64_t pos, std::uint64_t len); // 0x1421A3110
extern void tact_crypt_xor_b_1421a2550(TactCryptFrame* f, void* buf, std::uint64_t pos, std::uint64_t len); // 0x1421A3150
extern void tact_crypt_state_dtor_1421ae370(void* state); // 0x1421AEF70
extern void tact_crypt_state_save_1421ae380(void* state); // 0x1421AEF80
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern void tact_log_err_1421cd250(TactLogBuf* log, std::uint32_t err); // 0x1421CDE50
extern TactPathObj* tact_path_move_assign_1421ce0c0(TactPathObj* dst, TactPathObj* src); // 0x1421CECC0
extern TactPathObj* tact_path_copy_assign_1421ce190(TactPathObj* dst, const TactPathObj* src); // 0x1421CED90
extern TactPathObj* tact_path_concat_1421ceef0(const TactPathObj* a, TactPathObj* out, const TactPathObj* b); // 0x1421CFAF0
extern bool tact_vfs_path_has_name_1421d0790(const void* path); // 0x1421D1390
extern bool tact_vfs_entry_ok_1421d0950(const void* path); // 0x1421D1550

} // namespace

extern std::uint8_t g_crypt_lock_1432f3460[]; // 0x1432F4060
extern void* g_crypt_free_1432f2890; // 0x1432F3490
extern void* g_crypt_slabs_1432f3458; // 0x1432F4058
extern std::uint8_t g_crypt_mode_1432ab460; // 0x1432AC060

namespace {

std::uint32_t fnv1a_tail_d(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

TactCryptEntry* crypt_entry_alloc(const char* file) {
    tact_mutex_lock_1404e0d10(g_crypt_lock_1432f3460);
    auto* head = static_cast<TactCryptEntry*>(g_crypt_free_1432f2890);
    if (head == nullptr) {
        auto* slab = static_cast<TactCryptSlab*>(
            blz_alloc_tagged_14020a0e0(sizeof(TactCryptSlab), 9, file, fnv1a_tail_d(file + 1), 137));
        if (slab != nullptr) {
            std::memset(slab, 0, sizeof(*slab));
        }
        slab->next = static_cast<TactCryptSlab*>(g_crypt_slabs_1432f3458);
        g_crypt_slabs_1432f3458 = slab;
        for (int i = 0; i < 8; ++i) {
            auto* e = reinterpret_cast<TactCryptEntry*>(slab->entries[i]);
            e->slab = slab;
            e->next = (i < 7) ? reinterpret_cast<TactCryptEntry*>(slab->entries[i + 1])
                              : static_cast<TactCryptEntry*>(g_crypt_free_1432f2890);
        }
        head = reinterpret_cast<TactCryptEntry*>(slab->entries[0]);
        g_crypt_free_1432f2890 = head;
    }
    g_crypt_free_1432f2890 = head->next;
    if (head->slab != nullptr) {
        ++head->slab->active;
    }
    tact_mutex_unlock_1404e0d40(g_crypt_lock_1432f3460);
    return head;
}

void crypt_entry_free(TactCryptEntry* e) {
    if (e->cipher != nullptr) {
        tact_cipher_release_14218fab0(&e->cipher);
    }
    tact_frame_end_1421a24f0(e);
    tact_mutex_lock_1404e0d10(g_crypt_lock_1432f3460);
    if (e->slab != nullptr && --e->slab->active == 0) {
        TactCryptSlab* target = e->slab;
        TactCryptSlab* prev_s = nullptr;
        auto* cur_s = static_cast<TactCryptSlab*>(g_crypt_slabs_1432f3458);
        while (cur_s != target) {
            prev_s = cur_s;
            cur_s = cur_s->next;
        }
        if (prev_s != nullptr) {
            prev_s->next = cur_s->next;
        } else {
            g_crypt_slabs_1432f3458 = cur_s->next;
        }
        cur_s->next = nullptr;
        TactCryptEntry* prev_e = nullptr;
        for (auto* cur_e = static_cast<TactCryptEntry*>(g_crypt_free_1432f2890); cur_e != nullptr; ) {
            TactCryptEntry* next_e = cur_e->next;
            if (cur_e->slab == target) {
                if (prev_e != nullptr) {
                    prev_e->next = next_e;
                } else {
                    g_crypt_free_1432f2890 = next_e;
                }
                cur_e->next = nullptr;
            } else {
                prev_e = cur_e;
            }
            cur_e = next_e;
        }
        blz_free_sized_14020a260(target, sizeof(TactCryptSlab));
    } else {
        e->next = static_cast<TactCryptEntry*>(g_crypt_free_1432f2890);
        g_crypt_free_1432f2890 = e;
    }
    tact_mutex_unlock_1404e0d40(g_crypt_lock_1432f3460);
}

void path_set_invalid(TactPathObj* dst) {
    TactPathObj tmp{};
    tmp.char_len = 9;
    std::memcpy(tmp.inline_chars, "<invalid>", 9);
    if (dst == &tmp) {
        return;
    }
    std::memcpy(dst->segs, tmp.segs, sizeof(tmp.segs));
    dst->seg_count = 0;
    if (dst->seg_heap != nullptr) {
        blz_free_14020a400(dst->seg_heap);
        dst->seg_heap = nullptr;
    }
    dst->char_len = tmp.char_len;
    std::memcpy(dst->inline_chars, tmp.inline_chars, sizeof(tmp.inline_chars));
    if (dst->char_heap != nullptr) {
        blz_free_14020a400(dst->char_heap);
        dst->char_heap = nullptr;
    }
}

} // namespace

// 0x14214B7F0 (299B)
TactWriteRes* TactContainerHandlerWriteQuery(TactContainerHandler* h, TactWriteRes* out, TactWriteReq* req) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";
    TactSpanLoc loc{};
    std::uint32_t err = tact_locate_key_span_14214a410(h, &loc, req->key_full);
    if (err != 0) {
        out->err = err;
        out->z0 = 0;
        out->z1 = 0;
        out->z2 = 0;
        out->flag = 0;
        return out;
    }
    TactSpan16 span{};
    tact_calc_span_142187b20(req->span_state, &span, loc.size);
    if (req->src_buf != nullptr && span.len != 0) {
        err = tact_map_store_err_142147e90(
            tact_store_write_142150bf0(h->store, req->src_buf, span.off + loc.offset, static_cast<std::uint32_t>(span.len)));
        if (err != 0) {
            out->err = err;
            out->z0 = 0;
            out->z1 = 0;
            out->z2 = 0;
            out->flag = 0;
            return out;
        }
    }
    if (req->src_buf != nullptr && span.off == 0 && span.len != 0 && h->has_header != 0) {
        const std::uint32_t hdr = tact_hdr_size_141683ac0();
        TactSpanLoc hloc{loc.offset - hdr, hdr + loc.size, loc.archive_idx};
        err = tact_write_hdr_span_142149ca0(h->store, &hloc, req->key_full, 0);
        if (err != 0) {
            std::uint8_t scratch[520]{};
            TactLogBuf log{};
            log.fmt = "WriteQuery failed: %d";
            log.dst = scratch;
            log.cap = 512;
            log.level = 4;
            log.tag = "ContainerHandler";
            w57b_LogBegin(&log, kFile, 1010);
            tact_log_err_1421cd250(&log, err);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            out->err = err;
            out->z0 = 0;
            out->z1 = 0;
            out->z2 = 0;
            out->flag = 0;
            return out;
        }
    }
    TactSpan16 upd{span.off, static_cast<std::uint32_t>(span.len)};
    if (h->has_header != 0) {
        const std::uint32_t hdr = tact_hdr_size_141683ac0();
        if (span.off != 0) {
            upd.off += hdr;
        } else {
            upd.len += hdr;
        }
    }
    if ((req->flags & 0x1200u) == 0x1200u && span.off == 0 && span.len == loc.size) {
        std::uint64_t key_ref = reinterpret_cast<std::uint64_t>(req->key_full + 1);
        std::uint64_t cb = 1;
        const std::uint32_t qerr = h->idx->vtbl->query_key(h->idx, 1, 9, &key_ref, 0, &cb, 0);
        if (cb != 1) {
            void* obj = ((cb & 1ULL) != 0) ? reinterpret_cast<void*>(cb & ~1ULL) : &cb;
            if (obj != nullptr) {
                (*static_cast<TactFnVtbl2**>(obj))->destroy(obj, 0);
                if ((cb & 1ULL) != 0) {
                    w57a_SMemFree(obj, nullptr, static_cast<std::int32_t>(0xFFFFFFFAu));
                }
            }
        }
        out->err = ((qerr & 0xFFFFFFFBu) != 0) ? tact_map_idx_err_142149950(qerr) : 0;
    } else {
        const std::uint32_t uerr =
            h->idx->vtbl->update_key(h->idx, req->key_full + 1, &upd, (req->flags & 0x200u) == 0, 0);
        if (uerr == 0) {
            out->err = 0;
        } else if (uerr == 4) {
            out->err = 5;
        } else {
            out->err = tact_map_idx_err_142149950(uerr);
        }
    }
    out->z0 = 0;
    out->z1 = 0;
    out->z2 = 0;
    out->flag = 0;
    return out;
}

// 0x14219A690 (296B)
std::uint32_t TactVfsIterAdvance(TactVfsIterHandle* handle) {
    TactVfsIterState* st = handle->state;
    if (st->last_err != 0 || st->done != 0) {
        return st->last_err;
    }
    const std::uint32_t flags = st->flags;
    for (;;) {
        std::uint8_t skip_deep = 0;
        if ((flags & 1u) == 0) {
            skip_deep = (st->max_depth > st->cur_depth) ? 1 : 0;
        }
        if (!tact_vfs_read_next_142196310(st->manifest, st->path_buf, st->entry_buf, skip_deep)) {
            st->last_err = 17;
            return 17;
        }
        if (!tact_vfs_entry_ok_1421d0950(st->entry_buf)) {
            st->done = 1;
            st->is_dir = 0;
            return 0;
        }
        if (st->max_depth <= st->cur_depth) {
            const bool has_name = tact_vfs_path_has_name_1421d0790(st->entry_buf);
            std::int32_t node_id = -1;
            bool is_dir = !has_name;
            if (has_name) {
                node_id = tact_vfs_read_node_u32be_1421959a0(
                    st->manifest, st->node_stack[7 * st->stack_depth - 7], -1);
                is_dir = node_id < 0;
            }
            if (!is_dir || (flags & 2u) == 0) {
                if ((flags & 4u) != 0 || is_dir) {
                    st->is_dir = is_dir ? 1 : 0;
                    return 0;
                }
                std::int32_t stat_info[4]{};
                tact_manifest_get_info_142195020(st->manifest, stat_info, node_id);
                if (stat_info[0] != 2) {
                    st->is_dir = 0;
                    return 0;
                }
            }
        }
    }
}

// 0x1421D07C0 (269B)
TactPathObj* TactPathCombineOrAssign(TactPathObj* dst, const TactPathObj* src) {
    if (dst->char_len != 0 && dst->seg_count == 0) {
        return dst;
    }
    if (src->char_len != 0 && src->seg_count == 0) {
        path_set_invalid(dst);
        return dst;
    }
    if (src->seg_count != 0 && dst->seg_count == 0) {
        return tact_path_move_assign_1421ce0c0(dst, const_cast<TactPathObj*>(src));
    }
    if (dst->seg_count != 0 && src->seg_count == 0) {
        return dst;
    }
    if (dst->seg_count == 0 && src->seg_count != 0) {
        return tact_path_copy_assign_1421ce190(dst, src);
    }
    TactPathObj combined{};
    tact_path_concat_1421ceef0(dst, &combined, src);
    tact_path_move_assign_1421ce0c0(dst, &combined);
    if (combined.char_heap != nullptr) {
        blz_free_14020a400(combined.char_heap);
    }
    if (combined.seg_heap != nullptr) {
        blz_free_14020a400(combined.seg_heap);
    }
    return dst;
}

// 0x1421B5E90 (262B)
std::uint32_t TactEncodedFileWrite(TactEncodedFileBase* file, const void* data, std::uint64_t len) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
    if (file->flag78 == 0 || !file->stream->vtbl->is_open(file->stream) ||
        !file->stream->vtbl->is_writable(file->stream)) {
        return 2;
    }
    if (file->codec == nullptr) {
        const std::uint32_t err = tact_codec_create_142168d50(
            &file->codec, file->codec_cfg, file->enc_arg, 1, reinterpret_cast<void*>(file->crypt_a), reinterpret_cast<void*>(file->crypt_b));
        if (err != 0) {
            return err;
        }
    }
    if (len == 0) {
        return 0;
    }
    void* codec = file->codec;
    TactEncStreamObj* stream = file->stream;
    const std::uint64_t hdr_len = tact_codec_hdr_size_14216a2f0(codec);
    std::uint8_t out_buf[4096]{};
    std::uint64_t total_in = 0;
    std::uint64_t in_n = len;
    std::uint64_t out_n = sizeof(out_buf);
    std::uint64_t cur_pos = static_cast<const TactCodecHdr*>(codec)->data_pos;
    std::uint32_t err = tact_codec_step_14216a370(codec, data, &in_n, out_buf, &out_n);
    while (err == 0) {
        total_in += in_n;
        if (file->max_out != 0 && hdr_len + cur_pos + out_n > file->max_out) {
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
        const std::uint64_t target_pos = hdr_len + cur_pos;
        if (target_pos != stream->vtbl->tell(stream)) {
            err = stream->vtbl->seek(stream, &target_pos, 0);
            if (err != 0) {
                return err;
            }
            file->pos_cache = 0;
        }
        err = stream->vtbl->write(stream, out_buf, out_n);
        if (err != 0) {
            return err;
        }
        if (in_n == 0 && out_n == 0) {
            break;
        }
        cur_pos = static_cast<const TactCodecHdr*>(codec)->data_pos;
        in_n = len - total_in;
        out_n = sizeof(out_buf);
        err = tact_codec_step_14216a370(codec, data, &in_n, out_buf, &out_n);
    }
    if (err != 0) {
        return err;
    }
    if (total_in < len) {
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
    const std::uint64_t zero_pos = 0;
    err = stream->vtbl->seek(stream, &zero_pos, 0);
    if (err != 0) {
        return err;
    }
    err = stream->vtbl->write(stream, tact_codec_hdr_ptr_14216a2b0(codec), hdr_len);
    if (err != 0) {
        return err;
    }
    if (file->ekey.size != 0) {
        TactKeyBuf actual{};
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

// 0x1421A7EA0 (262B)
std::uint32_t TactDecoderCryptProcess(TactCryptFrame* frame, const std::uint8_t* src, std::uint64_t* in_out_len,
                                      std::uint8_t* dst, std::uint64_t* out_cap, std::uint32_t flags) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderCrypt.cpp";
    const std::uint64_t total_in = *in_out_len;
    const std::uint64_t max_out = *out_cap;
    *in_out_len = 0;
    *out_cap = 0;
    if (frame->decoder == nullptr) {
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "No specified Decoder";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "DecoderCrypt";
        w57b_LogBegin(&log, kFile, 153);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 2;
    }
    if (frame->key_len == 0) {
        return 18;
    }
    const std::uint64_t chunk_cap = (total_in > 0x20000ULL) ? 0x20000ULL : total_in;
    auto* tmp = static_cast<std::uint8_t*>(
        blz_alloc_tagged_14020a0e0(chunk_cap, 11, kFile, fnv1a_tail_d(kFile + 1), 161));
    std::uint64_t pos_a = 0;
    std::uint64_t pos_b = 0;
    tact_dec_get_pos_142191a40(frame->decoder, &pos_a, &pos_b);
    std::uint32_t err = 0;
    std::uint8_t* cur_dst = dst;
    std::uint64_t written = 0;
    while (*in_out_len < total_in) {
        const std::uint64_t rem = total_in - *in_out_len;
        const std::uint64_t step = (chunk_cap < rem) ? chunk_cap : rem;
        std::uint64_t out_n = max_out - written;
        const std::uint32_t step_flags = flags & ((step == rem) ? 0xFFFFFFFCu : 0xFFFFFFFAu);
        std::memmove(tmp, src, step);
        if (frame->mode == 1) {
            std::uint8_t saved[274]{};
            std::memcpy(saved, frame->state, sizeof(saved));
            const std::uint64_t saved_off = frame->base_off;
            tact_crypt_xor_a_1421a2510(frame, tmp, *in_out_len + pos_a, step);
            err = tact_dec_process_142191130(frame->decoder, tmp, &step, reinterpret_cast<std::uint64_t>(cur_dst),
                                             &out_n, step_flags);
            if (err != 0) {
                tact_crypt_state_dtor_1421ae370(saved);
                break;
            }
            if (step < rem) {
                std::memcpy(frame->state, saved, sizeof(saved));
                frame->base_off = saved_off + step;
                tact_crypt_state_save_1421ae380(frame->state);
            }
            tact_crypt_state_dtor_1421ae370(saved);
        } else if (frame->mode == 0) {
            tact_crypt_xor_b_1421a2550(frame, tmp, *in_out_len + pos_a, step);
            err = tact_dec_process_142191130(frame->decoder, tmp, &step, reinterpret_cast<std::uint64_t>(cur_dst),
                                             &out_n, step_flags);
            if (err != 0) {
                break;
            }
        } else {
            break;
        }
        src += step;
        *in_out_len += step;
        if (cur_dst != nullptr) {
            cur_dst += out_n;
        }
        written += out_n;
        *out_cap = written;
        if (step == rem || (step == 0 && out_n == 0)) {
            break;
        }
    }
    if (tmp != nullptr) {
        blz_free_14020a400(tmp);
    }
    return err;
}

// 0x1421A79A0 (252B)
std::uint32_t TactCryptEntryParseHeader(TactCryptEntry** slot, const std::uint8_t* data, std::uint64_t len,
                                        std::uint64_t* out_consumed, std::uint64_t* out_need,
                                        TactCryptProvider* prov, const void* ctx) {
    static constexpr const char kFreeFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
    if (len < 3) {
        *out_need = 3;
        return 0;
    }
    if (data[0] != 'E') {
        return 16;
    }
    const std::uint64_t name_len = data[1];
    if (name_len == 0) {
        return 16;
    }
    if (len < name_len + 3) {
        *out_need = name_len + 3;
        return 0;
    }
    const std::uint64_t iv_len = data[name_len + 2];
    if (iv_len > 16) {
        return 16;
    }
    const std::uint8_t* iv_ptr = data + name_len + 3;
    const std::uint64_t total_hdr = name_len + iv_len + 4;
    if (len < total_hdr) {
        *out_need = total_hdr;
        return 0;
    }
    const std::uint8_t mode_ch = data[name_len + 3 + iv_len];
    if (mode_ch != 'S' && mode_ch != 'A') {
        return 16;
    }
    const std::int32_t mode = (mode_ch != 'S') ? 1 : 0;
    std::uint8_t key_buf[24]{};
    std::uint64_t key_len = 0;
    bool missing_key = true;
    if (prov != nullptr) {
        key_len = prov->vtbl->derive_key(prov, data + 2, name_len, key_buf, 16, const_cast<void*>(ctx), iv_ptr);
        if (key_len > 16) {
            return 1;
        }
        missing_key = (key_len == 0);
    }
    *out_consumed = total_hdr;
    TactCryptEntry* next = crypt_entry_alloc(kFreeFile);
    tact_frame_init_1421a24b0(next);
    next->hdr_len = 0;
    next->cipher = nullptr;
    next->flags = 0;
    TactCryptEntry* old = *slot;
    *slot = next;
    if (old != nullptr) {
        crypt_entry_free(old);
    }
    next->mode = mode;
    next->hdr_len = *out_consumed;
    std::memmove(next->key, iv_ptr, iv_len);
    next->iv_len = iv_len;
    std::memmove(next->key + 24, key_buf, key_len);
    next->key_len = key_len;
    void* raw = tact_cipher_alloc_14218f930(264);
    void* cipher = raw ? tact_cipher_ctor_14218f770(raw, prov, const_cast<void*>(ctx), g_crypt_mode_1432ab460) : nullptr;
    void* prev_cipher = next->cipher;
    next->cipher = cipher;
    if (prev_cipher != nullptr) {
        tact_cipher_release_14218fab0(&next->cipher);
    }
    return missing_key ? 18 : 0;
}

} // namespace wow::data
