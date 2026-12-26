// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 MergePartialFromCodedStream (Wave 3)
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
extern "C" bool sub_merge_a(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_b(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_c(void* msg, CodedInputStream* in);
extern "C" bool read_string(CodedInputStream* in, BlzStr* out);
extern "C" bool read_bytes(CodedInputStream* in, BlzStr* out);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_varint64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool read_le32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool verify_utf8(const char* s, int len);
extern "C" int32_t push_limit(CodedInputStream* in, int32_t byte_limit);
extern "C" void pop_limit(CodedInputStream* in, int32_t limit);
extern "C" void unk_ctor(void* u);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
extern "C" void* mut_sub_c(void* self);
extern "C" void* mut_sub_d(void* self);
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

bool bw3_1de2010_a(uint8_t* self, CodedInputStream* input) noexcept {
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
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x7bc);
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
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        }
        }
    }
}

bool bw3_1df4a20_a(uint8_t* self, CodedInputStream* input) noexcept {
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
            {
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            uint8_t* sub_0 = *reinterpret_cast<uint8_t**>(self + 0x18);
            if (!sub_0) {
                void* p = bnet_alloc(0x30, 0xb, kProtoFile, fnv_exact(kProtoFile), 0x56f);
                if (p) {
                    sub_0 = static_cast<uint8_t*>(p);
                    *reinterpret_cast<const void**>(sub_0) = kSubVtblA;
                    unk_ctor(sub_0 + 8);
                    *reinterpret_cast<uint64_t*>(sub_0 + 0x18) = 0;
                    *reinterpret_cast<uint64_t*>(sub_0 + 0x20) = 0;
                    *reinterpret_cast<uint64_t*>(sub_0 + 0x10) = 0;
                } else { sub_0 = nullptr; }
                *reinterpret_cast<uint8_t**>(self + 0x18) = sub_0;
            }
            if (!read_msg_inl(input, sub_0, sub_merge_a)) return false;
            }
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

bool bw3_1e47700_a(uint8_t* self, CodedInputStream* input) noexcept {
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
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x1378);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_bytes(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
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

bool bw3_1e69380_a(uint8_t* self, CodedInputStream* input) noexcept {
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
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x2ae);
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
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        }
        }
    }
}

bool bw3_1ec0620_a(uint8_t* self, CodedInputStream* input) noexcept {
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
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0xc05);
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
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        }
        }
    }
}

bool bw3_21e8240_b(uint8_t* self, CodedInputStream* input) noexcept {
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
        parse_f1:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (*reinterpret_cast<BlzStr**>(self + 0x18) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x5db);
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
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x8)) return false;
            continue;
        }
        }
    }
}
