// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 MergePartialFromCodedStream (Wave 4)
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

bool bw4_1589700_m2(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (tag == 0x8) goto parse_f1;
            break;
        case 2:
            if (tag == 0x12) goto parse_f2;
            break;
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
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x28); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0xe8);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            if (!read_msg_inl_v2(input, mut_sub_a(self), sub_merge_a)) return false;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1d90df0_m2(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (tag == 0x10) goto parse_f2;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f1:
            if (!read_msg_inl_v2(input, mut_sub_a(self), sub_merge_a)) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x10) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x20); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1db1f90_m7(uint8_t* self, CodedInputStream* input) noexcept {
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
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x1eab);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x10) { ++input->buffer; goto parse_f2; }
            continue;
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
        parse_f2:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x28); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x20) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x1f0f);
                *reinterpret_cast<BlzStr**>(self + 0x20) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x20))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x20);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1e1f7a0_m2(uint8_t* self, CodedInputStream* input) noexcept {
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
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x3d14);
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
            if (!read_msg_inl_v2(input, mut_sub_a(self), sub_merge_a)) return false;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1e228a0_m2(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (tag == 0x10) goto parse_f2;
            break;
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
            if (input->buffer < input->buffer_end && *input->buffer == 0x10) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x20); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            if (!read_msg_inl_v2(input, mut_sub_b(self), sub_merge_a)) return false;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1e688b0_m2(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (tag == 0x10) goto parse_f2;
            break;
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
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x2fe);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x10) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x20); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x18) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x24); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1e68af0_m2(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (tag == 0x10) goto parse_f2;
            break;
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
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x22e);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x10) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x20); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x18) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x24); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1e71ad0_m2(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (tag == 0x10) goto parse_f2;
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
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x4c6);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x10) { ++input->buffer; goto parse_f2; }
            continue;
        parse_f2:
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x20); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1e71ea0_m2(uint8_t* self, CodedInputStream* input) noexcept {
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
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x620);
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
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (*reinterpret_cast<BlzStr**>(self + 0x20) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x66c);
                *reinterpret_cast<BlzStr**>(self + 0x20) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_bytes(input, *reinterpret_cast<BlzStr**>(self + 0x20))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x18) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            { uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x28); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint64_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint64_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_1f259f0_m7(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (tag != 0x8) goto handle_unusual;
            { uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x20); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) { uint32_t v = *input->buffer; *dst = v; input->buffer++; } else if (!read_varint32_fb(input, dst)) return false; }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag == 0x12) goto parse_f2;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f2:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x8cd);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data; int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (consumed_end(input)) return true;
            continue;
        }
    }
}

bool bw4_2243690_m6(uint8_t* self, CodedInputStream* input) noexcept {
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
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x12a3);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            goto handle_unusual;
        case 4:
            if (tag == 0x22) goto parse_f4;
            break;
        default:
            break;
        }
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        parse_f2:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (*reinterpret_cast<BlzStr**>(self + 0x20) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x12ef);
                *reinterpret_cast<BlzStr**>(self + 0x20) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x20))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x28) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x133b);
                *reinterpret_cast<BlzStr**>(self + 0x28) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x28))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x22) { ++input->buffer; goto parse_f4; }
            continue;
        parse_f4:
            if (!read_msg_inl(input, mut_sub_a(self), sub_merge_a)) return false;
            if (consumed_end(input)) return true;
            continue;
        }
    }
}
