// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 MergePartialFromCodedStream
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
extern "C" bool read_message(CodedInputStream* in, void* msg);
extern "C" bool read_message_b(CodedInputStream* in, void* msg);
extern "C" bool read_message_c(CodedInputStream* in, void* msg);
extern "C" bool read_string(CodedInputStream* in, BlzStr* out);
extern "C" bool read_bytes(CodedInputStream* in, BlzStr* out);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_varint64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool read_le32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool verify_utf8(const char* s, int len);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
extern "C" void* mut_sub_c(void* self);
extern BlzStr* const kEmptyString;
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

bool bnet_mp_1e46c90_b(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (!read_message(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        parse_f2:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (*reinterpret_cast<BlzStr**>(self + 0x20) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x11ae);
                *reinterpret_cast<BlzStr**>(self + 0x20) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_bytes(input, *reinterpret_cast<BlzStr**>(self + 0x20))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            goto handle_unusual;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x28) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x11fa);
                *reinterpret_cast<BlzStr**>(self + 0x28) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_bytes(input, *reinterpret_cast<BlzStr**>(self + 0x28))) return false;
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

bool bnet_mp_1ebfc10_b(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (!read_message(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        parse_f2:
            if (!read_message_b(input, mut_sub_b(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            goto handle_unusual;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x28) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0xec6);
                *reinterpret_cast<BlzStr**>(self + 0x28) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x28))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x28);
                const char* d = s->data;
                int sz = static_cast<int>(s->size);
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

bool bnet_mp_1f06a50_b(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (tag != 0xd) goto handle_unusual;
            {
                uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x18);
                if (!read_le32_fb(input, dst)) return false;
            }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x1u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x15) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag == 0x15) goto parse_f2;
            goto handle_unusual;
        parse_f2:
            {
                uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x1c);
                if (!read_le32_fb(input, dst)) return false;
            }
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            goto handle_unusual;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x20) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x109);
                *reinterpret_cast<BlzStr**>(self + 0x20) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_bytes(input, *reinterpret_cast<BlzStr**>(self + 0x20))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x22) { ++input->buffer; goto parse_f4; }
            continue;
        case 4:
            if (tag == 0x22) goto parse_f4;
            goto handle_unusual;
        parse_f4:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x8u;
            if (*reinterpret_cast<BlzStr**>(self + 0x28) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x155);
                *reinterpret_cast<BlzStr**>(self + 0x28) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x28))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x28);
                const char* d = s->data;
                int sz = static_cast<int>(s->size);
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

bool bnet_mp_1f0bd00_b(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (!read_message(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        parse_f2:
            if (!read_message_b(input, mut_sub_b(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            goto handle_unusual;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x28) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x82a);
                *reinterpret_cast<BlzStr**>(self + 0x28) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x28))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x28);
                const char* d = s->data;
                int sz = static_cast<int>(s->size);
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

bool bnet_mp_1f0bf10_b(uint8_t* self, CodedInputStream* input) noexcept {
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
            if (!read_message(input, mut_sub_a(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        parse_f2:
            if (!read_message_b(input, mut_sub_b(self))) return false;
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            goto handle_unusual;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x28) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x788);
                *reinterpret_cast<BlzStr**>(self + 0x28) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x28))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x28);
                const char* d = s->data;
                int sz = static_cast<int>(s->size);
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

bool bnet_mp_1f53950_b(uint8_t* self, CodedInputStream* input) noexcept {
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
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x136);
                *reinterpret_cast<BlzStr**>(self + 0x18) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x18))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x18);
                const char* d = s->data;
                int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x12) { ++input->buffer; goto parse_f2; }
            continue;
        case 2:
            if (tag == 0x12) goto parse_f2;
            goto handle_unusual;
        parse_f2:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x2u;
            if (*reinterpret_cast<BlzStr**>(self + 0x20) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x182);
                *reinterpret_cast<BlzStr**>(self + 0x20) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_string(input, *reinterpret_cast<BlzStr**>(self + 0x20))) return false;
            {
                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x20);
                const char* d = s->data;
                int sz = static_cast<int>(s->size);
                if (!verify_utf8(d, sz)) return false;
            }
            if (input->buffer < input->buffer_end && *input->buffer == 0x1a) { ++input->buffer; goto parse_f3; }
            continue;
        case 3:
            if (tag == 0x1a) goto parse_f3;
            goto handle_unusual;
        parse_f3:
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x4u;
            if (*reinterpret_cast<BlzStr**>(self + 0x28) == kEmptyString) {
                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x1ce);
                *reinterpret_cast<BlzStr**>(self + 0x28) = p ? new (p) BlzStr() : nullptr;
            }
            if (!read_bytes(input, *reinterpret_cast<BlzStr**>(self + 0x28))) return false;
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
