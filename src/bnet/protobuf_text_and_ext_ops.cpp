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
static_assert(sizeof(PbSmallStr) == 0x28, "PbSmallStr size");

struct PbSliceView {
    const char* ptr;
    std::uint64_t len;
};
static_assert(sizeof(PbSliceView) == 0x10, "PbSliceView size");

struct PbTextParser {
    std::uint8_t pad00[0x28];
    std::int32_t token_type;
    std::uint8_t pad2c[0x04];
    PbSliceView token_text;
    std::uint8_t pad40[0x18];
    std::int32_t line;
    std::int32_t col;
    std::uint8_t pad60[0xA5];
    std::uint8_t allow_case_insensitive;
    std::uint8_t pad106;
    std::uint8_t allow_unknown_field;
};
static_assert(offsetof(PbTextParser, token_type) == 0x28, "PbTextParser::token_type");
static_assert(offsetof(PbTextParser, token_text) == 0x30, "PbTextParser::token_text");
static_assert(offsetof(PbTextParser, line) == 0x58, "PbTextParser::line");
static_assert(offsetof(PbTextParser, col) == 0x5C, "PbTextParser::col");

struct PbExtNode {
    PbExtNode* parent;
    PbExtNode* left;
    PbExtNode* right;
    std::uint8_t color;
    std::uint8_t pad19[0x07];
    std::int32_t key;
    std::uint8_t pad24[0x04];
    std::uint64_t payload0;
    std::uint64_t payload1;
    std::uint64_t payload2;
};
static_assert(offsetof(PbExtNode, key) == 0x20, "PbExtNode::key");
static_assert(offsetof(PbExtNode, payload0) == 0x28, "PbExtNode::payload0");
static_assert(sizeof(PbExtNode) == 0x40, "PbExtNode size");

struct PbExtTree {
    PbExtNode* root;
    PbExtNode* min_node;
    PbExtNode* max_node;
    std::uint64_t pad18;
    std::uint64_t count;
};

struct PbExtLookupResult {
    PbExtNode* node;
    bool inserted;
};

struct PbExtKey {
    std::int32_t number;
    std::uint32_t pad04;
    std::uint64_t payload0;
    std::uint64_t payload1;
    std::uint64_t payload2;
};

struct PbExtSlot {
    void* ptr;
    std::uint8_t type_id;
    std::uint8_t is_repeated;
};

struct PbRepeatedPtrField {
    void** data;
    std::int32_t pad08;
    std::int32_t count;
};

struct PbHashNodePtr {
    PbHashNodePtr* next;
    std::uint64_t key;
    std::uint64_t val;
};
static_assert(sizeof(PbHashNodePtr) == 0x18, "PbHashNodePtr size");

struct PbHashMap {
    std::int64_t bucket_count;
    PbHashNodePtr** buckets;
    std::int64_t count;
    float max_load;
};

struct PbUnknownField {
    std::uint32_t number;
    std::uint32_t type;
    void* ptr;
};
static_assert(sizeof(PbUnknownField) == 0x10, "PbUnknownField size");

struct PbUnknownFieldSet {
    PbUnknownField** data;
};

struct PbDescBuilder {
    std::uint8_t pad00[0x38];
    const char* file_name_ptr;
    std::uint64_t file_name_len;
    std::uint8_t pad48[0x78];
    PbSmallStr** bad_file_name;
    const char* bad_sym_ptr;
    std::uint64_t bad_sym_len;
    std::uint8_t padD8[0x18];
    const char* inner_sym_ptr;
    std::uint64_t inner_sym_len;
};
static_assert(offsetof(PbDescBuilder, file_name_ptr) == 0x38, "PbDescBuilder::file_name_ptr");
static_assert(offsetof(PbDescBuilder, bad_file_name) == 0xC0, "PbDescBuilder::bad_file_name");
static_assert(offsetof(PbDescBuilder, bad_sym_ptr) == 0xC8, "PbDescBuilder::bad_sym_ptr");
static_assert(offsetof(PbDescBuilder, inner_sym_ptr) == 0xF0, "PbDescBuilder::inner_sym_ptr");

struct PbOptionErrorCtx {
    std::uint64_t builder;
    std::uint64_t field_holder;
    std::uint64_t proto;
};

struct PbFieldDescRef {
    std::uint8_t pad00[0x28];
    std::uint32_t number;
    std::uint32_t type;
};

struct PbSliceInt {
    const char* ptr;
    std::int32_t len;
    std::int32_t pad0c;
};

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E90
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
using u64 = std::uint64_t; using u32 = std::uint32_t; using i32 = std::int32_t;
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void* pb_log_append_u32_1403ccd00(void* stream, std::uint32_t val); // 0x1403CD900
extern void* pb_log_append_1403cd170(void* stream, const char* msg); // 0x1403CDD70
extern void pb_builder_add_error_1421edb00(PbDescBuilder* b, const PbSmallStr* full_name, const void* proto, std::int32_t elem, const PbSmallStr* msg); // 0x1421EE700
extern void pb_enum_val_debug_str_1421fa5a0(void* val, std::int32_t indent, PbSmallStr* out); // 0x1421FB1A0
extern void pb_opts_debug_str_1421ff2c0(std::int32_t indent, void* opts, PbSmallStr* out); // 0x1421FFEC0
extern std::int32_t pb_unknown_count_14220ab90(const PbUnknownFieldSet* set); // 0x14220B790
extern void pb_desc_map_rehash_14220f5a0(PbHashMap* map, std::int64_t new_cap); // 0x1422101A0
extern void pb_unknown_clear_14220f780(PbUnknownFieldSet* set); // 0x142210380
extern bool pb_unknown_parse_bytes_142210770(PbUnknownFieldSet* set, const void* data, std::uint32_t len); // 0x142211370
extern void pb_repeated_str_delete_14221e230(void* ptr, std::int32_t flags); // 0x14221EE30
extern bool pb_text_consume_lit_142228240(PbTextParser* p, const PbSmallStr* lit); // 0x142228E40
extern bool pb_text_parse_ident_14222b520(PbTextParser* p, PbSmallStr* out); // 0x14222C120
extern void pb_text_parser_error_14222ec70(PbTextParser* p, std::int32_t line, std::int32_t col, const PbSmallStr* msg); // 0x14222F870
extern bool pb_text_skip_scalar_14222fbf0(PbTextParser* p); // 0x1422307F0
extern void pb_tok_next_142256030(void* tok); // 0x142256C30
extern bool pb_parse_double_1422585c0(const PbSliceView* text, double* out, void* err); // 0x1422591C0
extern PbSmallStr* pb_substitute_str_14225bb60(
    PbSmallStr* out, const char* fmt,
    const PbSliceInt* a0, const PbSliceInt* a1, const PbSliceInt* a2,
    const PbSliceInt* a3, const PbSliceInt* a4, const PbSliceInt* a5,
    const PbSliceInt* a6, const PbSliceInt* a7, const PbSliceInt* a8,
    const PbSliceInt* a9); // 0x14225C760

std::uint32_t fnv1a_cstr_hash(const char* s) {
    std::uint32_t hash = 2166136261u;
    while (*s != '\0') {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return hash;
}

void init_str(PbSmallStr* s) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
}

void free_str(PbSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap_flags) >= 0) {
        w57a_SMemFree(s->data, ".D", static_cast<i32>(0xFFFFFFFAu));
    }
}

void set_str_lit(PbSmallStr* s, const char* text, std::size_t len) {
    init_str(s);
    pb_str_reserve_1401feb10(s, len);
    std::memcpy(s->data, text, len);
    s->data[len] = '\0';
    s->len = len;
}

bool tok_is_char(const PbTextParser* p, char ch) {
    return p->token_text.len == 1 && p->token_text.ptr[0] == ch;
}

bool tok_consume_char(PbTextParser* p, char ch) {
    if (tok_is_char(p, ch)) {
        pb_tok_next_142256030(&p->token_type);
        return true;
    }
    return false;
}

PbExtNode* ext_prev(PbExtNode* node, const PbExtTree* tree) {
    if (!node->color && node->parent->parent == node) {
        return node->right;
    }
    if (node->left != nullptr) {
        PbExtNode* cur = node->left;
        while (cur->right != nullptr) {
            cur = cur->right;
        }
        return cur;
    }
    PbExtNode* p = node->parent;
    while (node == p->left) {
        node = p;
        p = p->parent;
    }
    return p;
}

} // namespace

extern std::int32_t g_pb_field_to_cpp_type_1426AC390[]; // 0x1426ACF90
bool PbTextSkipField(PbTextParser* parser);

// 0x14222C830 (302B)
bool PbTextParseFloat(PbTextParser* parser, void* err, double* out_val) {
    PbSmallStr msg{};
    if (parser->token_type == 3) {
        if (pb_parse_double_1422585c0(&parser->token_text, out_val, err)) {
            pb_tok_next_142256030(&parser->token_type);
            return true;
        }
        set_str_lit(&msg, "Invalid float range.", 20);
        msg.data[20] = '.';
        msg.data[21] = '\0';
        msg.len = 21;
    } else {
        set_str_lit(&msg, "Expected double.", 16);
        msg.data[16] = '.';
        msg.data[17] = '\0';
        msg.len = 17;
    }
    pb_text_parser_error_14222ec70(parser, parser->line, parser->col, &msg);
    free_str(&msg);
    return false;
}

// 0x142230650 (301B)
bool PbTextSkipFieldValue(PbTextParser* parser) {
    PbSmallStr close_tok{};
    init_str(&close_tok);
    if (tok_consume_char(parser, '<')) {
        pb_str_reserve_1401feb10(&close_tok, 1);
        close_tok.data[0] = '>';
    } else {
        PbSmallStr open_brace{};
        set_str_lit(&open_brace, "{", 1);
        const bool ok = pb_text_consume_lit_142228240(parser, &open_brace);
        free_str(&open_brace);
        if (!ok) {
            free_str(&close_tok);
            return false;
        }
        pb_str_reserve_1401feb10(&close_tok, 1);
        close_tok.data[0] = '}';
    }
    close_tok.data[1] = '\0';
    close_tok.len = 1;
    while (!tok_is_char(parser, '>') && !tok_is_char(parser, '}')) {
        if (!PbTextSkipField(parser)) {
            free_str(&close_tok);
            return false;
        }
    }
    const bool ok = pb_text_consume_lit_142228240(parser, &close_tok);
    free_str(&close_tok);
    return ok;
}

// 0x14222FDB0 (302B)
bool PbTextSkipField(PbTextParser* parser) {
    const bool is_ext = tok_consume_char(parser, '[');
    PbSmallStr name{};
    init_str(&name);
    if (!pb_text_parse_ident_14222b520(parser, &name)) {
        free_str(&name);
        return false;
    }
    if (is_ext) {
        while (tok_consume_char(parser, '.')) {
            if (parser->token_type != 2 &&
                ((parser->allow_case_insensitive == 0 && parser->allow_unknown_field == 0) || parser->token_type != 3)) {
                PbSmallStr msg{};
                set_str_lit(&msg, "Expected identifier.", 20);
                pb_text_parser_error_14222ec70(parser, parser->line, parser->col, &msg);
                free_str(&msg);
                free_str(&name);
                return false;
            }
            pb_str_append_140200290(&name, ".", 1);
            pb_str_append_140200290(&name, parser->token_text.ptr, parser->token_text.len);
            pb_tok_next_142256030(&parser->token_type);
        }
        PbSmallStr close_br{};
        set_str_lit(&close_br, "]", 1);
        const bool ok = pb_text_consume_lit_142228240(parser, &close_br);
        free_str(&close_br);
        if (!ok) {
            free_str(&name);
            return false;
        }
    }
    bool is_scalar = false;
    if (tok_consume_char(parser, ':')) {
        is_scalar = !tok_is_char(parser, '{') && !tok_is_char(parser, '<');
    }
    const bool body_ok = is_scalar ? pb_text_skip_scalar_14222fbf0(parser) : PbTextSkipFieldValue(parser);
    if (!body_ok) {
        free_str(&name);
        return false;
    }
    if (!tok_consume_char(parser, ';')) {
        tok_consume_char(parser, ',');
    }
    free_str(&name);
    return true;
}

// 0x14221EB00 (300B)
PbExtLookupResult* PbExtensionSetFindOrInsert(PbExtTree* tree, PbExtLookupResult* out, const PbExtKey* key) {
    static constexpr const char kNodeTag[] =
        ".?AU?$rb_node@U?$pair@$$CBHUExtension@ExtensionSet@internal@protobuf@google@@@blz@@@blz@@";
    PbExtNode* end_node = reinterpret_cast<PbExtNode*>(tree);
    PbExtNode* cur = tree->root;
    PbExtNode* parent = end_node;
    PbExtNode** slot = nullptr;
    if (cur != nullptr) {
        std::int32_t cur_key = 0;
        do {
            cur_key = cur->key;
            parent = cur;
            cur = (key->number >= cur_key) ? cur->right : cur->left;
        } while (cur != nullptr);
        if (key->number == cur_key) {
            out->node = parent;
            out->inserted = false;
            return out;
        }
        if (key->number > cur_key) {
            slot = &parent->right;
        } else {
            if (parent != tree->min_node && ext_prev(parent, tree)->key >= key->number) {
                out->node = ext_prev(parent, tree);
                out->inserted = false;
                return out;
            }
            slot = &parent->left;
        }
    } else {
        slot = &parent->left;
    }
    auto* node = static_cast<PbExtNode*>(
        w57a_AllocTagged(64, 11, kNodeTag, fnv1a_cstr_hash(kNodeTag), static_cast<std::uint32_t>(-6), 0));
    if (node != nullptr) {
        node->key = key->number;
        node->payload0 = key->payload0;
        node->payload1 = key->payload1;
        node->payload2 = key->payload2;
    }
    ++tree->count;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;
    if (parent == end_node) {
        tree->root = node;
        tree->min_node = node;
        tree->max_node = node;
    } else {
        *slot = node;
        if (parent == tree->min_node && slot == &parent->left) {
            tree->min_node = node;
        }
        if (parent == tree->max_node && slot == &parent->right) {
            tree->max_node = node;
        }
    }
    tact_rb_rebalance_14036e720(tree, node);
    out->node = node;
    out->inserted = true;
    return out;
}

// 0x1421FB080 (288B)
void PbEnumDescriptorDebugString(std::uint64_t** desc, std::int32_t indent, PbSmallStr* out) {
    const std::size_t spaces = static_cast<std::size_t>(2 * indent);
    PbSmallStr pad{};
    init_str(&pad);
    pb_str_reserve_1401feb10(&pad, spaces);
    if (spaces != 0) {
        std::memset(pad.data, ' ', spaces);
    }
    pad.data[spaces] = '\0';
    pad.len = spaces;

    PbSliceInt a0{pad.data, static_cast<std::int32_t>(pad.len), 0};
    PbSliceInt a1{reinterpret_cast<const char*>(desc[0][0]), static_cast<std::int32_t>(desc[0][1]), 0};
    PbSliceInt empty{nullptr, -1, 0};
    pb_substitute_str_14225bb60(
        out, "$0enum $1 {\n",
        &a0, &a1, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
    pb_opts_debug_str_1421ff2c0(indent + 1, desc[4], out);
    const std::int32_t val_count = *reinterpret_cast<const std::int32_t*>(reinterpret_cast<const std::uint8_t*>(desc) + 0x2C);
    auto* vals = reinterpret_cast<std::uint64_t*>(desc[6]);
    for (std::int32_t i = 0; i < val_count; ++i) {
        pb_enum_val_debug_str_1421fa5a0(&vals[5 * i], indent + 1, out);
    }
    pb_substitute_str_14225bb60(
        out, "$0}\n",
        &a0, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
    free_str(&pad);
}

// 0x142220C60 (273B)
void PbExtensionFree(PbExtSlot* ext) {
    const std::int32_t cpp_type = g_pb_field_to_cpp_type_1426AC390[ext->type_id];
    if (ext->is_repeated != 0) {
        switch (cpp_type) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: {
            auto** buf = static_cast<void**>(ext->ptr);
            if (buf != nullptr) {
                blz_free_14020a400(*buf);
                blz_free_sized_14020a260(buf, 16);
            }
            break;
        }
        case 9:
            if (ext->ptr != nullptr) {
                pb_repeated_str_delete_14221e230(ext->ptr, 1);
            }
            break;
        case 10: {
            auto* rep = static_cast<PbRepeatedPtrField*>(ext->ptr);
            if (rep != nullptr) {
                for (std::int32_t i = 0; i < rep->count; ++i) {
                    void* elem = rep->data[i];
                    if (elem != nullptr) {
                        using DtorFn = void (*)(void*, std::int32_t);
                        (*reinterpret_cast<DtorFn**>(elem))[0](elem, 1);
                    }
                }
                blz_free_14020a400(rep->data);
                blz_free_sized_14020a260(rep, 24);
            }
            break;
        }
        default:
            break;
        }
        return;
    }
    if (cpp_type == 9) {
        auto* str = static_cast<PbSmallStr*>(ext->ptr);
        if (str != nullptr) {
            free_str(str);
            blz_free_sized_14020a260(str, 40);
        }
    } else if (cpp_type == 10 && ext->ptr != nullptr) {
        using DtorFn = void (*)(void*, std::int32_t);
        (*reinterpret_cast<DtorFn**>(ext->ptr))[0](ext->ptr, 1);
    }
}

// 0x14220E850 (272B)
bool PbDescPrototypeMapInsert(PbHashMap* map, const std::uint64_t* key, const std::uint64_t* val) {
    static constexpr const char kNodeTag[] =
        ".?AU?$chained_hash_node@U?$pair@QEBVDescriptor@protobuf@google@@PEBVMessage@23@@blz@@@blz@@";
    if (map->buckets == nullptr) {
        pb_desc_map_rehash_14220f5a0(map, map->bucket_count);
    }
    PbHashNodePtr** slot = &map->buckets[*key & static_cast<std::uint64_t>(map->bucket_count - 1)];
    PbHashNodePtr* cur = *slot;
    while (cur != nullptr && cur->key != *key) {
        slot = &cur->next;
        cur = *slot;
    }
    if (*slot != nullptr) {
        return false;
    }
    auto* node = static_cast<PbHashNodePtr*>(
        w57a_AllocTagged(24, 11, kNodeTag, fnv1a_cstr_hash(kNodeTag), static_cast<std::uint32_t>(-6), 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = *key;
        node->val = *val;
    }
    *slot = node;
    ++map->count;
    const float load = static_cast<float>(map->count) / static_cast<float>(map->bucket_count);
    if (load > map->max_load) {
        pb_desc_map_rehash_14220f5a0(map, 2 * map->bucket_count);
    }
    return true;
}

// 0x1421EF0E0 (272B)
void PbBuilderAddSymbolNotFoundError(
    PbDescBuilder* builder,
    std::uint64_t full_name,
    std::uint64_t proto,
    std::int32_t elem,
    const PbSmallStr* sym_name) {
    PbSmallStr msg{};
    init_str(&msg);
    if (builder->bad_file_name != nullptr) {
        pb_str_append_140200290(&msg, "\"", 1);
        pb_str_append_140200290(&msg, builder->bad_sym_ptr, builder->bad_sym_len);
        pb_str_append_140200290(&msg, "\" seems to be defined in \"", 26);
        const PbSmallStr* fn = *builder->bad_file_name;
        pb_str_append_140200290(&msg, fn->data, fn->len);
        pb_str_append_140200290(&msg, "\", which is not imported by \"", 29);
        pb_str_append_140200290(&msg, builder->file_name_ptr, builder->file_name_len);
        pb_str_append_140200290(&msg, "\".  To use it here, please add the necessary import.", 52);
        pb_builder_add_error_1421edb00(builder, reinterpret_cast<const PbSmallStr*>(full_name), reinterpret_cast<const void*>(proto), elem, &msg);
        free_str(&msg);
        return;
    }
    if (builder->inner_sym_len == 0) {
        pb_str_append_140200290(&msg, "\"", 1);
        pb_str_append_140200290(&msg, sym_name->data, sym_name->len);
        pb_str_append_140200290(&msg, "\" is not defined.", 17);
        pb_builder_add_error_1421edb00(builder, reinterpret_cast<const PbSmallStr*>(full_name), reinterpret_cast<const void*>(proto), elem, &msg);
        free_str(&msg);
        return;
    }
    pb_str_append_140200290(&msg, "\"", 1);
    pb_str_append_140200290(&msg, sym_name->data, sym_name->len);
    pb_str_append_140200290(&msg, "\" is resolved to \"", 18);
    pb_str_append_140200290(&msg, builder->bad_sym_ptr, builder->inner_sym_len);
    pb_str_append_140200290(
        &msg,
        "\", which is not defined. The innermost scope is searched first in name resolution. Consider using a leading '.'(i.e., \".",
        120);
    pb_str_append_140200290(&msg, sym_name->data, sym_name->len);
    pb_str_append_140200290(&msg, "\") to start from the outermost scope.", 37);
    pb_builder_add_error_1421edb00(builder, reinterpret_cast<const PbSmallStr*>(full_name), reinterpret_cast<const void*>(proto), elem, &msg);
    free_str(&msg);
}

// 0x1421FDB90 (271B)
bool PbValidateOptionNotAlreadySet(
    const PbOptionErrorCtx* ctx,
    const PbFieldDescRef* const* cur,
    const PbFieldDescRef* const* end,
    const PbFieldDescRef* leaf,
    const PbSmallStr* opt_name,
    const PbUnknownFieldSet* unknown) {
    static constexpr const char kDescFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
    if (cur == end) {
        const std::int32_t count = pb_unknown_count_14220ab90(unknown);
        for (std::int32_t i = 0; i < count; ++i) {
            if ((*unknown->data)[i].number == leaf->number) {
                PbSmallStr msg{};
                set_str_lit(&msg, "Option \"", 8);
                pb_str_append_140200290(&msg, opt_name->data, opt_name->len);
                pb_str_append_140200290(&msg, "\" was already set.", 18);
                pb_builder_add_error_1421edb00(reinterpret_cast<PbDescBuilder*>(ctx->builder), reinterpret_cast<const PbSmallStr*>(ctx->field_holder + 0x28), reinterpret_cast<const void*>(ctx->proto), 7, &msg);
                free_str(&msg);
                return false;
            }
        }
        return true;
    }
    const std::int32_t count = pb_unknown_count_14220ab90(unknown);
    for (std::int32_t i = 0; i < count; ++i) {
        const PbUnknownField& f = (*unknown->data)[i];
        if (f.number != (*cur)->number) {
            continue;
        }
        if ((*cur)->type == 10) {
            if (f.type == 4 &&
                !PbValidateOptionNotAlreadySet(ctx, cur + 1, end, leaf, opt_name, static_cast<const PbUnknownFieldSet*>(f.ptr))) {
                return false;
            }
        } else if ((*cur)->type == 11) {
            if (f.type == 3) {
                PbUnknownFieldSet nested{};
                auto* bytes = static_cast<const PbSmallStr*>(f.ptr);
                if (pb_unknown_parse_bytes_142210770(&nested, bytes->data, static_cast<std::uint32_t>(bytes->len)) &&
                    !PbValidateOptionNotAlreadySet(ctx, cur + 1, end, leaf, opt_name, &nested)) {
                    pb_unknown_clear_14220f780(&nested);
                    return false;
                }
                pb_unknown_clear_14220f780(&nested);
            }
        } else {
            std::uint8_t log_buf[128]{};
            std::int32_t sentinel = 0;
            void* s = pb_log_begin_1403cc940(log_buf, 3, kDescFile, 5013);
            s = pb_log_append_1403cd170(s, "Invalid wire type for CPPTYPE_MESSAGE: ");
            s = pb_log_append_u32_1403ccd00(s, (*cur)->type);
            pb_log_finish_1403ccb30(&sentinel, s);
            pb_log_dtor_1403cca70(log_buf);
            return false;
        }
    }
    return true;
}

} // namespace wow::bnet
