#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {

namespace {

struct PbSsoString {
    char* data;                     // +0x00
    std::uint64_t len;              // +0x08
    std::uint64_t cap_or_flag;      // +0x10 (high bit set when inline)
    char inline_buf[16];            // +0x18..+0x27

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

struct PbStrView {
    const char* ptr;
    std::int32_t len;
    std::int32_t pad0C;
};

struct PbFullNameOwner {
    const PbStrView* full_name;     // +0x08
};

struct PbFieldDescriptor {
    const PbStrView* name;          // +0x00
    std::uint8_t pad08[0x20];       // +0x08..+0x27
    std::int32_t number;            // +0x28 (40)
    std::int32_t type;              // +0x2C (44: 10=group, 11=message, 14=enum)
    std::int32_t label;             // +0x30 (48)
    std::uint8_t pad34[0x24];       // +0x34..+0x57
    const PbFullNameOwner* msg_type;  // +0x58 (88)
    const PbFullNameOwner* enum_type; // +0x60 (96)
    std::uint8_t pad68[0x08];       // +0x68..+0x6F
    std::uint64_t options;          // +0x70 (112)
    std::uint8_t has_default;       // +0x78 (120)
};
static_assert(offsetof(PbFieldDescriptor, number) == 40, "number");
static_assert(offsetof(PbFieldDescriptor, type) == 44, "type");
static_assert(offsetof(PbFieldDescriptor, label) == 48, "label");
static_assert(offsetof(PbFieldDescriptor, msg_type) == 88, "msg_type");
static_assert(offsetof(PbFieldDescriptor, enum_type) == 96, "enum_type");
static_assert(offsetof(PbFieldDescriptor, options) == 112, "options");
static_assert(offsetof(PbFieldDescriptor, has_default) == 120, "has_default");

struct PbDebugHooks {
    void (*str_reserve)(PbSsoString* s, std::size_t new_len);
    void (*str_append)(PbSsoString* s, const char* data, std::size_t len);
    void (*str_free)(char* ptr, const char* tag, std::uint32_t flags);
    char* (*fast_int32_to_buf)(std::uint32_t val, char* buf);
    void (*substitute_and_append)(PbSsoString* out, const char* fmt,
                                  const PbStrView* a0, const PbStrView* a1,
                                  const PbStrView* a2, const PbStrView* a3,
                                  const PbStrView* a4, const PbStrView* a5,
                                  const PbStrView* a6, const PbStrView* a7,
                                  const PbStrView* a8, const PbStrView* a9);
    const PbStrView* (*format_default)(const PbFieldDescriptor* field, PbSsoString* tmp, std::uint32_t mode);
    bool (*format_options)(std::uint32_t depth, std::uint64_t opts, PbSsoString* out);
    void (*debug_group)(const PbFullNameOwner* msg, std::uint32_t depth, PbSsoString* out);
    const char* const* type_names;
    const char* const* label_names;
};

static PbDebugHooks g_hooks = {};

static void free_if_heap(PbSsoString& s) {
    if (s.is_heap()) {
        g_hooks.str_free(s.data, ".D", 0xFFFFFFFAu);
    }
}

static void assign_cstr(PbSsoString& dst, const char* src) {
    const std::size_t len = std::strlen(src);
    g_hooks.str_reserve(&dst, len);
    if (len) {
        std::memmove(dst.data, src, len);
    }
    dst.data[len] = '\0';
    dst.len = len;
}

static void assign_qualified_type(PbSsoString& dst, const PbFullNameOwner* owner) {
    PbSsoString dotted;
    dotted.init_inline();
    g_hooks.str_reserve(&dotted, 1);
    dotted.data[0] = '.';
    dotted.data[1] = '\0';
    dotted.len = 1;
    g_hooks.str_append(&dotted, owner->full_name->ptr, static_cast<std::size_t>(owner->full_name->len));
    free_if_heap(dst);
    if (dotted.is_heap()) {
        dst.data = dotted.data;
        dst.len = dotted.len;
        dst.cap_or_flag = dotted.cap_or_flag;
        dotted.init_inline();
    } else {
        g_hooks.str_reserve(&dst, dotted.len);
        if (dotted.len) {
            std::memcpy(dst.data, dotted.data, dotted.len);
        }
        dst.data[dotted.len] = '\0';
        dst.len = dotted.len;
    }
    free_if_heap(dotted);
}

} // namespace

// 0x1421FBE00 (847B) - google::protobuf::FieldDescriptor::DebugString
void pb_field_descriptor_debug_string(const PbFieldDescriptor* field, std::uint32_t depth,
                                      int is_map_or_group, PbSsoString* out) {
    PbSsoString indent;
    indent.init_inline();
    const std::size_t spaces = static_cast<std::size_t>(2 * depth);
    g_hooks.str_reserve(&indent, spaces);
    if (spaces) {
        std::memset(indent.data, ' ', spaces);
    }
    indent.data[spaces] = '\0';
    indent.len = spaces;

    PbSsoString type_name;
    type_name.init_inline();
    if (field->type == 11) {
        assign_qualified_type(type_name, field->msg_type);
    } else if (field->type == 14) {
        assign_qualified_type(type_name, field->enum_type);
    } else {
        assign_cstr(type_name, g_hooks.type_names[field->type]);
    }

    PbSsoString label_str;
    label_str.init_inline();
    if (!is_map_or_group) {
        assign_cstr(label_str, g_hooks.label_names[field->label]);
        const std::size_t next_len = label_str.len + 1;
        g_hooks.str_reserve(&label_str, next_len);
        label_str.data[label_str.len] = ' ';
        label_str.data[next_len] = '\0';
        label_str.len = next_len;
    }

    char num_buf[32] = {};
    const char* num_str = g_hooks.fast_int32_to_buf(static_cast<std::uint32_t>(field->number), num_buf);
    const PbStrView empty = { nullptr, -1, 0 };
    const PbStrView v_indent = { indent.data, static_cast<std::int32_t>(indent.len), 0 };
    const PbStrView v_label = { label_str.data, static_cast<std::int32_t>(label_str.len), 0 };
    const PbStrView v_type = { type_name.data, static_cast<std::int32_t>(type_name.len), 0 };
    const PbStrView* name_src = (field->type == 10) ? field->msg_type->full_name : field->name;
    const PbStrView v_name = { name_src->ptr, name_src->len, 0 };
    const PbStrView v_num = { num_str, static_cast<std::int32_t>(std::strlen(num_str)), 0 };
    g_hooks.substitute_and_append(out, "$0$1$2 $3 = $4",
                                  &v_indent, &v_label, &v_type, &v_name, &v_num,
                                  &empty, &empty, &empty, &empty, &empty);

    bool has_opts = false;
    if (field->has_default) {
        has_opts = true;
        PbSsoString def_tmp;
        def_tmp.init_inline();
        const PbStrView* dv = g_hooks.format_default(field, &def_tmp, 1u);
        g_hooks.substitute_and_append(out, " [default = $0", dv,
                                      &empty, &empty, &empty, &empty,
                                      &empty, &empty, &empty, &empty, &empty);
        free_if_heap(def_tmp);
    }

    PbSsoString opt_str;
    opt_str.init_inline();
    if (g_hooks.format_options(depth, field->options, &opt_str)) {
        const char* sep = has_opts ? ", " : " [";
        g_hooks.str_append(out, sep, std::strlen(sep));
        g_hooks.str_append(out, opt_str.data, opt_str.len);
        g_hooks.str_append(out, "]", 1);
    } else if (has_opts) {
        g_hooks.str_append(out, "]", 1);
    }

    if (field->type == 10) {
        g_hooks.debug_group(field->msg_type, depth, out);
    } else {
        g_hooks.str_append(out, ";\n", 2);
    }

    free_if_heap(opt_str);
    free_if_heap(label_str);
    free_if_heap(type_name);
    free_if_heap(indent);
}

} // namespace wow::bnet
