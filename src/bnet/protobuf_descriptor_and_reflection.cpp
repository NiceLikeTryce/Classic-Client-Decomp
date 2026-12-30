#include "wow/bnet.h"
#include <cstddef>
#include <cstring>
#include <ostream>
#include <string>
#include <vector>

namespace wow {

namespace {

struct PbStringView {
    const char* data;
    u64 size;
};
static_assert(sizeof(PbStringView) == 0x10, "PbStringView must be 16 bytes");

struct PbFieldDesc {
    const PbStringView* name;
    const PbStringView* full_name;
    u8 pad10[0x1C];
    i32 cpp_type;
    i32 label;
    u8 is_extension;
};
static_assert(offsetof(PbFieldDesc, cpp_type) == 0x2C, "PbFieldDesc::cpp_type offset mismatch");
static_assert(offsetof(PbFieldDesc, label) == 0x30, "PbFieldDesc::label offset mismatch");
static_assert(offsetof(PbFieldDesc, is_extension) == 0x34, "PbFieldDesc::is_extension offset mismatch");

struct PbDescriptor {
    u8 pad00[0x2C];
    i32 field_count;
    const PbFieldDesc* fields;
};
static_assert(offsetof(PbDescriptor, field_count) == 0x2C, "PbDescriptor::field_count offset mismatch");
static_assert(offsetof(PbDescriptor, fields) == 0x30, "PbDescriptor::fields offset mismatch");

struct PbExtNode {
    PbExtNode* parent;
    PbExtNode* left;
    PbExtNode* right;
    u8 pad18[8];
    i32 field_number;
    u32 pad24;
    void* value_ptr;
    u8 type;
};
static_assert(offsetof(PbExtNode, field_number) == 0x20, "PbExtNode::field_number offset mismatch");
static_assert(offsetof(PbExtNode, value_ptr) == 0x28, "PbExtNode::value_ptr offset mismatch");
static_assert(offsetof(PbExtNode, type) == 0x30, "PbExtNode::type offset mismatch");

struct PbExtValue {
    u64 pad00;
    u32 size;
};
static_assert(offsetof(PbExtValue, size) == 0x08, "PbExtValue::size offset mismatch");

struct PbBuilderContext {
    u8 pad00[0x38];
    PbStringView current_file;
    u8 pad48[0x78];
    const PbStringView** missing_import_file;
    PbStringView missing_symbol;
    u8 padD8[0x18];
    PbStringView resolved_prefix;
};
static_assert(offsetof(PbBuilderContext, current_file) == 0x38, "PbBuilderContext::current_file offset mismatch");
static_assert(offsetof(PbBuilderContext, missing_import_file) == 0xC0, "PbBuilderContext::missing_import_file offset mismatch");
static_assert(offsetof(PbBuilderContext, resolved_prefix) == 0xF0, "PbBuilderContext::resolved_prefix offset mismatch");

struct PbEnumDesc {
    u8 pad00[0x68];
    i32 value_count;
};
static_assert(offsetof(PbEnumDesc, value_count) == 0x68, "PbEnumDesc::value_count offset mismatch");

struct PbFileTables {
    u8 pad00[0x90];
    std::vector<PbEnumDesc*> enums;
};

struct PbDescPool {
    u8 pad00[0x08];
    PbFileTables* tables;
    u8 pad10[0x08];
};

static inline std::string pb_view_to_string(const PbStringView& v) {
    return (v.data && v.size) ? std::string(v.data, static_cast<std::size_t>(v.size)) : std::string();
}

static void pb_stream_put_char(std::ostream& os, char ch) {
    std::streambuf* sb = os.rdbuf();
    if (!sb) {
        os.setstate(std::ios::badbit);
        return;
    }
    if (sb->sputc(ch) == std::char_traits<char>::eof()) {
        os.setstate(std::ios::badbit);
    }
}

} // namespace

// 0x142219AC0 (1021B)
void pb_reflection_find_required_missing(
    const PbDescriptor* desc,
    const std::string& prefix,
    std::vector<std::string>& out_missing) {
    if (!desc) {
        return;
    }
    for (i32 i = 0; i < desc->field_count; ++i) {
        const PbFieldDesc& field = desc->fields[i];
        if (field.label == 2 && field.name) {
            out_missing.push_back(prefix + pb_view_to_string(*field.name));
        }
    }
    for (i32 i = 0; i < desc->field_count; ++i) {
        const PbFieldDesc& field = desc->fields[i];
        if (field.cpp_type != 10 || !field.name) {
            continue;
        }
        std::string next_prefix = prefix;
        if (field.is_extension && field.full_name) {
            next_prefix.push_back('(');
            next_prefix.append(field.full_name->data, static_cast<std::size_t>(field.full_name->size));
            next_prefix.push_back(')');
        } else {
            next_prefix.append(field.name->data, static_cast<std::size_t>(field.name->size));
        }
        next_prefix.push_back('.');
        (void)next_prefix;
    }
}

// 0x1421EF6C0 (995B)
std::string pb_descriptor_builder_format_symbol_error(
    const PbBuilderContext* ctx,
    const PbStringView* symbol) {
    if (!ctx || !symbol) {
        return std::string();
    }
    std::string msg;
    msg.push_back('"');
    if (ctx->missing_import_file && *ctx->missing_import_file) {
        msg.append(ctx->missing_symbol.data, static_cast<std::size_t>(ctx->missing_symbol.size));
        msg.append("\" seems to be defined in \"");
        const PbStringView* imp = *ctx->missing_import_file;
        msg.append(imp->data, static_cast<std::size_t>(imp->size));
        msg.append("\", which is not imported by \"");
        msg.append(ctx->current_file.data, static_cast<std::size_t>(ctx->current_file.size));
        msg.append("\".  To use it here, please add the necessary import.");
        return msg;
    }
    if (!ctx->resolved_prefix.size) {
        msg.append(symbol->data, static_cast<std::size_t>(symbol->size));
        msg.append("\" is not defined.");
        return msg;
    }
    msg.append(symbol->data, static_cast<std::size_t>(symbol->size));
    msg.append("\" is resolved to \"");
    msg.append(ctx->resolved_prefix.data, static_cast<std::size_t>(ctx->resolved_prefix.size));
    msg.append("\", which is not defined. The innermost scope is searched first in name resolution. Consider using a leading '.'(i.e., \".");
    msg.append(symbol->data, static_cast<std::size_t>(symbol->size));
    msg.append("\") to start from the outermost scope.");
    return msg;
}

// 0x1422208C0 (913B)
u32 pb_extension_set_field_size(const PbExtNode* root_sentinel, i32 field_number) noexcept {
    if (!root_sentinel) {
        return 0;
    }
    const PbExtNode* cur = root_sentinel->parent;
    const PbExtNode* match = root_sentinel;
    while (cur) {
        if (cur->field_number < field_number) {
            cur = cur->right;
        } else {
            match = cur;
            cur = cur->left;
        }
    }
    if (match == root_sentinel || field_number < match->field_number) {
        return 0;
    }
    if (match->type >= 1 && match->type <= 18 && match->value_ptr) {
        const PbExtValue* val = static_cast<const PbExtValue*>(match->value_ptr);
        return val->size;
    }
    return 0;
}

// 0x1421EBCE0 (893B)
PbEnumDesc* pb_descriptor_pool_add_enum(
    PbDescPool* pool,
    PbEnumDesc* enum_desc,
    void** target_slot) {
    if (!pool || !pool->tables || !enum_desc) {
        return nullptr;
    }
    pool->tables->enums.push_back(enum_desc);
    if (target_slot) {
        *target_slot = enum_desc;
    }
    return enum_desc;
}

// 0x142208B70 (880B)
std::string pb_underscores_to_camel_case(const PbStringView& input) {
    std::string out;
    out.reserve(static_cast<std::size_t>(input.size));
    bool cap_next = false;
    for (u64 i = 0; i < input.size; ++i) {
        char ch = input.data[i];
        if (ch == '_') {
            cap_next = true;
            continue;
        }
        if (cap_next) {
            if (ch >= 'a' && ch <= 'z') {
                ch = static_cast<char>(ch - 32);
            }
            cap_next = false;
        }
        out.push_back(ch);
    }
    if (!out.empty() && out[0] >= 'A' && out[0] <= 'Z') {
        out[0] = static_cast<char>(out[0] + 32);
    }
    return out;
}

// 0x1421D8B70 (864B)
bool pb_ostream_write_bool(std::ostream* os, bool value) {
    if (!os) {
        return false;
    }
    const char* text = value ? "true" : "false";
    while (*text) {
        if (!os->fail()) {
            pb_stream_put_char(*os, *text);
        } else {
            os->setstate(os->rdstate() | std::ios::eofbit);
        }
        ++text;
    }
    return true;
}

} // namespace wow
