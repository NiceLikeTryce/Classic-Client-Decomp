// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 MergePartialFromCodedStream (Wave 5)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

inline void* operator new(size_t, void* p) noexcept { return p; }

struct CodedInputStream {
    uint8_t pad0[8];
    const uint8_t* buffer;           // +0x08
    const uint8_t* buffer_end;       // +0x10
    uint32_t total_bytes_read;       // +0x18
    uint32_t pad1c;
    uint32_t last_tag;               // +0x20
    bool legitimate_message_end;     // +0x24
    uint8_t pad25[3];
    int32_t current_limit;           // +0x28
    int32_t buffer_size_after_limit; // +0x2c
    int32_t total_bytes_limit;       // +0x30
    int32_t pad34;
    int32_t recursion_depth;         // +0x38
    int32_t recursion_limit;         // +0x3c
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
extern "C" bool read_message_b(CodedInputStream* in, void* msg);
extern "C" bool read_message_c(CodedInputStream* in, void* msg);
extern "C" bool read_message_d(CodedInputStream* in, void* msg);
extern "C" bool read_message_e(CodedInputStream* in, void* msg);
extern "C" bool read_message_f(CodedInputStream* in, void* msg);
extern "C" bool sub_merge_a(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_b(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_c(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_d(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_e(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_f(void* msg, CodedInputStream* in);
extern "C" void sub_init_a(void* msg);
extern "C" void sub_init_b(void* msg);
extern "C" bool read_string(CodedInputStream* in, BlzStr* out);
extern "C" bool read_bytes(CodedInputStream* in, BlzStr* out);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_varint64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool read_le32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_le64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool verify_utf8(const char* s, int len);
extern "C" int32_t push_limit(CodedInputStream* in, int32_t byte_limit);
extern "C" void pop_limit(CodedInputStream* in, int32_t limit);
extern "C" void unk_ctor(void* u);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
extern "C" void* mut_sub_c(void* self);
extern "C" void* mut_sub_d(void* self);
extern "C" void* mut_sub_e(void* self);
extern "C" void* mut_sub_f(void* self);
extern BlzStr* const kEmptyString;
extern void* const kSubVtblA[];
extern void* const kSubVtblB[];
extern void* const kSubVtblC[];
extern const char kProtoFile[] = "D:\\BuildServer\\WoW\\1\\work\\Build\\Source\\External\\Battle.net\\generated\\bgs.pb.cc";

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

static __forceinline bool consumed_end(CodedInputStream* input) noexcept {
    if (input->buffer == input->buffer_end &&
        (input->buffer_size_after_limit != 0 || input->total_bytes_read == static_cast<uint32_t>(input->current_limit))) {
        input->last_tag = 0;
        input->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool read_msg_inl(CodedInputStream* input, void* msg, bool (*merge_fn)(void*, CodedInputStream*)) noexcept {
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

static __forceinline bool read_msg_inl_v2(CodedInputStream* input, void* msg, bool (*merge_fn)(void*, CodedInputStream*)) noexcept {
    uint32_t length;
    if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {
        uint32_t v = *input->buffer;
        length = v;
        input->buffer++;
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

static __forceinline bool expect_tag_pt(CodedInputStream* in, uint8_t tag) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == tag) { in->buffer += 1; return true; }
    return false;
}

bool bw6b_1dce1b0_v0_m1(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 5:
            if (tag == 0x2a) goto parse_f5;
            break;
        case 6:
            if (tag == 0x32) goto parse_f6;
            break;
        case 7:
            if (tag == 0x3a) goto parse_f7;
            break;
        case 8:
            if (tag == 0x40) goto parse_f8;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f5:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0xc68);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x32) { ++input->buffer; goto parse_f6; }
            continue;
        parse_f6:
            if (!read_msg_inl_v2(input, mut_sub_a(self + 0x20), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0x32)) goto parse_f6; if (expect_tag_pt(input, 0x3a)) goto parse_f7;
            continue;
        parse_f7:
            if (!read_message_a(input, mut_sub_b(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x40) { ++input->buffer; goto parse_f8; }
            continue;
        parse_f8:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x40); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x8u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw6b_1dec890_v0_m1(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag == 0xa) goto parse_f1;
            break;
        case 2:
            if (tag == 0x12) goto parse_f2;
            break;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            break;
        case 4:
            if (tag == 0x22) goto parse_f4;
            break;
        case 5:
            if (tag == 0x2a) goto parse_f5;
            break;
        case 6:
            if (tag == 0x30) goto parse_f6;
            break;
        case 7:
            if (tag == 0x38) goto parse_f7;
            break;
        case 8:
            if (tag == 0x40) goto parse_f8;
            break;
        case 9:
            if (tag == 0x48) goto parse_f9;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f1:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x7ce);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            if (!read_message_a(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            if (!read_message_b(input, mut_sub_b(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x22) { ++input->buffer; goto parse_f4; }
            continue;
        parse_f4:
            if (!read_message_c(input, mut_sub_c(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x2a) { ++input->buffer; goto parse_f5; }
            continue;
        parse_f5:
            if (!read_msg_inl_v2(input, mut_sub_d(self + 0x38), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0x2a)) goto parse_f5; if (expect_tag_pt(input, 0x30)) goto parse_f6;
            continue;
        parse_f6:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x50); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x20u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x38) { ++input->buffer; goto parse_f7; }
            continue;
        parse_f7:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x54); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x40u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x40) { ++input->buffer; goto parse_f8; }
            continue;
        parse_f8:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x58); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x80u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x48) { ++input->buffer; goto parse_f9; }
            continue;
        parse_f9:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x60); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x100u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw6b_1decd70_v0_m1(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag == 0xa) goto parse_f1;
            break;
        case 2:
            if (tag == 0x12) goto parse_f2;
            break;
        case 3:
            if (tag == 0x18) goto parse_f3;
            break;
        case 4:
            if (tag == 0x20) goto parse_f4;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f1:
            if (!read_message_a(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            if (!read_msg_inl_v2(input, mut_sub_b(self + 0x20), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0x12)) goto parse_f2; if (expect_tag_pt(input, 0x18)) goto parse_f3;
            continue;
        parse_f3:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x40); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x20) { ++input->buffer; goto parse_f4; }
            continue;
        parse_f4:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x38); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x8u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw6b_1e60130_v0_m6(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag == 0xa) goto parse_f1;
            goto handle_unusual;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        case 3:
            if (tag == 0x18) goto parse_f3;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f1:
            if (!read_message_a(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            if (!read_msg_inl_v2(input, mut_sub_b(self + 0x20), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0x12)) goto parse_f2; if (expect_tag_pt(input, 0x18)) goto parse_f3;
            continue;
        parse_f3:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x38); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw6b_1e6bbc0_v0_m6(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag == 0xa) goto parse_f1;
            goto handle_unusual;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f1:
            if (!read_message_a(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            if (!read_msg_inl_v2(input, mut_sub_b(self + 0x20), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0x12)) goto parse_f2; if (expect_tag_pt(input, 0x1a)) goto parse_f3;
            continue;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x38) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x1ae);
                *reinterpret_cast<BlzStr**>(self + 0x38) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x38))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x38);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw6b_1ebe280_v0_m6(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag == 0xa) goto parse_f1;
            goto handle_unusual;
        case 2:
            if (tag == 0x10) goto parse_f2;
            goto handle_unusual;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f1:
            if (!read_msg_inl_v2(input, mut_sub_a(self + 0x18), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0xa)) goto parse_f1; if (expect_tag_pt(input, 0x10)) goto parse_f2;
            continue;
        parse_f2:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x30); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            if (!read_message_a(input, mut_sub_b(self))) return false;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw6b_1ee5320_v0_m5(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag != 0xa) goto handle_unusual;
            if (!read_message_a(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag != 0x12) goto handle_unusual;
        parse_f2:
            if (!read_message_b(input, mut_sub_b(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        case 3:
            if (tag != 0x1a) goto handle_unusual;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x28) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x3cf);
                *reinterpret_cast<BlzStr**>(self + 0x28) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x28))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x28);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x22) { ++input->buffer; goto parse_f4; }
            continue;
        case 4:
            if (tag != 0x22) goto handle_unusual;
        parse_f4:
            if (!read_msg_inl(input, mut_sub_c(self + 0x30), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0x22)) goto parse_f4; if (expect_tag_pt(input, 0x2a)) goto parse_f5;
            continue;
        case 5:
            if (tag != 0x2a) goto handle_unusual;
        parse_f5:
            if (!read_message_c(input, mut_sub_d(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x32) { ++input->buffer; goto parse_f6; }
            continue;
        case 6:
            if (tag != 0x32) goto handle_unusual;
        parse_f6:
            if (!read_message_d(input, mut_sub_e(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x3a) { ++input->buffer; goto parse_f7; }
            continue;
        case 7:
            if (tag != 0x3a) goto handle_unusual;
        parse_f7:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x40u;
            if (*reinterpret_cast<BlzStr**>(self + 0x58) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x48b);
                *reinterpret_cast<BlzStr**>(self + 0x58) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x58))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x58);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x42) { ++input->buffer; goto parse_f8; }
            continue;
        case 8:
            if (tag != 0x42) goto handle_unusual;
        parse_f8:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x80u;
            if (*reinterpret_cast<BlzStr**>(self + 0x60) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x4d7);
                *reinterpret_cast<BlzStr**>(self + 0x60) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x60))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x60);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x52) { ++input->buffer; goto parse_f10; }
            continue;
        case 10:
            if (tag != 0x52) goto handle_unusual;
        parse_f10:
            if (!read_message_e(input, mut_sub_f(self))) return false;
            if (consumed_end(input)) return true;
            continue;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        }
        }
    }
}

bool bw6b_1f0b800_v0_m5(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag != 0xa) goto handle_unusual;
        parse_f1:
            if (!read_msg_inl(input, mut_sub_a(self + 0x18), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0xa)) goto parse_f1; if (expect_tag_pt(input, 0x12)) goto parse_f2;
            continue;
        case 2:
            if (tag != 0x12) goto handle_unusual;
        parse_f2:
            if (!read_message_a(input, mut_sub_b(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        case 3:
            if (tag != 0x1a) goto handle_unusual;
        parse_f3:
            if (!read_message_b(input, mut_sub_c(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x22) { ++input->buffer; goto parse_f4; }
            continue;
        case 4:
            if (tag != 0x22) goto handle_unusual;
        parse_f4:
            if (!read_message_c(input, mut_sub_d(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x2d) { ++input->buffer; goto parse_f5; }
            continue;
        case 5:
            if (tag != 0x2d) goto handle_unusual;
        parse_f5:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x50); if (!read_le32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x10u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x32) { ++input->buffer; goto parse_f6; }
            continue;
        case 6:
            if (tag != 0x32) goto handle_unusual;
        parse_f6:
            if (!read_msg_inl(input, mut_sub_e(self), sub_merge_b)) return false;
            if (consumed_end(input)) return true;
            continue;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        }
        }
    }
}

bool bw6b_1f0c990_v0_m6(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag == 0xa) goto parse_f1;
            goto handle_unusual;
        case 2:
            if (tag == 0x15) goto parse_f2;
            goto handle_unusual;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f1:
            if (!read_msg_inl_v2(input, mut_sub_a(self + 0x18), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0xa)) goto parse_f1; if (expect_tag_pt(input, 0x15)) goto parse_f2;
            continue;
        parse_f2:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x38); if (!read_le32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            if (!read_message_a(input, mut_sub_b(self))) return false;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw6b_2243df0_v0_m6(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {
            uint32_t v = *input->buffer++;
            input->last_tag = v;
            tag = v;
            goto dispatch;
        }
        {
            uint32_t raw_t = read_tag_fallback(input);
            input->last_tag = raw_t;
            tag = raw_t;
            if (raw_t - 1 >= 127) goto handle_unusual;
        }
    dispatch:
        {
        int fn = static_cast<int>(tag >> 3);
        switch (fn) {
        case 1:
            if (tag == 0xa) goto parse_f1;
            goto handle_unusual;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f1:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x120c);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            if (!read_msg_inl_v2(input, mut_sub_a(self + 0x20), sub_merge_a)) return false;
            if (expect_tag_pt(input, 0x12)) goto parse_f2; if (expect_tag_pt(input, 0x1a)) goto parse_f3;
            continue;
        parse_f3:
            if (!read_msg_inl_v2(input, mut_sub_b(self), sub_merge_b)) return false;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}
