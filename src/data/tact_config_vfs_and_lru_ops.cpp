#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct TactLogBuf {
    std::uint64_t reserved;
    const char* fmt;
    char* buf;
    std::uint64_t cap;
    std::uint64_t written;
    std::int32_t level;
    std::int32_t pad;
    const char* category;
};
static_assert(sizeof(TactLogBuf) == 0x38, "TactLogBuf size");

struct TactBlzStrVec {
    const char** data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};
static_assert(sizeof(TactBlzStrVec) == 24, "TactBlzStrVec size");

struct TactFileStreamVtbl {
    void* slots0[8];
    std::uint64_t (*get_caps)(void* self);
    void* slots9[2];
    std::uint64_t (*tell)(void* self);
    std::uint32_t (*seek)(void* self, std::uint64_t* pos, std::int32_t mode);
};

struct TactFileStream {
    const TactFileStreamVtbl* vtbl;
};

struct TactEncodedFileState {
    std::uint8_t pad00[0x28];
    std::uint64_t flags;             // +0x28
    std::uint8_t pad30[0x18];
    std::uint64_t dec_size;          // +0x48
    std::uint8_t pad50[0x18];
    std::uint64_t enc_size;          // +0x68
    std::uint8_t pad70[0x28];
    TactFileStream* stream;          // +0x98
    std::uint8_t padA0[0x10];
    std::uint8_t decoder[0x110];     // +0xB0
    std::uint64_t dec_offset;        // +0x1C0
    std::uint8_t* raw_buf;           // +0x1C8
    std::uint64_t pad1D0;            // +0x1D0
    std::uint64_t raw_avail;         // +0x1D8
};
static_assert(offsetof(TactEncodedFileState, stream) == 0x98, "stream");
static_assert(offsetof(TactEncodedFileState, decoder) == 0xB0, "decoder");
static_assert(offsetof(TactEncodedFileState, dec_offset) == 0x1C0, "dec_offset");
static_assert(offsetof(TactEncodedFileState, raw_avail) == 0x1D8, "raw_avail");

struct TactVfsPathBuf2 {
    std::uint8_t header[0x20];
    void* buf_a;
    std::uint8_t mid[0x40];
    void* buf_b;
};

struct TactVfsFileInfo {
    std::uint32_t flags;             // +0x00
    std::uint8_t is_dir;             // +0x04
    std::uint8_t pad05[0x0B];
    std::uint64_t size;              // +0x10
    std::uint64_t pad18;             // +0x18
    std::uint64_t alt_target;        // +0x20
};
static_assert(offsetof(TactVfsFileInfo, alt_target) == 0x20, "alt_target");

struct TactVfsTreeObj {
    std::uint8_t pad00[0x78];
    std::uint8_t allow_traversal;
    std::uint8_t pad79[7];
    void* manifest;
};

struct TactVfsRefObj2 {
    void* vtbl;
    volatile long refs;
};
static_assert(offsetof(TactVfsRefObj2, refs) == 0x08, "refs");

struct TactLruShard {
    char* str_a_data;                // +0x00
    std::uint64_t str_a_size;        // +0x08
    std::uint64_t str_a_cap;         // +0x10
    char str_a_inline[16];           // +0x18
    char* str_b_data;                // +0x28
    std::uint64_t str_b_size;        // +0x30
    std::uint64_t str_b_cap;         // +0x38
    char str_b_inline[16];           // +0x40
    std::uint64_t f50;               // +0x50
    std::uint64_t f58;               // +0x58
    std::uint64_t f60;               // +0x60
    std::uint64_t f68;               // +0x68
    std::uint32_t f70;               // +0x70
    std::uint32_t pad74;
    void* buf78;                     // +0x78
    std::uint64_t f80;               // +0x80
    std::uint32_t f88;               // +0x88
    std::uint32_t pad8C;
    std::uint64_t f90;               // +0x90
    std::uint64_t f98;               // +0x98
    std::uint8_t lock[8];            // +0xA0
};
static_assert(sizeof(TactLruShard) == 168, "TactLruShard size");

struct TactLruShardVec {
    TactLruShard* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};

struct TactPathObj {
    std::uint8_t entries[32];        // +0x00
    void* ext_entries;               // +0x20
    std::uint8_t inline_text[64];    // +0x28
    void* ext_text;                  // +0x68
    std::uint16_t entry_count;       // +0x70
    std::uint16_t text_len;          // +0x72
    std::uint32_t pad74;
};
static_assert(sizeof(TactPathObj) == 120, "TactPathObj size");

struct TactDownloadHandlerObj {
    const void* vtbl;                // +0x00
    std::uint64_t pad08[18];         // +0x08..+0x97
    void* buf98;                     // +0x98
    std::uint64_t padA0[11];         // +0xA0..+0xF7
    void* str_ptr;                   // +0xF8 -> index 28 = 0xE0!
};

struct TactDownloadHandlerLayout {
    const void* vtbl;                // +0x00
    std::uint64_t q[18];             // +0x08..+0x97
    void* buf_98;                    // +0x98 (index 19)
    std::uint64_t q2[8];             // +0xA0..+0xDF
    void* str_e0;                    // +0xE0 (index 28)
    std::uint64_t str_len;           // +0xE8 (index 29)
    std::int64_t str_cap;            // +0xF0 (index 30)
    std::uint64_t q3[2];             // +0xF8..+0x107
    void* task;                      // +0x108 (index 33)
};
static_assert(offsetof(TactDownloadHandlerLayout, buf_98) == 19 * 8, "buf_98");
static_assert(offsetof(TactDownloadHandlerLayout, str_e0) == 28 * 8, "str_e0");
static_assert(offsetof(TactDownloadHandlerLayout, task) == 33 * 8, "task");

extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file,
                                        std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void tact_str_move_140213090(void* dst, void* src); // 0x140213C90
extern void tact_lru_vec_destroy_142147a00(TactLruShard* begin, TactLruShard* end,
                                           std::uint8_t flag); // 0x142148600
extern std::uint32_t tact_dec_get_pos_142191a40(void* dec, std::uint64_t* enc_off,
                                                std::uint64_t* dec_off); // 0x142192640
extern std::uint32_t tact_dec_seek_142191470(void* dec, std::uint64_t* enc_off,
                                             std::uint64_t dec_off, std::uint32_t flags); // 0x142192070
extern void tact_dec_get_bounds_142190810(void* dec, std::uint64_t dec_off,
                                          std::uint64_t* enc_start, std::uint64_t* dec_start,
                                          std::uint64_t* enc_len, std::uint64_t* dec_len); // 0x142191410
extern std::uint32_t tact_enc_read_raw_1421b2b00(TactEncodedFileState* st,
                                                 std::uint64_t want,
                                                 std::uint8_t retry); // 0x1421B3700
extern std::uint32_t tact_dec_step_142191130(void* dec, void* in_buf, std::uint64_t* in_size,
                                             void* out_buf, std::uint64_t* out_size,
                                             std::uint32_t flags); // 0x142191D30
extern void tact_dec_get_err_span_142191a60(void* dec, std::uint64_t* a, std::uint64_t* b); // 0x142192660
extern void tact_enc_verify_repair_1421b3150(TactEncodedFileState* st, std::uint64_t span,
                                             std::uint64_t avail); // 0x1421B3D50
extern std::uint32_t tact_vfs_alt_info_142193020(); // 0x142193C20
extern void tact_vfs_path_copy_1421cd840(void* dst, const void* src); // 0x1421CE440
extern void tact_vfs_path_init_1421ce000(void* dst); // 0x1421CEC00
extern void tact_path_split_after_1421d1000(void* parent, void* child, std::uint8_t delim); // 0x1421D1C00
extern std::uint32_t tact_vfs_open_sub_1421827c0(TactVfsTreeObj* tree, TactVfsRefObj2** out,
                                                 void* path, std::uint32_t flags); // 0x1421833C0
extern bool tact_vfs_path_has_delim_1421cfef0(const void* path, std::uint8_t delim); // 0x1421D0AF0
extern void tact_log_path_1421cf3f0(TactLogBuf* log, const void* path); // 0x1421CFFF0
extern std::int64_t tact_vfs_lookup_path_142193ff0(void* manifest, const void* path,
                                                   void* norm, std::int64_t* ctx); // 0x142194BF0
extern std::int64_t tact_vfs_resolve_node_1421966a0(void* manifest, std::int64_t* ctx); // 0x1421972A0
extern bool tact_vfs_path_is_valid_1421d06d0(const void* path); // 0x1421D12D0
extern void tact_vfs_stat_node_142195020(void* manifest, std::int32_t* out,
                                         std::int64_t node_id); // 0x142195C20
extern std::uint64_t tact_vfs_node_size_142195630(void* manifest, std::int64_t node_id); // 0x142196230
extern TactPathObj* tact_path_copy_assign_1421ce190(TactPathObj* dst, const TactPathObj* src); // 0x1421CED90
extern TactPathObj* tact_path_concat_impl_1421ceef0(const TactPathObj* a, TactPathObj* tmp,
                                                    const TactPathObj* b); // 0x1421CFAF0
extern TactPathObj* tact_path_move_assign_1421ce0c0(TactPathObj* dst, TactPathObj* src); // 0x1421CECC0
extern std::uint64_t tact_cfg_count_fields_142143bb0(const void* cfg); // 0x1421447B0
extern void tact_str_vec_reserve_140258450(TactBlzStrVec* vec, std::uint64_t count); // 0x140259050
extern void tact_cstr_vec_resize_142144470(TactBlzStrVec* vec, std::uint64_t count); // 0x142145070
extern std::uint32_t tact_cfg_extract_fields_142143f90(const void* cfg, std::uint64_t count,
                                                       void* buf, std::uint64_t buf_size); // 0x142144B90
extern bool tact_cfg_parse_field_1403dff70(const char** out, const char* raw); // 0x1403E0B70
extern void tact_stream_task_dtor_1421c0a60(void* task); // 0x1421C1660

extern const void* const kTactDownloadHandlerVtbl_14291a428; // 0x14291A428
extern const void* const kTactDownloadBaseVtbl_14290a200; // 0x14290A200

static std::uint32_t tact_fnv1a_c(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

static void tact_vfs_path_free2(TactVfsPathBuf2& p) {
    if (p.buf_b) {
        blz_free_14020a400(p.buf_b);
    }
    if (p.buf_a) {
        blz_free_14020a400(p.buf_a);
    }
}

// 0x1421B59D0 (339B)
std::uint32_t tact_encoded_file_read_decoded_span(TactEncodedFileState* st,
                                                  std::uint8_t* out_buf,
                                                  std::uint64_t* io_size) {
    TactFileStream* s = st->stream;
    std::uint64_t enc_off = 0;
    std::uint64_t dec_off = 0;
    const std::uint64_t mode_flags = (s->vtbl->get_caps(s) >> 3) | (st->flags >> 3);
    std::uint32_t rc = tact_dec_get_pos_142191a40(st->decoder, &enc_off, &dec_off);
    if (rc) {
        return rc;
    }
    if (dec_off != st->dec_offset) {
        dec_off = st->dec_offset;
        rc = tact_dec_seek_142191470(st->decoder, &enc_off, dec_off,
                                     (mode_flags & 1u) ? 0u : 2u);
        if (rc) {
            return rc;
        }
    }
    if (s->vtbl->tell(s) != enc_off + st->raw_avail) {
        std::uint64_t target = enc_off;
        rc = s->vtbl->seek(s, &target, 0);
        if (rc) {
            return rc;
        }
        st->raw_avail = 0;
    }
    const std::uint64_t want = *io_size;
    std::uint64_t copied = 0;
    std::uint8_t retry = 1;
    *io_size = 0;
    const std::uint64_t start_dec = st->dec_offset;
    const std::uint64_t target_end = start_dec + want;
    while (copied < want) {
        std::uint64_t b_enc_start = 0;
        std::uint64_t b_dec_start = 0;
        std::uint64_t b_enc_len = 0;
        std::uint64_t b_dec_len = 0;
        tact_dec_get_bounds_142190810(st->decoder, st->dec_offset,
                                      &b_enc_start, &b_dec_start, &b_enc_len, &b_dec_len);
        const bool is_final = (target_end == b_dec_start + b_dec_len) &&
                              (st->raw_avail + enc_off >= b_enc_start + b_enc_len);
        if (!st->raw_avail && !is_final) {
            rc = tact_enc_read_raw_1421b2b00(st, want - copied + 1024, retry);
            if (rc) {
                if (rc == 6) {
                    *io_size = st->dec_offset - start_dec;
                }
                return rc;
            }
            if (!st->raw_avail) {
                if (retry && !(s->vtbl->get_caps(s) & 4u)) {
                    retry = 0;
                    continue;
                }
                if (st->dec_offset != st->dec_size || enc_off != st->enc_size) {
                    if (st->dec_offset > b_dec_start) {
                        st->dec_offset = b_dec_start;
                    }
                    if (!(st->flags & 2u)) {
                        *io_size = st->dec_offset - start_dec;
                        return 6;
                    }
                }
                break;
            }
        }
        std::uint64_t in_used = st->raw_avail;
        std::uint64_t out_used = want - copied;
        const std::uint32_t step_flags = (is_final ? 1u : 0u) | ((mode_flags & 1u) ? 0u : 2u);
        rc = tact_dec_step_142191130(st->decoder, st->raw_buf, &in_used,
                                     out_buf + copied, &out_used, step_flags);
        if (rc) {
            if (rc == 16) {
                std::uint64_t err_span = mode_flags;
                std::uint64_t err_end = target_end;
                tact_dec_get_err_span_142191a60(st->decoder, &err_span, &err_end);
                tact_enc_verify_repair_1421b3150(st, err_span, st->raw_avail);
            }
            return rc;
        }
        std::memmove(st->raw_buf, st->raw_buf + in_used, st->raw_avail - in_used);
        st->raw_avail -= in_used;
        copied += out_used;
        st->dec_offset += out_used;
    }
    *io_size = st->dec_offset - start_dec;
    return 0;
}

// 0x142180780 (337B)
std::uint32_t tact_vfs_file_tree_get_info(TactVfsTreeObj* tree,
                                          TactVfsFileInfo* info,
                                          const void* path) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";
    if (info->alt_target) {
        return tact_vfs_alt_info_142193020();
    }
    if (tact_vfs_path_has_delim_1421cfef0(path, 2)) {
        if (!tree->allow_traversal) {
            char scratch[520];
            TactLogBuf log{0, "traversal not supported by VFSFileTree::GetInfo(), requested path '%s'",
                           scratch, 512, 0, 4, 0, "VFSFileTree"};
            w57b_LogBegin(&log, kSrc, 519);
            tact_log_path_1421cf3f0(&log, path);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return 2;
        }
        TactVfsPathBuf2 parent{};
        TactVfsPathBuf2 child{};
        tact_vfs_path_copy_1421cd840(&parent, path);
        tact_path_split_after_1421d1000(&parent, &child, 2);
        TactVfsRefObj2* sub = nullptr;
        std::uint32_t rc = tact_vfs_open_sub_1421827c0(tree, &sub, &parent, 1);
        if (!rc) {
            using GetInfoFn = std::uint32_t(__fastcall*)(TactVfsRefObj2*, TactVfsFileInfo*, const void*);
            rc = reinterpret_cast<GetInfoFn>((*reinterpret_cast<void***>(sub))[6])(sub, info, &child);
        }
        if (sub && _InterlockedExchangeAdd(&sub->refs, -1) == 1) {
            using DtorFn = void(__fastcall*)(TactVfsRefObj2*, std::int32_t);
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(sub))[0])(sub, 1);
        }
        tact_vfs_path_free2(child);
        tact_vfs_path_free2(parent);
        return rc;
    }
    TactVfsPathBuf2 norm{};
    tact_vfs_path_init_1421ce000(&norm);
    std::int64_t ctx = 0;
    std::int64_t node = tact_vfs_lookup_path_142193ff0(tree->manifest, path, &norm, &ctx);
    std::uint32_t rc = 0;
    if (node == -1) {
        rc = 5;
    } else {
        if (node < 0 && tact_vfs_path_is_valid_1421d06d0(&norm)) {
            node = tact_vfs_resolve_node_1421966a0(tree->manifest, &ctx);
            if (node == -1) {
                rc = 5;
            }
        }
        if (!rc) {
            if (node < 0) {
                info->is_dir = 1;
            }
            info->flags = 0;
            if (!info->is_dir) {
                std::int32_t st[4]{};
                tact_vfs_stat_node_142195020(tree->manifest, st, node);
                if (st[0] == 2) {
                    rc = 8;
                } else {
                    info->size = tact_vfs_node_size_142195630(tree->manifest, node);
                    info->flags |= 2u;
                }
            }
        }
    }
    tact_vfs_path_free2(norm);
    return rc;
}

// 0x1421559F0 (332B)
void tact_container_lru_shard_vec_move_free(TactLruShardVec* vec, TactLruShard* dst) {
    TactLruShard* const begin = vec->data;
    TactLruShard* const end = begin + vec->size;
    TactLruShard* cur_dst = dst;
    for (TactLruShard* src = begin; src != end; ++src, ++cur_dst) {
        cur_dst->str_a_data = cur_dst->str_a_inline;
        cur_dst->str_a_size = 0;
        cur_dst->str_a_cap = 0x800000000000000FULL;
        cur_dst->str_a_inline[0] = '\0';
        cur_dst->str_b_data = cur_dst->str_b_inline;
        cur_dst->str_b_size = 0;
        cur_dst->str_b_cap = 0x800000000000000FULL;
        cur_dst->str_b_inline[0] = '\0';
        cur_dst->f50 = 0;
        cur_dst->f58 = 0;
        cur_dst->f60 = 0;
        cur_dst->f68 = 0;
        cur_dst->f70 = 1;
        cur_dst->buf78 = nullptr;
        cur_dst->f80 = 0;
        cur_dst->f88 = 0;
        cur_dst->f90 = 0;
        cur_dst->f98 = 0;
        tact_lock_init_1404e0d20(cur_dst->lock);
        if (cur_dst != src) {
            tact_mutex_lock_1404e0d10(src->lock);
            tact_mutex_lock_1404e0d10(cur_dst->lock);
            tact_str_move_140213090(&cur_dst->str_a_data, &src->str_a_data);
            tact_str_move_140213090(&cur_dst->str_b_data, &src->str_b_data);
            cur_dst->f50 = src->f50;
            cur_dst->f58 = src->f58;
            cur_dst->f60 = src->f60;
            cur_dst->f68 = src->f68;
            void* moved_buf = src->buf78;
            src->buf78 = nullptr;
            void* old_buf = cur_dst->buf78;
            cur_dst->buf78 = moved_buf;
            if (old_buf) {
                blz_free_14020a400(old_buf);
            }
            cur_dst->f80 = src->f80;
            cur_dst->f88 = src->f88;
            cur_dst->f90 = src->f90;
            cur_dst->f98 = src->f98;
            tact_mutex_unlock_1404e0d40(cur_dst->lock);
            tact_mutex_unlock_1404e0d40(src->lock);
        }
    }
    tact_lru_vec_destroy_142147a00(vec->data, vec->data + vec->size, 0);
    if (static_cast<std::int64_t>(vec->cap_flags) >= 0) {
        w57a_SMemFree(vec->data, ".?AVContainerLRUShard@tact@@", -6);
        vec->data = nullptr;
    }
}

// 0x1421D09E0 (322B)
TactPathObj* tact_path_assign_fallback(TactPathObj* dst, const TactPathObj* src) {
    if (dst->text_len && !dst->entry_count) {
        return dst;
    }
    if (src->text_len && !src->entry_count) {
        TactPathObj inv{};
        std::memcpy(inv.inline_text, "<invalid>", 9);
        inv.text_len = 9;
        if (&inv != dst) {
            std::memcpy(dst->entries, inv.entries, sizeof(dst->entries));
            dst->entry_count = 0;
            if (dst->ext_entries) {
                blz_free_14020a400(dst->ext_entries);
            }
            dst->ext_entries = nullptr;
            dst->text_len = inv.text_len;
            if (inv.text_len <= 64) {
                std::memcpy(dst->inline_text, inv.inline_text, sizeof(dst->inline_text));
                if (dst->ext_text) {
                    blz_free_14020a400(dst->ext_text);
                }
                dst->ext_text = nullptr;
            } else {
                if (dst->ext_text) {
                    blz_free_14020a400(dst->ext_text);
                }
                dst->ext_text = inv.ext_text;
                inv.ext_text = nullptr;
            }
        }
        if (inv.ext_text) {
            blz_free_14020a400(inv.ext_text);
        }
        if (inv.ext_entries) {
            blz_free_14020a400(inv.ext_entries);
        }
        return dst;
    }
    if (!dst->entry_count && src->entry_count) {
        return tact_path_copy_assign_1421ce190(dst, src);
    }
    TactPathObj joined{};
    TactPathObj* res = tact_path_concat_impl_1421ceef0(dst, &joined, src);
    dst = tact_path_move_assign_1421ce0c0(dst, res);
    if (joined.ext_text) {
        blz_free_14020a400(joined.ext_text);
    }
    if (joined.ext_entries) {
        blz_free_14020a400(joined.ext_entries);
    }
    return dst;
}

// 0x142144E00 (319B)
bool tact_config_load_fields(const void* cfg,
                             std::uint64_t unused_a,
                             const char* field_name,
                             TactBlzStrVec* out_vals) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\Config.cpp";
    (void)unused_a;
    const std::uint64_t count = tact_cfg_count_fields_142143bb0(cfg);
    out_vals->size = 0;
    if (!count) {
        return true;
    }
    const std::uint64_t buf_sz = 20 * count;
    void* buf = blz_alloc_tagged_14020a0e0(buf_sz, 11, kSrc, tact_fnv1a_c(kSrc), 264);
    TactBlzStrVec raw_ptrs{};
    tact_str_vec_reserve_140258450(out_vals, count);
    tact_cstr_vec_resize_142144470(&raw_ptrs, count);
    bool ok = false;
    const char* err_fmt = "bad '%s' in build configuration";
    std::int32_t err_line = 272;
    if (tact_cfg_extract_fields_142143f90(cfg, count, buf, buf_sz) == 1) {
        ok = true;
        for (std::uint64_t i = 0; i < count; ++i) {
            if (!tact_cfg_parse_field_1403dff70(&out_vals->data[i], raw_ptrs.data[i])) {
                err_fmt = "invalid field '%s' in build configuration";
                err_line = 279;
                ok = false;
                break;
            }
        }
    }
    if (!ok) {
        char scratch[520];
        TactLogBuf log{0, err_fmt, scratch, 512, 0, 4, 0, "Config"};
        w57b_LogBegin(&log, kSrc, err_line);
        tact_log_str_1403ddda0(&log, field_name);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
    }
    if (static_cast<std::int64_t>(raw_ptrs.cap_flags) >= 0) {
        w57a_SMemFree(raw_ptrs.data, ".PEBD", -6);
    }
    if (buf) {
        blz_free_14020a400(buf);
    }
    return ok;
}

// 0x1421CC440 (354B)
const void* tact_download_handler_dtor(TactDownloadHandlerLayout* self) {
    self->vtbl = &kTactDownloadHandlerVtbl_14291a428;
    if (self->task) {
        tact_stream_task_dtor_1421c0a60(self->task);
        blz_free_sized_14020a260(self->task, 152);
    }
    if (self->str_cap >= 0) {
        w57a_SMemFree(self->str_e0, ".D", -6);
    }
    if (self->buf_98) {
        blz_free_14020a400(self->buf_98);
    }
    self->vtbl = &kTactDownloadBaseVtbl_14290a200;
    return &kTactDownloadBaseVtbl_14290a200;
}

} // namespace wow
