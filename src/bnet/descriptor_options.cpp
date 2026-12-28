// Tier 1 bnet module: protobuf_blz/2.6.1.2 descriptor.pb.h options parsers
// (FieldOptions::MergePartialFromCodedStream, FileOptions::MergePartialFromCodedStream).
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kDescriptorPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\"
    "include\\google\\protobuf\\descriptor.pb.h";

static __forceinline u32 desc_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct DescBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline DescBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct DescCodedInputStream {
    u8         pad0[8];                 // +0x00
    const u8*  buffer;                  // +0x08
    const u8*  buffer_end;              // +0x10
    u32        total_bytes_read;        // +0x18
    u32        pad1c;                   // +0x1C
    u32        last_tag;                // +0x20
    bool       legitimate_message_end;  // +0x24
    u8         pad25[3];                // +0x25
    int32_t    current_limit;           // +0x28
    int32_t    buffer_size_after_limit; // +0x2C
    int32_t    total_bytes_limit;       // +0x30
    int32_t    pad34;                   // +0x34
    int32_t    recursion_depth;         // +0x38
    int32_t    recursion_limit;         // +0x3C
};

extern "C" {
    void*   desc_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32     desc_read_tag_fallback(DescCodedInputStream* in) noexcept;                          // 0x1403D0700
    bool    desc_read_v32_fb(DescCodedInputStream* in, u32* out) noexcept;                      // 0x1403D0940
    bool    desc_read_v64_fb(DescCodedInputStream* in, u64* out) noexcept;                      // 0x1403D0A70
    int32_t desc_push_limit(DescCodedInputStream* in, int32_t len) noexcept;                    // 0x1403D0130
    void    desc_pop_limit(DescCodedInputStream* in, int32_t limit) noexcept;                   // 0x1403D0070
    bool    desc_read_string(DescCodedInputStream* in, DescBlzStr* out) noexcept;               // 0x1403D1BA0
    bool    desc_skip_field(DescCodedInputStream* in, u32 tag, void* unk) noexcept;             // 0x14221DEB0
    void    desc_unk_add_varint(void* unk, int32_t field_num, u64 val) noexcept;                // 0x142210AE0
    bool    desc_ext_parse_field(void* exts, u32 tag, DescCodedInputStream* in, const void* def, void* unk) noexcept; // 0x142231900
    void*   desc_add_uninterpreted_opt(void* rep) noexcept;                                     // 0x142233C80
    bool    desc_uninterpreted_opt_merge(void* msg, DescCodedInputStream* in) noexcept;         // 0x1422447A0
    void*   desc_add_field_desc(void* rep) noexcept;                                            // 0x1421EA9A0
    bool    desc_field_desc_merge(void* msg, DescCodedInputStream* in) noexcept;                // 0x142241300
    void*   desc_add_nested_type(void* rep) noexcept;                                           // 0x1421EA6E0
    bool    desc_read_msg_self(DescCodedInputStream* in, void* msg) noexcept;                   // 0x1422351E0
    void*   desc_add_enum_type(void* rep) noexcept;                                             // 0x1421EA840
    bool    desc_enum_desc_merge(void* msg, DescCodedInputStream* in) noexcept;                 // 0x142240840
    void*   desc_add_ext_range(void* rep) noexcept;                                             // 0x1421EA790
    bool    desc_ext_range_merge(void* msg, DescCodedInputStream* in) noexcept;                 // 0x1422406D0
    void*   desc_mutable_msg_opts(void* self) noexcept;                                         // 0x14224A970
    bool    desc_msg_opts_merge(void* msg, DescCodedInputStream* in) noexcept;                  // 0x142243340
    void*   desc_add_oneof_decl(void* rep) noexcept;                                            // 0x1421EAB00
    extern DescBlzStr* g_desc_empty_string;
    extern const void* g_field_options_default;
    extern const void* g_file_options_default;
}

static __forceinline bool desc_read_tag_127(DescCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = desc_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool desc_read_tag_16383(DescCodedInputStream* in, u32* out_tag) noexcept {
    const u8* end = in->buffer_end;
    const u8* ptr = in->buffer;
    if (ptr < end) {
        u8 v = ptr[0];
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            in->buffer = ptr + 1;
            return true;
        }
        if (ptr + 1 < end) {
            u8 v2 = ptr[1];
            if ((static_cast<u32>(v) & ~static_cast<u32>(v2)) >= 0x80u) {
                *out_tag = (static_cast<u32>(v2) << 7) - 0x80u + v;
                in->buffer = ptr + 2;
                return true;
            }
        }
    }
    u32 t = desc_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool desc_read_v32(DescCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return desc_read_v32_fb(in, out);
}

static __forceinline bool desc_read_v64(DescCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return desc_read_v64_fb(in, out);
}

static __forceinline bool desc_read_bool(DescCodedInputStream* in, bool* out) noexcept {
    u64 tmp;
    if (!desc_read_v64(in, &tmp)) return false;
    *out = (tmp != 0);
    return true;
}

static __forceinline bool desc_read_msg(DescCodedInputStream* in, void* msg, bool (*merge_fn)(void*, DescCodedInputStream*)) noexcept {
    u32 length;
    if (!desc_read_v32(in, &length)) return false;
    if (++in->recursion_depth > in->recursion_limit) return false;
    int32_t limit = desc_push_limit(in, static_cast<int32_t>(length));
    if (!merge_fn(msg, in)) return false;
    if (!in->legitimate_message_end) return false;
    desc_pop_limit(in, limit);
    if (in->recursion_depth > 0) --in->recursion_depth;
    return true;
}

static __forceinline bool desc_at_end(DescCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool desc_expect_tag_1(DescCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool desc_expect_tag_2(DescCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline DescBlzStr* desc_mut_str(u32* has_bits, u32 mask, DescBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_desc_empty_string) {
        void* raw = desc_smem_alloc(0x28, 0xB, kDescriptorPbFile, desc_fnv1a(kDescriptorPbFile), line);
        *field = raw ? new (raw) DescBlzStr() : nullptr;
    }
    return *field;
}

struct ProtoFieldOptions {
    void*       vtable;         // +0x00
    u8          extensions[0x28]; // +0x08
    u8          unknown_fields[0x08]; // +0x30
    u32         has_bits;       // +0x38
    u32         pad3c;          // +0x3C
    int32_t     ctype;          // +0x40
    bool        packed;         // +0x44
    bool        lazy;           // +0x45
    bool        deprecated_flag;// +0x46
    bool        weak;           // +0x47
    DescBlzStr* experimental_map_key; // +0x48
    u8          uninterpreted_option[0x18]; // +0x50
};

struct ProtoFileOptions {
    void*       vtable;         // +0x00
    u8          extensions[0x28]; // +0x08
    u8          unknown_fields[0x08]; // +0x30
    u32         has_bits;       // +0x38
    u32         pad3c;          // +0x3C
    DescBlzStr* java_package;   // +0x40
    DescBlzStr* java_outer_classname; // +0x48
    bool        java_multiple_files;  // +0x50
    bool        java_generate_equals_and_hash; // +0x51
    bool        java_string_check_utf8; // +0x52
    bool        cc_generic_services;    // +0x53
    int32_t     optimize_for;   // +0x54
    DescBlzStr* go_package;     // +0x58
    u8          uninterpreted_option[0x18]; // +0x60
    bool        java_generic_services;  // +0x78
    bool        py_generic_services;    // +0x79
    bool        deprecated_flag;// +0x7A
};

struct ProtoOneofDescriptorProto {
    void*       vtable;         // +0x00
    u8          unknown_fields[0x08]; // +0x08
    u32         has_bits;       // +0x10
    u32         pad14;          // +0x14
    DescBlzStr* name;           // +0x18 (0x1094)
};

struct ProtoDescriptorProto {
    void*       vtable;           // +0x00
    u8          unknown_fields[0x08]; // +0x08
    u32         has_bits;         // +0x10
    u32         pad14;            // +0x14
    DescBlzStr* name;             // +0x18 (0xDA8)
    u8          field[0x18];      // +0x20
    u8          extension[0x18];  // +0x38
    u8          nested_type[0x18];// +0x50
    u8          enum_type[0x18];  // +0x68
    u8          extension_range[0x18]; // +0x80
    u8          oneof_decl[0x18]; // +0x98
};

static __forceinline bool desc_oneof_merge_inline(ProtoOneofDescriptorProto* self, DescCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = desc_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!desc_read_string(input, desc_mut_str(&self->has_bits, 0x01u, &self->name, 0x1094))) return false;
                    if (desc_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!desc_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

extern "C" {

// 3. 0x14223FE50 (2,164B) — google::protobuf::DescriptorProto::MergePartialFromCodedStream
__declspec(noinline) bool desc_descriptor_proto_merge_14223FE50(ProtoDescriptorProto* self, DescCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = desc_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!desc_read_string(input, desc_mut_str(&self->has_bits, 0x01u, &self->name, 0xDA8))) return false;
                    if (desc_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!desc_read_msg(input, desc_add_field_desc(self->field), desc_field_desc_merge)) return false;
                    if (desc_expect_tag_1(input, 0x12)) goto parse_field_2;
                    if (desc_expect_tag_1(input, 0x1A)) goto parse_field_3;
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x1A) {
                parse_field_3:
                    if (!desc_read_msg_self(input, desc_add_nested_type(self->nested_type))) return false;
                    if (desc_expect_tag_1(input, 0x1A)) goto parse_field_3;
                    if (desc_expect_tag_1(input, 0x22)) goto parse_field_4;
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x22) {
                parse_field_4:
                    if (!desc_read_msg(input, desc_add_enum_type(self->enum_type), desc_enum_desc_merge)) return false;
                    if (desc_expect_tag_1(input, 0x22)) goto parse_field_4;
                    if (desc_expect_tag_1(input, 0x2A)) goto parse_field_5;
                } else goto handle_unknown;
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5:
                    if (!desc_read_msg(input, desc_add_ext_range(self->extension_range), desc_ext_range_merge)) return false;
                    if (desc_expect_tag_1(input, 0x2A)) goto parse_field_5;
                    if (desc_expect_tag_1(input, 0x32)) goto parse_field_6;
                } else goto handle_unknown;
                break;
            case 6:
                if (tag == 0x32) {
                parse_field_6:
                    if (!desc_read_msg(input, desc_add_field_desc(self->extension), desc_field_desc_merge)) return false;
                    if (desc_expect_tag_1(input, 0x32)) goto parse_field_6;
                    if (desc_expect_tag_1(input, 0x3A)) goto parse_field_7;
                } else goto handle_unknown;
                break;
            case 7:
                if (tag == 0x3A) {
                parse_field_7:
                    if (!desc_read_msg(input, desc_mutable_msg_opts(self), desc_msg_opts_merge)) return false;
                    if (desc_expect_tag_1(input, 0x42)) goto parse_field_8;
                } else goto handle_unknown;
                break;
            case 8:
                if (tag == 0x42) {
                parse_field_8: {
                    void* sub = desc_add_oneof_decl(self->oneof_decl);
                    u32 length;
                    if (!desc_read_v32(input, &length)) return false;
                    if (++input->recursion_depth > input->recursion_limit) return false;
                    int32_t limit = desc_push_limit(input, static_cast<int32_t>(length));
                    if (!desc_oneof_merge_inline(static_cast<ProtoOneofDescriptorProto*>(sub), input)) return false;
                    if (!input->legitimate_message_end) return false;
                    desc_pop_limit(input, limit);
                    if (input->recursion_depth > 0) --input->recursion_depth;
                    if (desc_expect_tag_1(input, 0x42)) goto parse_field_8;
                    if (desc_at_end(input)) return true;
                }
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!desc_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

// 1. 0x1422419B0 (1,404B) — google::protobuf::FieldOptions::MergePartialFromCodedStream
__declspec(noinline) bool desc_field_options_merge_1422419B0(ProtoFieldOptions* self, DescCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = desc_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x08) {
                    u32 tmp;
                    if (!desc_read_v32(input, &tmp)) return false;
                    int32_t val = static_cast<int32_t>(tmp);
                    switch (val) {
                        case 0:
                        case 1:
                        case 2:
                            self->has_bits |= 0x01u;
                            self->ctype = val;
                            break;
                        default:
                            desc_unk_add_varint(self->unknown_fields, 1, static_cast<int64_t>(val));
                            break;
                    }
                    if (desc_expect_tag_1(input, 0x10)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x10) {
                parse_field_2: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x02u;
                    self->packed = v;
                    if (desc_expect_tag_1(input, 0x18)) goto parse_field_3;
                }
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x08u;
                    self->deprecated_flag = v;
                    if (desc_expect_tag_1(input, 0x28)) goto parse_field_5;
                }
                } else goto handle_unknown;
                break;
            case 5:
                if (tag == 0x28) {
                parse_field_5: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x04u;
                    self->lazy = v;
                    if (desc_expect_tag_1(input, 0x4A)) goto parse_field_9;
                }
                } else goto handle_unknown;
                break;
            case 9:
                if (tag == 0x4A) {
                parse_field_9:
                    if (!desc_read_string(input, desc_mut_str(&self->has_bits, 0x10u, &self->experimental_map_key, 0x1646))) return false;
                    if (desc_expect_tag_1(input, 0x50)) goto parse_field_10;
                } else goto handle_unknown;
                break;
            case 10:
                if (tag == 0x50) {
                parse_field_10: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x20u;
                    self->weak = v;
                    if (desc_expect_tag_2(input, 0xBA, 0x3E)) goto parse_field_999;
                }
                } else goto handle_unknown;
                break;
            case 999:
                if (tag == 0x1F3A) {
                parse_field_999:
                    if (!desc_read_msg(input, desc_add_uninterpreted_opt(self->uninterpreted_option), desc_uninterpreted_opt_merge)) return false;
                    if (desc_expect_tag_2(input, 0xBA, 0x3E)) goto parse_field_999;
                    if (desc_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (tag >= 0x1F40u) {
                    if (!desc_ext_parse_field(self->extensions, tag, input, g_field_options_default, self->unknown_fields))
                        return false;
                    continue;
                }
                if (!desc_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

// 2. 0x142242A70 (2,252B) — google::protobuf::FileOptions::MergePartialFromCodedStream
__declspec(noinline) bool desc_file_options_merge_142242A70(ProtoFileOptions* self, DescCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = desc_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!desc_read_string(input, desc_mut_str(&self->has_bits, 0x01u, &self->java_package, 0x13B4))) return false;
                    if (desc_expect_tag_1(input, 0x42)) goto parse_field_8;
                } else goto handle_unknown;
                break;
            case 8:
                if (tag == 0x42) {
                parse_field_8:
                    if (!desc_read_string(input, desc_mut_str(&self->has_bits, 0x02u, &self->java_outer_classname, 0x1400))) return false;
                    if (desc_expect_tag_1(input, 0x48)) goto parse_field_9;
                } else goto handle_unknown;
                break;
            case 9:
                if (tag == 0x48) {
                parse_field_9: {
                    u32 tmp;
                    if (!desc_read_v32(input, &tmp)) return false;
                    int32_t val = static_cast<int32_t>(tmp);
                    switch (val) {
                        case 1:
                        case 2:
                        case 3:
                            self->has_bits |= 0x20u;
                            self->optimize_for = val;
                            break;
                        default:
                            desc_unk_add_varint(self->unknown_fields, 9, static_cast<int64_t>(val));
                            break;
                    }
                    if (desc_expect_tag_1(input, 0x50)) goto parse_field_10;
                }
                } else goto handle_unknown;
                break;
            case 10:
                if (tag == 0x50) {
                parse_field_10: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x04u;
                    self->java_multiple_files = v;
                    if (desc_expect_tag_1(input, 0x5A)) goto parse_field_11;
                }
                } else goto handle_unknown;
                break;
            case 11:
                if (tag == 0x5A) {
                parse_field_11:
                    if (!desc_read_string(input, desc_mut_str(&self->has_bits, 0x40u, &self->go_package, 0x14AD))) return false;
                    if (desc_expect_tag_2(input, 0x80, 0x01)) goto parse_field_16;
                } else goto handle_unknown;
                break;
            case 16:
                if (tag == 0x80) {
                parse_field_16: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x80u;
                    self->cc_generic_services = v;
                    if (desc_expect_tag_2(input, 0x88, 0x01)) goto parse_field_17;
                }
                } else goto handle_unknown;
                break;
            case 17:
                if (tag == 0x88) {
                parse_field_17: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x100u;
                    self->java_generic_services = v;
                    if (desc_expect_tag_2(input, 0x90, 0x01)) goto parse_field_18;
                }
                } else goto handle_unknown;
                break;
            case 18:
                if (tag == 0x90) {
                parse_field_18: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x200u;
                    self->py_generic_services = v;
                    if (desc_expect_tag_2(input, 0xA0, 0x01)) goto parse_field_20;
                }
                } else goto handle_unknown;
                break;
            case 20:
                if (tag == 0xA0) {
                parse_field_20: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x08u;
                    self->java_generate_equals_and_hash = v;
                    if (desc_expect_tag_2(input, 0xB8, 0x01)) goto parse_field_23;
                }
                } else goto handle_unknown;
                break;
            case 23:
                if (tag == 0xB8) {
                parse_field_23: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x400u;
                    self->deprecated_flag = v;
                    if (desc_expect_tag_2(input, 0xD8, 0x01)) goto parse_field_27;
                }
                } else goto handle_unknown;
                break;
            case 27:
                if (tag == 0xD8) {
                parse_field_27: {
                    bool v;
                    if (!desc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x10u;
                    self->java_string_check_utf8 = v;
                    if (desc_expect_tag_2(input, 0xBA, 0x3E)) goto parse_field_999;
                }
                } else goto handle_unknown;
                break;
            case 999:
                if (tag == 0x1F3A) {
                parse_field_999:
                    if (!desc_read_msg(input, desc_add_uninterpreted_opt(self->uninterpreted_option), desc_uninterpreted_opt_merge)) return false;
                    if (desc_expect_tag_2(input, 0xBA, 0x3E)) goto parse_field_999;
                    if (desc_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (tag >= 0x1F40u) {
                    if (!desc_ext_parse_field(self->extensions, tag, input, g_file_options_default, self->unknown_fields))
                        return false;
                    continue;
                }
                if (!desc_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
