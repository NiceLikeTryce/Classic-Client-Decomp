#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct TactFrameBlockDesc {
    std::uint32_t enc_size;
    std::uint32_t dec_size;
    std::uint64_t reserved08;
    std::uint64_t reserved10;
    void* decoder;
};
static_assert(sizeof(TactFrameBlockDesc) == 32, "TactFrameBlockDesc size");

struct TactFrameRangeState {
    TactFrameBlockDesc* blocks;
    std::uint64_t block_count;
    std::uint64_t pad10;
    std::uint64_t total_dec_size;
    std::uint64_t enc_pos;
    std::uint64_t dec_pos;
};
static_assert(sizeof(TactFrameRangeState) == 48, "TactFrameRangeState size");

struct TactEncFrameSpec {
    std::uint64_t count;
    std::uint64_t field08;
    std::uint64_t pad10;
    std::uint64_t pad18;
    void* codec;
    std::uint64_t field28;
};
static_assert(sizeof(TactEncFrameSpec) == 48, "TactEncFrameSpec size");

struct TactEncFrameState {
    std::uint64_t pad00;
    void* block_buf;                 // +0x08
    std::uint64_t block_cap;         // +0x10
    std::uint64_t block_used;        // +0x18
    std::uint8_t pad20[0x70];
    void* header_buf;                // +0x90
    std::uint64_t header_size;       // +0x98
    std::uint64_t padA0;
    TactEncFrameSpec* spec;          // +0xA8
    std::uint64_t frame_count;       // +0xB0
    std::uint8_t header_ready;       // +0xB8
    std::uint8_t flag_b9;            // +0xB9
    std::uint8_t padBA[0x06];
    std::uint8_t md5_ctx[16];        // +0xC0
};
static_assert(offsetof(TactEncFrameState, header_buf) == 0x90, "header_buf");
static_assert(offsetof(TactEncFrameState, spec) == 0xA8, "spec");
static_assert(offsetof(TactEncFrameState, md5_ctx) == 0xC0, "md5_ctx");

struct TactBlzStr40 {
    const char* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(TactBlzStr40) == 40, "TactBlzStr40 size");

struct TactManifestEntryNode {
    TactManifestEntryNode* next;     // +0x00
    TactManifestEntryNode* prev;     // +0x08
    TactBlzStr40 product;            // +0x10
    TactBlzStr40 flavor;             // +0x38
    std::uint8_t active;             // +0x60
    std::uint8_t blob61[0x78];       // +0x61..+0xD8
    std::uint8_t padD9[7];
    TactBlzStr40 field_e0;           // +0xE0
    std::uint64_t vec_a[3];          // +0x108
    std::uint64_t vec_b[3];          // +0x120
    TactBlzStr40 field_138;          // +0x138
    TactBlzStr40 field_160;          // +0x160
    TactBlzStr40 field_188;          // +0x188
    TactBlzStr40 field_1b0;          // +0x1B0
};
static_assert(offsetof(TactManifestEntryNode, flavor) == 0x38, "flavor");
static_assert(offsetof(TactManifestEntryNode, active) == 0x60, "active");
static_assert(offsetof(TactManifestEntryNode, vec_a) == 0x108, "vec_a");
static_assert(offsetof(TactManifestEntryNode, field_188) == 0x188, "field_188");

struct TactManifestFilterPred {
    const char* const* target_product;
    void* flavor_filter;
    std::uint8_t* matched_flag;
};

struct TactVfsIterNode {
    TactVfsIterNode* manifest_or_next;
    std::uint8_t pad08[0xF08];
    std::uint64_t stack_depth;       // +0xF10 (index 486 -> 486*8 = 0xF30)
};

struct TactVfsTravState {
    std::uint64_t slots[501];        // +0x000..+0xFA7 (indices 0..500)
    std::uint16_t depth;             // +0xFA8 (byte 4008)
    std::uint16_t padFAA[3];
    std::uint8_t done;               // +0xFB0 (byte 4016)
    std::uint8_t is_dir;             // +0xFB1 (byte 4017)
    std::uint16_t padFB2;
    std::uint32_t error_code;        // +0xFB4 (byte 4020)
    std::uint32_t flags;             // +0xFB8 (byte 4024)
    std::uint32_t padFBC;
    std::uint64_t max_depth;         // +0xFC0 (index 504)
    std::uint64_t next_slab;         // +0xFC8 (index 505)
};
static_assert(offsetof(TactVfsTravState, depth) == 4008, "depth");
static_assert(offsetof(TactVfsTravState, done) == 4016, "done");
static_assert(offsetof(TactVfsTravState, is_dir) == 4017, "is_dir");
static_assert(offsetof(TactVfsTravState, error_code) == 4020, "error_code");
static_assert(offsetof(TactVfsTravState, flags) == 4024, "flags");
static_assert(offsetof(TactVfsTravState, max_depth) == 504 * 8, "max_depth");

struct TactVfsSlab {
    std::uint64_t words[2025];
    std::uint32_t ref_count;         // byte 16200
    std::uint32_t pad;
};
static_assert(offsetof(TactVfsSlab, ref_count) == 16200, "ref_count");

struct TactVfsPathDepth {
    std::uint8_t pad00[0x70];
    std::uint16_t depth;             // +0x70 (byte 112)
};

struct TactVfsIterObj {
    const void* vtbl;
    std::int32_t pad08;
    std::int32_t pad0C;
    void* owner;
    TactVfsTravState* state;
};
static_assert(offsetof(TactVfsIterObj, state) == 0x18, "state");

struct TactCdnSourceVtbl {
    void* slots0[16];
    void* (*get_sink_a)(void*);
    void* (*get_sink_b)(void*);
    void* (*get_cb)(void*);
    std::uint64_t (*get_tag)(void*);
};

struct TactCdnSourceObj {
    const TactCdnSourceVtbl* vtbl;
    std::uint8_t pad08[0x2F0];
    std::uint8_t ready;              // +0x2F8 (760)
    std::uint8_t opt_blob[0x17];
    std::uint64_t pad310[11];
    std::uint64_t opt_d;             // +0x368 (872)
    std::uint8_t pad370[0x220];
    std::uint64_t extra;             // +0x590 (1424)
};
static_assert(offsetof(TactCdnSourceObj, ready) == 760, "ready");
static_assert(offsetof(TactCdnSourceObj, opt_d) == 872, "opt_d");
static_assert(offsetof(TactCdnSourceObj, extra) == 1424, "extra");

struct TactMemFileNode {
    TactMemFileNode* parent;
    TactMemFileNode* left;
    TactMemFileNode* right;
    std::uint8_t color;
    std::uint8_t pad19[7];
    std::uint8_t key[24];            // +0x20
    std::uint64_t buf_a;             // +0x38
    std::uint64_t buf_b;             // +0x40
    std::uint64_t size;              // +0x48
};
static_assert(sizeof(TactMemFileNode) == 80, "TactMemFileNode size");

struct TactMemFileTree {
    TactMemFileNode* root;
    TactMemFileNode* first;
    TactMemFileNode* last;
    std::uint64_t pad18;
    std::uint64_t count;
};

struct TactMemFileVal {
    std::uint64_t buf_a;
    std::uint64_t buf_b;
    std::uint64_t size;
};

struct TactCdnStreamParams {
    void* data_buf;
    std::uint64_t data_size;
    void* sink_a;
    void* sink_b;
    std::uint64_t opt_a;
    std::uint64_t opt_b;
    std::uint64_t opt_c;
    std::uint64_t opt_d;
    std::uint64_t tag;
    std::uint64_t req_id;
    std::uint64_t extra;
    void* callback;
    std::uint8_t flag;
};

struct TactRefCounted {
    void* vtbl;
    volatile long refs;
};
static_assert(offsetof(TactRefCounted, refs) == 0x08, "refs");

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file,
                                        std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern std::int64_t crt_time64_140539f78(std::int64_t* out); // 0x14053AB78
extern void tact_fmt_duration_1425874a0(char* dst, std::uint64_t seconds, std::int32_t flags); // 0x1425880A0
extern void tact_str_assign_140200320(void* dst, const char* s, std::size_t len); // 0x140200F20
extern void tact_str_move_140213090(void* dst, void* src); // 0x140213C90
extern void tact_vec_clear_140213010(void* vec); // 0x140213C10
extern void tact_vec_copy_140f89bb0(void* dst, const void* src); // 0x140F8A7B0
extern const void* tact_install_find_142137f40(void* table, const char* flavor); // 0x142138B40
extern void* tact_enc_frame_pool_alloc_14218be20(); // 0x14218CA20
extern void* tact_enc_frame_ctor_14218bce0(void* raw); // 0x14218C8E0
extern void tact_enc_frame_reset_14218d980(TactEncFrameState** slot, void* next); // 0x14218E580
extern void tact_enc_frame_set_spec_14218bc20(TactEncFrameSpec** dst, TactEncFrameSpec* src); // 0x14218C820
extern void tact_codec_release_142168860(void** slot); // 0x142169460
extern void tact_codec_init_14216a4d0(void* codec, std::uint64_t flags); // 0x14216B0D0
extern std::uint64_t tact_codec_hdr_size_14216a2f0(void* codec); // 0x14216AEF0
extern void tact_md5_init_140364a70(void* ctx); // 0x140365670
extern void tact_md5_update_142290f30(void* ctx, const void* data, std::uint64_t len); // 0x142291B30
extern std::uint64_t tact_frame_find_block_1421a5140(const TactFrameRangeState* st,
                                                     std::uint64_t* out_enc,
                                                     std::uint64_t* out_dec); // 0x1421A5D40
extern std::uint32_t tact_dec_skip_142191470(void* dec, std::uint64_t* out_off,
                                             std::uint64_t rel_dec, std::uint64_t flags); // 0x142192070
extern std::int64_t tact_dec_remaining_1421905a0(void* dec); // 0x1421911A0
extern void tact_vfs_path_copy_1421cd840(void* dst, const void* src); // 0x1421CE440
extern void tact_vfs_path_init_1421ce000(void* dst); // 0x1421CEC00
extern void tact_vfs_init_trav_142195bf0(void* manifest, void* path_out,
                                         const void* a, const void* b); // 0x1421967F0
extern bool tact_vfs_path_is_valid_1421d06d0(const void* path); // 0x1421D12D0
extern bool tact_vfs_path_has_name_1421d0790(const void* path); // 0x1421D1390
extern bool tact_vfs_read_next_142196310(void* manifest, void* path_buf,
                                         void* entry_buf, std::uint8_t skip_deep); // 0x142196F10
extern bool tact_vfs_entry_ok_1421d0950(const void* path); // 0x1421D1550
extern std::int32_t tact_vfs_read_node_u32be_1421959a0(void* manifest, std::uint64_t node,
                                                       std::int32_t def); // 0x1421965A0
extern void tact_vfs_stat_node_142195020(void* manifest, std::int32_t* out,
                                         std::int64_t node_id); // 0x142195C20
extern std::uint32_t tact_cdn_open_14217ecf0(TactRefCounted** out, TactCdnStreamParams* params); // 0x14217F8F0
extern void tact_rb_find_insert_pos_14216e8a0(TactMemFileTree* tree, TactMemFileNode** out_pair,
                                              std::uint64_t hint, void* val); // 0x14216F4A0
extern void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320

extern const void* const kTactVfsIterVtbl_142913e68; // 0x142913E68
extern std::uint8_t g_vfs_freelist_lock_1432b0980[]; // 0x1432B0980
extern std::uint64_t* g_vfs_freelist_head_1432aca30; // 0x1432ACA30
extern std::uint64_t g_vfs_slab_head_1432b0978; // 0x1432B0978

static std::uint32_t tact_fnv1a_m(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

static bool tact_cstr_eq(const TactBlzStr40& s, const char* cstr) {
    const std::size_t n = std::strlen(cstr);
    return s.size == n && (n == 0 || std::memcmp(s.data, cstr, n) == 0);
}

// 0x14218D980 (385B)
std::uint32_t tact_encoder_frame_init_single_block(TactEncFrameState** slot,
                                                   std::uint64_t unused,
                                                   std::int32_t has_prefix,
                                                   void* codec) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderFrame.cpp";
    (void)unused;
    const bool prefix_flag = (has_prefix == 0);
    void* raw = tact_enc_frame_pool_alloc_14218be20();
    void* obj = raw ? tact_enc_frame_ctor_14218bce0(raw) : nullptr;
    tact_enc_frame_reset_14218d980(slot, obj);
    TactEncFrameState* st = *slot;
    st->frame_count = 1;
    const std::uint32_t h = tact_fnv1a_m(kSrc);
    auto* spec = static_cast<TactEncFrameSpec*>(blz_alloc_tagged_14020a0e0(48, 11, kSrc, h, 342));
    if (spec) {
        spec->count = 1;
        spec->field08 = 0;
        spec->codec = nullptr;
        spec->field28 = 0;
    }
    tact_enc_frame_set_spec_14218bc20(&st->spec, spec);
    (*slot)->flag_b9 = prefix_flag ? 1u : 0u;
    TactEncFrameSpec* cur_spec = (*slot)->spec;
    void* old_codec = cur_spec->codec;
    cur_spec->codec = codec;
    if (old_codec) {
        tact_codec_release_142168860(&cur_spec->codec);
        codec = cur_spec->codec;
    }
    tact_codec_init_14216a4d0(codec, 0);
    const std::uint64_t hdr_payload = tact_codec_hdr_size_14216a2f0(cur_spec->codec);
    const std::uint64_t hdr_size = hdr_payload + (prefix_flag ? 1u : 0u) + 8u;
    auto* hdr = static_cast<std::uint8_t*>(blz_alloc_tagged_14020a0e0(hdr_size, 11, kSrc, h, 350));
    void* old_hdr = (*slot)->header_buf;
    (*slot)->header_buf = hdr;
    if (old_hdr) {
        blz_free_14020a400(old_hdr);
    }
    (*slot)->header_size = hdr_size;
    std::memset((*slot)->header_buf, 0xFF, hdr_size);
    (*slot)->header_ready = 1;
    auto* magic_dst = static_cast<std::uint8_t*>((*slot)->header_buf) + (prefix_flag ? 1 : 0);
    const std::uint64_t magic = 1163152450ULL;
    std::memcpy(magic_dst, &magic, sizeof(magic));
    tact_md5_init_140364a70((*slot)->md5_ctx);
    tact_md5_update_142290f30((*slot)->md5_ctx, magic_dst, 8);
    if (hdr_payload) {
        (*slot)->block_cap = 0x10000ULL;
        (*slot)->block_used = 0;
        void* blk = blz_alloc_tagged_14020a0e0((*slot)->block_cap, 11, kSrc, h, 373);
        void* old_blk = (*slot)->block_buf;
        (*slot)->block_buf = blk;
        if (old_blk) {
            blz_free_14020a400(old_blk);
        }
    }
    return 0;
}

// 0x14213D510 (382B)
void tact_manifest_mark_active_flavor(std::uint8_t* owner, const char* flavor, const char* product) {
    auto* end = reinterpret_cast<TactManifestEntryNode*>(owner + 0x100);
    for (TactManifestEntryNode* cur = end->prev; cur != end; cur = cur->prev) {
        if (product && !tact_cstr_eq(cur->product, product)) {
            continue;
        }
        if (tact_cstr_eq(cur->flavor, flavor)) {
            std::int64_t now = 0;
            cur->active = 1;
            crt_time64_140539f78(&now);
            char time_buf[32];
            tact_fmt_duration_1425874a0(time_buf, static_cast<std::uint64_t>(now), 0);
            tact_str_assign_140200320(&cur->field_188, time_buf, std::strlen(time_buf));
        } else {
            std::memset(cur->blob61 + 0x48, 0, 24);
            cur->active = 0;
        }
    }
}

// 0x14213C430 (372B)
TactManifestEntryNode** tact_manifest_filter_and_compact(TactManifestEntryNode** out,
                                                         TactManifestEntryNode* first,
                                                         TactManifestEntryNode* last,
                                                         const TactManifestFilterPred* pred) {
    TactManifestEntryNode* cur = first;
    while (cur != last) {
        const char* target = *pred->target_product;
        if (!target || tact_cstr_eq(cur->product, target)) {
            if (!tact_install_find_142137f40(pred->flavor_filter, cur->flavor.data)) {
                *pred->matched_flag = 1;
                TactManifestEntryNode* dst = cur;
                for (TactManifestEntryNode* src = cur->prev; src != last; src = src->prev) {
                    const char* t = *pred->target_product;
                    bool keep = false;
                    if (t && !tact_cstr_eq(src->product, t)) {
                        keep = true;
                    } else if (tact_install_find_142137f40(pred->flavor_filter, src->flavor.data)) {
                        keep = true;
                    }
                    if (keep) {
                        tact_str_move_140213090(&dst->product, &src->product);
                        tact_str_move_140213090(&dst->flavor, &src->flavor);
                        dst->active = src->active;
                        std::memcpy(dst->blob61, src->blob61, sizeof(dst->blob61));
                        tact_str_move_140213090(&dst->field_e0, &src->field_e0);
                        if (dst->vec_a != src->vec_a) {
                            tact_vec_clear_140213010(dst->vec_a);
                            tact_vec_copy_140f89bb0(dst->vec_a, src->vec_a);
                        }
                        if (dst->vec_b != src->vec_b) {
                            tact_vec_clear_140213010(dst->vec_b);
                            tact_vec_copy_140f89bb0(dst->vec_b, src->vec_b);
                        }
                        tact_str_move_140213090(&dst->field_138, &src->field_138);
                        tact_str_move_140213090(&dst->field_160, &src->field_160);
                        tact_str_move_140213090(&dst->field_188, &src->field_188);
                        tact_str_move_140213090(&dst->field_1b0, &src->field_1b0);
                        dst = dst->prev;
                    } else {
                        *pred->matched_flag = 1;
                    }
                }
                *out = dst;
                return out;
            }
        }
        cur = cur->prev;
    }
    *out = cur;
    return out;
}

// 0x1421A4370 (368B)
std::int64_t tact_decoder_frame_measure_encoded_span(const TactFrameRangeState* st,
                                                     std::int64_t dec_len) {
    const std::uint64_t count = st->block_count;
    TactFrameBlockDesc* blocks = st->blocks;
    if (count <= 1 && !blocks->enc_size) {
        return blocks->decoder ? tact_dec_remaining_1421905a0(blocks->decoder) : -1;
    }
    std::uint64_t blk_enc = 0;
    std::uint64_t blk_dec = 0;
    const std::uint64_t idx = tact_frame_find_block_1421a5140(st, &blk_enc, &blk_dec);
    if (idx == count) {
        return 0;
    }
    const std::uint64_t rel_dec = st->dec_pos - blk_dec;
    const std::uint64_t rel_enc = st->enc_pos - blk_enc;
    const TactFrameBlockDesc& cur = blocks[idx];
    if (st->dec_pos + static_cast<std::uint64_t>(dec_len) <= blk_dec + cur.dec_size) {
        if (!cur.decoder) {
            return static_cast<std::int64_t>(cur.enc_size - rel_enc);
        }
        std::uint64_t skip = 0;
        const std::uint32_t rc = tact_dec_skip_142191470(cur.decoder, &skip, rel_dec, 0);
        if (rc) {
            return static_cast<std::int32_t>(rc);
        }
        const std::uint64_t abs_skip = blk_enc + skip;
        const std::uint64_t pad = abs_skip > st->enc_pos ? (abs_skip - st->enc_pos) : 0;
        const std::int64_t rem = tact_dec_remaining_1421905a0(cur.decoder);
        return (rem == -1 ? static_cast<std::int64_t>(cur.enc_size - rel_enc) : rem) + static_cast<std::int64_t>(pad);
    }
    std::int64_t clamped = dec_len;
    if (st->dec_pos + static_cast<std::uint64_t>(clamped) > st->total_dec_size) {
        clamped = static_cast<std::int64_t>(st->total_dec_size - st->dec_pos);
    }
    const std::uint64_t target_dec = st->dec_pos + static_cast<std::uint64_t>(clamped);
    std::uint64_t end_idx = 0;
    std::uint64_t acc_dec = 0;
    while (end_idx < count) {
        acc_dec += blocks[end_idx].dec_size;
        if (acc_dec >= target_dec) {
            break;
        }
        ++end_idx;
    }
    std::int64_t total_enc = static_cast<std::int64_t>(cur.enc_size - rel_enc);
    for (std::uint64_t i = idx + 1; i <= end_idx; ++i) {
        total_enc += blocks[i].enc_size;
    }
    return total_enc;
}

// 0x1421997E0 (368B)
TactVfsIterObj* tact_vfs_iterator_init(TactVfsIterObj* self,
                                       void** owner_slot,
                                       void* manifest,
                                       const void* root_path,
                                       const void* start_a,
                                       const TactVfsPathDepth* start_b,
                                       std::int32_t flags) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
    self->pad08 = 0;
    self->vtbl = &kTactVfsIterVtbl_142913e68;
    self->owner = *owner_slot;
    *owner_slot = nullptr;
    tact_mutex_lock_1404e0d10(g_vfs_freelist_lock_1432b0980);
    std::uint64_t* raw = g_vfs_freelist_head_1432aca30;
    if (!raw) {
        raw = static_cast<std::uint64_t*>(
            blz_alloc_tagged_14020a0e0(sizeof(TactVfsSlab), 9, kSrc, tact_fnv1a_m(kSrc), 137));
        if (raw) {
            for (int i = 0; i < 4; ++i) {
                raw[505 + i * 506] = 0;
            }
            raw[2024] = 0;
            reinterpret_cast<TactVfsSlab*>(raw)->ref_count = 0;
        }
        raw[2024] = g_vfs_slab_head_1432b0978;
        g_vfs_slab_head_1432b0978 = reinterpret_cast<std::uint64_t>(raw);
        raw[0] = reinterpret_cast<std::uint64_t>(raw + 506);
        raw[505] = reinterpret_cast<std::uint64_t>(raw);
        raw[506] = reinterpret_cast<std::uint64_t>(raw + 1012);
        raw[1011] = reinterpret_cast<std::uint64_t>(raw);
        raw[1012] = reinterpret_cast<std::uint64_t>(raw + 1518);
        raw[1517] = reinterpret_cast<std::uint64_t>(raw);
        raw[1518] = reinterpret_cast<std::uint64_t>(g_vfs_freelist_head_1432aca30);
        raw[2023] = reinterpret_cast<std::uint64_t>(raw);
        g_vfs_freelist_head_1432aca30 = raw;
    }
    g_vfs_freelist_head_1432aca30 = reinterpret_cast<std::uint64_t*>(raw[0]);
    auto* st = reinterpret_cast<TactVfsTravState*>(raw);
    auto* slab = reinterpret_cast<TactVfsSlab*>(st->next_slab);
    if (slab) {
        ++slab->ref_count;
    }
    tact_mutex_unlock_1404e0d40(g_vfs_freelist_lock_1432b0980);
    st->slots[0] = reinterpret_cast<std::uint64_t>(manifest);
    tact_vfs_path_copy_1421cd840(&st->slots[1], root_path);
    tact_vfs_path_init_1421ce000(&st->slots[16]);
    std::memset(&st->slots[31], 0, sizeof(std::uint64_t) * 4);
    for (int i = 0; i < 64; ++i) {
        std::memset(&st->slots[35 + i * 7], 0, sizeof(std::uint64_t) * 7);
    }
    std::memset(&st->slots[483], 0, sizeof(std::uint64_t) * 4);
    tact_vfs_path_init_1421ce000(&st->slots[487]);
    st->done = 0;
    st->is_dir = 0;
    st->error_code = 0;
    st->max_depth = 0;
    st->flags = static_cast<std::uint32_t>(flags);
    tact_vfs_init_trav_142195bf0(manifest, &st->slots[16], start_a, start_b);
    if (flags & 1) {
        st->max_depth = ~0ULL;
    } else {
        std::uint64_t max_depth = start_b->depth;
        if (!tact_vfs_path_has_name_1421d0790(start_b) || tact_vfs_path_is_valid_1421d06d0(start_b)) {
            ++max_depth;
        }
        st->max_depth = max_depth;
    }
    st->done = (st->slots[486] == 0) ? 1u : 0u;
    self->state = st;
    while (!st->error_code && !st->done) {
        const std::uint8_t skip_deep = !(flags & 1) && (st->depth > st->max_depth);
        if (!tact_vfs_read_next_142196310(reinterpret_cast<void*>(st->slots[0]), &st->slots[16], &st->slots[487], skip_deep)) {
            st->error_code = 17;
            break;
        }
        if (!tact_vfs_entry_ok_1421d0950(&st->slots[487])) {
            st->done = 1;
            st->is_dir = 0;
            break;
        }
        if (st->depth <= st->max_depth) {
            const bool has_name = tact_vfs_path_has_name_1421d0790(&st->slots[487]);
            std::int32_t node_id = -1;
            bool is_missing = !has_name;
            if (has_name) {
                const auto* stack = reinterpret_cast<const std::uint64_t*>(st->slots[484]);
                node_id = tact_vfs_read_node_u32be_1421959a0(
                    reinterpret_cast<void*>(st->slots[0]), stack[7 * st->slots[486] - 7], -1);
                is_missing = node_id < 0;
            }
            if (!is_missing || !(flags & 2)) {
                std::int32_t stat_buf[4]{};
                if ((flags & 4) || is_missing || (tact_vfs_stat_node_142195020(reinterpret_cast<void*>(st->slots[0]), stat_buf, node_id), stat_buf[0] != 2)) {
                    st->is_dir = is_missing ? 1u : 0u;
                    break;
                }
            }
        }
    }
    return self;
}

// 0x142133060 (367B)
std::uint32_t tact_cdn_stream_open(TactCdnSourceObj* self, TactRefCounted** out_stream, void* callback) {
    TactRefCounted* created = nullptr;
    TactCdnStreamParams params{};
    params.tag = 23;
    if (!self->ready) {
        return 5;
    }
    using RefFn = void(__fastcall*)(TactRefCounted*);
    auto* sink_a = static_cast<TactRefCounted*>(self->vtbl->get_sink_a(self));
    if (sink_a) {
        reinterpret_cast<RefFn>((*reinterpret_cast<void***>(sink_a))[1])(sink_a);
    }
    params.sink_a = sink_a;
    auto* sink_b = static_cast<TactRefCounted*>(self->vtbl->get_sink_b(self));
    if (sink_b) {
        reinterpret_cast<RefFn>((*reinterpret_cast<void***>(sink_b))[1])(sink_b);
    }
    params.sink_b = sink_b;
    std::memcpy(&params.opt_a, &self->ready, 24);
    params.opt_d = self->opt_d;
    params.req_id = reinterpret_cast<std::uint64_t>(callback);
    params.extra = self->extra;
    params.callback = self->vtbl->get_cb(self);
    params.flag = 1;
    params.tag = self->vtbl->get_tag(self);
    const std::uint32_t rc = tact_cdn_open_14217ecf0(&created, &params);
    if (sink_b) {
        reinterpret_cast<RefFn>((*reinterpret_cast<void***>(sink_b))[2])(sink_b);
    }
    if (sink_a) {
        reinterpret_cast<RefFn>((*reinterpret_cast<void***>(sink_a))[2])(sink_a);
    }
    if (params.data_buf) {
        blz_free_14020a400(params.data_buf);
    }
    if (!rc) {
        TactRefCounted* old = *out_stream;
        if (created != old) {
            if (old && _InterlockedExchangeAdd(&old->refs, -1) == 1) {
                using DtorFn = void(__fastcall*)(TactRefCounted*, std::int32_t);
                reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(old))[0])(old, 1);
            }
            *out_stream = created;
            if (created) {
                _InterlockedExchangeAdd(&created->refs, 1);
            }
        }
    }
    if (created && _InterlockedExchangeAdd(&created->refs, -1) == 1) {
        using DtorFn = void(__fastcall*)(TactRefCounted*, std::int32_t);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(created))[0])(created, 1);
    }
    return rc;
}

// 0x14216CE60 (364B)
TactMemFileNode** tact_memory_file_map_emplace(TactMemFileTree* tree,
                                               TactMemFileNode** out_node,
                                               std::uint64_t hint,
                                               const std::uint8_t* key,
                                               TactMemFileVal* val) {
    static const char* kTag =
        ".?AU?$rb_node@U?$pair@$$CBUKey@tact@@UMemoryFile@MemoryHandler@2@@blz@@@blz@@";
    auto* node = static_cast<TactMemFileNode*>(
        w57a_AllocTagged(sizeof(TactMemFileNode), 11u, kTag, tact_fnv1a_m(kTag), -6, 0));
    if (node) {
        std::memcpy(node->key, key, sizeof(node->key));
        node->buf_a = val->buf_a;
        val->buf_a = 0;
        node->buf_b = val->buf_b;
        val->buf_b = 0;
        node->size = val->size;
    }
    TactMemFileNode* pos[2]{};
    tact_rb_find_insert_pos_14216e8a0(tree, pos, hint, node->key);
    if (pos[1]) {
        ++tree->count;
        TactMemFileNode* parent = pos[0];
        auto* sentinel = reinterpret_cast<TactMemFileNode*>(tree);
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        if (parent == sentinel) {
            tree->root = node;
            tree->first = node;
            tree->last = node;
        } else {
            auto* link = reinterpret_cast<TactMemFileNode**>(pos[1]);
            *link = node;
            if (parent == tree->first && link == &parent->left) {
                tree->first = node;
            }
            if (parent == tree->last && link == &parent->right) {
                tree->last = node;
            }
        }
        tact_rb_rebalance_14036e720(tree, node);
        *out_node = node;
        return out_node;
    }
    if (node->buf_b) {
        blz_free_14020a400(reinterpret_cast<void*>(node->buf_b));
    }
    if (node->buf_a) {
        blz_free_14020a400(reinterpret_cast<void*>(node->buf_a));
    }
    w57a_SMemFree(node, kTag, -6);
    *out_node = pos[0];
    return out_node;
}

} // namespace wow
