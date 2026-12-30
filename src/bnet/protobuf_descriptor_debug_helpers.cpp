#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {

namespace {

struct PbSsoBuf {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_or_flag;
    char inline_buf[16];

    void init_inline() {
        data = inline_buf;
        len = 0;
        cap_or_flag = 0x800000000000000FULL;
        inline_buf[0] = '\0';
    }

    bool is_heap() const {
        return (cap_or_flag & 0x8000000000000000ULL) == 0ULL;
    }
};

struct PbPiece {
    const char* ptr;
    std::int32_t len;
    std::int32_t pad0C;
};

struct PbFullNameHolder {
    const PbPiece* name;            // +0x00
    const PbPiece* full_name;       // +0x08
};

struct PbMethodDesc {
    const PbPiece* name;            // [0]
    std::uint64_t pad08;            // [1]
    std::uint64_t pad10;            // [2]
    const PbFullNameHolder* input;  // [3]
    const PbFullNameHolder* output; // [4]
    std::uint64_t options;          // [5]
};

struct PbDescOwner {
    const PbPiece* name;            // [0]
};

struct BnetTaggedBuf {
    std::uint8_t pad00[0x18];
    std::uint8_t* write_ptr;        // +0x18 (+0x08 from inner +16)
    std::uint8_t* end_ptr;          // +0x20 (+0x10 from inner +16)
};

struct PbDescDebugHooks {
    void (*str_reserve)(PbSsoBuf* s, std::size_t new_len);
    void (*str_append)(PbSsoBuf* s, const char* data, std::size_t len);
    void (*str_free)(char* ptr, const char* tag, std::uint32_t flags);
    void (*substitute)(PbSsoBuf* out, const char* fmt,
                       const PbPiece* a0, const PbPiece* a1,
                       const PbPiece* a2, const PbPiece* a3,
                       const PbPiece* a4, const PbPiece* a5,
                       const PbPiece* a6, const PbPiece* a7,
                       const PbPiece* a8, const PbPiece* a9);
    void (*debug_desc_body)(const PbDescOwner* desc, std::uint32_t depth, PbSsoBuf* out);
    bool (*debug_method_opts)(std::uint32_t depth, std::uint64_t opts, PbSsoBuf* out);
    void (*prep_tag_buf)(std::uint8_t* inner, std::uint32_t tag);
    void (*grow_tag_buf)(std::uint8_t* inner_plus_8, std::uint32_t need);
    void (*finish_tag_buf)(std::uint8_t* inner);
};

static PbDescDebugHooks g_hooks = {};

} // namespace

// 0x1421FA250 (671B) - google::protobuf::Descriptor::DebugStringTop
PbSsoBuf* pb_descriptor_debug_string_top(const PbDescOwner* desc, PbSsoBuf* out) {
    out->init_inline();
    const PbPiece empty = { nullptr, -1, 0 };
    const PbPiece name_v = { desc->name->ptr, desc->name->len, 0 };
    g_hooks.substitute(out, "message $0", &name_v,
                       &empty, &empty, &empty, &empty,
                       &empty, &empty, &empty, &empty, &empty);
    g_hooks.debug_desc_body(desc, 0u, out);
    return out;
}

// 0x1421FCED0 (781B) - google::protobuf::MethodDescriptor::DebugString
void pb_method_descriptor_debug_string(const PbMethodDesc* method, std::uint32_t depth, PbSsoBuf* out) {
    PbSsoBuf indent;
    indent.init_inline();
    const std::size_t spaces = static_cast<std::size_t>(2 * depth);
    g_hooks.str_reserve(&indent, spaces);
    if (spaces) {
        std::memset(indent.data, ' ', spaces);
    }
    indent.data[spaces] = '\0';
    indent.len = spaces;

    const PbPiece empty = { nullptr, -1, 0 };
    const PbPiece v_indent = { indent.data, static_cast<std::int32_t>(indent.len), 0 };
    const PbPiece v_name = { method->name->ptr, method->name->len, 0 };
    const PbPiece v_in = { method->input->full_name->ptr, method->input->full_name->len, 0 };
    const PbPiece v_out = { method->output->full_name->ptr, method->output->full_name->len, 0 };
    g_hooks.substitute(out, "$0rpc $1(.$2) returns (.$3)",
                       &v_indent, &v_name, &v_in, &v_out,
                       &empty, &empty, &empty, &empty, &empty, &empty);

    PbSsoBuf opts;
    opts.init_inline();
    if (g_hooks.debug_method_opts(depth + 1u, method->options, &opts)) {
        const PbPiece v_opts = { opts.data, static_cast<std::int32_t>(opts.len), 0 };
        g_hooks.substitute(out, " {\n$0$1}\n", &v_opts, &v_indent,
                           &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
    } else {
        g_hooks.str_append(out, ";\n", 2);
    }

    if (opts.is_heap()) {
        g_hooks.str_free(opts.data, ".D", 0xFFFFFFFAu);
    }
    if (indent.is_heap()) {
        g_hooks.str_free(indent.data, ".D", 0xFFFFFFFAu);
    }
}

// 0x1421D8470 (768B) - bnet::PushTaggedRecord
void bnet_push_tagged_record(std::uint8_t* owner) {
    std::uint8_t* inner = owner + 16;
    g_hooks.prep_tag_buf(inner, 4u);
    std::uint8_t* write_ptr = nullptr;
    std::uint8_t* end_ptr = nullptr;
    std::memcpy(&write_ptr, inner + 32, sizeof(write_ptr));
    std::memcpy(&end_ptr, inner + 40, sizeof(end_ptr));
    if (end_ptr - write_ptr < 16) {
        g_hooks.grow_tag_buf(inner + 8, 1u);
        std::memcpy(&write_ptr, inner + 32, sizeof(write_ptr));
    }
    std::uint8_t* next_ptr = write_ptr + 16;
    std::memcpy(inner + 32, &next_ptr, sizeof(next_ptr));
    std::uint64_t zero = 0;
    std::memcpy(write_ptr, &zero, sizeof(zero));
    write_ptr[8] = 1;
    g_hooks.finish_tag_buf(inner);
}

} // namespace wow::bnet
