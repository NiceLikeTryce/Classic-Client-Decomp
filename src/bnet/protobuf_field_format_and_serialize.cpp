#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

namespace wow::bnet {

namespace {

struct PbSmallString {
    char* data;
    std::uint64_t len;
};

struct PbFieldDescriptor {
    const PbSmallString* name_str;  // +0x00
    const char* full_name;          // +0x08
    std::uint8_t pad10[0x1C];       // +0x10..+0x2B
    std::int32_t type;              // +0x2C (10=group, 11=message)
    std::int32_t label;             // +0x30 (1=optional, 2=required, 3=repeated)
    std::uint8_t is_extension;      // +0x34
    std::uint8_t pad35[0x0B];       // +0x35..+0x3F
    struct FileDesc {
        std::uint8_t pad0[0x20];
        struct Options {
            std::uint8_t pad0[0x58];
            std::uint8_t optimize_flag; // +0x58
        }* options;
    }* file;                        // +0x40
    std::uint8_t pad48[0x08];       // +0x48..+0x4F
    const PbFieldDescriptor* containing_type; // +0x50
    const PbFieldDescriptor* message_type;    // +0x58
};
static_assert(offsetof(PbFieldDescriptor, type) == 0x2C, "type offset");
static_assert(offsetof(PbFieldDescriptor, label) == 0x30, "label offset");
static_assert(offsetof(PbFieldDescriptor, is_extension) == 0x34, "is_extension offset");
static_assert(offsetof(PbFieldDescriptor, file) == 0x40, "file offset");
static_assert(offsetof(PbFieldDescriptor, message_type) == 0x58, "message_type offset");

struct PbSerializeHooks {
    void (*concat_wrapped)(PbSmallString*, const char*, const char*, const char*);
    void (*ctor_ptr_len)(PbSmallString*, const char*, std::uint64_t);
    void (*stream_init)(void*, PbSmallString*);
    bool (*serialize_to_stream)(const void*, const void*, void*);
    void (*stream_destroy)(void*);
};

// 0x14222E2FB (990B) - ProtobufFormatFieldPrintName
PbSmallString* pb_format_field_print_name(void* /*self*/, PbSmallString* out,
                                          const void* /*ctx*/, const void* /*arg*/,
                                          const PbFieldDescriptor* field,
                                          const PbSerializeHooks& hooks) {
    if (field->is_extension != 0) {
        if (field->file->options->optimize_flag != 0
            && field->type == 11
            && field->label == 1
            && field->containing_type == field->message_type) {
            hooks.concat_wrapped(out, "[", field->message_type->full_name, "]");
            return out;
        }
        hooks.concat_wrapped(out, "[", field->full_name, "]");
        return out;
    }

    const PbSmallString* src = (field->type == 10) ? field->message_type->name_str : field->name_str;
    hooks.ctor_ptr_len(out, src->data, src->len);
    return out;
}

// 0x14222F470 (888B) - ProtobufSerializeMessageToSmallStr
bool pb_serialize_message_to_small_str(const void* printer, const void* msg, PbSmallString* out,
                                       const PbSerializeHooks& hooks) {
    out->data[0] = '\0';
    out->len = 0;
    std::uint8_t stream[24]{};
    hooks.stream_init(stream, out);
    bool ok = hooks.serialize_to_stream(printer, msg, stream);
    hooks.stream_destroy(stream);
    return ok;
}

} // namespace

} // namespace wow::bnet
