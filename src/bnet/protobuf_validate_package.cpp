#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {

namespace {

struct PbPkgStr {
    char* data;
    std::uint64_t len;
    std::int64_t cap_or_flag;
    char inline_buf[16];

    void init_inline() {
        data = inline_buf;
        len = 0;
        cap_or_flag = static_cast<std::int64_t>(0x800000000000000FULL);
        inline_buf[0] = '\0';
    }

    void free_if_heap(void (*free_fn)(void*, const char*, std::uint32_t)) {
        if (cap_or_flag >= 0) {
            free_fn(data, ".D", 0xFFFFFFFAu);
        }
    }
};

struct PbDescBuilder {
    std::uint64_t pad00;
    std::uint64_t pool;             // +0x08
};

struct PbValidateHooks {
    bool (*has_symbol)(std::uint64_t pool, const PbPkgStr* name, std::uint32_t* out_kind);
    void (*lookup_symbol)(std::uint64_t pool, std::uint32_t* out_kind, const PbPkgStr* name);
    void (*register_package)(PbDescBuilder* builder, const PbPkgStr* pkg,
                             const PbPkgStr* full, std::uint64_t file_desc);
    const PbPkgStr* (*find_package)(std::uint64_t pool, const PbPkgStr* name);
    void (*str_reserve)(PbPkgStr* s, std::size_t new_len);
    void (*str_append)(PbPkgStr* s, const char* ptr, std::size_t len);
    void (*str_free)(void* ptr, const char* tag, std::uint32_t flags);
    void (*add_error)(PbDescBuilder* builder, const PbPkgStr* name, std::uint64_t file_desc,
                      int loc, const PbPkgStr* msg);
};

static PbValidateHooks g_hooks = {};

static bool is_ident_char(char c) {
    return (static_cast<std::uint8_t>(c - 'a') <= 25u)
        || (static_cast<std::uint8_t>(c - 'A') <= 25u)
        || (static_cast<std::uint8_t>(c - '0') <= 9u)
        || c == '_';
}

static void assign_copy(PbPkgStr& dst, const char* src, std::size_t len) {
    g_hooks.str_reserve(&dst, len);
    if (len) {
        std::memmove(dst.data, src, len);
    }
    dst.data[len] = '\0';
    dst.len = len;
}

} // namespace

// 0x1421EFC50 (799B) - google::protobuf::DescriptorBuilder::ValidatePackage
void pb_descriptor_builder_validate_package(PbDescBuilder* builder, const PbPkgStr* name,
                                            std::uint64_t file_desc, const std::uint64_t* sym_ptr) {
    std::uint32_t sym_kind = 8u;
    if (g_hooks.has_symbol(builder->pool, name, &sym_kind)) {
        std::size_t dot = name->len;
        if (name->len) {
            std::size_t i = name->len - 1;
            while (name->data[i] != '.') {
                if (i == 0) {
                    i = name->len;
                    break;
                }
                --i;
            }
            dot = i;
        }
        if (dot >= name->len) {
            g_hooks.register_package(builder, name, name, file_desc);
            return;
        }

        PbPkgStr parent = {};
        parent.init_inline();
        assign_copy(parent, name->data, dot);
        const PbPkgStr* parent_sym = g_hooks.find_package(builder->pool, &parent);
        parent.free_if_heap(g_hooks.str_free);

        pb_descriptor_builder_validate_package(builder, parent_sym, file_desc, sym_ptr);

        PbPkgStr part = {};
        part.init_inline();
        const std::size_t part_len = name->len - (dot + 1);
        assign_copy(part, name->data + dot + 1, part_len);
        if (!part_len) {
            PbPkgStr err = {};
            err.init_inline();
            assign_copy(err, "Missing name.", 13);
            g_hooks.add_error(builder, name, file_desc, 0, &err);
            err.free_if_heap(g_hooks.str_free);
        } else {
            for (std::size_t i = 0; i < part_len; ++i) {
                if (!is_ident_char(part.data[i])) {
                    PbPkgStr msg = {};
                    msg.init_inline();
                    assign_copy(msg, "\"", 1);
                    g_hooks.str_append(&msg, part.data, part.len);
                    g_hooks.str_append(&msg, "\" is not a valid identifier.", 28);
                    g_hooks.add_error(builder, name, file_desc, 0, &msg);
                    msg.free_if_heap(g_hooks.str_free);
                }
            }
        }
        part.free_if_heap(g_hooks.str_free);
        return;
    }

    g_hooks.lookup_symbol(builder->pool, &sym_kind, name);
    if (sym_kind != 8u) {
        const std::uint64_t* file_holder = nullptr;
        switch (sym_kind) {
            case 1: case 4: case 6:
                file_holder = reinterpret_cast<const std::uint64_t*>(sym_ptr[2]);
                break;
            case 2:
                file_holder = reinterpret_cast<const std::uint64_t*>(sym_ptr[4]);
                break;
            case 3: case 7:
                file_holder = *reinterpret_cast<const std::uint64_t* const*>(sym_ptr[2] + 16);
                break;
            case 5:
                file_holder = *reinterpret_cast<const std::uint64_t* const*>(sym_ptr[3] + 16);
                break;
            default:
                break;
        }
        const auto* defined_in = file_holder
            ? reinterpret_cast<const PbPkgStr*>(*file_holder)
            : nullptr;
        PbPkgStr msg = {};
        msg.init_inline();
        assign_copy(msg, "\"", 1);
        g_hooks.str_append(&msg, name->data, name->len);
        g_hooks.str_append(&msg, "\" is already defined (as something other than a package) in file \"", 66);
        if (defined_in) {
            g_hooks.str_append(&msg, defined_in->data, defined_in->len);
        }
        g_hooks.str_append(&msg, "\".", 2);
        g_hooks.add_error(builder, name, file_desc, 0, &msg);
        msg.free_if_heap(g_hooks.str_free);
    }
}

} // namespace wow::bnet
