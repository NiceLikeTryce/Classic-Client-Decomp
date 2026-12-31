#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <utility>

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
    std::int32_t len;
    std::int32_t pad0c;
};
static_assert(sizeof(PbSliceView) == 0x10, "PbSliceView size");

struct PbIntVec {
    std::int32_t* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct PbDescBase {
    PbSmallStr* name;
    PbSmallStr* full_name;
    void* file;
    std::uint8_t pad18[0x08];
    void* container;
};
static_assert(offsetof(PbDescBase, full_name) == 0x08, "PbDescBase::full_name");
static_assert(offsetof(PbDescBase, file) == 0x10, "PbDescBase::file");
static_assert(offsetof(PbDescBase, container) == 0x20, "PbDescBase::container");

struct PbEnumValueDesc {
    PbSmallStr* name;
    std::uint8_t pad08[0x10];
    PbDescBase* type;
};
static_assert(offsetof(PbEnumValueDesc, type) == 0x18, "PbEnumValueDesc::type");

struct PbEnumDesc {
    std::uint8_t pad00[0x10];
    void* file;
    std::uint8_t pad18[0x18];
    void* values;
};
static_assert(offsetof(PbEnumDesc, file) == 0x10, "PbEnumDesc::file");
static_assert(offsetof(PbEnumDesc, values) == 0x30, "PbEnumDesc::values");

struct PbMsgOptions {
    std::uint8_t pad00[0x54];
    std::int32_t optimize_for;
    std::uint8_t message_set_wire_format;
};
static_assert(offsetof(PbMsgOptions, optimize_for) == 0x54, "PbMsgOptions::optimize_for");
static_assert(offsetof(PbMsgOptions, message_set_wire_format) == 0x58, "PbMsgOptions::message_set_wire_format");

struct PbExtRange {
    std::int32_t start;
    std::int32_t end;
};
static_assert(sizeof(PbExtRange) == 0x08, "PbExtRange size");

struct PbFileDesc {
    std::uint8_t pad00[0x88];
    PbMsgOptions* options;
};
static_assert(offsetof(PbFileDesc, options) == 0x88, "PbFileDesc::options");

struct PbFieldOptions {
    std::uint8_t pad00[0x38];
    std::uint32_t has_bits;
    std::uint8_t pad3c[0x08];
    std::uint8_t packed;
    std::uint8_t lazy;
};
static_assert(offsetof(PbFieldOptions, has_bits) == 0x38, "PbFieldOptions::has_bits");
static_assert(offsetof(PbFieldOptions, packed) == 0x44, "PbFieldOptions::packed");
static_assert(offsetof(PbFieldOptions, lazy) == 0x45, "PbFieldOptions::lazy");

struct PbMessageDesc {
    std::uint8_t pad00[0x08];
    PbSmallStr* full_name;
    PbFileDesc* file;
    std::uint8_t pad18[0x08];
    PbMsgOptions* options;
    std::uint8_t pad28[0x04];
    std::int32_t field_count;
    std::uint8_t* fields;
    std::uint8_t pad38[0x10];
    std::int32_t nested_count;
    std::uint8_t pad4c[0x04];
    std::uint8_t* nested_types;
    std::int32_t enum_count;
    std::uint8_t pad5c[0x04];
    std::uint8_t* enum_types;
    std::int32_t ext_range_count;
    std::uint8_t pad6c[0x04];
    PbExtRange* ext_ranges;
    std::int32_t ext_count;
    std::uint8_t pad7c[0x04];
    std::uint8_t* extensions;
};
static_assert(offsetof(PbMessageDesc, file) == 0x10, "PbMessageDesc::file");
static_assert(offsetof(PbMessageDesc, options) == 0x20, "PbMessageDesc::options");
static_assert(offsetof(PbMessageDesc, field_count) == 0x2C, "PbMessageDesc::field_count");
static_assert(offsetof(PbMessageDesc, fields) == 0x30, "PbMessageDesc::fields");
static_assert(offsetof(PbMessageDesc, nested_count) == 0x48, "PbMessageDesc::nested_count");
static_assert(offsetof(PbMessageDesc, nested_types) == 0x50, "PbMessageDesc::nested_types");
static_assert(offsetof(PbMessageDesc, enum_count) == 0x58, "PbMessageDesc::enum_count");
static_assert(offsetof(PbMessageDesc, enum_types) == 0x60, "PbMessageDesc::enum_types");
static_assert(offsetof(PbMessageDesc, ext_range_count) == 0x68, "PbMessageDesc::ext_range_count");
static_assert(offsetof(PbMessageDesc, ext_ranges) == 0x70, "PbMessageDesc::ext_ranges");
static_assert(offsetof(PbMessageDesc, ext_count) == 0x78, "PbMessageDesc::ext_count");
static_assert(offsetof(PbMessageDesc, extensions) == 0x80, "PbMessageDesc::extensions");

struct PbFieldDesc {
    PbSmallStr* name;
    PbSmallStr* full_name;
    PbFileDesc* file;
    std::uint8_t pad18[0x08];
    PbMessageDesc* containing_type;
    std::uint8_t pad28[0x04];
    std::int32_t type;
    std::int32_t label;
    std::uint8_t is_extension;
    std::uint8_t pad35[0x0B];
    PbMessageDesc* extension_scope;
    std::uint8_t pad48[0x08];
    PbMessageDesc* message_type;
    std::uint8_t pad58[0x18];
    PbFieldOptions* options;
};
static_assert(offsetof(PbFieldDesc, containing_type) == 0x20, "PbFieldDesc::containing_type");
static_assert(offsetof(PbFieldDesc, type) == 0x2C, "PbFieldDesc::type");
static_assert(offsetof(PbFieldDesc, label) == 0x30, "PbFieldDesc::label");
static_assert(offsetof(PbFieldDesc, is_extension) == 0x34, "PbFieldDesc::is_extension");
static_assert(offsetof(PbFieldDesc, extension_scope) == 0x40, "PbFieldDesc::extension_scope");
static_assert(offsetof(PbFieldDesc, message_type) == 0x50, "PbFieldDesc::message_type");
static_assert(offsetof(PbFieldDesc, options) == 0x70, "PbFieldDesc::options");

struct PbMsgProto {
    std::uint8_t pad00[0x20];
    void** fields;
    std::uint8_t pad28[0x10];
    void** extensions;
    std::uint8_t pad40[0x10];
    void** nested_types;
    std::uint8_t pad58[0x10];
    void** enum_types;
    std::uint8_t pad70[0x10];
    void** ext_ranges;
};
static_assert(offsetof(PbMsgProto, fields) == 0x20, "PbMsgProto::fields");
static_assert(offsetof(PbMsgProto, extensions) == 0x38, "PbMsgProto::extensions");
static_assert(offsetof(PbMsgProto, nested_types) == 0x50, "PbMsgProto::nested_types");
static_assert(offsetof(PbMsgProto, enum_types) == 0x68, "PbMsgProto::enum_types");
static_assert(offsetof(PbMsgProto, ext_ranges) == 0x80, "PbMsgProto::ext_ranges");

struct PbSymbol {
    std::int32_t type;
    std::int32_t pad04;
    void* ptr;
};
static_assert(sizeof(PbSymbol) == 0x10, "PbSymbol size");

struct PbPtrSetNode {
    PbPtrSetNode* parent;
    PbPtrSetNode* left;
    PbPtrSetNode* right;
    std::uint8_t pad18[0x08];
    std::uint64_t key;
};
static_assert(offsetof(PbPtrSetNode, key) == 0x20, "PbPtrSetNode::key");

struct PbDescBuilder {
    std::uint8_t* pool;
    void* arena;
    std::uint8_t pad10[0x50];
    PbDescBase* current_file;
    std::uint8_t pad68[0x08];
    PbPtrSetNode* dep_root;
    PbPtrSetNode* dep_first;
    std::uint8_t pad80[0x18];
    PbPtrSetNode* unused_root;
    std::uint8_t padA0[0x20];
    std::uint64_t last_bad_file;
    PbSmallStr last_bad_symbol;
};
static_assert(offsetof(PbDescBuilder, current_file) == 0x60, "PbDescBuilder::current_file");
static_assert(offsetof(PbDescBuilder, dep_root) == 0x70, "PbDescBuilder::dep_root");
static_assert(offsetof(PbDescBuilder, dep_first) == 0x78, "PbDescBuilder::dep_first");
static_assert(offsetof(PbDescBuilder, unused_root) == 0x98, "PbDescBuilder::unused_root");
static_assert(offsetof(PbDescBuilder, last_bad_file) == 0xC0, "PbDescBuilder::last_bad_file");
static_assert(offsetof(PbDescBuilder, last_bad_symbol) == 0xC8, "PbDescBuilder::last_bad_symbol");

struct PbMethodProto {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint8_t pad14[0x04];
    PbSmallStr* name;
    std::uint8_t pad20[0x10];
    void* options;
};

struct PbServiceProto {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint8_t pad14[0x04];
    PbSmallStr* name;
    void** methods;
    std::int32_t method_count;
    std::uint8_t pad2c[0x0C];
    void* options;
};
static_assert(offsetof(PbServiceProto, methods) == 0x20, "PbServiceProto::methods");
static_assert(offsetof(PbServiceProto, method_count) == 0x28, "PbServiceProto::method_count");
static_assert(offsetof(PbServiceProto, options) == 0x38, "PbServiceProto::options");

struct PbMethodDesc {
    PbSmallStr* name;
    PbSmallStr* full_name;
    void* service;
    void* input_type;
    void* output_type;
    void* options;
};
static_assert(sizeof(PbMethodDesc) == 0x30, "PbMethodDesc size");

struct PbServiceDesc {
    PbSmallStr* name;
    PbSmallStr* full_name;
    PbDescBase* file;
    void* options;
    std::int32_t method_count;
    std::int32_t pad24;
    PbMethodDesc* methods;
};
static_assert(offsetof(PbServiceDesc, methods) == 0x28, "PbServiceDesc::methods");

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E90
extern void tact_str_assign_140200320(void* s, const char* p, std::size_t n); // 0x140200F20
using i32 = std::int32_t;
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void pb_int_vec_reserve_1407094b0(PbIntVec* vec, std::uint64_t min_cap, std::size_t hint); // 0x14070A0B0
extern PbPtrSetNode* pb_ptr_set_upper_1408a6db0(PbPtrSetNode* node, void* tag); // 0x1408A79B0
extern void pb_interpret_method_opts_1421eb2c0(PbDescBuilder* b, PbSmallStr* a, PbSmallStr* c, void* opts, PbMethodDesc* dst); // 0x1421EBEC0
extern void pb_interpret_svc_opts_1421eb4b0(PbDescBuilder* b, PbSmallStr* a, PbSmallStr* c, void* opts, PbServiceDesc* dst); // 0x1421EC0B0
extern void pb_builder_add_error_1421edb00(PbDescBuilder* b, const PbSmallStr* full_name, const void* proto, std::int32_t elem, const PbSmallStr* msg); // 0x1421EE700
extern bool pb_builder_add_symbol_1421ef430(PbDescBuilder* b, PbSmallStr* full_name, void* scope, PbSmallStr* name, const void* proto, const PbSymbol* sym); // 0x1421F0030
extern void* pb_arena_alloc_1421f0050(void* arena, std::uint32_t size); // 0x1421F0C50
extern PbSmallStr* pb_arena_dup_str_1421f0370(void* arena, const PbSmallStr* src); // 0x1421F0F70
extern void pb_builder_find_sym_raw_1421fefd0(PbDescBuilder* b, PbSymbol* out, void* pool, const PbSmallStr* name); // 0x1421FFBD0
extern bool pb_builder_is_file_public_dep_142202660(PbDescBuilder* b, std::uint64_t file, const PbSmallStr* name); // 0x142203260
extern void pb_validate_enum_opts_1422082e0(PbDescBuilder* b, std::uint8_t* enum_desc, const void* proto); // 0x142208EE0
extern void pb_validate_field_default_142209440(PbDescBuilder* b, PbFieldDesc* field); // 0x14220A040
extern void pb_validate_sym_name_142209fb0(PbDescBuilder* b, PbSmallStr* name, PbSmallStr* full_name, const void* proto); // 0x14220ABB0
extern void blz_rbtree_erase_14220b530(void* tree, std::uint8_t* out_iter, PbPtrSetNode* node); // 0x14220B530
extern PbMsgOptions* pb_default_file_opts_142249380(); // 0x142249F80
extern PbMsgOptions* pb_default_msg_opts_1422493b0(); // 0x142249FB0
extern char* pb_fast_i64_to_buf_14225a220(std::int64_t val, char* buf); // 0x14225AE20
extern PbSmallStr* pb_substitute_str_14225bb60(
    PbSmallStr* out, const char* fmt,
    const PbSliceView* a0, const PbSliceView* a1, const PbSliceView* a2,
    const PbSliceView* a3, const PbSliceView* a4, const PbSliceView* a5,
    const PbSliceView* a6, const PbSliceView* a7, const PbSliceView* a8,
    const PbSliceView* a9); // 0x14225C760
extern PbDescBase** pb_desc_median3_1422271e0(PbDescBase** a, PbDescBase** b, PbDescBase** c, std::uint8_t flag); // 0x142227DE0
extern void pb_desc_make_heap_1422272b0(PbDescBase** first, PbDescBase** last, std::uint8_t flag); // 0x142227EB0
extern void pb_desc_sort_heap_1422274b0(PbDescBase** first, PbDescBase** last); // 0x1422280B0

void push_int_vec(PbIntVec* vec, std::int32_t value) {
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        pb_int_vec_reserve_1407094b0(vec, cap + 1, 0);
    }
    vec->data[vec->count++] = value;
}

PbPtrSetNode* rb_next_ptr(PbPtrSetNode* node) {
    if (node->right != nullptr) {
        PbPtrSetNode* cur = node->right;
        while (cur->left != nullptr) {
            cur = cur->left;
        }
        return cur;
    }
    PbPtrSetNode* p = node->parent;
    while (node == p->right) {
        node = p;
        p = p->parent;
    }
    return (node->right != p) ? p : node;
}

void free_small_str(PbSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap_flags) >= 0) {
        w57a_SMemFree(s->data, ".D", static_cast<i32>(0xFFFFFFFAu));
    }
}

void make_small_str_lit(PbSmallStr* s, const char* text, std::size_t len) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
    pb_str_reserve_1401feb10(s, len);
    std::memcpy(s->data, text, len);
    s->data[len] = '\0';
    s->len = len;
}

std::int32_t descriptor_index_of(const PbDescBase* d) {
    const auto* f = reinterpret_cast<const PbFieldDesc*>(d);
    const std::ptrdiff_t diff = f->is_extension
        ? (reinterpret_cast<const std::uint8_t*>(d) -
           (f->extension_scope ? f->extension_scope->extensions : f->containing_type->extensions))
        : (reinterpret_cast<const std::uint8_t*>(d) - f->message_type->fields);
    return static_cast<std::int32_t>(diff / 136);
}

} // namespace

extern std::uint64_t g_pb_empty_symbol_1432F7D18[2]; // 0x1432F8918
extern void* g_pb_default_svc_opts_1432F7E10; // 0x1432F8A10
extern void* g_pb_default_method_opts_1432F7E18; // 0x1432F8A18

// 0x1422002D0 (415B)
void PbDescriptorBuildPath(const PbDescBase* desc, PbIntVec* out_path, std::size_t) {
    if (desc->container != nullptr) {
        PbDescriptorBuildPath(static_cast<const PbDescBase*>(desc->container), out_path, 0);
        push_int_vec(out_path, 3);
    } else {
        push_int_vec(out_path, 4);
    }
    const auto* owner = static_cast<const PbMessageDesc*>(desc->container ? desc->container : desc->file);
    const std::ptrdiff_t idx = (reinterpret_cast<const std::uint8_t*>(desc) - owner->nested_types) / 136;
    push_int_vec(out_path, static_cast<std::int32_t>(idx));
}

// 0x142200560 (308B)
void PbEnumBuildPath(const PbEnumValueDesc* val, PbIntVec* out_path) {
    const auto* enum_desc = reinterpret_cast<const PbEnumDesc*>(val->type);
    const auto* base = reinterpret_cast<const std::uint8_t*>(enum_desc->values);
    const std::ptrdiff_t idx = (reinterpret_cast<const std::uint8_t*>(val) - base) / 56;
    push_int_vec(out_path, 2);
    push_int_vec(out_path, static_cast<std::int32_t>(idx));
}

// 0x1421FF9F0 (395B)
PbSymbol* PbFindSymbolEnforcingDeps(PbDescBuilder* builder, PbSymbol* out, const PbSmallStr* name) {
    PbSymbol sym{};
    pb_builder_find_sym_raw_1421fefd0(builder, &sym, builder->pool, name);
    if (sym.type == 0 || builder->pool[0x28] == 0) {
        *out = sym;
        return out;
    }
    std::uint64_t sym_file = 0;
    switch (sym.type) {
    case 1:
    case 4:
    case 6:
        sym_file = reinterpret_cast<std::uint64_t>(static_cast<PbDescBase*>(sym.ptr)->file);
        break;
    case 2:
        sym_file = reinterpret_cast<std::uint64_t>(
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(sym.ptr) + 0x20));
        break;
    case 3:
    case 7:
        sym_file = reinterpret_cast<std::uint64_t>(
            (*reinterpret_cast<PbDescBase**>(static_cast<std::uint8_t*>(sym.ptr) + 0x10))->file);
        break;
    case 5:
        sym_file = reinterpret_cast<std::uint64_t>(
            (*reinterpret_cast<PbDescBase**>(static_cast<std::uint8_t*>(sym.ptr) + 0x18))->file);
        break;
    case 8:
        sym_file = reinterpret_cast<std::uint64_t>(sym.ptr);
        break;
    default:
        break;
    }
    std::uint64_t dep_hits = 0;
    if (sym_file != reinterpret_cast<std::uint64_t>(builder->current_file)) {
        PbPtrSetNode* cur = builder->dep_root;
        while (cur != nullptr) {
            if (cur->key < sym_file) cur = cur->right;
            else if (cur->key > sym_file) cur = cur->left;
            else break;
        }
        if (cur != nullptr) {
            PbPtrSetNode* end = pb_ptr_set_upper_1408a6db0(cur, nullptr);
            while (cur != end) {
                ++dep_hits;
                cur = rb_next_ptr(cur);
            }
        }
    }
    if (sym_file == reinterpret_cast<std::uint64_t>(builder->current_file) || dep_hits != 0) {
        PbPtrSetNode* cur = builder->unused_root;
        PbPtrSetNode* end = reinterpret_cast<PbPtrSetNode*>(&builder->unused_root);
        while (cur != nullptr) {
            if (cur->key < sym_file) cur = cur->right;
            else if (cur->key > sym_file) { end = cur; cur = cur->left; }
            else { pb_ptr_set_upper_1408a6db0(cur, nullptr); end = cur; break; }
        }
        std::uint8_t iter_tmp[8]{};
        blz_rbtree_erase_14220b530(&builder->unused_root, iter_tmp, end);
        *out = sym;
        return out;
    }
    if (sym.type == 8) {
        if (pb_builder_is_file_public_dep_142202660(builder, reinterpret_cast<std::uint64_t>(builder->current_file), name)) {
            *out = sym;
            return out;
        }
        for (PbPtrSetNode* it = builder->dep_first; it != reinterpret_cast<PbPtrSetNode*>(&builder->dep_root); it = rb_next_ptr(it)) {
            if (it->key != 0 && pb_builder_is_file_public_dep_142202660(builder, it->key, name)) {
                *out = sym;
                return out;
            }
        }
    }
    builder->last_bad_file = sym_file;
    tact_str_assign_140200320(&builder->last_bad_symbol, name->data, name->len);
    std::memcpy(out, g_pb_empty_symbol_1432F7D18, sizeof(PbSymbol));
    return out;
}

// 0x142209AE0 (309B)
void PbDescriptorValidateFieldOptions(PbDescBuilder* builder, PbFieldDesc* field, const void* proto) {
    if ((field->options->has_bits & 0x10u) != 0) {
        pb_validate_field_default_142209440(builder, field);
    }
    if (field->options->lazy != 0 && field->type != 11) {
        PbSmallStr msg{};
        make_small_str_lit(&msg, "[lazy = true] can only be specified for submessage fields.", 58);
        pb_builder_add_error_1421edb00(builder, field->full_name, proto, 2, &msg);
        free_small_str(&msg);
    }
    if (field->options->packed != 0 && (field->label != 3 || static_cast<std::uint32_t>(field->type - 9) <= 3u)) {
        PbSmallStr msg{};
        make_small_str_lit(&msg, "[packed = true] can only be specified for repeated primitive fields.", 68);
        pb_builder_add_error_1421edb00(builder, field->full_name, proto, 2, &msg);
        free_small_str(&msg);
    }
    if (field->message_type != nullptr) {
        PbMsgOptions* opts = field->message_type->options;
        if (opts != pb_default_msg_opts_1422493b0() && opts->message_set_wire_format != 0) {
            if (!field->is_extension) {
                PbSmallStr msg{};
                make_small_str_lit(&msg, "MessageSets cannot have fields, only extensions.", 48);
                pb_builder_add_error_1421edb00(builder, field->full_name, proto, 0, &msg);
                free_small_str(&msg);
            } else if (field->label != 1 || field->type != 11) {
                PbSmallStr msg{};
                make_small_str_lit(&msg, "Extensions of MessageSets must be optional messages.", 52);
                pb_builder_add_error_1421edb00(builder, field->full_name, proto, 2, &msg);
                free_small_str(&msg);
            }
        }
    }
    if (field->containing_type != nullptr) {
        PbMsgOptions* target_opts = field->containing_type->file->options;
        if (target_opts != pb_default_file_opts_142249380() && target_opts->optimize_for == 3) {
            bool ok = false;
            if (field->message_type != nullptr && field->message_type->file != nullptr) {
                PbMsgOptions* val_opts = field->message_type->file->options;
                ok = (val_opts != pb_default_file_opts_142249380() && val_opts->optimize_for == 3);
            }
            if (!ok) {
                PbSmallStr msg{};
                make_small_str_lit(
                    &msg,
                    "Extensions to non-lite types can only be declared in non-lite files.  Note that you cannot extend a non-lite type to contain a lite type, but the reverse is allowed.",
                    165);
                pb_builder_add_error_1421edb00(builder, field->full_name, proto, 3, &msg);
                free_small_str(&msg);
            }
        }
    }
}

// 0x14220A7A0 (366B)
void PbDescriptorValidateExtensions(PbDescBuilder* builder, const PbMessageDesc* desc, const PbMsgProto* proto) {
    for (std::int32_t i = 0; i < desc->field_count; ++i) {
        PbDescriptorValidateFieldOptions(
            builder,
            reinterpret_cast<PbFieldDesc*>(desc->fields + 136 * static_cast<std::size_t>(i)),
            proto->fields[i]);
    }
    for (std::int32_t i = 0; i < desc->nested_count; ++i) {
        PbDescriptorValidateExtensions(
            builder,
            reinterpret_cast<const PbMessageDesc*>(desc->nested_types + 136 * static_cast<std::size_t>(i)),
            static_cast<const PbMsgProto*>(proto->nested_types[i]));
    }
    for (std::int32_t i = 0; i < desc->enum_count; ++i) {
        pb_validate_enum_opts_1422082e0(
            builder,
            desc->enum_types + 56 * static_cast<std::size_t>(i),
            proto->enum_types[i]);
    }
    for (std::int32_t i = 0; i < desc->ext_count; ++i) {
        PbDescriptorValidateFieldOptions(
            builder,
            reinterpret_cast<PbFieldDesc*>(desc->extensions + 136 * static_cast<std::size_t>(i)),
            proto->extensions[i]);
    }
    const std::int64_t max_num = (desc->options->message_set_wire_format != 0) ? 0x7FFFFFFFLL : 0x1FFFFFFFLL;
    for (std::int32_t i = 0; i < desc->ext_range_count; ++i) {
        if (desc->ext_ranges[i].end > max_num + 1) {
            char num_buf[36]{};
            char* s = pb_fast_i64_to_buf_14225a220(max_num, num_buf);
            PbSliceView a0{s, static_cast<std::int32_t>(std::strlen(s)), 0};
            PbSliceView empty{nullptr, -1, 0};
            PbSmallStr msg{};
            pb_substitute_str_14225bb60(
                &msg, "Extension numbers cannot be greater than $0.",
                &a0, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
            pb_builder_add_error_1421edb00(builder, desc->full_name, proto->ext_ranges[i], 1, &msg);
            free_small_str(&msg);
        }
    }
}

// 0x1421F5FC0 (343B)
bool PbBuildServiceDescriptor(PbDescBuilder* builder, const PbServiceProto* proto, void*, PbServiceDesc* out_svc) {
    PbSmallStr* full_name = pb_arena_dup_str_1421f0370(builder->arena, builder->current_file->full_name);
    if (full_name->len != 0) {
        const std::uint64_t next = full_name->len + 1;
        pb_str_reserve_1401feb10(full_name, next);
        full_name->data[full_name->len] = '.';
        full_name->data[next] = '\0';
        full_name->len = next;
    }
    pb_str_append_140200290(full_name, proto->name->data, proto->name->len);
    pb_validate_sym_name_142209fb0(builder, proto->name, full_name, proto);
    out_svc->name = pb_arena_dup_str_1421f0370(builder->arena, proto->name);
    out_svc->full_name = full_name;
    out_svc->file = builder->current_file;
    out_svc->method_count = proto->method_count;
    out_svc->methods = static_cast<PbMethodDesc*>(
        pb_arena_alloc_1421f0050(builder->arena, static_cast<std::uint32_t>(48 * proto->method_count)));
    for (std::int32_t i = 0; i < proto->method_count; ++i) {
        PbMethodDesc* md = &out_svc->methods[i];
        const auto* mp = static_cast<const PbMethodProto*>(proto->methods[i]);
        md->name = pb_arena_dup_str_1421f0370(builder->arena, mp->name);
        md->service = out_svc;
        PbSmallStr* mfull = pb_arena_dup_str_1421f0370(builder->arena, out_svc->full_name);
        const std::uint64_t next = mfull->len + 1;
        pb_str_reserve_1401feb10(mfull, next);
        mfull->data[mfull->len] = '.';
        mfull->data[next] = '\0';
        mfull->len = next;
        pb_str_append_140200290(mfull, md->name->data, md->name->len);
        md->full_name = mfull;
        pb_validate_sym_name_142209fb0(builder, mp->name, mfull, mp);
        md->input_type = nullptr;
        md->output_type = nullptr;
        if ((mp->has_bits & 8u) != 0) {
            void* opts = mp->options ? mp->options : static_cast<const PbMethodProto*>(g_pb_default_method_opts_1432F7E18)->options;
            pb_interpret_method_opts_1421eb2c0(builder, md->full_name, md->full_name, opts, md);
        } else {
            md->options = nullptr;
        }
        PbSymbol sym{7, 0, md};
        pb_builder_add_symbol_1421ef430(builder, md->full_name, out_svc, md->name, mp, &sym);
    }
    if ((proto->has_bits & 4u) != 0) {
        void* opts = proto->options ? proto->options : static_cast<const PbServiceProto*>(g_pb_default_svc_opts_1432F7E10)->options;
        pb_interpret_svc_opts_1421eb4b0(builder, out_svc->full_name, out_svc->full_name, opts, out_svc);
    } else {
        out_svc->options = nullptr;
    }
    PbSymbol sym{6, 0, out_svc};
    return pb_builder_add_symbol_1421ef430(builder, out_svc->full_name, nullptr, out_svc->name, proto, &sym);
}

// 0x1422277C0 (335B)
void PbSortDescriptorsByIndex(PbDescBase** first, PbDescBase** last, std::int64_t depth, std::uint8_t flag) {
    while ((last - first) * 8 > 256 && depth > 0) {
        PbDescBase** mid = first + (last - first) / 2;
        const std::ptrdiff_t step = (last - first) / 8;
        PbDescBase** m1 = pb_desc_median3_1422271e0(first, first + step, first + 2 * step, flag);
        PbDescBase** m2 = pb_desc_median3_1422271e0(mid - step, mid, mid + step, flag);
        PbDescBase** m3 = pb_desc_median3_1422271e0(last - 1 - 2 * step, last - 1 - step, last - 1, flag);
        PbDescBase** pivot_ptr = pb_desc_median3_1422271e0(m1, m2, m3, flag);
        std::swap(*pivot_ptr, *(last - 1));
        PbDescBase* pivot = *(last - 1);
        PbDescBase** left = first;
        PbDescBase** right = last - 1;
        const std::int32_t pivot_idx = descriptor_index_of(pivot);
        for (;;) {
            while (descriptor_index_of(*left) < pivot_idx) ++left;
            do { --right; } while (pivot_idx < descriptor_index_of(*right) && right != first);
            if (left >= right) break;
            std::swap(*left, *right);
            ++left;
        }
        std::swap(*left, *(last - 1));
        depth >>= 1;
        PbSortDescriptorsByIndex(first, left, depth, flag);
        first = left + 1;
    }
    if ((last - first) * 8 <= 256) {
        for (PbDescBase** cur = first + 1; cur < last; ++cur) {
            PbDescBase* val = *cur;
            const std::int32_t val_idx = descriptor_index_of(val);
            PbDescBase** dst = cur;
            while (dst != first && val_idx < descriptor_index_of(*(dst - 1))) {
                *dst = *(dst - 1);
                --dst;
            }
            *dst = val;
        }
    } else {
        pb_desc_make_heap_1422272b0(first, last, flag);
        pb_desc_sort_heap_1422274b0(first, last);
    }
}

} // namespace wow::bnet
