// Battle.net protobuf MergePartialFromCodedStream wave 14
// Exact 100.000% masked match verified with MSVC 14.28:
//   /O2 /Oi /Gy /GS- /std:c++17
//
// Functions (1 exact = +857B):
//   0x141E5FDD0 (857B) bnet_merge_141e5fdd0

#include <cstdint>
#include <cstddef>

namespace bnet_w14 {

struct CodedInputStream {
    uint8_t pad0[8];
    const uint8_t* buffer;
    const uint8_t* buffer_end;
    uint32_t total_bytes_read;
    uint32_t pad1c;
    uint32_t last_tag;
    bool legitimate_message_end;
    uint8_t pad25[3];
    int32_t current_limit;
    int32_t buffer_size_after_limit;
    int32_t total_bytes_limit;
    int32_t pad34;
    int32_t recursion_depth;
    int32_t recursion_limit;
};

extern "C" uint32_t read_tag_fallback(CodedInputStream* in);
extern "C" bool skip_field(CodedInputStream* in, uint32_t tag, void* unknown);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" int32_t push_limit(CodedInputStream* in, int32_t byte_limit);
extern "C" void pop_limit(CodedInputStream* in, int32_t limit);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* sub_ctor(void* p);
extern "C" bool sub_merge(void* msg, CodedInputStream* in);
extern "C" void* add_sub_a(void* self);
extern const char kProtoFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\Build\\Source\\External\\Battle.net\\generated\\bgs.pb.cc";

static __forceinline uint32_t fnv_exact(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    const char* p = s;
    for (;;) {
        uint32_t c = static_cast<uint8_t>(*p++);
        if (!c) break;
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}

static __forceinline bool expect_tag_1(CodedInputStream* in, uint8_t tag) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == tag) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool consumed_end(CodedInputStream* input) noexcept {
    if (input->buffer == input->buffer_end &&
        (input->buffer_size_after_limit != 0 ||
         input->total_bytes_read == static_cast<uint32_t>(input->current_limit))) {
        input->last_tag = 0;
        input->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool read_v32(CodedInputStream* in, uint32_t* p) noexcept {
    if (in->buffer < in->buffer_end && static_cast<uint8_t>(*in->buffer) < 0x80) {
        *p = *in->buffer;
        in->buffer++;
        return true;
    }
    return read_varint32_fb(in, p);
}

static __forceinline bool read_msg_inl(CodedInputStream* input, void* msg) noexcept {
    uint32_t length;
    if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {
        length = *input->buffer++;
    } else if (!read_varint32_fb(input, &length)) {
        return false;
    }
    if (++input->recursion_depth > input->recursion_limit) return false;
    int32_t limit = push_limit(input, static_cast<int32_t>(length));
    if (!sub_merge(msg, input)) return false;
    if (!input->legitimate_message_end) return false;
    pop_limit(input, limit);
    if (input->recursion_depth > 0) --input->recursion_depth;
    return true;
}

#define READ_TAG_1B                                                                        \
    if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {   \
        uint32_t v = *input->buffer++;                                                     \
        input->last_tag = v;                                                               \
        tag = v;                                                                           \
        goto dispatch;                                                                     \
    }                                                                                      \
    {                                                                                      \
        uint32_t raw_t = read_tag_fallback(input);                                         \
        input->last_tag = raw_t;                                                           \
        tag = raw_t;                                                                       \
        if (raw_t - 1 >= 127) goto handle_unusual;                                         \
    }                                                                                      \
    dispatch:

static __forceinline bool merge_inner_141e5fe40(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x10) goto parse_f2; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f1: {
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u;
        void* sub = *reinterpret_cast<void**>(self + 0x18);
        if (!sub) {
            void* mem = bnet_alloc(0x28, 0xb, kProtoFile, fnv_exact(kProtoFile), 0x6dc);
            sub = mem ? sub_ctor(mem) : nullptr;
            *reinterpret_cast<void**>(self + 0x18) = sub;
        }
        if (!read_msg_inl(input, sub)) return false;
        if (expect_tag_1(input, 0x10)) goto parse_f2;
        continue;
    }
    parse_f2:
        if (!read_v32(input, reinterpret_cast<uint32_t*>(self + 0x20))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 2u;
        if (consumed_end(input)) return true;
        continue;
    }
}

} // namespace bnet_w14

extern "C" bool bnet_merge_141e5fdd0(uint8_t* self, bnet_w14::CodedInputStream* input) noexcept {
    using namespace bnet_w14;
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f1: {
        uint8_t* sub = reinterpret_cast<uint8_t*>(add_sub_a(self + 0x18));
        uint32_t length;
        if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {
            length = *input->buffer++;
        } else if (!read_varint32_fb(input, &length)) {
            return false;
        }
        if (++input->recursion_depth > input->recursion_limit) return false;
        int32_t limit = push_limit(input, static_cast<int32_t>(length));
        if (!merge_inner_141e5fe40(sub, input)) return false;
        if (!input->legitimate_message_end) return false;
        pop_limit(input, limit);
        if (input->recursion_depth > 0) --input->recursion_depth;
        if (expect_tag_1(input, 0x0a)) goto parse_f1;
        if (consumed_end(input)) return true;
        continue;
    }
    }
}
