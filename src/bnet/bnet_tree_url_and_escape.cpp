#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct BnetSsoStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x10];
};

struct BnetTreeNode {
    u8 pad0[0x14];
    u8 flags;
    u8 pad15[3];
    i32 parentIdx;
    u8 pad1C[4];
    i32 childIdx;
};

struct BnetTreeState {
    u8 pad0[8];
    void* listener;
    u8 pad10[8];
    u8* nodePool;
    u8 pad20[8];
    void* userCtx;
    u8 pad30[0x10];
    u32* activeMap;
};

struct BnetTreeWalker {
    u8 pad0[0xF0];
    BnetTreeState* state;
    BnetTreeNode* current;
    u32 depth;
};

struct BnetSchemeEntry {
    u8 enabled;
    u8 pad1[3];
    const char* name;
    u32 len;
    u32 pad10;
    u32 pad14;
};

struct BnetUrlErr {
    u8 pad0[0x7C];
    u32 status;
    char message[0x400];
    u32 errorKind;
};

struct BnetBufSpan {
    const char* data;
    i32 len;
};

struct BnetObjPool {
    u8 pad0[0x30];
    void** items;
    i32 used;
    i32 size;
    i32 cap;
};

struct BnetAttrWriter {
    u8 pad0[0x70];
    u8 hasAttr;
    u8 pad71[3];
    i32 escapeMode;
};

struct BnetAttrPair {
    const char* key;
    const char* const* valPtr;
};

struct BnetLogCtx {
    u8 pad0[0x30];
    void* mapTree;
};

struct BnetStrSlice {
    const char* ptr;
    i32 len;
    u8 owned;
};

extern "C" {
void bnet_tree_error(BnetTreeWalker* w, const char* msg, u32 zero);

i32 bnet_memicmp(const char* a, const char* b, u32 len);
extern BnetSchemeEntry g_bnet_schemes[5];
extern const char g_bnet_scheme_err[];

void* bnet_tagged_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);
void bnet_free_raw(void* ptr, const char* file, i32 line, u32 flags);
void bnet_sso_assign(BnetSsoStr* dst, const char* src, u64 len);
i32 bnet_escape_str(const char* src, i32 srcLen, char* dst, i32 dstCap, u8 mode, u8 zero);
extern const char g_bnet_esc_file[];

void bnet_pool_grow(void* itemsSlot, i32 newCap);
void bnet_pool_obj_init(void* obj);
extern const char g_bnet_pool_file[];

void bnet_attr_putc(BnetAttrWriter* w, char c);
BnetAttrWriter* bnet_attr_puts(BnetAttrWriter* w, const char* s);

void bnet_parser_init(void* parser, const void* input, u32 a, u32 b);
void bnet_parser_opts_init(void* opts);
bool bnet_parser_run(void* self, void* opts);
void bnet_parser_opts_dtor(void* opts);
void bnet_parser_dtor(void* parser);
extern u32 g_bnet_parser_default;

void bnet_map_copy(void* dst, const void* src);
void* bnet_map_copy_node(void* dst, const void* src);
extern const char g_bnet_log_file[];

void bnet_err_init(void* buf, i32 level, const char* file, i32 line);
void* bnet_err_puts(void* stream, const char* msg);
void* bnet_err_puti(void* stream, i32 val);
void bnet_err_commit(i32* out, void* stream);
void bnet_err_dtor(void* buf);
extern const char* g_bnet_hex_digits;

void bnet_slice_read_len(void* reader, i32* outLen);
void bnet_slice_read_ptr(void* reader, const char** outPtr, i32 len);
void bnet_slice_clear(BnetStrSlice* s);
void bnet_slice_assign(BnetStrSlice* s, const char* ptr, i32 len);
}

static u32 bnet_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

static BnetSsoStr* bnet_escape_common(BnetSsoStr* out, const BnetBufSpan* src, u8 mode, u32 line) {
    i32 cap = src->len * 4 + 1;
    auto* buf = static_cast<char*>(
        bnet_tagged_alloc(static_cast<u64>(cap), 0x0B, g_bnet_esc_file, bnet_fnv1a(g_bnet_esc_file), line));
    i32 written = bnet_escape_str(src->data, src->len, buf, cap, mode, 0);
    bnet_sso_assign(out, buf, static_cast<u64>(written));
    bnet_free_raw(buf, nullptr, -6, 0);
    return out;
}

// 0x141C525E0 (real 0x141C531E0, 240B)
void bnet_tree_leave_node(BnetTreeWalker* w, BnetTreeNode* node) {
    if (node == nullptr) {
        if (w->depth != 0) {
            --w->depth;
            return;
        }
        bnet_tree_error(w, "678", 0);
        return;
    }
    BnetTreeState* st = w->state;
    if ((node->flags & 4u) != 0) {
        auto** vtbl = *reinterpret_cast<void***>(st->listener);
        reinterpret_cast<void (*)(void*, BnetTreeWalker*, BnetTreeNode*, void*)>(vtbl[1])(
            st->listener, w, node, st->userCtx);
    }
    u8* base = *reinterpret_cast<u8**>(st->nodePool + 8);
    i32 child = node->childIdx;
    while (child >= 0) {
        u8* cn = base + static_cast<u64>(child) * 0x40;
        u32 key = *reinterpret_cast<const u32*>(cn);
        st->activeMap[key] = ~0u;
        child = *reinterpret_cast<const i32*>(cn + 0x1C);
    }
    if (node->parentIdx >= 0) {
        w->current = reinterpret_cast<BnetTreeNode*>(base + static_cast<u64>(node->parentIdx) * 0x40);
    } else {
        w->current = nullptr;
    }
    st->userCtx = nullptr;
}

// 0x141C41230 (real 0x141C41E30, 208B)
bool bnet_url_consume_scheme(BnetUrlErr* err, const char** curPtr, u32* remLen) {
    for (u32 i = 0; i < 5; ++i) {
        const BnetSchemeEntry* sc = &g_bnet_schemes[i];
        if (sc->enabled != 0 && sc->len <= *remLen) {
            if (bnet_memicmp(*curPtr, sc->name, sc->len) == 0) {
                *curPtr += sc->len;
                *remLen -= sc->len;
                return true;
            }
        }
    }
    err->errorKind = 3;
    err->status = 0x1F5u;
    std::strncpy(err->message, g_bnet_scheme_err, 0x3FF);
    err->message[0x3FF] = '\0';
    return false;
}

// 0x1422598E0 (real 0x14225A4E0, 189B)
BnetSsoStr* bnet_escape_mode0(BnetSsoStr* out, const BnetBufSpan* src) {
    return bnet_escape_common(out, src, 0, 0x210u);
}

// 0x142259C20 (real 0x14225A820, 189B)
BnetSsoStr* bnet_escape_mode1(BnetSsoStr* out, const BnetBufSpan* src) {
    return bnet_escape_common(out, src, 1, 0x224u);
}

// 0x141C11D70 (real 0x141C12970, 186B)
void* bnet_obj_pool_acquire(BnetObjPool* pool) {
    if (pool->used < pool->size) {
        return pool->items[pool->used++];
    }
    if (pool->size == pool->cap) {
        bnet_pool_grow(&pool->items, pool->cap + 1);
    }
    void* obj = bnet_tagged_alloc(0x28, 0x0B, g_bnet_pool_file, bnet_fnv1a(g_bnet_pool_file), 0x16Cu);
    if (obj != nullptr) {
        bnet_pool_obj_init(obj);
    }
    pool->items[pool->used] = obj;
    ++pool->size;
    ++pool->used;
    return obj;
}

// 0x141C48B60 (real 0x141C49760, 185B)
BnetAttrWriter* bnet_write_attr(BnetAttrWriter* w, const BnetAttrPair* pair) {
    if (w->hasAttr == 0) {
        w->hasAttr = 1;
    } else {
        bnet_attr_putc(w, ' ');
    }
    BnetAttrWriter* out = bnet_attr_puts(w, pair->key);
    bnet_attr_putc(out, '=');
    bnet_attr_putc(out, '"');
    if (out->escapeMode == 1) {
        const char* s = *pair->valPtr;
        if (s != nullptr) {
            while (*s != '\0') {
                if (*s == '"' || *s == '\\' || *s == ']') {
                    bnet_attr_putc(out, '\\');
                }
                bnet_attr_putc(out, *s++);
            }
        }
    } else {
        bnet_attr_puts(out, *pair->valPtr);
    }
    bnet_attr_putc(out, '"');
    return out;
}

// 0x142210770 (real 0x142211370, 184B)
bool bnet_parse_text_ok(void* self, const void* input) {
    u8 parser[0x20]{};
    bnet_parser_init(parser, input, 0, ~0u);
    struct Opts {
        void* parser;
        u64 a, b, c;
        u32 d;
        u8 ok;
        u8 pad25[3];
        u64 limit;
        u32 flagsA;
        u64 flagsB;
        u32 defaultVal;
        u8 tail[16];
    } opts{};
    opts.parser = parser;
    opts.limit = 0x7FFFFFFFull;
    opts.flagsA = 0x04000000u;
    opts.flagsB = 0x02000000ull;
    opts.defaultVal = g_bnet_parser_default;
    bnet_parser_opts_init(&opts);
    bool ok = bnet_parser_run(self, &opts) && (opts.ok != 0);
    bnet_parser_opts_dtor(&opts);
    bnet_parser_dtor(parser);
    return ok;
}

// 0x141C3A210 (real 0x141C3AE10, 183B)
BnetLogCtx* bnet_log_ctx_copy(BnetLogCtx* dst, const BnetLogCtx* src) {
    std::memcpy(dst, src, 8);
    u8* map = reinterpret_cast<u8*>(dst) + 8;
    *reinterpret_cast<u64*>(map) = 0;
    *reinterpret_cast<void**>(map + 8) = map;
    *reinterpret_cast<void**>(map + 0x10) = map;
    map[0x18] = 0;
    *reinterpret_cast<u64*>(map + 0x20) = 0;
    bnet_map_copy(map, reinterpret_cast<const u8*>(src) + 8);
    dst->mapTree = nullptr;
    if (src->mapTree != nullptr) {
        void* node = bnet_tagged_alloc(0x68, 0x22, g_bnet_log_file, bnet_fnv1a(g_bnet_log_file), 0xDAu);
        dst->mapTree = bnet_map_copy_node(node, src->mapTree);
    }
    return dst;
}

// 0x142259CE0 (real 0x14225A8E0, 182B)
void bnet_normalize_decimal(char* s) {
    if (std::strchr(s, '.') != nullptr) {
        return;
    }
    auto isDigitSep = [](char c) -> bool {
        u8 d = static_cast<u8>(c - '+');
        if (d > 0x3A) return false;
        return ((0x0400000004007FE5ull >> d) & 1ull) != 0;
    };
    while (isDigitSep(*s)) {
        ++s;
    }
    if (*s == '\0') {
        return;
    }
    *s++ = '.';
    while (*s != '\0' && !isDigitSep(*s)) {
        ++s;
    }
    if (*s == '\0') {
        return;
    }
    char* start = s;
    while (*s != '\0' && !isDigitSep(*s)) {
        ++s;
    }
    std::memmove(start, s, std::strlen(s) + 1);
}

// 0x14225A060 (real 0x14225AC60, 180B)
void bnet_format_hex_unicode(i32 codepoint, char* outBuf) {
    i32 errFlag = 0;
    if (codepoint < 0) {
        u8 errBuf[0x40]{};
        bnet_err_init(errBuf, 3, g_bnet_esc_file, 0x32A);
        void* s = bnet_err_puts(errBuf, "escape sequence.");
        s = bnet_err_puts(s, "Expected four hex digits for \\u escape sequence.");
        s = bnet_err_puti(s, codepoint);
        bnet_err_commit(&errFlag, s);
        bnet_err_dtor(errBuf);
    }
    char* p = outBuf + 0x15;
    *p-- = '\0';
    do {
        *p-- = g_bnet_hex_digits[codepoint & 0x0F];
        codepoint >>= 4;
    } while (codepoint > 0);
}

// 0x141C4B990 (real 0x141C4C590, 179B)
bool bnet_read_str_slice(BnetStrSlice* out, void* /*unused*/, void* reader, u32 fieldType, u8 stripNull) {
    if (fieldType != 2) {
        return false;
    }
    i32 len = 0;
    bnet_slice_read_len(reader, &len);
    const char* ptr = nullptr;
    bnet_slice_read_ptr(reader, &ptr, len);
    if (out != nullptr) {
        if (len == 0) {
            bnet_slice_clear(out);
        } else if (stripNull != 0 && ptr[len - 1] == '\0') {
            bnet_slice_clear(out);
            out->ptr = ptr;
            out->len = len - 1;
            out->owned = 0;
        } else {
            i32 actualLen = (ptr[len - 1] == '\0') ? (len - 1) : len;
            bnet_slice_assign(out, ptr, actualLen);
        }
    }
    return true;
}

} // namespace
