#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {
namespace {

struct TactKey16 {
    std::uint8_t size;
    std::uint8_t bytes[16];
    std::uint8_t pad[7];
};
static_assert(sizeof(TactKey16) == 0x18, "TactKey16 size");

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
static_assert(offsetof(TactLogBuf, level) == 0x28, "TactLogBuf::level");
static_assert(offsetof(TactLogBuf, tag) == 0x30, "TactLogBuf::tag");

struct TactFreeNode {
    TactFreeNode* next;
    std::uint8_t pad08[0x168];
    void* slab;
};
static_assert(offsetof(TactFreeNode, slab) == 0x170, "TactFreeNode::slab");

struct TactFreeSlab {
    std::uint8_t data[3008];
    TactFreeSlab* next;
    std::int32_t active;
};
static_assert(offsetof(TactFreeSlab, next) == 3008, "TactFreeSlab::next");
static_assert(offsetof(TactFreeSlab, active) == 3016, "TactFreeSlab::active");

struct TactCryptSlab;

struct TactCryptNode {
    union {
        TactCryptNode* next;
        std::uint8_t iv[16];
    };
    std::uint64_t iv_len;
    std::uint8_t key[16];
    std::uint64_t key_len;
    std::uint8_t pad30[0x08];
    std::int32_t mode;
    std::uint8_t pad3c[0x11C];
    std::uint64_t header_len;
    void* inner;
    std::uint64_t prefix_len;
    void* codec;
    TactCryptSlab* slab;
};
struct TactCryptSlab {
    std::uint8_t data[3072];
    TactCryptSlab* next;
    std::int32_t active;
};
static_assert(offsetof(TactCryptNode, header_len) == 0x158, "TactCryptNode::header_len");
static_assert(offsetof(TactCryptNode, inner) == 0x160, "TactCryptNode::inner");
static_assert(offsetof(TactCryptNode, prefix_len) == 0x168, "TactCryptNode::prefix_len");
static_assert(offsetof(TactCryptNode, codec) == 0x170, "TactCryptNode::codec");
static_assert(offsetof(TactCryptNode, slab) == 0x178, "TactCryptNode::slab");
static_assert(sizeof(TactCryptSlab) == 3088, "TactCryptSlab size");

struct TactCryptDecNode {
    union {
        TactCryptDecNode* next;
        std::uint8_t iv[16];
    };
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
    TactFreeSlab* slab;
};
static_assert(offsetof(TactCryptDecNode, hdr_len) == 0x158, "TactCryptDecNode::hdr_len");
static_assert(offsetof(TactCryptDecNode, cipher) == 0x160, "TactCryptDecNode::cipher");
static_assert(offsetof(TactCryptDecNode, slab) == 0x170, "TactCryptDecNode::slab");

struct TactFrameEntry {
    std::uint32_t encoded_size;
    std::uint32_t decoded_size;
    std::uint8_t hash[16];
    void* decoder;
};
static_assert(sizeof(TactFrameEntry) == 0x20, "TactFrameEntry size");

struct TactFrameTable {
    TactFrameEntry* entries;
    std::uint64_t count;
    std::uint64_t encoded_total;
    std::uint64_t decoded_total;
    std::uint64_t bytes_read;
    std::uint64_t pad28[4];
    void* key_cb;
    void* key_ctx;
    std::uint8_t flag_88;
    std::uint8_t flag_89;
    std::uint8_t flag_90;
    std::uint8_t pad5b[5];
    void* slab;
};
static_assert(offsetof(TactFrameTable, key_cb) == 0x48, "TactFrameTable::key_cb");
static_assert(offsetof(TactFrameTable, key_ctx) == 0x50, "TactFrameTable::key_ctx");
static_assert(offsetof(TactFrameTable, flag_88) == 0x58, "TactFrameTable::flag_88");
static_assert(offsetof(TactFrameTable, slab) == 0x60, "TactFrameTable::slab");

struct TactFrameSlab {
    std::uint8_t data[3328];
    TactFrameSlab* next;
    std::int32_t active;
};
static_assert(offsetof(TactFrameSlab, next) == 3328, "TactFrameSlab::next");
static_assert(offsetof(TactFrameSlab, active) == 3336, "TactFrameSlab::active");

struct TactDecoder {
    std::uint64_t cursor;
    std::uint64_t pad08[2];
    std::uint64_t header_len;
    std::uint32_t last_error;
    std::uint32_t pad24;
    std::uint8_t* hdr_buf;
    std::uint64_t hdr_used;
    std::uint64_t hdr_cap;
    std::int32_t kind;
    std::uint32_t pad44;
    void* impl;
    std::uint8_t pad50;
    std::uint8_t ekey[16];
    std::uint8_t pad61[7];
    std::uint64_t ekey_len;
    std::uint64_t encoded_size;
    std::uint64_t decoded_size;
    std::uint8_t verify_hash;
    std::uint8_t allow_final;
    std::uint8_t skip_hash_feed;
    std::uint8_t pad83;
    std::uint8_t flag_132;
    std::uint8_t pad85;
    std::uint8_t hash_active;
    std::uint8_t pad87;
    std::uint8_t md5_ctx[88];
    std::uint64_t hash_bytes;
    void* key_cb;
    void* key_ctx;
    std::uint64_t padF8;
    std::uint64_t hash_cmp_len;
};
static_assert(offsetof(TactDecoder, header_len) == 0x18, "TactDecoder::header_len");
static_assert(offsetof(TactDecoder, last_error) == 0x20, "TactDecoder::last_error");
static_assert(offsetof(TactDecoder, hdr_buf) == 0x28, "TactDecoder::hdr_buf");
static_assert(offsetof(TactDecoder, kind) == 0x40, "TactDecoder::kind");
static_assert(offsetof(TactDecoder, impl) == 0x48, "TactDecoder::impl");
static_assert(offsetof(TactDecoder, ekey) == 0x51, "TactDecoder::ekey");
static_assert(offsetof(TactDecoder, ekey_len) == 0x68, "TactDecoder::ekey_len");
static_assert(offsetof(TactDecoder, encoded_size) == 0x70, "TactDecoder::encoded_size");
static_assert(offsetof(TactDecoder, decoded_size) == 0x78, "TactDecoder::decoded_size");
static_assert(offsetof(TactDecoder, verify_hash) == 0x80, "TactDecoder::verify_hash");
static_assert(offsetof(TactDecoder, hash_active) == 0x86, "TactDecoder::hash_active");
static_assert(offsetof(TactDecoder, md5_ctx) == 0x88, "TactDecoder::md5_ctx");
static_assert(offsetof(TactDecoder, hash_bytes) == 0xE0, "TactDecoder::hash_bytes");
static_assert(offsetof(TactDecoder, key_cb) == 0xE8, "TactDecoder::key_cb");
static_assert(offsetof(TactDecoder, key_ctx) == 0xF0, "TactDecoder::key_ctx");
static_assert(offsetof(TactDecoder, hash_cmp_len) == 0x100, "TactDecoder::hash_cmp_len");

struct TactEncFrameSlot {
    std::uint32_t encoded_size;
    std::uint32_t decoded_size;
    std::uint8_t hash[16];
    std::uint64_t pad18;
    void* codec;
};
static_assert(sizeof(TactEncFrameSlot) == 0x28, "TactEncFrameSlot size");

struct TactFrameEncoder {
    std::uint32_t cur_index;
    std::uint32_t pad04;
    std::uint8_t* out_buf;
    std::uint64_t out_cap;
    std::uint64_t out_used;
    std::uint64_t out_sent;
    std::uint64_t frame_in_used;
    std::uint64_t frame_out_used;
    std::uint8_t md5_ctx[88];
    std::uint8_t pad90[0x10];
    std::uint64_t last_chunk;
    TactEncFrameSlot* slots;
    std::uint64_t slot_count;
};
static_assert(offsetof(TactFrameEncoder, out_buf) == 0x08, "TactFrameEncoder::out_buf");
static_assert(offsetof(TactFrameEncoder, frame_out_used) == 0x30, "TactFrameEncoder::frame_out_used");
static_assert(offsetof(TactFrameEncoder, md5_ctx) == 0x38, "TactFrameEncoder::md5_ctx");
static_assert(offsetof(TactFrameEncoder, slots) == 0xA8, "TactFrameEncoder::slots");
static_assert(offsetof(TactFrameEncoder, slot_count) == 0xB0, "TactFrameEncoder::slot_count");

struct TactKeyProviderVtbl {
    void* fn00;
    std::uint64_t (*query_key)(
        void* self, const std::uint8_t* key_name, std::uint64_t key_name_len,
        std::uint8_t* out_key, std::uint64_t out_cap, void* ctx, const std::uint8_t* iv);
};

struct TactKeyProvider {
    TactKeyProviderVtbl* vtbl;
};

struct TactSimpleCodec {
    std::uint32_t mode;
    std::uint8_t pad04[0x5C];
    std::uint64_t ptr_60;
    std::uint8_t flag_68;
};
static_assert(offsetof(TactSimpleCodec, flag_68) == 0x68, "TactSimpleCodec::flag_68");

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void tact_md5_init_140364a70(void* ctx); // 0x140365670
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
using i32 = std::int32_t;
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void tact_codec_release_142168860(void** slot); // 0x142169460
extern std::uint32_t tact_codec_create_142168d50(void** out, const void* spec, std::uint64_t spec_len, std::int32_t enc, void* cb, void* ctx); // 0x142169950
extern std::uint64_t tact_codec_hdr_size_14216a2f0(void* codec); // 0x14216AEF0
extern const void* tact_codec_hdr_ptr_14216a2b0(void* codec); // 0x14216AEB0
extern bool tact_codec_is_done_14216a320(void* codec); // 0x14216AF20
extern std::uint32_t tact_codec_step_14216a370(void* codec, const void* in, std::uint64_t* in_sz, void* out, std::uint64_t* out_sz); // 0x14216AF70
extern void tact_blte_write_hdr_14218d140(TactFrameEncoder* enc); // 0x14218DD40
extern void tact_crypt_assign_14218f5a0(TactCryptNode** slot, TactCryptNode* node); // 0x1421901A0
extern void* tact_cipher_ctor_14218f770(void* mem, void* cb, void* ctx, std::uint8_t flag); // 0x142190370
extern void* tact_cipher_alloc_14218f930(std::size_t size); // 0x142190530
extern void tact_cipher_release_14218fab0(void** slot); // 0x1421906B0
extern void tact_dec_set_ekey_142191710(void* dec, const TactKey16* key, std::uint64_t enc_sz, std::uint64_t dec_sz); // 0x142192310
extern std::uint32_t tact_dec_read_142191a80(void* dec, void* dst, std::uint64_t* size, std::uint8_t* done, std::int32_t flags); // 0x142192680
extern bool tact_dec_copy_chunk_142192bb0(TactDecoder* dec, std::uint64_t off, const void* src, std::uint64_t len); // 0x1421937B0
extern void tact_frame_init_1421a24b0(void* node); // 0x1421A30B0
extern void tact_frame_end_1421a24f0(void* node); // 0x1421A30F0
extern void tact_frame_reset_entries_1421a2800(TactFrameTable* tbl); // 0x1421A3400
extern void tact_frame_dtor_1421a2a60(TactFrameTable* tbl); // 0x1421A3660
extern void tact_frame_release_node_1421a2c60(TactFrameTable** slot, TactFrameTable* node); // 0x1421A3860
extern void tact_frame_alloc_slab_1421a2d80(TactFrameTable** head); // 0x1421A3980
extern void tact_frame_set_flag_1421a3680(TactFrameTable* tbl); // 0x1421A4280
extern std::uint64_t tact_frame_dec_total_1421a3da0(TactFrameTable* tbl); // 0x1421A49A0
extern std::uint64_t tact_frame_enc_total_1421a3f00(TactFrameTable* tbl); // 0x1421A4B00
extern void tact_frame_open_slot_1421a4370(TactFrameTable* tbl, TactFrameEntry* entry, std::uint64_t idx); // 0x1421A4F70
extern bool tact_frame_is_single_1421a44b0(TactFrameTable* tbl); // 0x1421A50B0
extern void tact_frame_set_verify_1421a4ea0(TactFrameTable* tbl, std::uint8_t flag); // 0x1421A5AA0
extern void* tact_simple_alloc_1421a5b80(std::size_t size); // 0x1421A6780
extern void* tact_null_codec_get_1421a6760(); // 0x1421A7360
extern void tact_crypt_dec_release_1421a6b20(TactCryptDecNode** slot); // 0x1421A7720
extern void tact_crypt_dec_set_flag_1421a7130(TactCryptDecNode* node); // 0x1421A7D30
extern void tact_crypt_dec_set_cb_1421a77e0(TactCryptDecNode* node, std::uint64_t cb); // 0x1421A83E0
extern void tact_crypt_dec_set_verify_1421a7810(TactCryptDecNode* node, std::uint8_t flag); // 0x1421A8410
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern void tact_md5_final_1422901a0(void* ctx, void* digest); // 0x142290DA0
extern void tact_md5_digest_142290420(void* digest, const void* data, std::uint64_t len); // 0x142291020
extern void tact_md5_update_142290f30(void* ctx, const void* data, std::uint64_t len); // 0x142291B30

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

void log_ekey_err(const char* fmt, const char* file, std::int32_t line, const TactKey16* key) {
    std::uint8_t scratch[560]{};
    TactLogBuf log{};
    log.fmt = fmt;
    log.dst = scratch;
    log.cap = 512;
    log.level = 3;
    log.tag = "Decoder";
    w57b_LogBegin(&log, file, line);
    tact_log_key_1421cd220(&log, key);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

void make_ekey_copy(TactKey16* dst, const TactDecoder* dec) {
    std::memset(dst, 0, sizeof(*dst));
    dst->size = static_cast<std::uint8_t>(dec->ekey_len);
    std::memcpy(dst->bytes, dec->ekey, dec->ekey_len);
}

std::uint32_t read_be32(const std::uint8_t* p) {
    return (static_cast<std::uint32_t>(p[0]) << 24) |
           (static_cast<std::uint32_t>(p[1]) << 16) |
           (static_cast<std::uint32_t>(p[2]) << 8) |
           static_cast<std::uint32_t>(p[3]);
}

std::uint32_t read_be24(const std::uint8_t* p) {
    return (static_cast<std::uint32_t>(p[0]) << 16) |
           (static_cast<std::uint32_t>(p[1]) << 8) |
           static_cast<std::uint32_t>(p[2]);
}

} // namespace

extern void* g_enc_crypt_free_1432AA840; // 0x1432AB440
extern void* g_enc_crypt_slab_1432AB448; // 0x1432AC048
extern std::uint8_t g_enc_crypt_lock_1432AB450[]; // 0x1432AC050
extern std::uint8_t g_dec_crypt_flag_1432AB460; // 0x1432AC060
extern void* g_dec_frame_free_1432F0C50; // 0x1432F1850
extern void* g_dec_frame_slab_1432F1958; // 0x1432F2558
extern std::uint8_t g_dec_frame_lock_1432F1960[]; // 0x1432F2560
extern void* g_dec_crypt_free_1432F2890; // 0x1432F3490
extern void* g_dec_crypt_slab_1432F3458; // 0x1432F4058
extern std::uint8_t g_dec_crypt_lock_1432F3460[]; // 0x1432F4060

// 0x1421939D0 (259B)
bool TactDecoderFinalizeHashCheck(TactDecoder* dec) {
    if (!dec->hash_active) {
        return false;
    }
    dec->hash_active = 0;
    if (dec->skip_hash_feed != 0) {
        return true;
    }
    std::uint8_t digest[16]{};
    tact_md5_final_1422901a0(dec->md5_ctx, digest);
    std::size_t cmp_len = dec->hash_cmp_len ? dec->hash_cmp_len : dec->ekey_len;
    if (dec->ekey_len < cmp_len) {
        cmp_len = dec->ekey_len;
    }
    if (std::memcmp(dec->ekey, digest, cmp_len) == 0) {
        dec->ekey_len = 16;
        std::memcpy(dec->ekey, digest, 16);
        return true;
    }
    TactKey16 expected{};
    TactKey16 actual{};
    expected.size = static_cast<std::uint8_t>(dec->ekey_len);
    actual.size = static_cast<std::uint8_t>(dec->ekey_len);
    std::memcpy(expected.bytes, dec->ekey, dec->ekey_len);
    std::memcpy(actual.bytes, digest, dec->ekey_len);
    std::uint8_t scratch[512]{};
    TactLogBuf log{};
    log.fmt = "hash verification failed (expected %s, actual %s)";
    log.dst = scratch;
    log.cap = 512;
    log.level = 3;
    log.tag = "Decoder";
    w57b_LogBegin(
        &log,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp",
        1789);
    tact_log_key_1421cd220(&log, &expected);
    tact_log_key_1421cd220(&log, &actual);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
    return false;
}

// 0x1421A3CB0 (272B)
std::uint32_t TactDecoderFrameParseHeader(
    TactFrameTable** out_tbl,
    const std::uint8_t* data,
    std::uint64_t size,
    std::uint64_t* out_hdr_len,
    std::uint64_t* out_need,
    void* key_cb,
    void* key_ctx) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";
    if (size < 8) {
        *out_need = 8;
        return 0;
    }
    std::uint32_t magic = 0;
    std::memcpy(&magic, data, 4);
    if (magic != 1163152450u) {
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "frame header mismatch (bad BLTE file)";
        log.dst = scratch;
        log.cap = 512;
        log.level = 3;
        log.tag = "Decoder";
        w57b_LogBegin(&log, kFile, 60);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 16;
    }
    const std::uint64_t header_size = read_be32(data + 4);
    std::uint64_t frame_count = 0;
    std::uint64_t calc_hdr = 8;
    if (header_size != 0) {
        if (size < 12) {
            *out_need = 12;
            return 0;
        }
        const std::uint32_t fmt = data[8];
        frame_count = read_be24(data + 9);
        if (fmt != 15 || frame_count == 0) {
            std::uint8_t scratch[520]{};
            TactLogBuf log{};
            log.fmt = "bad table format 0x%x";
            log.dst = scratch;
            log.cap = 512;
            log.level = 3;
            log.tag = "Decoder";
            w57b_LogBegin(&log, kFile, 86);
            tact_log_u32_1403ddbc0(&log, fmt);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return 16;
        }
        calc_hdr = 24 * frame_count + 12;
        if (header_size != calc_hdr) {
            std::uint8_t scratch[520]{};
            TactLogBuf log{};
            log.fmt = "header size mismatch";
            log.dst = scratch;
            log.cap = 512;
            log.level = 3;
            log.tag = "Decoder";
            w57b_LogBegin(&log, kFile, 96);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return 16;
        }
        if (size < calc_hdr) {
            *out_need = calc_hdr;
            return 0;
        }
    }
    tact_mutex_lock_1404e0d10(g_dec_frame_lock_1432F1960);
    auto* node = static_cast<TactFrameTable*>(g_dec_frame_free_1432F0C50);
    if (node == nullptr) {
        tact_frame_alloc_slab_1421a2d80(reinterpret_cast<TactFrameTable**>(&g_dec_frame_free_1432F0C50));
        node = static_cast<TactFrameTable*>(g_dec_frame_free_1432F0C50);
    }
    g_dec_frame_free_1432F0C50 = node->entries;
    if (node->slab != nullptr) {
        ++static_cast<TactFrameSlab*>(node->slab)->active;
    }
    tact_mutex_unlock_1404e0d40(g_dec_frame_lock_1432F1960);
    std::memset(node, 0, 72);
    node->key_cb = key_cb;
    node->key_ctx = key_ctx;
    node->flag_88 = 0;
    node->flag_89 = 0;
    node->flag_90 = 0;

    TactFrameTable* prev = *out_tbl;
    *out_tbl = node;
    if (prev != nullptr) {
        tact_frame_dtor_1421a2a60(prev);
        tact_mutex_lock_1404e0d10(g_dec_frame_lock_1432F1960);
        auto* slab = static_cast<TactFrameSlab*>(prev->slab);
        if (slab != nullptr && slab->active-- == 1) {
            TactFrameSlab* s_prev = nullptr;
            auto* s_cur = static_cast<TactFrameSlab*>(g_dec_frame_slab_1432F1958);
            while (s_cur != slab) {
                s_prev = s_cur;
                s_cur = s_cur->next;
            }
            if (s_prev != nullptr) s_prev->next = s_cur->next;
            else g_dec_frame_slab_1432F1958 = s_cur->next;
            s_cur->next = nullptr;
            TactFrameTable* f_prev = nullptr;
            auto* f_cur = static_cast<TactFrameTable*>(g_dec_frame_free_1432F0C50);
            while (f_cur != nullptr) {
                auto* next = reinterpret_cast<TactFrameTable*>(f_cur->entries);
                if (f_cur->slab == slab) {
                    if (f_prev != nullptr) f_prev->entries = reinterpret_cast<TactFrameEntry*>(next);
                    else g_dec_frame_free_1432F0C50 = next;
                    f_cur->entries = nullptr;
                } else {
                    f_prev = f_cur;
                }
                f_cur = next;
            }
            blz_free_sized_14020a260(slab, sizeof(TactFrameSlab));
        } else {
            prev->entries = static_cast<TactFrameEntry*>(g_dec_frame_free_1432F0C50);
            g_dec_frame_free_1432F0C50 = prev;
        }
        tact_mutex_unlock_1404e0d40(g_dec_frame_lock_1432F1960);
        node = *out_tbl;
    }

    std::uint64_t enc_total = 0;
    std::uint64_t dec_total = 0;
    if (frame_count != 0) {
        const std::uint64_t alloc_sz = (frame_count <= 0x07FFFFFFFFFFFFFFULL) ? (32 * frame_count + 8) : static_cast<std::uint64_t>(-1);
        auto* raw = static_cast<std::uint64_t*>(blz_alloc_tagged_14020a0e0(alloc_sz, 11, kFile, fnv1a_tail_hash(kFile + 1), 117));
        if (raw != nullptr) {
            *raw = frame_count;
            auto* arr = reinterpret_cast<TactFrameEntry*>(raw + 1);
            for (std::uint64_t i = 0; i < frame_count; ++i) {
                arr[i].encoded_size = 0;
                arr[i].decoded_size = 0;
                arr[i].decoder = nullptr;
            }
        }
        tact_frame_reset_entries_1421a2800(node);
        (*out_tbl)->count = frame_count;
        enc_total = calc_hdr;
        for (std::uint64_t i = 0; i < frame_count; ++i) {
            const std::uint8_t* rec = data + 12 + 24 * i;
            TactFrameEntry& dst = (*out_tbl)->entries[i];
            dst.encoded_size = read_be32(rec);
            dst.decoded_size = read_be32(rec + 4);
            std::memcpy(dst.hash, rec + 8, 16);
            enc_total += dst.encoded_size;
            dec_total += dst.decoded_size;
        }
    } else {
        auto* raw = static_cast<std::uint64_t*>(blz_alloc_tagged_14020a0e0(40, 11, kFile, fnv1a_tail_hash(kFile + 1), 140));
        if (raw != nullptr) {
            raw[0] = 1;
            raw[1] = 0;
            raw[4] = 0;
        }
        tact_frame_reset_entries_1421a2800(node);
        (*out_tbl)->count = 1;
        (*out_tbl)->entries[0].encoded_size = 0;
        (*out_tbl)->entries[0].decoded_size = 0;
    }
    (*out_tbl)->encoded_total = enc_total;
    (*out_tbl)->decoded_total = dec_total;
    *out_hdr_len = calc_hdr;
    return 0;
}

// 0x1421A7AA0 (262B)
std::uint32_t TactDecoderCryptParseHeader(
    TactCryptDecNode** out_node,
    const std::uint8_t* data,
    std::uint64_t size,
    std::uint64_t* out_hdr_len,
    std::uint64_t* out_need,
    TactKeyProvider* provider,
    void* ctx) {
    static constexpr const char kFreeFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
    if (size < 3) {
        *out_need = 3;
        return 0;
    }
    if (data[0] != 'E') {
        return 16;
    }
    const std::uint64_t key_name_len = data[1];
    if (key_name_len == 0) {
        return 16;
    }
    if (size < key_name_len + 3) {
        *out_need = key_name_len + 3;
        return 0;
    }
    const std::uint64_t iv_len = data[key_name_len + 2];
    if (iv_len > 16) {
        return 16;
    }
    const std::uint8_t* iv_ptr = data + key_name_len + 3;
    const std::uint64_t hdr_len = key_name_len + iv_len + 4;
    if (size < hdr_len) {
        *out_need = hdr_len;
        return 0;
    }
    const std::uint8_t mode_ch = data[key_name_len + 3 + iv_len];
    if (mode_ch != 'S' && mode_ch != 'A') {
        return 16;
    }
    std::uint8_t key_buf[24]{};
    std::uint64_t key_len = 0;
    bool missing_key = false;
    if (provider != nullptr) {
        key_len = provider->vtbl->query_key(provider, data + 2, key_name_len, key_buf, 16, ctx, iv_ptr);
        if (key_len > 16) {
            return 1;
        }
        missing_key = (key_len == 0);
    } else {
        missing_key = true;
    }
    *out_hdr_len = hdr_len;
    tact_mutex_lock_1404e0d10(g_dec_crypt_lock_1432F3460);
    auto* node = static_cast<TactCryptDecNode*>(g_dec_crypt_free_1432F2890);
    if (node == nullptr) {
        auto* slab = static_cast<TactFreeSlab*>(blz_alloc_tagged_14020a0e0(3024, 9, kFreeFile, fnv1a_tail_hash(kFreeFile + 1), 137));
        if (slab != nullptr) {
            auto* slots = reinterpret_cast<TactCryptDecNode*>(slab->data);
            for (int i = 0; i < 8; ++i) {
                slots[i].slab = nullptr;
            }
            slab->next = static_cast<TactFreeSlab*>(g_dec_crypt_slab_1432F3458);
            slab->active = 0;
            g_dec_crypt_slab_1432F3458 = slab;
            for (int i = 0; i < 7; ++i) {
                slots[i].next = &slots[i + 1];
                slots[i].slab = slab;
            }
            slots[7].next = static_cast<TactCryptDecNode*>(g_dec_crypt_free_1432F2890);
            slots[7].slab = slab;
            g_dec_crypt_free_1432F2890 = &slots[0];
        }
        node = static_cast<TactCryptDecNode*>(g_dec_crypt_free_1432F2890);
    }
    g_dec_crypt_free_1432F2890 = node->next;
    if (node->slab != nullptr) {
        ++node->slab->active;
    }
    tact_mutex_unlock_1404e0d40(g_dec_crypt_lock_1432F3460);
    tact_frame_init_1421a24b0(node);
    node->hdr_len = 0;
    node->cipher = nullptr;
    node->flags = 0;

    TactCryptDecNode* prev = *out_node;
    *out_node = node;
    if (prev != nullptr) {
        if (prev->cipher != nullptr) {
            tact_cipher_release_14218fab0(&prev->cipher);
        }
        tact_frame_end_1421a24f0(prev);
        tact_mutex_lock_1404e0d10(g_dec_crypt_lock_1432F3460);
        TactFreeSlab* slab = prev->slab;
        if (slab != nullptr && slab->active-- == 1) {
            TactFreeSlab* s_prev = nullptr;
            auto* s_cur = static_cast<TactFreeSlab*>(g_dec_crypt_slab_1432F3458);
            while (s_cur != slab) {
                s_prev = s_cur;
                s_cur = s_cur->next;
            }
            if (s_prev != nullptr) s_prev->next = s_cur->next;
            else g_dec_crypt_slab_1432F3458 = s_cur->next;
            s_cur->next = nullptr;
            TactCryptDecNode* f_prev = nullptr;
            auto* f_cur = static_cast<TactCryptDecNode*>(g_dec_crypt_free_1432F2890);
            while (f_cur != nullptr) {
                TactCryptDecNode* next = f_cur->next;
                if (f_cur->slab == slab) {
                    if (f_prev != nullptr) f_prev->next = next;
                    else g_dec_crypt_free_1432F2890 = next;
                    f_cur->next = nullptr;
                } else {
                    f_prev = f_cur;
                }
                f_cur = next;
            }
            blz_free_sized_14020a260(slab, 3024);
        } else {
            prev->next = static_cast<TactCryptDecNode*>(g_dec_crypt_free_1432F2890);
            g_dec_crypt_free_1432F2890 = prev;
        }
        tact_mutex_unlock_1404e0d40(g_dec_crypt_lock_1432F3460);
    }

    (*out_node)->mode = (mode_ch != 'S') ? 1 : 0;
    (*out_node)->hdr_len = *out_hdr_len;
    std::memcpy((*out_node)->iv, iv_ptr, iv_len);
    (*out_node)->iv_len = iv_len;
    std::memcpy((*out_node)->key, key_buf, key_len);
    (*out_node)->key_len = key_len;
    void* mem = tact_cipher_alloc_14218f930(264);
    void* cipher = mem ? tact_cipher_ctor_14218f770(mem, provider, ctx, g_dec_crypt_flag_1432AB460) : nullptr;
    void* old_cipher = (*out_node)->cipher;
    (*out_node)->cipher = cipher;
    if (old_cipher != nullptr) {
        tact_cipher_release_14218fab0(&(*out_node)->cipher);
    }
    return missing_key ? 18u : 0u;
}

// 0x142192DE0 (305B)
std::uint32_t TactDecoderInitStream(TactDecoder* dec, const std::uint8_t* data, std::uint64_t size, std::uint64_t* out_need) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
    if (dec->kind == 1) {
        TactFrameTable* tbl = nullptr;
        const std::uint32_t err = TactDecoderFrameParseHeader(&tbl, data, size, &dec->header_len, out_need, dec->key_cb, dec->key_ctx);
        if (err != 0) {
            if (err == 16) {
                TactKey16 key{};
                make_ekey_copy(&key, dec);
                log_ekey_err("bad frame header for E-key %s", kFile, 1224, &key);
            }
            dec->last_error = err;
            if (tbl != nullptr) {
                tact_frame_release_node_1421a2c60(&tbl, tbl);
            }
            return err;
        }
        if (tbl != nullptr) {
            tact_frame_set_verify_1421a4ea0(tbl, dec->flag_132);
            if (dec->skip_hash_feed != 0) {
                tact_frame_set_flag_1421a3680(tbl);
            }
            if (dec->verify_hash != 0) {
                dec->hash_active = 1;
                dec->hash_bytes = 0;
                tact_md5_init_140364a70(dec->md5_ctx);
                if (dec->header_len != 0) {
                    if (dec->skip_hash_feed == 0) {
                        tact_md5_update_142290f30(dec->md5_ctx, data, dec->header_len);
                    }
                    dec->hash_bytes += dec->header_len;
                }
                if (tact_frame_is_single_1421a44b0(tbl)) {
                    if (!TactDecoderFinalizeHashCheck(dec)) {
                        dec->last_error = 16;
                        tact_frame_release_node_1421a2c60(&tbl, tbl);
                        return 16;
                    }
                    if (dec->encoded_size != tact_frame_enc_total_1421a3f00(tbl)) {
                        TactKey16 key{};
                        make_ekey_copy(&key, dec);
                        log_ekey_err("encoded size mismatch for E-key %s", kFile, 1249, &key);
                        dec->last_error = 16;
                        tact_frame_release_node_1421a2c60(&tbl, tbl);
                        return 16;
                    }
                    if (dec->decoded_size != static_cast<std::uint64_t>(-1) &&
                        dec->decoded_size != tact_frame_dec_total_1421a3da0(tbl)) {
                        dec->last_error = 17;
                        tact_frame_release_node_1421a2c60(&tbl, tbl);
                        return 17;
                    }
                }
            }
        }
        dec->impl = tbl;
        return 0;
    }
    if (size == 0) {
        *out_need = 1;
        return 0;
    }
    std::uint32_t err = 0;
    switch (data[0]) {
    case '4': {
        auto* sc = static_cast<TactSimpleCodec*>(tact_simple_alloc_1421a5b80(112));
        if (sc != nullptr) {
            sc->mode = 2;
            sc->ptr_60 = 0;
            sc->flag_68 = 0;
        }
        dec->kind = 2;
        dec->header_len = 1;
        dec->impl = sc;
        break;
    }
    case 'Z': {
        auto* sc = static_cast<TactSimpleCodec*>(tact_simple_alloc_1421a5b80(112));
        if (sc != nullptr) {
            sc->mode = 1;
            sc->ptr_60 = 0;
            sc->flag_68 = 0;
        }
        dec->kind = 2;
        dec->header_len = 1;
        dec->impl = sc;
        break;
    }
    case 'N':
        dec->header_len = 1;
        dec->impl = tact_null_codec_get_1421a6760();
        break;
    case 'E': {
        TactCryptDecNode* cn = nullptr;
        std::uint64_t hdr = 0;
        std::uint64_t need = 0;
        err = TactDecoderCryptParseHeader(&cn, data, size, &hdr, &need, static_cast<TactKeyProvider*>(dec->key_cb), dec->key_ctx);
        if (err != 0 && err != 18) {
            dec->last_error = err;
            if (cn != nullptr) {
                tact_crypt_dec_release_1421a6b20(&cn);
            }
            return err;
        }
        if (cn != nullptr) {
            dec->header_len = hdr;
            dec->kind = 3;
            tact_crypt_dec_set_verify_1421a7810(cn, dec->flag_132);
            tact_crypt_dec_set_cb_1421a77e0(cn, dec->hash_cmp_len);
            if (dec->skip_hash_feed != 0) {
                tact_crypt_dec_set_flag_1421a7130(cn);
            }
            dec->impl = cn;
        } else {
            *out_need = need;
        }
        break;
    }
    case 'F': {
        TactFrameTable* tbl = nullptr;
        std::uint64_t hdr = 0;
        std::uint64_t need = 0;
        err = TactDecoderFrameParseHeader(&tbl, data + 1, size - 1, &hdr, &need, dec->key_cb, dec->key_ctx);
        if (err != 0 && err != 18) {
            dec->last_error = err;
            if (tbl != nullptr) {
                tact_frame_release_node_1421a2c60(&tbl, tbl);
            }
            return err;
        }
        if (tbl != nullptr) {
            dec->kind = 1;
            dec->header_len = hdr + 1;
            tbl->flag_88 = 1;
            tact_frame_set_verify_1421a4ea0(tbl, dec->flag_132);
            if (dec->skip_hash_feed != 0) {
                tact_frame_set_flag_1421a3680(tbl);
            }
            dec->impl = tbl;
        } else {
            *out_need = need + 1;
        }
        break;
    }
    default: {
        TactKey16 key{};
        make_ekey_copy(&key, dec);
        log_ekey_err("unrecognized encoding type for E-key %s", kFile, 1360, &key);
        dec->last_error = 16;
        return 16;
    }
    }
    if (dec->verify_hash != 0 && dec->impl != nullptr) {
        dec->hash_active = 1;
        dec->hash_bytes = 0;
        tact_md5_init_140364a70(dec->md5_ctx);
        if (dec->header_len != 0 && dec->hash_active != 0) {
            if (dec->skip_hash_feed == 0) {
                tact_md5_update_142290f30(dec->md5_ctx, data, dec->header_len);
            }
            dec->hash_bytes += dec->header_len;
        }
    }
    return err;
}

// 0x142193330 (272B)
bool TactDecoderFeedData(TactDecoder* dec, const std::uint8_t* data, std::uint64_t* inout_size, std::uint32_t* out_err, std::uint8_t flags) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
    const std::uint64_t total = *inout_size;
    const bool is_eof = (flags & 1u) != 0;
    *inout_size = 0;
    if (dec->impl == nullptr) {
        while (*inout_size < total) {
            std::uint64_t need = 0;
            if (dec->cursor == 0) {
                const std::uint32_t err = TactDecoderInitStream(dec, data, total, &need);
                if (err != 0) {
                    *out_err = err;
                    if (err < 18 || err > 21 || err == 19) {
                        return false;
                    }
                }
                if (dec->impl != nullptr) {
                    *inout_size = dec->header_len;
                    break;
                }
                if (is_eof) {
                    TactKey16 key{};
                    make_ekey_copy(&key, dec);
                    log_ekey_err("truncated header for E-key %s", kFile, 1407, &key);
                    dec->last_error = 16;
                    *out_err = 16;
                    return false;
                }
                const std::uint64_t alloc_cap = (need >= 1024) ? need : 1024;
                dec->hdr_cap = alloc_cap;
                std::uint8_t* buf = static_cast<std::uint8_t*>(
                    blz_alloc_tagged_14020a0e0(alloc_cap, 11, kFile, fnv1a_tail_hash(kFile + 1), 1412));
                if (dec->hdr_buf != nullptr) {
                    blz_free_14020a400(dec->hdr_buf);
                }
                dec->hdr_buf = buf;
                std::memcpy(buf, data, total);
                dec->hdr_used = total;
                *inout_size = total;
                dec->cursor = total;
                if ((flags & 4u) != 0) {
                    *out_err = 21;
                }
                return false;
            }
            const std::uint64_t space = dec->hdr_cap - dec->hdr_used;
            const std::uint64_t take = (space < total) ? space : total;
            std::memcpy(dec->hdr_buf + dec->hdr_used, data + *inout_size, take);
            dec->hdr_used += take;
            *inout_size += take;
            const std::uint32_t err = TactDecoderInitStream(dec, dec->hdr_buf, dec->hdr_used, &need);
            if (err != 0) {
                *out_err = err;
                if (err < 18 || err > 21 || err == 19) {
                    return false;
                }
            }
            if (dec->impl != nullptr) {
                *inout_size += dec->header_len - dec->hdr_used;
                if (dec->hdr_buf != nullptr) {
                    blz_free_14020a400(dec->hdr_buf);
                    dec->hdr_buf = nullptr;
                }
                dec->hdr_used = 0;
                dec->hdr_cap = 0;
                break;
            }
            if (take == total && is_eof) {
                TactKey16 key{};
                make_ekey_copy(&key, dec);
                log_ekey_err("truncated header for E-key %s", kFile, 1458, &key);
                dec->last_error = 16;
                *out_err = 16;
                return false;
            }
            if (need > dec->hdr_cap) {
                std::uint8_t* grown = static_cast<std::uint8_t*>(
                    blz_alloc_tagged_14020a0e0(need, 11, kFile, fnv1a_tail_hash(kFile + 1), 1464));
                std::memcpy(grown, dec->hdr_buf, dec->hdr_used);
                dec->hdr_cap = need;
                blz_free_14020a400(dec->hdr_buf);
                dec->hdr_buf = grown;
            }
            if (dec->impl != nullptr) {
                break;
            }
        }
    }
    if (*inout_size == total) {
        if ((flags & 4u) != 0 && *inout_size != 0 &&
            (dec->impl == nullptr || dec->kind != 1 || !tact_frame_is_single_1421a44b0(static_cast<TactFrameTable*>(dec->impl)))) {
            *out_err = 21;
        }
        if (dec->impl == nullptr || *out_err != 0) {
            dec->cursor += *inout_size;
            return false;
        }
    }
    const std::uint64_t off = dec->cursor + *inout_size;
    if (off < dec->header_len) {
        const std::uint64_t rem = dec->header_len - off;
        const std::uint64_t avail = total - *inout_size;
        const std::uint64_t take = (rem < avail) ? rem : avail;
        tact_dec_copy_chunk_142192bb0(dec, off, data + *inout_size, take);
        *inout_size += take;
        if (*inout_size == total) {
            dec->cursor += *inout_size;
            if ((flags & 4u) != 0) {
                *out_err = 21;
            }
            return false;
        }
    }
    return true;
}

// 0x14218FAB0 (295B)
std::uint32_t TactEncoderCryptCreate(
    TactCryptNode** out_node,
    std::int32_t mode,
    const std::uint8_t* key_name,
    std::uint64_t key_name_len,
    const std::uint8_t* iv,
    std::uint64_t iv_len,
    const void* spec,
    std::uint64_t spec_len,
    TactKeyProvider* provider,
    void* ctx) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderCrypt.cpp";
    static constexpr const char kFreeFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
    if (key_name_len > 255) {
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "EncoderCrypt creation failed - %d>%d";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "EncoderCrypt";
        w57b_LogBegin(&log, kFile, 54);
        tact_log_i64_1403ddeb0(&log, key_name_len);
        tact_log_i64_1403ddeb0(&log, 255);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 2;
    }
    if (iv_len > 8) {
        iv_len = 8;
    }
    if (provider == nullptr) {
        return 18;
    }
    const std::uint64_t key_len = provider->vtbl->query_key(provider, key_name, key_name_len, nullptr, 0, ctx, nullptr);
    if (key_len == 0) {
        return 18;
    }
    if (key_len > 16) {
        return 1;
    }
    std::uint8_t* key_buf = static_cast<std::uint8_t*>(
        blz_alloc_tagged_14020a0e0(key_len, 11, kFile, fnv1a_tail_hash(kFile + 1), 74));
    provider->vtbl->query_key(provider, key_name, key_name_len, key_buf, key_len, ctx, nullptr);

    tact_mutex_lock_1404e0d10(g_enc_crypt_lock_1432AB450);
    auto* node = static_cast<TactCryptNode*>(g_enc_crypt_free_1432AA840);
    if (node == nullptr) {
        auto* slab = static_cast<TactCryptSlab*>(blz_alloc_tagged_14020a0e0(3088, 9, kFreeFile, fnv1a_tail_hash(kFreeFile + 1), 137));
        if (slab != nullptr) {
            auto* slots = reinterpret_cast<TactCryptNode*>(slab->data);
            for (int i = 0; i < 8; ++i) {
                slots[i].slab = nullptr;
            }
            slab->next = static_cast<TactCryptSlab*>(g_enc_crypt_slab_1432AB448);
            slab->active = 0;
            g_enc_crypt_slab_1432AB448 = slab;
            for (int i = 0; i < 7; ++i) {
                slots[i].next = &slots[i + 1];
                slots[i].slab = slab;
            }
            slots[7].next = static_cast<TactCryptNode*>(g_enc_crypt_free_1432AA840);
            slots[7].slab = slab;
            g_enc_crypt_free_1432AA840 = &slots[0];
        }
        node = static_cast<TactCryptNode*>(g_enc_crypt_free_1432AA840);
    }
    g_enc_crypt_free_1432AA840 = node->next;
    if (node->slab != nullptr) {
        ++node->slab->active;
    }
    tact_mutex_unlock_1404e0d40(g_enc_crypt_lock_1432AB450);
    tact_frame_init_1421a24b0(node);
    node->header_len = 0;
    node->inner = nullptr;
    node->prefix_len = 0;
    node->codec = nullptr;
    tact_crypt_assign_14218f5a0(out_node, node);

    (*out_node)->mode = mode;
    (*out_node)->key_len = key_len;
    std::memcpy((*out_node)->key, key_buf, key_len);
    (*out_node)->iv_len = iv_len;
    if (iv_len != 0) {
        std::memset((*out_node)->iv, 0, 16);
        std::memcpy((*out_node)->iv, iv, iv_len);
    }
    void* codec = nullptr;
    std::uint32_t err = tact_codec_create_142168d50(&codec, spec, spec_len, 0, provider, nullptr);
    if (err == 0) {
        void* old = (*out_node)->codec;
        (*out_node)->codec = codec;
        codec = nullptr;
        if (old != nullptr) {
            tact_codec_release_142168860(&old);
        }
        if (tact_codec_hdr_size_14216a2f0((*out_node)->codec) == 0) {
            const std::uint64_t prefix = iv_len + key_name_len + 4;
            (*out_node)->prefix_len = prefix;
            const std::uint64_t total_hdr = prefix + tact_codec_hdr_size_14216a2f0((*out_node)->codec);
            auto* hdr = static_cast<std::uint8_t*>(
                blz_alloc_tagged_14020a0e0(total_hdr, 11, kFile, fnv1a_tail_hash(kFile + 1), 118));
            if ((*out_node)->header_len != 0 && (*out_node)->inner != nullptr) {
                blz_free_14020a400((*out_node)->inner);
            }
            std::uint8_t* old_buf = static_cast<std::uint8_t*>(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
                reinterpret_cast<std::uint8_t*>(*out_node) + 0x158)));
            *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(*out_node) + 0x158) = hdr;
            if (old_buf != nullptr) {
                blz_free_14020a400(old_buf);
            }
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(*out_node) + 0x160) = total_hdr;
            hdr[0] = 'E';
            hdr[1] = static_cast<std::uint8_t>(key_name_len);
            std::memcpy(hdr + 2, key_name, key_name_len);
            hdr[key_name_len + 2] = static_cast<std::uint8_t>(iv_len);
            std::memcpy(hdr + key_name_len + 3, iv, iv_len);
            if (mode == 0) hdr[key_name_len + 3 + iv_len] = 'S';
            else if (mode == 1) hdr[key_name_len + 3 + iv_len] = 'A';
            err = 0;
        } else {
            std::uint8_t scratch[520]{};
            TactLogBuf log{};
            log.fmt = "encoding specifier '%s' cannot be nested in encrypted data";
            log.dst = scratch;
            log.cap = 512;
            log.level = 4;
            log.tag = "EncoderCrypt";
            w57b_LogBegin(&log, kFile, 109);
            tact_log_str_1403ddda0(&log, static_cast<const char*>(spec));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            err = 2;
            tact_crypt_assign_14218f5a0(out_node, nullptr);
        }
    } else {
        tact_crypt_assign_14218f5a0(out_node, nullptr);
    }
    if (codec != nullptr) {
        tact_codec_release_142168860(&codec);
    }
    if (key_buf != nullptr) {
        blz_free_14020a400(key_buf);
    }
    return err;
}

// 0x14218F9A0 (262B)
void TactEncoderCryptRelease(void*, TactCryptNode* node) {
    if (node == nullptr) {
        return;
    }
    if (node->codec != nullptr) {
        tact_codec_release_142168860(&node->codec);
    }
    if (node->header_len != 0) {
        blz_free_14020a400(reinterpret_cast<void*>(node->header_len));
    }
    tact_frame_end_1421a24f0(node);
    tact_mutex_lock_1404e0d10(g_enc_crypt_lock_1432AB450);
    TactCryptSlab* slab = node->slab;
    if (slab != nullptr && slab->active-- == 1) {
        TactCryptSlab* s_prev = nullptr;
        auto* s_cur = static_cast<TactCryptSlab*>(g_enc_crypt_slab_1432AB448);
        while (s_cur != slab) {
            s_prev = s_cur;
            s_cur = s_cur->next;
        }
        if (s_prev != nullptr) s_prev->next = s_cur->next;
        else g_enc_crypt_slab_1432AB448 = s_cur->next;
        s_cur->next = nullptr;
        TactCryptNode* f_prev = nullptr;
        auto* f_cur = static_cast<TactCryptNode*>(g_enc_crypt_free_1432AA840);
        while (f_cur != nullptr) {
            TactCryptNode* next = f_cur->next;
            if (f_cur->slab == slab) {
                if (f_prev != nullptr) f_prev->next = next;
                else g_enc_crypt_free_1432AA840 = next;
                f_cur->next = nullptr;
            } else {
                f_prev = f_cur;
            }
            f_cur = next;
        }
        blz_free_sized_14020a260(slab, 3088);
    } else {
        node->next = static_cast<TactCryptNode*>(g_enc_crypt_free_1432AA840);
        g_enc_crypt_free_1432AA840 = node;
    }
    tact_mutex_unlock_1404e0d40(g_enc_crypt_lock_1432AB450);
}

// 0x14218E0A0 (262B)
std::uint32_t TactEncoderFrameProcess(
    TactFrameEncoder* enc,
    const std::uint8_t* in_data,
    std::uint64_t* inout_in_sz,
    std::uint8_t* out_data,
    std::uint64_t* inout_out_sz) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderFrame.cpp";
    std::uint64_t in_rem = *inout_in_sz;
    const std::uint64_t out_cap = *inout_out_sz;
    std::uint64_t in_done = 0;
    std::uint64_t out_done = 0;
    *inout_in_sz = 0;
    *inout_out_sz = 0;
    while (enc->cur_index != enc->slot_count) {
        TactEncFrameSlot& slot = enc->slots[enc->cur_index];
        const std::uint64_t dec_target = slot.decoded_size;
        const std::uint64_t hdr_sz = tact_codec_hdr_size_14216a2f0(slot.codec);
        if (hdr_sz != 0) {
            if (enc->frame_in_used == dec_target && enc->out_sent < enc->out_used && tact_codec_is_done_14216a320(slot.codec)) {
                if (out_cap == 0) {
                    break;
                }
                if (enc->out_sent == 0) {
                    std::memcpy(enc->out_buf, tact_codec_hdr_ptr_14216a2b0(slot.codec), hdr_sz);
                    if (slot.encoded_size == 0) {
                        slot.encoded_size = static_cast<std::uint32_t>(enc->out_used);
                        tact_md5_digest_142290420(slot.hash, enc->out_buf, slot.encoded_size);
                    }
                }
                const std::uint64_t rem = enc->out_used - enc->out_sent;
                const std::uint64_t avail = out_cap - out_done;
                const std::uint64_t copy_n = (rem < avail) ? rem : avail;
                std::memcpy(out_data, enc->out_buf + enc->out_sent, copy_n);
                enc->out_sent += copy_n;
                out_data += copy_n;
                out_done += copy_n;
                if (enc->out_sent < enc->out_used) {
                    break;
                }
                enc->out_used = 0;
                enc->out_cap = 0;
                enc->out_sent = 0;
                if (enc->out_buf != nullptr) {
                    blz_free_14020a400(enc->out_buf);
                    enc->out_buf = nullptr;
                }
                ++enc->cur_index;
                enc->frame_in_used = 0;
                continue;
            }
            if (enc->out_buf == nullptr) {
                enc->out_used = hdr_sz;
                enc->out_cap = dec_target + hdr_sz + 64;
                enc->out_buf = static_cast<std::uint8_t*>(
                    blz_alloc_tagged_14020a0e0(enc->out_cap, 11, kFile, fnv1a_tail_hash(kFile + 1), 548));
            } else if (enc->out_used == enc->out_cap) {
                const std::uint64_t new_cap = (3 * enc->out_cap) >> 1;
                auto* grown = static_cast<std::uint8_t*>(
                    blz_alloc_tagged_14020a0e0(new_cap, 11, kFile, fnv1a_tail_hash(kFile + 1), 554));
                std::memcpy(grown, enc->out_buf, enc->out_used);
                blz_free_14020a400(enc->out_buf);
                enc->out_buf = grown;
                enc->out_cap = new_cap;
            }
            const std::uint64_t left = dec_target - enc->frame_in_used;
            std::uint64_t take = (left < in_rem) ? left : in_rem;
            std::uint64_t produced = enc->out_cap - enc->out_used;
            const std::uint32_t err = tact_codec_step_14216a370(slot.codec, in_data, &take, enc->out_buf + enc->out_used, &produced);
            if (err != 0) {
                return err;
            }
            if (in_rem == 0 && produced == 0) {
                break;
            }
            in_data += take;
            enc->frame_in_used += take;
            in_done += take;
            in_rem -= take;
            enc->out_used += produced;
            enc->last_chunk = produced;
        } else if (enc->frame_in_used == dec_target && tact_codec_is_done_14216a320(slot.codec)) {
            if (slot.encoded_size == 0) {
                slot.encoded_size = static_cast<std::uint32_t>(enc->frame_out_used);
                tact_md5_final_1422901a0(enc->md5_ctx, slot.hash);
                tact_md5_init_140364a70(enc->md5_ctx);
            }
            ++enc->cur_index;
            enc->frame_in_used = 0;
            enc->frame_out_used = 0;
        } else {
            const std::uint64_t left = dec_target - enc->frame_in_used;
            std::uint64_t take = (left < in_rem) ? left : in_rem;
            std::uint64_t produced = out_cap - out_done;
            const std::uint32_t err = tact_codec_step_14216a370(slot.codec, in_data, &take, out_data, &produced);
            if (err != 0) {
                return err;
            }
            tact_md5_update_142290f30(enc->md5_ctx, out_data, produced);
            in_done += take;
            enc->frame_in_used += take;
            enc->frame_out_used += produced;
            in_data += take;
            in_rem -= take;
            out_data += produced;
            out_done += produced;
            if ((enc->frame_in_used == dec_target || take == 0) && produced == 0) {
                break;
            }
        }
    }
    if (enc->cur_index == enc->slot_count) {
        tact_blte_write_hdr_14218d140(enc);
    }
    *inout_in_sz = in_done;
    *inout_out_sz = out_done;
    return 0;
}

// 0x1421A5BE0 (259B)
std::uint32_t TactDecoderFrameReadSpan(
    TactFrameTable* tbl,
    std::uint64_t offset,
    void* dst,
    std::uint64_t* inout_size,
    std::uint8_t* out_eof,
    std::int32_t flags) {
    const std::uint64_t want = *inout_size;
    *inout_size = 0;
    TactFrameEntry* entry = tbl->entries;
    std::uint64_t local_off = offset;
    std::uint64_t span_len = 0;
    if (tbl->count > 1 || entry->encoded_size != 0) {
        std::uint64_t idx = 0;
        std::uint64_t accum = 0;
        while (idx < tbl->count) {
            const std::uint64_t next = accum + tbl->entries[idx].encoded_size;
            if (next >= offset + 1) {
                break;
            }
            accum = next;
            ++idx;
        }
        if (idx == tbl->count || (local_off = offset - accum) == 0) {
            *out_eof = 1;
            return 0;
        }
        entry = &tbl->entries[idx];
        if (entry->decoder == nullptr) {
            TactKey16 key{};
            key.size = 16;
            std::memcpy(key.bytes, entry->hash, 16);
            tact_frame_open_slot_1421a4370(tbl, entry, idx);
            tact_dec_set_ekey_142191710(entry->decoder, &key, entry->encoded_size, entry->decoded_size);
        }
        span_len = entry->encoded_size;
    } else {
        if (entry->decoder == nullptr) {
            tact_frame_open_slot_1421a4370(tbl, entry, 0);
        }
        span_len = entry->encoded_size;
    }
    const std::uint64_t rem = span_len - local_off;
    std::uint64_t req = (rem < want) ? rem : want;
    const std::int32_t eff_flags = (req < rem) ? flags : (flags | 1);
    const std::uint32_t err = tact_dec_read_142191a80(entry->decoder, dst, &req, out_eof, eff_flags);
    if (err == 0 || err == 18) {
        tbl->bytes_read += req;
        *inout_size = req;
        return 0;
    }
    return err;
}

// 0x142193AE0 (259B)
std::uint32_t TactDecoderReadBytes(
    TactDecoder* dec,
    std::uint64_t offset,
    void* dst,
    std::uint64_t* inout_size,
    std::uint8_t* out_eof,
    std::int32_t flags) {
    const std::int32_t eff_flags = (dec->allow_final != 0 && offset + *inout_size == dec->encoded_size) ? (flags | 1) : flags;
    bool use_impl = false;
    auto* ft = static_cast<TactFrameTable*>(dec->impl);
    if (dec->verify_hash == 0) {
        use_impl = true;
    } else if (dec->kind == 1) {
        use_impl = (ft == nullptr) || (tact_frame_is_single_1421a44b0(ft) && ft->flag_88 == 0);
    }
    if (use_impl) {
        const std::uint32_t err = TactDecoderFrameReadSpan(ft, offset, dst, inout_size, out_eof, eff_flags);
        if (err > 21 || ((3407873u >> err) & 1u) == 0) {
            dec->last_error = err;
        }
        return err;
    }
    if (!tact_dec_copy_chunk_142192bb0(dec, offset + dec->header_len, dst, *inout_size)) {
        return 20;
    }
    if (offset + *inout_size + dec->header_len == dec->encoded_size) {
        if ((*inout_size != 0 || dec->hash_active != 0) && !TactDecoderFinalizeHashCheck(dec)) {
            dec->last_error = 16;
            return 16;
        }
        *out_eof = 1;
    }
    return 0;
}

} // namespace wow::data
