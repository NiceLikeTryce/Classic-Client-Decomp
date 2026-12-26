// Battle.net protobuf MergePartialFromCodedStream wave 11 (5 exact functions, 3,385 bytes)
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /std:c++17)

#include <cstdint>
#include <cstddef>

inline void* operator new(size_t, void* p) noexcept { return p; }

// Note: no anonymous namespace around extern structs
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

struct BlzStr {
    char* data;
    size_t size;
    uint64_t cap;
    char sso[16];
    BlzStr() noexcept {
        size = 0;
        data = sso;
        cap = 0x800000000000000fULL;
        *data = 0;
    }
};

extern "C" uint32_t read_tag_fallback(CodedInputStream* in);
extern "C" bool skip_field(CodedInputStream* in, uint32_t tag, void* unknown);
extern "C" bool read_message_a(CodedInputStream* in, void* msg);
extern "C" bool read_string(CodedInputStream* in, BlzStr* out);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_varint64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool read_le32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool verify_utf8(const char* s, int len);
extern "C" int32_t push_limit(CodedInputStream* in, int32_t byte_limit);
extern "C" void pop_limit(CodedInputStream* in, int32_t limit);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* sub_ctor(void* p);
extern "C" bool sub_merge(void* msg, CodedInputStream* in);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
extern "C" void* mut_sub_c(void* self);
extern "C" void* mut_sub_d(void* self);
extern "C" void* mut_sub_e(void* self);
extern "C" void* mut_sub_f(void* self);
extern "C" void* add_sub_a(void* self);
extern BlzStr* kEmptyString;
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

static __forceinline bool read_v32_dir(CodedInputStream* in, uint32_t* p) noexcept {
    if (in->buffer < in->buffer_end && static_cast<uint8_t>(*in->buffer) < 0x80) {
        *p = *in->buffer;
        in->buffer++;
        return true;
    }
    return read_varint32_fb(in, p);
}

static __forceinline bool read_v64_dir(CodedInputStream* in, uint64_t* p) noexcept {
    if (in->buffer < in->buffer_end && static_cast<uint8_t>(*in->buffer) < 0x80) {
        *p = *in->buffer;
        in->buffer++;
        return true;
    }
    return read_varint64_fb(in, p);
}

static __forceinline bool read_msg_inl(CodedInputStream* input, void* msg,
                                       bool (*merge_fn)(void*, CodedInputStream*)) noexcept {
    uint32_t length;
    if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {
        length = *input->buffer++;
    } else if (!read_varint32_fb(input, &length)) {
        return false;
    }
    if (++input->recursion_depth > input->recursion_limit) return false;
    int32_t limit = push_limit(input, static_cast<int32_t>(length));
    if (!merge_fn(msg, input)) return false;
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

#define READ_STR_UTF8(OFF, BIT, LINE)                                                      \
    *reinterpret_cast<uint32_t*>(self + 0x10) |= (BIT);                                    \
    if (*reinterpret_cast<BlzStr**>(self + (OFF)) == kEmptyString) {                       \
        void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), (LINE)); \
        *reinterpret_cast<BlzStr**>(self + (OFF)) = p ? new (p) BlzStr() : nullptr;        \
    }                                                                                      \
    if (!read_string(input, *reinterpret_cast<BlzStr**>(self + (OFF)))) return false;      \
    {                                                                                      \
        BlzStr* s = *reinterpret_cast<BlzStr**>(self + (OFF));                             \
        const char* d = s->data;                                                           \
        int sz = static_cast<int>(s->size);                                                \
        if (!verify_utf8(d, sz)) return false;                                             \
    }

// end helpers

// 0x141de1e00 (526B)
extern "C" bool bnet_merge_141de1e00(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x08) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 0x08)) return false;
        continue;
    parse_f1:
        if (!read_v64_dir(input, reinterpret_cast<uint64_t*>(self + 0x18))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u;
        if (expect_tag_1(input, 0x12)) goto parse_f2;
        continue;
    parse_f2:
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 2u;
        if (!*reinterpret_cast<void**>(self + 0x20)) {
            void* p = bnet_alloc(0x28, 0xb, kProtoFile, fnv_exact(kProtoFile), 0xeb6);
            *reinterpret_cast<void**>(self + 0x20) = p ? sub_ctor(p) : nullptr;
        }
        if (!read_msg_inl(input, *reinterpret_cast<void**>(self + 0x20), sub_merge)) return false;
        if (consumed_end(input)) return true;
        continue;
    }
}

// 0x141e1e5f0 (442B)
extern "C" bool bnet_merge_141e1e5f0(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 0x08)) return false;
        continue;
    parse_f1:
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u;
        if (!*reinterpret_cast<void**>(self + 0x18)) {
            void* p = bnet_alloc(0x80, 0xb, kProtoFile, fnv_exact(kProtoFile), 0x25d2);
            *reinterpret_cast<void**>(self + 0x18) = p ? sub_ctor(p) : nullptr;
        }
        if (!read_msg_inl(input, *reinterpret_cast<void**>(self + 0x18), sub_merge)) return false;
        if (consumed_end(input)) return true;
        continue;
    }
}

// 0x141f183e0 (808B)
extern "C" bool bnet_merge_141f183e0(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x10) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; goto handle_unusual;
        case 5: if (tag == 0x2a) goto parse_f5; goto handle_unusual;
        case 6: if (tag == 0x32) goto parse_f6; goto handle_unusual;
        case 7: if (tag == 0x3a) goto parse_f7; goto handle_unusual;
        case 8: if (tag == 0x42) goto parse_f8; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 0x08)) return false;
        continue;
    parse_f1:
        if (!read_message_a(input, mut_sub_a(self))) return false;
        if (expect_tag_1(input, 0x10)) goto parse_f2;
        continue;
    parse_f2: {
        uint64_t v;
        bool* pf = reinterpret_cast<bool*>(self + 0x20);
        if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {
            v = *input->buffer++;
        } else if (!read_varint64_fb(input, &v)) {
            return false;
        }
        *pf = (v != 0);
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 2u;
    }
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        continue;
    parse_f3:
        if (!read_message_a(input, mut_sub_b(self))) return false;
        if (expect_tag_1(input, 0x22)) goto parse_f4;
        continue;
    parse_f4:
        if (!read_message_a(input, mut_sub_c(self))) return false;
        if (expect_tag_1(input, 0x2a)) goto parse_f5;
        continue;
    parse_f5:
        if (!read_message_a(input, mut_sub_d(self))) return false;
        if (expect_tag_1(input, 0x32)) goto parse_f6;
        continue;
    parse_f6:
        if (!read_message_a(input, mut_sub_e(self))) return false;
        if (expect_tag_1(input, 0x3a)) goto parse_f7;
        continue;
    parse_f7:
        if (!read_message_a(input, mut_sub_f(self))) return false;
        if (expect_tag_1(input, 0x42)) goto parse_f8;
        continue;
    parse_f8:
        if (!read_message_a(input, mut_sub_a(self))) return false;
        if (consumed_end(input)) return true;
        continue;
    }
}

// 0x141f3f060 (1232B)
extern "C" bool bnet_merge_141f3f060(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x08) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x10) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x25) goto parse_f4; goto handle_unusual;
        case 5: if (tag == 0x2d) goto parse_f5; goto handle_unusual;
        case 6: if (tag == 0x30) goto parse_f6; goto handle_unusual;
        case 7: if (tag == 0x3a) goto parse_f7; goto handle_unusual;
        case 8: if (tag == 0x42) goto parse_f8; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 0x08)) return false;
        continue;
    parse_f1:
        if (!read_v32_dir(input, reinterpret_cast<uint32_t*>(self + 0x18))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u;
        if (expect_tag_1(input, 0x10)) goto parse_f2;
        continue;
    parse_f2:
        if (!read_v32_dir(input, reinterpret_cast<uint32_t*>(self + 0x1c))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 2u;
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        continue;
    parse_f3:
        READ_STR_UTF8(0x20, 4u, 0x4fc)
        if (expect_tag_1(input, 0x25)) goto parse_f4;
        continue;
    parse_f4:
        if (!read_le32_fb(input, reinterpret_cast<uint32_t*>(self + 0x28))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 8u;
        if (expect_tag_1(input, 0x2d)) goto parse_f5;
        continue;
    parse_f5:
        if (!read_le32_fb(input, reinterpret_cast<uint32_t*>(self + 0x2c))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x10u;
        if (expect_tag_1(input, 0x30)) goto parse_f6;
        continue;
    parse_f6:
        if (!read_v32_dir(input, reinterpret_cast<uint32_t*>(self + 0x40))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x20u;
        if (expect_tag_1(input, 0x3a)) goto parse_f7;
        continue;
    parse_f7:
        if (!read_msg_inl(input, add_sub_a(self), sub_merge)) return false;
        if (expect_tag_1(input, 0x42)) goto parse_f8;
        continue;
    parse_f8:
        READ_STR_UTF8(0x38, 0x80u, 0x5b9)
        if (consumed_end(input)) return true;
        continue;
    }
}

// 0x141f3f7e0 (377B)
extern "C" bool bnet_merge_141f3f7e0(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 3: if (tag == 0x1a) goto parse_f3; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 0x08)) return false;
        continue;
    parse_f3:
        READ_STR_UTF8(0x18, 1u, 0x82b)
        if (consumed_end(input)) return true;
        continue;
    }
}
