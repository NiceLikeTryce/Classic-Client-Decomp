// Battle.net protobuf MergePartialFromCodedStream wave 13
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /std:c++17)
#include <cstdint>
#include <cstddef>

inline void* operator new(size_t, void* p) noexcept { return p; }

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
    BlzStr(const char* s, size_t n) noexcept;
};

extern "C" uint32_t read_tag_fallback(CodedInputStream* in);
extern "C" bool skip_field(CodedInputStream* in, uint32_t tag, void* unknown);
extern "C" bool read_string(CodedInputStream* in, BlzStr* out);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_varint64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool read_le32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_le64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool verify_utf8(const char* s, int len);
extern "C" int32_t push_limit(CodedInputStream* in, int32_t byte_limit);
extern "C" void pop_limit(CodedInputStream* in, int32_t limit);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" bool sub_merge(void* msg, CodedInputStream* in);
extern "C" void* add_sub_a(void* self);
extern "C" void* add_sub_b(void* self);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
extern "C" void* mut_sub_c(void* self);
extern "C" void* mut_sub_d(void* self);
extern "C" void* mut_sub_e(void* self);
extern "C" void* mut_sub_f(void* self);
extern "C" bool read_sub_msg(CodedInputStream* in, void* msg);
extern "C" void unk_add_varint(void* unk, int32_t field, int64_t val);
extern "C" bool ext_parse_field(void* ext, uint32_t tag, CodedInputStream* in, const void* def, void* unk);
extern "C" const void* kDefMsg;
extern BlzStr* kEmptyString;
extern BlzStr* kDefaultStr;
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

static __forceinline bool expect_tag_2(CodedInputStream* in, uint8_t b0, uint8_t b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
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

static __forceinline bool read_v64(CodedInputStream* in, uint64_t* p) noexcept {
    if (in->buffer < in->buffer_end && static_cast<uint8_t>(*in->buffer) < 0x80) {
        *p = *in->buffer;
        in->buffer++;
        return true;
    }
    return read_varint64_fb(in, p);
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

static __forceinline uint32_t read_tag_2b_p(CodedInputStream* input, bool* fast) noexcept {
    const uint8_t* p = input->buffer;
    const uint8_t* end = input->buffer_end;
    if (p < end) {
        uint8_t b0 = *p;
        if (static_cast<int8_t>(b0) > 0) {
            input->buffer = p + 1;
            input->last_tag = b0;
            *fast = true;
            return b0;
        }
        if (p + 1 < end) {
            uint8_t b1 = p[1];
            if ((static_cast<uint32_t>(b0) & ~static_cast<uint32_t>(b1)) >= 0x80u) {
                uint32_t full = (static_cast<uint32_t>(b0) - 0x80u) + (static_cast<uint32_t>(b1) << 7);
                input->buffer = p + 2;
                input->last_tag = full;
                *fast = true;
                return full;
            }
        }
    }
    *fast = false;
    return 0;
}
#define READ_TAG_2B { bool _f; uint32_t _t = read_tag_2b_p(input, &_f); if (_f) { tag = _t; goto dispatch; } } { uint32_t raw_t = read_tag_fallback(input); input->last_tag = raw_t; tag = raw_t; if (raw_t - 1 >= 0x3fffu) goto handle_unusual; } dispatch:

#define READ_STR_UTF8_AT(H_OFF, OFF, BIT, LINE)                                            \
    *reinterpret_cast<uint32_t*>(self + (H_OFF)) |= (BIT);                                 \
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

// 1) 0x141ecf120 (1,280B): 8-field switch + extensions
extern "C" bool merge_141ecf120(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x09) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; goto handle_unusual;
        case 5: if (tag == 0x2a) goto parse_f5; goto handle_unusual;
        case 6: if (tag == 0x32) goto parse_f6; goto handle_unusual;
        case 7: if (tag == 0x38) goto parse_f7; goto handle_unusual;
        case 8: if (tag == 0x40) goto parse_f8; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (static_cast<uint32_t>(tag - 0x320) <= 0x1355fu) {
            if (!ext_parse_field(self + 8, tag, input, kDefMsg, self + 0x30)) return false;
            continue;
        }
        if (!skip_field(input, tag, self + 0x30)) return false;
        continue;
    parse_f1:
        if (!read_le64_fb(input, reinterpret_cast<uint64_t*>(self + 0x40))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 1u;
        if (expect_tag_1(input, 0x12)) goto parse_f2;
        continue;
    parse_f2:
        if (!read_sub_msg(input, mut_sub_a(self))) return false;
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        continue;
    parse_f3:
        if (!read_sub_msg(input, mut_sub_b(self))) return false;
        if (expect_tag_1(input, 0x22)) goto parse_f4;
        continue;
    parse_f4:
        READ_STR_UTF8_AT(0x38, 0x58, 8u, 0x207)
        if (expect_tag_1(input, 0x2a)) goto parse_f5;
        continue;
    parse_f5:
        READ_STR_UTF8_AT(0x38, 0x60, 0x10u, 0x253)
        if (expect_tag_1(input, 0x32)) goto parse_f6;
        continue;
    parse_f6:
        READ_STR_UTF8_AT(0x38, 0x68, 0x20u, 0x29f)
        if (expect_tag_1(input, 0x38)) goto parse_f7;
        continue;
    parse_f7:
        if (!read_v64(input, reinterpret_cast<uint64_t*>(self + 0x70))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 0x40u;
        if (expect_tag_1(input, 0x40)) goto parse_f8;
        continue;
    parse_f8:
        if (!read_v64(input, reinterpret_cast<uint64_t*>(self + 0x78))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 0x80u;
        if (consumed_end(input)) return true;
        continue;
    }
}

// 2) 0x141ecf620 (525B): 2-field + extensions
extern "C" bool merge_141ecf620(uint8_t* self, CodedInputStream* input) noexcept {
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
        if (static_cast<uint32_t>(tag - 0x320) <= 0x1355fu) {
            if (!ext_parse_field(self + 8, tag, input, kDefMsg, self + 0x30)) return false;
            continue;
        }
        if (!skip_field(input, tag, self + 0x30)) return false;
        continue;
    parse_f1:
        READ_STR_UTF8_AT(0x38, 0x40, 1u, 0x31f)
        if (expect_tag_1(input, 0x10)) goto parse_f2;
        continue;
    parse_f2:
        if (!read_v64(input, reinterpret_cast<uint64_t*>(self + 0x48))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 2u;
        if (consumed_end(input)) return true;
        continue;
    }
}

// 3) 0x141ea1e50 (1,805B): 2-byte-tag 10-field msg decoder
extern "C" bool merge_141ea1e50(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_2B
        switch (static_cast<int>(tag >> 3)) {
        case 2: if (tag == 0x12) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; goto handle_unusual;
        case 7: if (tag == 0x3a) goto parse_f7; goto handle_unusual;
        case 25: if (tag == 0xca) goto parse_f25; goto handle_unusual;
        case 26: if (tag == 0xd2) goto parse_f26; goto handle_unusual;
        case 27: if (tag == 0xda) goto parse_f27; goto handle_unusual;
        case 28: if (tag == 0xe2) goto parse_f28; goto handle_unusual;
        case 29: if (tag == 0xea) goto parse_f29; goto handle_unusual;
        case 30: if (tag == 0xf2) goto parse_f30; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f2:
        if (!read_sub_msg(input, mut_sub_a(self))) return false;
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        continue;
    parse_f3:
        if (!read_sub_msg(input, mut_sub_b(self))) return false;
        if (expect_tag_1(input, 0x22)) goto parse_f4;
        continue;
    parse_f4:
        if (!read_sub_msg(input, mut_sub_c(self))) return false;
        if (expect_tag_1(input, 0x3a)) goto parse_f7;
        continue;
    parse_f7:
        if (!read_sub_msg(input, mut_sub_d(self))) return false;
        if (expect_tag_2(input, 0xca, 1)) goto parse_f25;
        continue;
    parse_f25:
        if (!read_msg_inl(input, mut_sub_e(self))) return false;
        if (expect_tag_2(input, 0xd2, 1)) goto parse_f26;
        continue;
    parse_f26:
        if (!read_msg_inl(input, mut_sub_f(self))) return false;
        if (expect_tag_2(input, 0xda, 1)) goto parse_f27;
        continue;
    parse_f27:
        if (!read_msg_inl(input, mut_sub_e(self))) return false;
        if (expect_tag_2(input, 0xe2, 1)) goto parse_f28;
        continue;
    parse_f28:
        if (!read_msg_inl(input, mut_sub_f(self))) return false;
        if (expect_tag_2(input, 0xea, 1)) goto parse_f29;
        continue;
    parse_f29:
        if (!read_msg_inl(input, mut_sub_e(self))) return false;
        if (expect_tag_2(input, 0xf2, 1)) goto parse_f30;
        continue;
    parse_f30:
        if (!read_msg_inl(input, mut_sub_f(self))) return false;
        if (consumed_end(input)) return true;
        continue;
    }
}

static __forceinline bool read_bool_a(CodedInputStream* in, bool* out) noexcept {
    uint64_t v;
    if (!read_v64(in, &v)) return false;
    *out = (v != 0);
    return true;
}

// 4) 0x141f3e930 (1,836B): 10-field switch + inline enum + non-empty default str + ext
extern "C" bool merge_141f3e930(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x08) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x10) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; goto handle_unusual;
        case 6: if (tag == 0x30) goto parse_f6; goto handle_unusual;
        case 7: if (tag == 0x38) goto parse_f7; goto handle_unusual;
        case 8: if (tag == 0x42) goto parse_f8; goto handle_unusual;
        case 10: if (tag == 0x52) goto parse_f10; goto handle_unusual;
        case 11: if (tag == 0x5d) goto parse_f11; goto handle_unusual;
        case 13: if (tag == 0x68) goto parse_f13; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (static_cast<uint32_t>(tag - 0x320) <= 0x1355fu) {
            if (!ext_parse_field(self + 8, tag, input, kDefMsg, self + 0x30)) return false;
            continue;
        }
        if (!skip_field(input, tag, self + 0x30)) return false;
        continue;
    parse_f1:
        if (!read_v32(input, reinterpret_cast<uint32_t*>(self + 0x40))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 1u;
        if (expect_tag_1(input, 0x10)) goto parse_f2;
        continue;
    parse_f2:
        if (!read_v32(input, reinterpret_cast<uint32_t*>(self + 0x44))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 2u;
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        continue;
    parse_f3:
        if (!read_msg_inl(input, add_sub_a(self + 0x48))) return false;
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        if (expect_tag_1(input, 0x22)) goto parse_f4;
        continue;
    parse_f4:
        if (!read_msg_inl(input, add_sub_b(self + 0x60))) return false;
        if (expect_tag_1(input, 0x22)) goto parse_f4;
        if (expect_tag_1(input, 0x30)) goto parse_f6;
        continue;
    parse_f6:
        if (!read_v32(input, reinterpret_cast<uint32_t*>(self + 0x78))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 0x10u;
        if (expect_tag_1(input, 0x38)) goto parse_f7;
        continue;
    parse_f7: {
        uint32_t ev;
        if (!read_v32(input, &ev)) return false;
        switch (static_cast<int32_t>(ev)) {
        case 1: case 2: case 3: case 4:
            *reinterpret_cast<uint32_t*>(self + 0x38) |= 0x20u;
            *reinterpret_cast<int32_t*>(self + 0x7c) = static_cast<int32_t>(ev);
            break;
        default:
            unk_add_varint(self + 0x30, 7, static_cast<int64_t>(static_cast<int32_t>(ev)));
            break;
        }
        if (expect_tag_1(input, 0x42)) goto parse_f8;
        continue;
    }
    parse_f8:
        READ_STR_UTF8_AT(0x38, 0x80, 0x40u, 0x75f)
        if (expect_tag_1(input, 0x52)) goto parse_f10;
        continue;
    parse_f10: {
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 0x80u;
        BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x88);
        if (s == kDefaultStr) {
            void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x7ab);
            BlzStr* ns = static_cast<BlzStr*>(p);
            if (p) {
                new (ns) BlzStr(kDefaultStr->data, kDefaultStr->size);
            } else {
                ns = nullptr;
            }
            *reinterpret_cast<BlzStr**>(self + 0x88) = ns;
            s = ns;
        }
        if (!read_string(input, s)) return false;
        {
            BlzStr* s2 = *reinterpret_cast<BlzStr**>(self + 0x88);
            const char* d = s2->data;
            int sz = static_cast<int>(s2->size);
            if (!verify_utf8(d, sz)) return false;
        }
        if (expect_tag_1(input, 0x5d)) goto parse_f11;
        continue;
    }
    parse_f11:
        if (!read_le32_fb(input, reinterpret_cast<uint32_t*>(self + 0x90))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 0x100u;
        if (expect_tag_1(input, 0x68)) goto parse_f13;
        continue;
    parse_f13: {
        bool b;
        if (!read_bool_a(input, &b)) return false;
        *reinterpret_cast<uint32_t*>(self + 0x38) |= 0x200u;
        *reinterpret_cast<bool*>(self + 0x94) = b;
        if (consumed_end(input)) return true;
        continue;
    }
    }
}
