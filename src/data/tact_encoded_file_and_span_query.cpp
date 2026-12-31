#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {

namespace {

struct TactKeyNode {
    TactKeyNode* parent;
    TactKeyNode* left;
    TactKeyNode* right;
    std::uint8_t color;
    std::uint8_t pad19[7];
    std::uint8_t key_len;
    std::uint8_t key_bytes[31];
};

struct TactKeyTree {
    TactKeyNode* head;
    TactKeyNode* root;
    TactKeyNode* rightmost;
    std::uint64_t pad18;
    std::uint64_t count;
};

struct TactKeyPos {
    TactKeyNode* parent;
    TactKeyNode** slot;
};

struct TactClientListenerVt {
    std::uint64_t pad00[2];
    void (*on_step)(void* self, std::uint32_t step, std::uint64_t a, std::uint64_t b, std::uint64_t c);
};

struct TactClientListener {
    const TactClientListenerVt* vtable;
};

struct TactClientNotifyObj {
    std::uint64_t pad00[2];
    TactClientListener* listener;
};

struct TactEntryMoveObj {
    std::uint8_t str0[40];          // +0x00
    std::uint8_t str1[40];          // +0x28 (40)
    std::uint8_t flag50;            // +0x50 (80)
    std::uint8_t blob[120];         // +0x51 (81..200)
    std::uint8_t padC9[7];          // +0xC9..+0xCF
    std::uint8_t str2[40];          // +0xD0 (208)
    std::uint8_t vec0[24];          // +0xF8 (248)
    std::uint8_t vec1[24];          // +0x110 (272)
    std::uint8_t str3[40];          // +0x128 (296)
    std::uint8_t str4[40];          // +0x150 (336)
    std::uint8_t str5[40];          // +0x178 (376)
    std::uint8_t str6[40];          // +0x1A0 (416)
};
static_assert(offsetof(TactEntryMoveObj, str2) == 208, "str2");
static_assert(offsetof(TactEntryMoveObj, vec0) == 248, "vec0");
static_assert(offsetof(TactEntryMoveObj, str6) == 416, "str6");

struct TactSpanRange {
    std::uint64_t offset;
    std::uint32_t size;
    std::uint32_t pad0C;
};
static_assert(sizeof(TactSpanRange) == 16, "TactSpanRange size");

struct TactEncodedFile {
    std::uint8_t pad00[0x28];
    std::uint8_t flags;             // +0x28 (40)
    std::uint8_t pad29[0x1F];
    std::uint64_t decoded_size;     // +0x48 (72)
    std::uint8_t pad50[0x60];
    std::uint8_t span_table[72];    // +0xB0 (176)
    void* reader;                   // +0xF8 (248)
    std::uint8_t pad100[0xB8];
    void* writer;                   // +0x1B8 (440)
    std::uint64_t read_pos;         // +0x1C0 (448)
    std::uint8_t pad1C8[0x28];
    std::uint64_t buf_len;          // +0x1F0 (496)
    std::uint8_t pad1F8[0x08];
    const std::uint8_t* buf_ptr;    // +0x200 (512)
    std::uint8_t pad208[0x08];
    std::uint64_t buf_offset;       // +0x210 (528)
};
static_assert(offsetof(TactEncodedFile, reader) == 248, "reader");
static_assert(offsetof(TactEncodedFile, writer) == 440, "writer");
static_assert(offsetof(TactEncodedFile, buf_ptr) == 512, "buf_ptr");
static_assert(offsetof(TactEncodedFile, buf_offset) == 528, "buf_offset");

struct TactSpanPart {
    std::uint64_t pad00;
    std::uint64_t base_offset;      // +0x08
    std::uint32_t total_size;       // +0x10
    std::uint32_t pad14;
    std::uint8_t table[8];          // +0x18 (24)
};

struct TactDataHooks {
    void (*find_insert_pos)(TactKeyTree* tree, TactKeyPos* out, const std::uint8_t* key);
    TactKeyNode* (*tree_prev)(TactKeyNode* node);
    TactKeyNode* (*tree_next)(TactKeyNode* node);
    bool (*parse_hex_key)(void* out_key);
    void (*log_init)(void* ctx, const char* file, int line);
    const char* (*init_step_name)(std::uint32_t step);
    void (*log_cstr)(void* ctx, const char* s);
    void (*log_end)(void* ctx);
    void (*log_flush)(void* ctx);
    void (*str_move_assign)(void* dst, void* src);
    void (*vec_clear)(void* vec);
    void (*vec_move_assign)(void* dst, void* src);
    std::uint32_t (*open_reader)(TactEncodedFile* f, std::uint64_t zero);
    std::uint32_t (*seek_reader)(TactEncodedFile* f);
    bool (*is_single_span)(void* table, std::uint64_t pos, std::uint64_t len);
    std::uint32_t (*read_decoded_span)(TactEncodedFile* f, std::uint8_t* dst, std::uint64_t* io_len);
    std::uint32_t (*fill_buffer)(TactEncodedFile* f);
    std::uint32_t (*span_count)(const void* table);
    void (*span_get)(const void* table, std::uint32_t idx, std::uint64_t* out_s, std::uint64_t* out_e);
};

static TactDataHooks g_hooks = {};

static bool key_less(const std::uint8_t* a, std::uint8_t alen, const std::uint8_t* b, std::uint8_t blen) {
    const std::uint8_t n = (alen < blen) ? alen : blen;
    const int cmp = std::memcmp(a, b, n);
    if (cmp != 0) return cmp < 0;
    return alen < blen;
}

static bool is_ws(char c) {
    return c == ' ' || static_cast<unsigned char>(c - 9) <= 4u;
}

} // namespace

// 0x14216F540 (464B) - TactKeyRbTree::FindHintedInsertPos
TactKeyPos* tact_key_rbtree_find_hinted(TactKeyTree* tree, TactKeyPos* out,
                                        TactKeyNode* hint, const std::uint8_t* key) {
    if (!tree->count) {
        out->parent = reinterpret_cast<TactKeyNode*>(tree);
        out->slot = &tree->root;
        return out;
    }
    const std::uint8_t klen = key[0];
    const std::uint8_t* kbytes = key + 1;
    TactKeyNode* sentinel = reinterpret_cast<TactKeyNode*>(tree);

    if (hint == tree->root) {
        if (key_less(kbytes, klen, hint->key_bytes, hint->key_len)) {
            out->parent = hint;
            out->slot = &hint->left;
            return out;
        }
        g_hooks.find_insert_pos(tree, out, key);
        return out;
    }
    if (hint == sentinel) {
        TactKeyNode* last = tree->rightmost;
        if (key_less(last->key_bytes, last->key_len, kbytes, klen)) {
            out->parent = last;
            out->slot = &last->right;
            return out;
        }
        g_hooks.find_insert_pos(tree, out, key);
        return out;
    }
    if (key_less(kbytes, klen, hint->key_bytes, hint->key_len)) {
        TactKeyNode* prev = g_hooks.tree_prev(hint);
        if (key_less(prev->key_bytes, prev->key_len, kbytes, klen)) {
            if (!prev->right) {
                out->parent = prev;
                out->slot = &prev->right;
            } else {
                out->parent = hint;
                out->slot = &hint->left;
            }
            return out;
        }
        g_hooks.find_insert_pos(tree, out, key);
        return out;
    }
    if (key_less(hint->key_bytes, hint->key_len, kbytes, klen)) {
        TactKeyNode* next = g_hooks.tree_next(hint);
        if (next == sentinel || key_less(kbytes, klen, next->key_bytes, next->key_len)) {
            if (hint->right) {
                out->parent = next;
                out->slot = &next->left;
            } else {
                out->parent = hint;
                out->slot = &hint->right;
            }
            return out;
        }
    }
    g_hooks.find_insert_pos(tree, out, key);
    return out;
}

// 0x142144470 (464B) - tact_parse_config_key_values
int tact_parse_config_key_values(const char* buf, std::size_t buf_len, const char* key_name,
                                 std::uint8_t* out_keys, std::size_t max_keys) {
    if (!buf) return 0;
    const std::size_t key_len = key_name ? std::strlen(key_name) : 0;
    const char* cur = buf;
    const char* end = buf + buf_len;
    std::size_t found = 0;

    while (cur < end) {
        const char* line = cur;
        const char* nl = static_cast<const char*>(std::memchr(cur, '\n', static_cast<std::size_t>(end - cur)));
        const char* line_end = nl ? nl : end;
        cur = nl ? (nl + 1) : nullptr;

        while (line_end > line && is_ws(*(line_end - 1))) --line_end;
        while (line < line_end && is_ws(*line)) ++line;
        if (line == line_end || *line == '#') {
            if (!cur) return static_cast<int>(found);
            continue;
        }
        const char* id_start = line;
        while (line < end) {
            const unsigned char c = static_cast<unsigned char>(*line);
            const bool ok = (static_cast<unsigned char>(c - 'a') <= 25u)
                          || (static_cast<unsigned char>(c - 'A') <= 25u)
                          || (static_cast<unsigned char>(c - '0') <= 9u)
                          || (c == '-' || c == '.' || c == '_');
            if (!ok) break;
            ++line;
        }
        const std::size_t id_len = static_cast<std::size_t>(line - id_start);
        if (!id_len) return -1;
        while (line < end && is_ws(*line)) ++line;
        if (line == end || *line != '=') return -1;
        const char* val = line + 1;
        while (val < end && is_ws(*val)) ++val;

        if (key_name && id_len == key_len && std::memcmp(id_start, key_name, key_len) == 0) {
            while (val < line_end) {
                while (val < line_end && is_ws(*val)) ++val;
                if (val == line_end) return -1;
                if (found >= max_keys) return 1;
                const char* tok = val;
                while (val < line_end && !is_ws(*val)) ++val;
                if (tok == val || (((val - tok) & 1) != 0) || !g_hooks.parse_hex_key(out_keys)) {
                    return -1;
                }
                ++found;
                out_keys += 24;
            }
            return (found < max_keys) ? -1 : 1;
        }
        if (!cur) return static_cast<int>(found);
    }
    return static_cast<int>(found);
}

// 0x1421331D0 (464B) - ClientHandler::NotifyInitStep
void tact_client_notify_init_step(TactClientNotifyObj* obj, std::uint32_t step,
                                  std::uint64_t a, std::uint64_t b, std::uint64_t c) {
    if (!a && !b) {
        char text_buf[512] = {};
        struct LogCtx {
            std::uint64_t flags;
            const char* fmt;
            char* buf;
            std::uint64_t cap;
            std::uint64_t len;
            int level;
            int pad2C;
            const char* tag;
        } ctx = { 0, "Initialization step - %s", text_buf, sizeof(text_buf), 0, 2, 0, "ClientHandler" };
        g_hooks.log_init(&ctx,
                         "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp",
                         560);
        g_hooks.log_cstr(&ctx, g_hooks.init_step_name(step));
        g_hooks.log_end(&ctx);
        g_hooks.log_flush(&ctx);
    }
    if (obj->listener) {
        obj->listener->vtable->on_step(obj->listener, step, a, b, c);
    }
}

// 0x14213D110 (448B) - tact_entry_move_assign
TactEntryMoveObj* tact_entry_move_assign(TactEntryMoveObj* dst, TactEntryMoveObj* src) {
    g_hooks.str_move_assign(dst->str0, src->str0);
    g_hooks.str_move_assign(dst->str1, src->str1);
    dst->flag50 = src->flag50;
    std::memcpy(dst->blob, src->blob, sizeof(dst->blob));
    g_hooks.str_move_assign(dst->str2, src->str2);
    if (dst->vec0 != src->vec0) {
        g_hooks.vec_clear(dst->vec0);
        g_hooks.vec_move_assign(dst->vec0, src->vec0);
    }
    if (dst->vec1 != src->vec1) {
        g_hooks.vec_clear(dst->vec1);
        g_hooks.vec_move_assign(dst->vec1, src->vec1);
    }
    g_hooks.str_move_assign(dst->str3, src->str3);
    g_hooks.str_move_assign(dst->str4, src->str4);
    g_hooks.str_move_assign(dst->str5, src->str5);
    g_hooks.str_move_assign(dst->str6, src->str6);
    return dst;
}

// 0x1421B5800 (446B) - EncodedFileBase::Read
std::uint32_t tact_encoded_file_read(TactEncodedFile* f, std::uint8_t* dst, std::uint64_t* io_len) {
    if (f->writer) {
        char text_buf[512] = {};
        struct LogCtx {
            std::uint64_t flags;
            const char* fmt;
            char* buf;
            std::uint64_t cap;
            std::uint64_t len;
            int level;
            int pad2C;
            const char* tag;
        } ctx = { 0, "attempt to read from a file configured for writing encoded data",
                  text_buf, sizeof(text_buf), 0, 4, 0, "EncodedFile" };
        g_hooks.log_init(&ctx,
                         "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp",
                         943);
        g_hooks.log_end(&ctx);
        g_hooks.log_flush(&ctx);
        return 2u;
    }
    if (!f->reader) {
        std::uint32_t rc = g_hooks.open_reader(f, 0ull);
        if (rc || (f->read_pos && (rc = g_hooks.seek_reader(f)) != 0)) {
            *io_len = 0;
            return rc;
        }
    }
    std::uint64_t avail = f->decoded_size - f->read_pos;
    if (*io_len < avail) avail = *io_len;
    *io_len = avail;
    if (!avail) return 0u;

    if (f->buf_ptr && f->read_pos == f->buf_offset && avail == f->buf_len) {
        std::memcpy(dst, f->buf_ptr, avail);
        f->read_pos += *io_len;
        return 0u;
    }
    if ((!f->read_pos && avail == f->decoded_size)
        || g_hooks.is_single_span(f->span_table, f->read_pos, avail)) {
        return g_hooks.read_decoded_span(f, dst, io_len);
    }

    const std::uint64_t start_pos = f->read_pos;
    std::uint64_t copied = 0;
    while (copied < *io_len) {
        const std::uint32_t rc = g_hooks.fill_buffer(f);
        if (rc == 6u) {
            if ((f->flags & 2u) == 0) {
                *io_len = f->read_pos - start_pos;
                return rc;
            }
            break;
        }
        if (rc) {
            *io_len = f->read_pos - start_pos;
            return rc;
        }
        const std::uint64_t end_buf = f->buf_offset + f->buf_len;
        std::uint64_t chunk = end_buf - f->read_pos;
        const std::uint64_t need = *io_len - copied;
        if (need < chunk) chunk = need;
        std::memcpy(dst + copied, f->buf_ptr + (f->read_pos - f->buf_offset), chunk);
        copied += chunk;
        f->read_pos += chunk;
    }
    *io_len = f->read_pos - start_pos;
    return 0u;
}

// 0x142164020 (443B) - TactSpanPartitionQueryRanges
std::uint32_t tact_span_partition_query_ranges(void*, const TactSpanRange* query,
                                               const TactSpanPart* part, TactSpanRange* out_ranges,
                                               bool include_present, std::uint32_t max_out,
                                               std::uint32_t* out_count) {
    const std::uint32_t n = g_hooks.span_count(part->table);
    const std::uint64_t q_start = query->offset;
    const std::uint64_t q_end = q_start + query->size;
    if (include_present) {
        std::uint32_t cnt = 0;
        for (std::uint32_t i = 0; i < n; ++i) {
            std::uint64_t s = 0, e = 0;
            g_hooks.span_get(part->table, i, &s, &e);
            if (e > q_start && s < q_end) {
                if (cnt < max_out) {
                    const std::uint64_t lo = (q_start > s) ? q_start : s;
                    const std::uint64_t hi = (e < q_end) ? e : q_end;
                    out_ranges[cnt].offset = lo;
                    out_ranges[cnt].size = static_cast<std::uint32_t>(hi - lo);
                    out_ranges[cnt].pad0C = 0;
                }
                ++cnt;
            }
        }
        *out_count = cnt;
        return 0u;
    }
    if (!n) {
        if (max_out) *out_ranges = *query;
        *out_count = 1u;
        return 0u;
    }
    std::uint32_t cnt = 0;
    for (std::uint32_t i = 0; i <= n; ++i) {
        std::uint64_t s = 0, e = 0, gap_s = 0, gap_e = 0;
        if (i == 0) {
            g_hooks.span_get(part->table, 0, &s, &e);
            if (!s) continue;
            gap_s = 0;
            gap_e = s;
        } else if (i == n) {
            g_hooks.span_get(part->table, n - 1u, &s, &e);
            const std::uint64_t total_end = part->base_offset + part->total_size;
            if (e == total_end) continue;
            gap_s = e;
            gap_e = total_end;
        } else {
            g_hooks.span_get(part->table, i - 1u, &s, &e);
            gap_s = e;
            g_hooks.span_get(part->table, i, &s, &e);
            gap_e = s;
        }
        if (gap_e > q_start && gap_s < q_end) {
            if (cnt < max_out) {
                const std::uint64_t lo = (q_start > gap_s) ? q_start : gap_s;
                const std::uint64_t hi = (gap_e < q_end) ? gap_e : q_end;
                out_ranges[cnt].offset = lo;
                out_ranges[cnt].size = static_cast<std::uint32_t>(hi - lo);
                out_ranges[cnt].pad0C = 0;
            }
            ++cnt;
        }
    }
    *out_count = cnt;
    return 0u;
}

} // namespace wow::data
