#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {
namespace {

struct PbSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(offsetof(PbSmallStr, data) == 0x00, "PbSmallStr::data");
static_assert(offsetof(PbSmallStr, len) == 0x08, "PbSmallStr::len");
static_assert(offsetof(PbSmallStr, cap_flags) == 0x10, "PbSmallStr::cap_flags");
static_assert(offsetof(PbSmallStr, inline_buf) == 0x18, "PbSmallStr::inline_buf");
static_assert(sizeof(PbSmallStr) == 0x28, "PbSmallStr size");

struct PbSliceView {
    const char* ptr;
    std::uint64_t len;
};
static_assert(sizeof(PbSliceView) == 0x10, "PbSliceView size");

struct RpcIntVec {
    std::int32_t* data;
    std::int32_t count;
    std::int32_t cap;
};
static_assert(offsetof(RpcIntVec, count) == 0x08, "RpcIntVec::count");
static_assert(offsetof(RpcIntVec, cap) == 0x0C, "RpcIntVec::cap");

struct PbExtensionField {
    std::uint8_t pad00[0x28];
    RpcIntVec* repeated_uint32;
    std::uint8_t type_id;
    std::uint8_t is_repeated;
    std::uint8_t is_cleared;
    std::uint8_t is_packed;
    std::uint8_t pad34[0x04];
    void* descriptor;
};
static_assert(offsetof(PbExtensionField, repeated_uint32) == 0x28, "PbExtensionField::repeated_uint32");
static_assert(offsetof(PbExtensionField, type_id) == 0x30, "PbExtensionField::type_id");
static_assert(offsetof(PbExtensionField, descriptor) == 0x38, "PbExtensionField::descriptor");

struct PbExtNode {
    PbExtNode* parent;
    PbExtNode* left;
    PbExtNode* right;
    std::uint8_t pad18[0x08];
    std::int32_t key;
    std::uint8_t pad24[0x04];
    std::uint64_t payload0;
    std::uint64_t payload1;
    std::uint64_t payload2;
};
static_assert(offsetof(PbExtNode, key) == 0x20, "PbExtNode::key");
static_assert(offsetof(PbExtNode, payload0) == 0x28, "PbExtNode::payload0");
static_assert(offsetof(PbExtNode, payload2) == 0x38, "PbExtNode::payload2");

struct PbExtLookupResult {
    PbExtensionField* field;
    bool inserted;
};

struct PbExtKey {
    std::int32_t number;
    std::uint8_t pad04[0x04];
    std::uint64_t zero0;
    std::uint64_t zero1;
    std::uint64_t zero2;
    std::uint64_t zero3;
};
static_assert(offsetof(PbExtKey, number) == 0x00, "PbExtKey::number");

struct PbUnknownField {
    std::uint32_t number;
    std::uint32_t type;
    void* ptr_val;
};
static_assert(offsetof(PbUnknownField, type) == 0x04, "PbUnknownField::type");
static_assert(offsetof(PbUnknownField, ptr_val) == 0x08, "PbUnknownField::ptr_val");
static_assert(sizeof(PbUnknownField) == 0x10, "PbUnknownField size");

struct PbUnknownFieldVec {
    PbUnknownField* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};
static_assert(offsetof(PbUnknownFieldVec, count) == 0x08, "PbUnknownFieldVec::count");
static_assert(offsetof(PbUnknownFieldVec, cap_flags) == 0x10, "PbUnknownFieldVec::cap_flags");

struct PbUnknownFieldSet {
    PbUnknownFieldVec* fields;
};
static_assert(sizeof(PbUnknownFieldSet) == 0x08, "PbUnknownFieldSet size");

struct PbSymbolFileNode {
    PbSymbolFileNode* parent;
    PbSymbolFileNode* left;
    PbSymbolFileNode* right;
    std::uint8_t color;
    std::uint8_t pad19[0x07];
    PbSmallStr key;
    std::int32_t file_index;
    std::int32_t extra;
};
static_assert(offsetof(PbSymbolFileNode, key) == 0x20, "PbSymbolFileNode::key");
static_assert(offsetof(PbSymbolFileNode, file_index) == 0x48, "PbSymbolFileNode::file_index");

struct PbDescNodeBase {
    PbDescNodeBase* parent;
    PbDescNodeBase* left;
    PbDescNodeBase* right;
    std::uint8_t color;
    std::uint8_t pad19[0x07];
    PbSmallStr key;
    void* value0;
    std::int32_t value1;
    std::int32_t pad54;
};
static_assert(offsetof(PbDescNodeBase, key) == 0x20, "PbDescNodeBase::key");
static_assert(offsetof(PbDescNodeBase, value0) == 0x48, "PbDescNodeBase::value0");

struct PbDescIndex {
    void* tree0;
    void* min0;
    void* max0;
    std::uint8_t pad18[0x08];
    std::uint64_t count0;
    PbDescNodeBase* sym_root;
    PbDescNodeBase* sym_min;
    PbDescNodeBase* sym_max;
    std::uint8_t pad40[0x08];
    std::uint64_t sym_count;
    PbSymbolFileNode* file_root;
};
static_assert(offsetof(PbDescIndex, sym_root) == 0x28, "PbDescIndex::sym_root");
static_assert(offsetof(PbDescIndex, sym_min) == 0x30, "PbDescIndex::sym_min");
static_assert(offsetof(PbDescIndex, sym_max) == 0x38, "PbDescIndex::sym_max");
static_assert(offsetof(PbDescIndex, sym_count) == 0x48, "PbDescIndex::sym_count");
static_assert(offsetof(PbDescIndex, file_root) == 0x50, "PbDescIndex::file_root");

struct PbPtrPair {
    void* first;
    std::int32_t second;
    std::int32_t pad0c;
};
static_assert(sizeof(PbPtrPair) == 0x10, "PbPtrPair size");

struct PbInsertHint {
    PbDescNodeBase* parent;
    PbDescNodeBase** slot;
};

struct PbIntVec {
    std::int32_t* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct PbPtrVec {
    void** data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct PbTextParser {
    std::uint8_t pad00[0x28];
    std::int32_t token_type;
    std::uint8_t pad2c[0x04];
    PbSliceView token_text;
    std::uint8_t pad40[0x18];
    std::int32_t line;
    std::int32_t col;
};
static_assert(offsetof(PbTextParser, token_type) == 0x28, "PbTextParser::token_type");
static_assert(offsetof(PbTextParser, token_text) == 0x30, "PbTextParser::token_text");
static_assert(offsetof(PbTextParser, line) == 0x58, "PbTextParser::line");
static_assert(offsetof(PbTextParser, col) == 0x5C, "PbTextParser::col");

struct PbRbHead {
    void* root;
    void* min_node;
    void* max_node;
    std::uint8_t color;
    std::uint8_t pad19[0x07];
    std::uint64_t count;
};
static_assert(sizeof(PbRbHead) == 0x28, "PbRbHead size");

struct PbParseInfoTree {
    PbRbHead locations;
    PbRbHead nested;
};
static_assert(sizeof(PbParseInfoTree) == 0x50, "PbParseInfoTree size");

struct PbFileDescProto {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint8_t pad14[0x04];
    PbSmallStr* name;
    PbSmallStr* package_name;
    std::uint8_t pad28[0x38];
    void** message_types;
    std::int32_t message_count;
    std::uint8_t pad6c[0x0C];
    void** enum_types;
    std::int32_t enum_count;
    std::uint8_t pad84[0x0C];
    void** extensions;
    std::int32_t ext_count;
    std::uint8_t pad9c[0x0C];
    void** services;
    std::int32_t service_count;
};
static_assert(offsetof(PbFileDescProto, has_bits) == 0x10, "PbFileDescProto::has_bits");
static_assert(offsetof(PbFileDescProto, name) == 0x18, "PbFileDescProto::name");
static_assert(offsetof(PbFileDescProto, package_name) == 0x20, "PbFileDescProto::package_name");
static_assert(offsetof(PbFileDescProto, message_types) == 0x60, "PbFileDescProto::message_types");
static_assert(offsetof(PbFileDescProto, enum_types) == 0x78, "PbFileDescProto::enum_types");
static_assert(offsetof(PbFileDescProto, extensions) == 0x90, "PbFileDescProto::extensions");
static_assert(offsetof(PbFileDescProto, services) == 0xA8, "PbFileDescProto::services");

struct PbNamedProto {
    std::uint8_t pad00[0x18];
    PbSmallStr* name;
};
static_assert(offsetof(PbNamedProto, name) == 0x18, "PbNamedProto::name");

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E10
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
using u64 = std::uint64_t; using u32 = std::uint32_t; using i32 = std::int32_t;
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320
extern void pb_rb_find_slot_140394840(void* tree, PbInsertHint* out, const PbSmallStr* key); // 0x140395440
extern PbSmallStr* pb_str_concat_140397870(PbSmallStr* out, const PbSmallStr* a, const PbSmallStr* b); // 0x140398470
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void* pb_log_append_str_1403ccbf0(void* stream, const void* str); // 0x1403CD7F0
extern void* pb_log_append_1403cd170(void* stream, const char* msg); // 0x1403CDD70
extern void rpc_int_vec_reserve_1403d1020(RpcIntVec* vec, std::int32_t min_cap); // 0x1403D1C20
extern void pb_int_vec_reserve_1407094b0(PbIntVec* vec, std::uint64_t min_cap, std::size_t hint); // 0x14070A0B0
extern void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
extern void pb_unknown_vec_reserve_142210c60(PbUnknownFieldVec* vec, std::uint64_t min_cap); // 0x142211860
extern void pb_ext_find_or_insert_14221deb0(void* set, PbExtLookupResult* out, PbExtKey* key); // 0x14221EAB0
extern void pb_ext_erase_node_142225f50(void* set, const std::int32_t* key); // 0x142226B50
extern PbPtrVec* pb_tree_map_find_142227d10(void* map, const void** key); // 0x142228910
extern void pb_text_parser_error_14222ec70(PbTextParser* parser, std::int32_t line, std::int32_t col, const PbSmallStr* msg); // 0x14222F870
extern bool pb_desc_add_sub_14224e940(void* index, void* proto, const PbPtrPair* pair); // 0x14224F540
extern bool pb_desc_add_nested_ext_14224f860(void* index, void* proto, const PbPtrPair* pair); // 0x142250460
extern void pb_desc_lower_bound_142251390(void* index, PbDescNodeBase** out, const PbSmallStr* sym); // 0x142251F90
extern bool pb_desc_sym_prefix_conflict_142251730(void* index, const PbSmallStr* a, const PbSmallStr* b); // 0x142252330
extern void pb_desc_find_hint_142251c70(void* index, PbInsertHint* out, PbDescNodeBase* hint, const PbSmallStr* key); // 0x142252870
extern void pb_tok_next_142256030(void* tokenizer); // 0x142256C30
extern bool pb_parse_double_1422585c0(const PbSliceView* text, double* out, void* err); // 0x1422591C0

std::uint32_t fnv1a_tail_hash(const char* tail) {
    std::uint32_t hash = 2166136261u;
    std::uint32_t ch = 68u;
    do {
        ++tail;
        hash = 16777619u * (hash ^ ch);
        ch = static_cast<std::uint8_t>(tail[-1]);
    } while (tail[-1] != '\0');
    return hash;
}

std::uint32_t fnv1a_cstr_hash(const char* s) {
    std::uint32_t hash = 2166136261u;
    while (*s != '\0') {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return hash;
}

void init_small_str(PbSmallStr* s) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
}

void copy_small_str(PbSmallStr* dst, const PbSmallStr* src) {
    init_small_str(dst);
    pb_str_reserve_1401feb10(dst, src->len);
    if (src->len != 0) {
        std::memcpy(dst->data, src->data, src->len);
    }
    dst->data[src->len] = '\0';
    dst->len = src->len;
}

void move_or_copy_small_str(PbSmallStr* dst, PbSmallStr* src) {
    if (static_cast<std::int64_t>(src->cap_flags) < 0) {
        copy_small_str(dst, src);
    } else {
        dst->data = src->data;
        dst->len = src->len;
        dst->cap_flags = src->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
        src->data = src->inline_buf;
        src->len = 0;
        src->cap_flags = 0x800000000000000FULL;
        src->inline_buf[0] = '\0';
    }
}

void free_small_str(PbSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap_flags) >= 0) {
        w57a_SMemFree(s->data, ".D", static_cast<i32>(0xFFFFFFFAu));
    }
}

void append_small_str(PbSmallStr* dst, const PbSmallStr* src) {
    const std::uint64_t new_len = dst->len + src->len;
    const std::ptrdiff_t rel = src->data - dst->data;
    pb_str_reserve_1401feb10(dst, new_len);
    if (src->len != 0) {
        if (rel >= 0 && static_cast<std::uint64_t>(rel) < dst->len) {
            std::memcpy(dst->data + dst->len, dst->data + rel, src->len);
        } else {
            std::memcpy(dst->data + dst->len, src->data, src->len);
        }
    }
    dst->data[new_len] = '\0';
    dst->len = new_len;
}

int compare_small_str(const PbSmallStr* a, const PbSmallStr* b) {
    const std::size_t min_len = (a->len < b->len) ? a->len : b->len;
    if (min_len != 0) {
        const int c = std::memcmp(a->data, b->data, min_len);
        if (c != 0) {
            return c;
        }
    }
    return static_cast<int>(a->len) - static_cast<int>(b->len);
}

PbDescNodeBase* rb_next_desc(PbDescNodeBase* node) {
    if (node->right != nullptr) {
        PbDescNodeBase* cur = node->right;
        while (cur->left != nullptr) {
            cur = cur->left;
        }
        return cur;
    }
    PbDescNodeBase* p = node->parent;
    while (node == p->right) {
        node = p;
        p = p->parent;
    }
    return (node->right != p) ? p : node;
}

PbSymbolFileNode* rb_next_file(PbSymbolFileNode* node) {
    if (node->right != nullptr) {
        PbSymbolFileNode* cur = node->right;
        while (cur->left != nullptr) {
            cur = cur->left;
        }
        return cur;
    }
    PbSymbolFileNode* p = node->parent;
    while (node == p->right) {
        node = p;
        p = p->parent;
    }
    return (node->right != p) ? p : node;
}

bool is_valid_symbol_name(const PbSmallStr* name) {
    const auto* p = reinterpret_cast<const std::uint8_t*>(name->data);
    constexpr std::uint64_t kMask = 0x21FFFFFF80FFDULL;
    for (std::uint64_t i = 0; i < name->len; ++i) {
        const std::uint8_t ch = p[i];
        const bool in_mask = (static_cast<std::uint8_t>(ch - 46) <= 0x31u) &&
                             ((kMask >> (ch - 46)) & 1u) != 0;
        const bool is_lower = static_cast<std::uint8_t>(ch - 97) <= 0x19u;
        if (!in_mask && !is_lower) {
            return false;
        }
    }
    return true;
}

} // namespace

// 0x14221F430 (412B)
std::uint32_t PbExtensionSetAddUInt32(
    void* set,
    std::int32_t number,
    std::uint8_t type_id,
    std::uint8_t is_packed,
    std::uint32_t value,
    void* descriptor) {
    static constexpr const char kExtFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set.cc";
    PbExtKey key{};
    key.number = number;
    PbExtLookupResult lookup{};
    pb_ext_find_or_insert_14221deb0(set, &lookup, &key);
    PbExtensionField* field = lookup.field;
    field->descriptor = descriptor;
    RpcIntVec* vec = field->repeated_uint32;
    if (lookup.inserted) {
        field->type_id = type_id;
        field->is_repeated = 1;
        field->is_packed = is_packed;
        vec = static_cast<RpcIntVec*>(
            blz_alloc_tagged_14020a0e0(16, 11, kExtFile, fnv1a_tail_hash(kExtFile + 1), 313));
        if (vec != nullptr) {
            vec->data = nullptr;
            vec->count = 0;
            vec->cap = 0;
        }
        field->repeated_uint32 = vec;
    }
    if (vec->count == vec->cap) {
        rpc_int_vec_reserve_1403d1020(vec, vec->cap + 1);
    }
    vec->data[vec->count++] = static_cast<std::int32_t>(value);
    return value;
}

// 0x142250F10 (398B)
std::uint8_t PbDbFindFileIndexesBySymbol(
    PbDescIndex* index,
    const PbSliceView* sym,
    PbIntVec* out_indexes) {
    PbSmallStr key{};
    pb_str_ctor_len_140200210(&key, sym->ptr, sym->len);
    PbSymbolFileNode* sentinel = reinterpret_cast<PbSymbolFileNode*>(&index->file_root);
    PbSymbolFileNode* cur = index->file_root;
    PbSymbolFileNode* node = sentinel;
    while (cur != nullptr) {
        if (compare_small_str(&cur->key, &key) < 0 ||
            (compare_small_str(&key, &cur->key) >= 0 && cur->file_index < 0)) {
            cur = cur->right;
        } else {
            node = cur;
            cur = cur->left;
        }
    }
    free_small_str(&key);
    std::uint8_t found = 0;
    while (node != sentinel) {
        const std::size_t min_len = (sym->len < node->key.len) ? sym->len : node->key.len;
        if ((min_len != 0 && std::memcmp(node->key.data, sym->ptr, min_len) != 0) ||
            static_cast<std::uint32_t>(node->key.len) != static_cast<std::uint32_t>(sym->len)) {
            break;
        }
        const std::uint64_t cap = out_indexes->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
        const std::uint64_t self_idx = static_cast<std::uint64_t>(&node->file_index - out_indexes->data);
        if (out_indexes->count == cap) {
            pb_int_vec_reserve_1407094b0(out_indexes, cap + 1, min_len);
        }
        const std::int32_t val = (self_idx < out_indexes->count)
            ? out_indexes->data[self_idx]
            : node->file_index;
        out_indexes->data[out_indexes->count++] = val;
        found = 1;
        node = rb_next_file(node);
    }
    return found;
}

// 0x1422272A0 (397B)
PbSmallStr* PbFormatThreePartString(
    PbSmallStr* out,
    const char* prefix,
    const PbSliceView* mid,
    const char* suffix) {
    PbSmallStr tmp_suffix{};
    PbSmallStr moved_suffix{};
    pb_str_ctor_len_140200210(&tmp_suffix, suffix, std::strlen(suffix));
    move_or_copy_small_str(&moved_suffix, &tmp_suffix);
    free_small_str(&tmp_suffix);

    PbSmallStr tmp_mid{};
    PbSmallStr moved_mid{};
    pb_str_ctor_len_140200210(&tmp_mid, mid->ptr, mid->len);
    move_or_copy_small_str(&moved_mid, &tmp_mid);
    free_small_str(&tmp_mid);

    PbSmallStr tmp_prefix{};
    PbSmallStr acc{};
    pb_str_ctor_len_140200210(&tmp_prefix, prefix, std::strlen(prefix));
    move_or_copy_small_str(&acc, &tmp_prefix);
    free_small_str(&tmp_prefix);

    append_small_str(&acc, &moved_mid);
    append_small_str(&acc, &moved_suffix);
    move_or_copy_small_str(out, &acc);
    free_small_str(&acc);
    free_small_str(&moved_mid);
    free_small_str(&moved_suffix);
    return out;
}

// 0x1422505B0 (388B)
bool PbSimpleDescDbInsertFile(PbDescIndex* index, const PbSmallStr* sym, void* file_proto) {
    static constexpr const char kDbFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor_database.cc";
    static constexpr const char kNodeTag[] =
        ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@PEBVFileDescriptorProto@protobuf@google@@@blz@@@blz@@";
    if (!is_valid_symbol_name(sym)) {
        std::uint8_t log_buf[128]{};
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(log_buf, 2, kDbFile, 94);
        s = pb_log_append_1403cd170(s, "Invalid symbol name: ");
        s = pb_log_append_str_1403ccbf0(s, sym);
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
        return false;
    }
    PbDescNodeBase* bound = nullptr;
    pb_desc_lower_bound_142251390(index, &bound, sym);
    PbDescNodeBase* end_node = reinterpret_cast<PbDescNodeBase*>(&index->sym_root);
    PbInsertHint hint{};
    PbSmallStr key{};
    if (bound == end_node) {
        pb_str_ctor_len_140200210(&key, sym->data, sym->len);
        pb_rb_find_slot_140394840(&index->sym_root, &hint, &key);
    } else if (pb_desc_sym_prefix_conflict_142251730(index, &bound->key, sym)) {
        std::uint8_t log_buf[128]{};
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(log_buf, 2, kDbFile, 109);
        s = pb_log_append_1403cd170(s, "Symbol name \"");
        s = pb_log_append_str_1403ccbf0(s, sym);
        s = pb_log_append_1403cd170(s, "\" conflicts with the existing symbol \"");
        s = pb_log_append_str_1403ccbf0(s, &bound->key);
        s = pb_log_append_1403cd170(s, "\".");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
        return false;
    } else {
        PbDescNodeBase* next = rb_next_desc(bound);
        if (next != end_node && pb_desc_sym_prefix_conflict_142251730(index, sym, &next->key)) {
            std::uint8_t log_buf[128]{};
            std::int32_t sentinel = 0;
            void* s = pb_log_begin_1403cc940(log_buf, 2, kDbFile, 122);
            s = pb_log_append_1403cd170(s, "Symbol name \"");
            s = pb_log_append_str_1403ccbf0(s, sym);
            s = pb_log_append_1403cd170(s, "\" conflicts with the existing symbol \"");
            s = pb_log_append_str_1403ccbf0(s, &next->key);
            s = pb_log_append_1403cd170(s, "\".");
            pb_log_finish_1403ccb30(&sentinel, s);
            pb_log_dtor_1403cca70(log_buf);
            return false;
        }
        pb_str_ctor_len_140200210(&key, sym->data, sym->len);
        pb_desc_find_hint_142251c70(&index->sym_root, &hint, next, &key);
    }
    if (hint.slot != nullptr) {
        auto* node = static_cast<PbDescNodeBase*>(
            w57a_AllocTagged(80, 11, kNodeTag, fnv1a_cstr_hash(kNodeTag), static_cast<std::uint32_t>(-6), 0));
        if (node != nullptr) {
            pb_str_ctor_len_140200210(&node->key, key.data, key.len);
            node->value0 = file_proto;
        }
        ++index->sym_count;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        node->parent = hint.parent;
        if (hint.parent == end_node) {
            end_node->parent = node;
            index->sym_min = node;
            index->sym_max = node;
        } else {
            *hint.slot = node;
            if (hint.parent == index->sym_min && hint.slot == &hint.parent->left) {
                index->sym_min = node;
            }
            if (hint.parent == index->sym_max && hint.slot == &hint.parent->right) {
                index->sym_max = node;
            }
        }
        tact_rb_rebalance_14036e720(&index->sym_root, node);
    }
    free_small_str(&key);
    return true;
}

// 0x142210860 (384B)
void* PbUnknownFieldSetAddGroup(PbUnknownFieldSet* set, std::uint32_t number) {
    static constexpr const char kUnknownFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\unknown_field_set.cc";
    if (set->fields == nullptr) {
        auto* vec = static_cast<PbUnknownFieldVec*>(
            blz_alloc_tagged_14020a0e0(24, 11, kUnknownFile, fnv1a_tail_hash(kUnknownFile + 1), 142));
        if (vec != nullptr) {
            vec->data = nullptr;
            vec->count = 0;
            vec->cap_flags = 0;
        }
        set->fields = vec;
    }
    PbUnknownField field{};
    field.number = number;
    field.type = 4;
    auto* child = static_cast<PbUnknownFieldSet*>(
        blz_alloc_tagged_14020a0e0(8, 11, kUnknownFile, fnv1a_tail_hash(kUnknownFile + 1), 146));
    if (child != nullptr) {
        child->fields = nullptr;
    }
    field.ptr_val = child;
    PbUnknownFieldVec* vec = set->fields;
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t self_idx = static_cast<std::uint64_t>(&field - vec->data);
    if (vec->count == cap) {
        pb_unknown_vec_reserve_142210c60(vec, cap + 1);
    }
    vec->data[vec->count++] = (self_idx < vec->count) ? vec->data[self_idx] : field;
    return child;
}

// 0x142250D90 (373B)
bool PbSimpleDescDbInsertPair(PbDescIndex* index, const PbSmallStr* sym, const PbPtrPair* pair) {
    static constexpr const char kDbFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor_database.cc";
    static constexpr const char kNodeTag[] =
        ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@U?$pair@PEBXH@2@@blz@@@blz@@";
    if (!is_valid_symbol_name(sym)) {
        std::uint8_t log_buf[128]{};
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(log_buf, 2, kDbFile, 94);
        s = pb_log_append_1403cd170(s, "Invalid symbol name: ");
        s = pb_log_append_str_1403ccbf0(s, sym);
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
        return false;
    }
    PbDescNodeBase* bound = nullptr;
    pb_desc_lower_bound_142251390(index, &bound, sym);
    PbDescNodeBase* end_node = reinterpret_cast<PbDescNodeBase*>(&index->sym_root);
    PbInsertHint hint{};
    PbSmallStr key{};
    if (bound == end_node) {
        pb_str_ctor_len_140200210(&key, sym->data, sym->len);
        pb_rb_find_slot_140394840(&index->sym_root, &hint, &key);
    } else if (pb_desc_sym_prefix_conflict_142251730(index, &bound->key, sym)) {
        std::uint8_t log_buf[128]{};
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(log_buf, 2, kDbFile, 109);
        s = pb_log_append_1403cd170(s, "Symbol name \"");
        s = pb_log_append_str_1403ccbf0(s, sym);
        s = pb_log_append_1403cd170(s, "\" conflicts with the existing symbol \"");
        s = pb_log_append_str_1403ccbf0(s, &bound->key);
        s = pb_log_append_1403cd170(s, "\".");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
        return false;
    } else {
        PbDescNodeBase* next = rb_next_desc(bound);
        if (next != end_node && pb_desc_sym_prefix_conflict_142251730(index, sym, &next->key)) {
            std::uint8_t log_buf[128]{};
            std::int32_t sentinel = 0;
            void* s = pb_log_begin_1403cc940(log_buf, 2, kDbFile, 122);
            s = pb_log_append_1403cd170(s, "Symbol name \"");
            s = pb_log_append_str_1403ccbf0(s, sym);
            s = pb_log_append_1403cd170(s, "\" conflicts with the existing symbol \"");
            s = pb_log_append_str_1403ccbf0(s, &next->key);
            s = pb_log_append_1403cd170(s, "\".");
            pb_log_finish_1403ccb30(&sentinel, s);
            pb_log_dtor_1403cca70(log_buf);
            return false;
        }
        pb_str_ctor_len_140200210(&key, sym->data, sym->len);
        pb_desc_find_hint_142251c70(&index->sym_root, &hint, next, &key);
    }
    if (hint.slot != nullptr) {
        auto* node = static_cast<PbDescNodeBase*>(
            w57a_AllocTagged(88, 11, kNodeTag, fnv1a_cstr_hash(kNodeTag), static_cast<std::uint32_t>(-6), 0));
        if (node != nullptr) {
            pb_str_ctor_len_140200210(&node->key, key.data, key.len);
            node->value0 = pair->first;
            node->value1 = pair->second;
            node->pad54 = pair->pad0c;
        }
        ++index->sym_count;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        node->parent = hint.parent;
        if (hint.parent == end_node) {
            end_node->parent = node;
            index->sym_min = node;
            index->sym_max = node;
        } else {
            *hint.slot = node;
            if (hint.parent == index->sym_min && hint.slot == &hint.parent->left) {
                index->sym_min = node;
            }
            if (hint.parent == index->sym_max && hint.slot == &hint.parent->right) {
                index->sym_max = node;
            }
        }
        tact_rb_rebalance_14036e720(&index->sym_root, node);
    }
    free_small_str(&key);
    return true;
}

// 0x142210E30 (351B)
void PbUnknownFieldDuplicate(PbUnknownField* field) {
    static constexpr const char kUnknownFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\unknown_field_set.cc";
    if (field->type == 3) {
        auto* copy = static_cast<PbSmallStr*>(
            blz_alloc_tagged_14020a0e0(40, 11, kUnknownFile, fnv1a_tail_hash(kUnknownFile + 1), 233));
        if (copy != nullptr) {
            copy_small_str(copy, static_cast<const PbSmallStr*>(field->ptr_val));
        }
        field->ptr_val = copy;
    } else if (field->type == 4) {
        auto* copy = static_cast<PbUnknownFieldSet*>(
            blz_alloc_tagged_14020a0e0(8, 11, kUnknownFile, fnv1a_tail_hash(kUnknownFile + 1), 237));
        if (copy != nullptr) {
            copy->fields = nullptr;
        }
        pb_unknown_merge_from_142210620(copy, static_cast<const PbUnknownFieldSet*>(field->ptr_val));
        field->ptr_val = copy;
    }
}

// 0x14222C6B0 (340B)
bool PbTextParseDouble(PbTextParser* parser, void* err, double* out_val) {
    PbSmallStr msg{};
    init_small_str(&msg);
    if (parser->token_type == 3) {
        const PbSliceView& tok = parser->token_text;
        const bool is_hex_or_oct = tok.len >= 2 && tok.ptr[0] == '0' &&
                                   (((tok.ptr[1] - 'X') & 0xDF) == 0 ||
                                    static_cast<std::uint8_t>(tok.ptr[1] - '0') <= 7u);
        if (is_hex_or_oct) {
            pb_str_reserve_1401feb10(&msg, 24);
            std::memcpy(msg.data, "Expected double number.", 24);
            msg.data[23] = '.';
            msg.data[24] = '\0';
            msg.len = 24;
        } else {
            if (pb_parse_double_1422585c0(&tok, out_val, err)) {
                pb_tok_next_142256030(&parser->token_type);
                return true;
            }
            pb_str_reserve_1401feb10(&msg, 21);
            std::memcpy(msg.data, "Invalid float range.", 21);
            msg.data[21] = '\0';
            msg.len = 21;
        }
    } else {
        pb_str_reserve_1401feb10(&msg, 17);
        std::memcpy(msg.data, "Expected double.", 17);
        msg.data[17] = '\0';
        msg.len = 17;
    }
    pb_text_parser_error_14222ec70(parser, parser->line, parser->col, &msg);
    free_small_str(&msg);
    return false;
}

// 0x14222CA00 (337B)
PbParseInfoTree* PbParseInfoTreeAddSubTree(std::uint8_t* tree, const void* field_desc) {
    static constexpr const char kTextFmtFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\text_format.cc";
    static constexpr const char kPtrTag[] = ".PEAVParseInfoTree@TextFormat@protobuf@google@@";
    auto* child = static_cast<PbParseInfoTree*>(
        blz_alloc_tagged_14020a0e0(sizeof(PbParseInfoTree), 11, kTextFmtFile, fnv1a_tail_hash(kTextFmtFile + 1), 134));
    if (child != nullptr) {
        child->locations = {nullptr, &child->locations, &child->locations, 0, {}, 0};
        child->nested = {nullptr, &child->nested, &child->nested, 0, {}, 0};
    }
    PbPtrVec* vec = pb_tree_map_find_142227d10(tree + 0x28, &field_desc);
    if (vec == nullptr) {
        std::uint8_t log_buf[120]{};
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(log_buf, 3, kTextFmtFile, 136);
        s = pb_log_append_1403cd170(s, "CHECK failed: trees: ");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
    }
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap && cap + 1 >= cap) {
        const std::uint64_t half = (vec->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t grow = (half >= 1) ? half : 1;
        const std::uint64_t new_cap = cap + grow;
        vec->cap_flags = (vec->cap_flags & 0x8000000000000000ULL) | new_cap;
        auto** next = static_cast<void**>(
            w57a_AllocTagged(8 * new_cap, 11, kPtrTag, fnv1a_cstr_hash(kPtrTag), static_cast<std::uint32_t>(-6), 0));
        for (std::uint64_t i = 0; i < vec->count; ++i) {
            next[i] = vec->data[i];
        }
        if (static_cast<std::int64_t>(vec->cap_flags) >= 0) {
            w57a_SMemFree(vec->data, kPtrTag, static_cast<i32>(0xFFFFFFFAu));
        }
        vec->data = next;
        vec->cap_flags &= 0x7FFFFFFFFFFFFFFFULL;
    }
    vec->data[vec->count++] = child;
    return child;
}

// 0x14224FFC0 (329B)
bool PbSimpleDescDbInsertDescriptor(PbDescIndex* index, const PbFileDescProto* file, const PbPtrPair* pair) {
    static constexpr const char kDbFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor_database.cc";
    static constexpr const char kNodeTag[] =
        ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@U?$pair@PEBXH@2@@blz@@@blz@@";
    PbSmallStr key{};
    pb_str_ctor_len_140200210(&key, file->name->data, file->name->len);
    PbInsertHint hint{};
    pb_rb_find_slot_140394840(index, &hint, &key);
    bool inserted = false;
    if (hint.slot != nullptr) {
        auto* node = static_cast<PbDescNodeBase*>(
            w57a_AllocTagged(88, 11, kNodeTag, fnv1a_cstr_hash(kNodeTag), static_cast<std::uint32_t>(-6), 0));
        if (node != nullptr) {
            pb_str_ctor_len_140200210(&node->key, key.data, key.len);
            node->value0 = pair->first;
            node->value1 = pair->second;
            node->pad54 = pair->pad0c;
        }
        ++index->sym_count;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        node->parent = hint.parent;
        auto* end_node = reinterpret_cast<PbDescNodeBase*>(index);
        if (hint.parent == end_node) {
            end_node->parent = node;
            end_node->left = node;
            end_node->right = node;
        } else {
            *hint.slot = node;
            if (hint.parent == end_node->left && hint.slot == &hint.parent->left) {
                end_node->left = node;
            }
            if (hint.parent == end_node->right && hint.slot == &hint.parent->right) {
                end_node->right = node;
            }
        }
        tact_rb_rebalance_14036e720(index, node);
        inserted = true;
    }
    free_small_str(&key);
    if (!inserted) {
        std::uint8_t log_buf[128]{};
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(log_buf, 2, kDbFile, 57);
        s = pb_log_append_1403cd170(s, "File already exists in database: ");
        s = pb_log_append_str_1403ccbf0(s, file->name);
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
        return false;
    }
    PbSmallStr prefix{};
    init_small_str(&prefix);
    if ((file->has_bits & 2u) != 0) {
        copy_small_str(&prefix, file->package_name);
    } else {
        pb_str_reserve_1401feb10(&prefix, 0);
        prefix.data[0] = '\0';
        prefix.len = 0;
    }
    if (prefix.len != 0) {
        const std::uint64_t next_len = prefix.len + 1;
        pb_str_reserve_1401feb10(&prefix, next_len);
        prefix.data[prefix.len] = '.';
        prefix.data[next_len] = '\0';
        prefix.len = next_len;
    }
    bool ok = true;
    for (std::int32_t i = 0; i < file->message_count && ok; ++i) {
        auto* proto = static_cast<PbNamedProto*>(file->message_types[i]);
        PbSmallStr full{};
        pb_str_concat_140397870(&full, &prefix, proto->name);
        ok = PbSimpleDescDbInsertPair(index, &full, pair);
        free_small_str(&full);
        if (ok) {
            ok = pb_desc_add_nested_ext_14224f860(index, proto, pair);
        }
    }
    for (std::int32_t i = 0; i < file->enum_count && ok; ++i) {
        auto* proto = static_cast<PbNamedProto*>(file->enum_types[i]);
        PbSmallStr full{};
        pb_str_concat_140397870(&full, &prefix, proto->name);
        ok = PbSimpleDescDbInsertPair(index, &full, pair);
        free_small_str(&full);
    }
    for (std::int32_t i = 0; i < file->service_count && ok; ++i) {
        auto* proto = static_cast<PbNamedProto*>(file->services[i]);
        PbSmallStr full{};
        pb_str_concat_140397870(&full, &prefix, proto->name);
        ok = PbSimpleDescDbInsertPair(index, &full, pair);
        free_small_str(&full);
        if (ok) {
            ok = pb_desc_add_sub_14224e940(index, proto, pair);
        }
    }
    for (std::int32_t i = 0; i < file->ext_count && ok; ++i) {
        auto* proto = static_cast<PbNamedProto*>(file->extensions[i]);
        PbSmallStr full{};
        pb_str_concat_140397870(&full, &prefix, proto->name);
        ok = PbSimpleDescDbInsertPair(index, &full, pair);
        free_small_str(&full);
    }
    free_small_str(&prefix);
    return ok;
}

// 0x142226720 (304B)
void PbExtensionSetSwapField(PbExtNode* lhs_root, PbExtNode* rhs_root, std::int32_t number) {
    if (lhs_root == rhs_root) {
        return;
    }
    PbExtNode* lhs = lhs_root->parent;
    PbExtNode* lhs_hit = lhs_root;
    while (lhs != nullptr) {
        if (lhs->key < number) {
            lhs = lhs->right;
        } else {
            lhs_hit = lhs;
            lhs = lhs->left;
        }
    }
    if (lhs_hit == lhs_root || number < lhs_hit->key) {
        lhs_hit = lhs_root;
    }
    PbExtNode* rhs = rhs_root->parent;
    PbExtNode* rhs_hit = rhs_root;
    while (rhs != nullptr) {
        if (rhs->key < number) {
            rhs = rhs->right;
        } else {
            rhs_hit = rhs;
            rhs = rhs->left;
        }
    }
    if (rhs_hit == rhs_root || number < rhs_hit->key) {
        rhs_hit = rhs_root;
    }
    if (lhs_hit == lhs_root) {
        if (rhs_hit == rhs_root) {
            return;
        }
        PbExtKey key{};
        key.number = number;
        key.zero0 = rhs_hit->payload0;
        key.zero1 = rhs_hit->payload1;
        key.zero2 = rhs_hit->payload2;
        PbExtLookupResult out{};
        pb_ext_find_or_insert_14221deb0(lhs_root, &out, &key);
        pb_ext_erase_node_142225f50(rhs_root, &number);
        return;
    }
    if (rhs_hit == rhs_root) {
        PbExtKey key{};
        key.number = number;
        key.zero0 = lhs_hit->payload0;
        key.zero1 = lhs_hit->payload1;
        key.zero2 = lhs_hit->payload2;
        PbExtLookupResult out{};
        pb_ext_find_or_insert_14221deb0(rhs_root, &out, &key);
        pb_ext_erase_node_142225f50(lhs_root, &number);
        return;
    }
    const std::uint64_t t0 = lhs_hit->payload0;
    const std::uint64_t t1 = lhs_hit->payload1;
    const std::uint64_t t2 = lhs_hit->payload2;
    lhs_hit->payload0 = rhs_hit->payload0;
    lhs_hit->payload1 = rhs_hit->payload1;
    lhs_hit->payload2 = rhs_hit->payload2;
    rhs_hit->payload0 = t0;
    rhs_hit->payload1 = t1;
    rhs_hit->payload2 = t2;
}

} // namespace wow::bnet
