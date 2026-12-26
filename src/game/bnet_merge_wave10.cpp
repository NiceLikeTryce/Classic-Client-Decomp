// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 MergePartialFromCodedStream (Wave 10: MessageLite COS + Packed Repeated)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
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
};

struct RepeatedU32 {
    uint32_t* elements;
    int32_t current_size;
    int32_t total_size;
};

struct StringOutputStream {
    uint8_t opaque[16];
    StringOutputStream(BlzStr* s);
    ~StringOutputStream();
};

struct CodedOutputStream {
    uint8_t opaque[32];
    CodedOutputStream(StringOutputStream* s);
    ~CodedOutputStream();
};

extern "C" uint32_t read_tag_fallback(CodedInputStream* in);
extern "C" bool skip_field(CodedInputStream* in, uint32_t tag, void* unknown);
extern "C" bool skip_field_cos(CodedInputStream* in, uint32_t tag, CodedOutputStream* cos);
extern "C" bool read_message_a(CodedInputStream* in, void* msg);
extern "C" bool read_string(CodedInputStream* in, BlzStr* out);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_varint64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool verify_utf8(const char* s, int len);
extern "C" int32_t push_limit(CodedInputStream* in, int32_t byte_limit);
extern "C" void pop_limit(CodedInputStream* in, int32_t limit);
extern "C" int32_t bytes_until_limit(CodedInputStream* in);
extern "C" void rep_reserve(RepeatedU32* rep, int32_t new_size);
extern "C" bool read_rep_prim(int type, uint32_t tag, CodedInputStream* in, RepeatedU32* rep);
extern "C" bool read_packed_u32(CodedInputStream* in, RepeatedU32* rep);
extern "C" void unk_add_varint(void* unk, int field_number, uint64_t value);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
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

static __forceinline bool expect_tag_1(CodedInputStream* in, uint8_t tag) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == tag) {
        in->buffer += 1;
        return true;
    }
    return false;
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

static __forceinline uint32_t read_tag_inline(CodedInputStream* input) noexcept {
    if (input->buffer < input->buffer_end) {
        uint8_t v = *input->buffer;
        if (static_cast<int8_t>(v) > 0) {
            input->buffer++;
            return v;
        }
    }
    return read_tag_fallback(input);
}

static __forceinline bool read_v32(CodedInputStream* in, uint32_t* out) noexcept {
    if (in->buffer < in->buffer_end && static_cast<uint8_t>(*in->buffer) < 0x80) {
        *out = *in->buffer++;
        return true;
    }
    return read_varint32_fb(in, out);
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

static __forceinline bool read_bool_a(CodedInputStream* in, bool* out) noexcept {
    uint64_t v;
    if (in->buffer < in->buffer_end && static_cast<uint8_t>(*in->buffer) < 0x80) {
        v = *in->buffer++;
    } else if (!read_varint64_fb(in, &v)) {
        return false;
    }
    *out = (v != 0);
    return true;
}

#define READ_TAG_1B \
    if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) { \
        uint32_t v = *input->buffer++; input->last_tag = v; tag = v; goto dispatch; \
    } \
    { uint32_t raw_t = read_tag_fallback(input); input->last_tag = raw_t; tag = raw_t; if (raw_t - 1 >= 127) goto handle_unusual; } \
    dispatch:

#define READ_STR_COS(OFF, BIT, LINE) \
    *reinterpret_cast<uint32_t*>(self + 0x30) |= (BIT); \
    if (*reinterpret_cast<BlzStr**>(self + (OFF)) == kEmptyString) { \
        void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), (LINE)); \
        *reinterpret_cast<BlzStr**>(self + (OFF)) = p ? new (p) BlzStr() : nullptr; \
    } \
    if (!read_string(input, *reinterpret_cast<BlzStr**>(self + (OFF)))) return false;

#define READ_STR_UTF8(OFF, BIT, LINE) \
    *reinterpret_cast<uint32_t*>(self + 0x10) |= (BIT); \
    if (*reinterpret_cast<BlzStr**>(self + (OFF)) == kEmptyString) { \
        void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), (LINE)); \
        *reinterpret_cast<BlzStr**>(self + (OFF)) = p ? new (p) BlzStr() : nullptr; \
    } \
    if (!read_string(input, *reinterpret_cast<BlzStr**>(self + (OFF)))) return false; \
    { BlzStr* s = *reinterpret_cast<BlzStr**>(self + (OFF)); const char* d = s->data; int sz = static_cast<int>(s->size); if (!verify_utf8(d, sz)) return false; }

bool w10_3b3000(uint8_t* self, CodedInputStream* input) noexcept {
    StringOutputStream sos(reinterpret_cast<BlzStr*>(self + 8));
    CodedOutputStream cos(&sos);
    for (;;) {
        uint32_t tag = read_tag_inline(input);
        input->last_tag = tag;
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field_cos(input, tag, &cos)) return false;
    }
}

bool w10_3b30a0(uint8_t* self, CodedInputStream* input) noexcept {
    StringOutputStream sos(reinterpret_cast<BlzStr*>(self + 8));
    CodedOutputStream cos(&sos);
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field_cos(input, tag, &cos)) return false; continue;
    parse_f1: READ_STR_COS(0x38, 1u, 0x11cf) if (expect_tag_1(input, 0x12)) goto parse_f2; continue;
    parse_f2: READ_STR_COS(0x40, 2u, 0x121b) if (consumed_end(input)) return true; continue;
    }
}

bool w10_3b2d00(uint8_t* self, CodedInputStream* input) noexcept {
    StringOutputStream sos(reinterpret_cast<BlzStr*>(self + 8));
    CodedOutputStream cos(&sos);
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field_cos(input, tag, &cos)) return false; continue;
    parse_f1: READ_STR_COS(0x38, 1u, 0xb4c) if (expect_tag_1(input, 0x12)) goto parse_f2; continue;
    parse_f2: READ_STR_COS(0x40, 2u, 0xb98) if (expect_tag_1(input, 0x1a)) goto parse_f3; continue;
    parse_f3: READ_STR_COS(0x48, 4u, 0xbe4) if (consumed_end(input)) return true; continue;
    }
}

bool w10_3b27a0(uint8_t* self, CodedInputStream* input) noexcept {
    StringOutputStream sos(reinterpret_cast<BlzStr*>(self + 8));
    CodedOutputStream cos(&sos);
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field_cos(input, tag, &cos)) return false; continue;
    parse_f1: READ_STR_COS(0x38, 1u, 0x8b5) if (expect_tag_1(input, 0x12)) goto parse_f2; continue;
    parse_f2: READ_STR_COS(0x40, 2u, 0x901) if (expect_tag_1(input, 0x1a)) goto parse_f3; continue;
    parse_f3: if (!read_message_a(input, mut_sub_a(self))) return false; if (consumed_end(input)) return true; continue;
    }
}

bool w10_3b2a40(uint8_t* self, CodedInputStream* input) noexcept {
    StringOutputStream sos(reinterpret_cast<BlzStr*>(self + 8));
    CodedOutputStream cos(&sos);
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x08) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x10) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x18) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field_cos(input, tag, &cos)) return false; continue;
    parse_f1: if (!read_v32_dir(input, reinterpret_cast<uint32_t*>(self + 0x38))) return false; *reinterpret_cast<uint32_t*>(self + 0x30) |= 1u; if (expect_tag_1(input, 0x10)) goto parse_f2; continue;
    parse_f2: if (!read_v32_dir(input, reinterpret_cast<uint32_t*>(self + 0x3c))) return false; *reinterpret_cast<uint32_t*>(self + 0x30) |= 2u; if (expect_tag_1(input, 0x18)) goto parse_f3; continue;
    parse_f3: if (!read_v32_dir(input, reinterpret_cast<uint32_t*>(self + 0x48))) return false; *reinterpret_cast<uint32_t*>(self + 0x30) |= 4u; if (expect_tag_1(input, 0x22)) goto parse_f4; continue;
    parse_f4: READ_STR_COS(0x40, 8u, 0x9c2) if (consumed_end(input)) return true; continue;
    }
}

bool w10_3b1f00(uint8_t* self, CodedInputStream* input) noexcept {
    StringOutputStream sos(reinterpret_cast<BlzStr*>(self + 8));
    CodedOutputStream cos(&sos);
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; goto handle_unusual;
        case 5: if (tag == 0x28) goto parse_f5; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field_cos(input, tag, &cos)) return false; continue;
    parse_f1: READ_STR_COS(0x38, 1u, 0xc34) if (expect_tag_1(input, 0x12)) goto parse_f2; continue;
    parse_f2: READ_STR_COS(0x40, 2u, 0xc80) if (expect_tag_1(input, 0x1a)) goto parse_f3; continue;
    parse_f3: READ_STR_COS(0x48, 4u, 0xccc) if (expect_tag_1(input, 0x22)) goto parse_f4; continue;
    parse_f4: READ_STR_COS(0x50, 8u, 0xd18) if (expect_tag_1(input, 0x28)) goto parse_f5; continue;
    parse_f5: { uint32_t tmp; if (!read_v32(input, &tmp)) return false; *reinterpret_cast<uint32_t*>(self + 0x30) |= 0x10u; *reinterpret_cast<uint32_t*>(self + 0x58) = tmp; } if (consumed_end(input)) return true; continue;
    }
}

bool w10_1ed7150(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag != 0x0a) goto handle_unusual; if (!read_message_a(input, mut_sub_a(self))) return false; if (expect_tag_1(input, 0x12)) goto parse_f2; continue;
        case 2: if (tag != 0x12) goto handle_unusual;
        parse_f2: if (!read_message_a(input, mut_sub_b(self))) return false; if (expect_tag_1(input, 0x1a)) goto parse_f3_p; continue;
        case 3: if (tag == 0x1a) goto parse_f3_p; if (tag != 0x18) goto handle_unusual;
            if (!read_rep_prim(1, 0x1a, input, reinterpret_cast<RepeatedU32*>(self + 0x28))) return false;
            if (consumed_end(input)) return true; continue;
        parse_f3_p: {
            uint32_t length; if (!read_v32(input, &length)) return false;
            int32_t limit = push_limit(input, static_cast<int32_t>(length));
            while (bytes_until_limit(input) > 0) {
                uint32_t v; if (!read_v32(input, &v)) return false;
                RepeatedU32* r = reinterpret_cast<RepeatedU32*>(self + 0x28);
                if (r->current_size == r->total_size) rep_reserve(r, r->total_size + 1);
                r->elements[r->current_size] = v; r->current_size++;
            }
            pop_limit(input, limit);
        } if (consumed_end(input)) return true; continue;
        default: handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field(input, tag, self + 0x08)) return false; continue;
        }
    }
}

bool w10_1ea7130(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 2:
            if (tag != 0x12) goto handle_unusual;
            READ_STR_UTF8(0x18, 1u, 0x304)
            if (expect_tag_1(input, 0x22)) goto parse_f4p;
            continue;
        case 4:
            if (tag == 0x22) {
            parse_f4p:
                if (!read_packed_u32(input, reinterpret_cast<RepeatedU32*>(self + 0x20))) return false;
            } else if (tag == 0x20) {
                if (!read_rep_prim(1, 0x22, input, reinterpret_cast<RepeatedU32*>(self + 0x20))) return false;
            } else goto handle_unusual;
            if (expect_tag_1(input, 0x28)) goto parse_f5;
            continue;
        case 5:
            if (tag != 0x28) goto handle_unusual;
        parse_f5:
            { bool b; if (!read_bool_a(input, &b)) return false; *reinterpret_cast<uint32_t*>(self + 0x10) |= 4u; *reinterpret_cast<bool*>(self + 0x34) = b; }
            if (expect_tag_1(input, 0x30)) goto parse_f6;
            continue;
        case 6:
            if (tag != 0x30) goto handle_unusual;
        parse_f6:
            { bool b; if (!read_bool_a(input, &b)) return false; *reinterpret_cast<uint32_t*>(self + 0x10) |= 8u; *reinterpret_cast<bool*>(self + 0x35) = b; }
            if (expect_tag_1(input, 0x38)) goto parse_f7;
            continue;
        case 7:
            if (tag != 0x38) goto handle_unusual;
        parse_f7:
            if (!read_v32_dir(input, reinterpret_cast<uint32_t*>(self + 0x38))) return false;
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x10u;
            if (expect_tag_1(input, 0x4a)) goto parse_f9p;
            continue;
        case 9:
            if (tag == 0x4a) {
            parse_f9p:
                if (!read_packed_u32(input, reinterpret_cast<RepeatedU32*>(self + 0x40))) return false;
            } else if (tag == 0x48) {
                if (!read_rep_prim(1, 0x4a, input, reinterpret_cast<RepeatedU32*>(self + 0x40))) return false;
            } else goto handle_unusual;
            if (expect_tag_1(input, 0x52)) goto parse_f10p;
            continue;
        case 10:
            if (tag == 0x52) {
            parse_f10p:
                if (!read_packed_u32(input, reinterpret_cast<RepeatedU32*>(self + 0x58))) return false;
            } else if (tag == 0x50) {
                if (!read_rep_prim(1, 0x52, input, reinterpret_cast<RepeatedU32*>(self + 0x58))) return false;
            } else goto handle_unusual;
            if (expect_tag_1(input, 0x5a)) goto parse_f11p;
            continue;
        case 11:
            if (tag == 0x5a) {
            parse_f11p:
                if (!read_packed_u32(input, reinterpret_cast<RepeatedU32*>(self + 0x70))) return false;
            } else if (tag == 0x58) {
                if (!read_rep_prim(1, 0x5a, input, reinterpret_cast<RepeatedU32*>(self + 0x70))) return false;
            } else goto handle_unusual;
            if (consumed_end(input)) return true;
            continue;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7) == 4) return true;
            if (!skip_field(input, tag, self + 0x08)) return false;
            continue;
        }
    }
}

bool w10_1eadf40(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3p; if (tag == 0x18) goto parse_f3u; goto handle_unusual;
        case 4: if (tag == 0x20) goto parse_f4; goto handle_unusual;
        case 6: if (tag == 0x32) goto parse_f6; goto handle_unusual;
        case 7: if (tag == 0x3a) goto parse_f7; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field(input, tag, self + 0x08)) return false; continue;
    parse_f1: if (!read_message_a(input, mut_sub_a(self))) return false; if (expect_tag_1(input, 0x1a)) goto parse_f3p; continue;
    parse_f3p: if (!read_packed_u32(input, reinterpret_cast<RepeatedU32*>(self + 0x20))) return false; if (expect_tag_1(input, 0x20)) goto parse_f4; continue;
    parse_f3u: if (!read_rep_prim(1, 0x1a, input, reinterpret_cast<RepeatedU32*>(self + 0x20))) return false; if (expect_tag_1(input, 0x20)) goto parse_f4; continue;
    parse_f4: if (!read_v64_dir(input, reinterpret_cast<uint64_t*>(self + 0x38))) return false; *reinterpret_cast<uint32_t*>(self + 0x10) |= 4u; if (expect_tag_1(input, 0x32)) goto parse_f6; continue;
    parse_f6: READ_STR_UTF8(0x40, 8u, 0x5a5) if (expect_tag_1(input, 0x3a)) goto parse_f7; continue;
    parse_f7: READ_STR_UTF8(0x48, 0x10u, 0x5f1) if (consumed_end(input)) return true; continue;
    }
}

bool w10_1f17870(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x08) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x10) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x18) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x20) goto parse_f4; goto handle_unusual;
        case 5: if (tag == 0x2a) goto parse_f5; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field(input, tag, self + 0x08)) return false; continue;
    parse_f1: { uint32_t tmp; if (!read_v32(input, &tmp)) return false; int ev = static_cast<int>(tmp); switch (ev) { case 1: case 2: *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u; *reinterpret_cast<int*>(self + 0x18) = ev; break; default: unk_add_varint(self + 0x08, 1, static_cast<uint64_t>(static_cast<int64_t>(ev))); break; } } if (expect_tag_1(input, 0x10)) goto parse_f2; continue;
    parse_f2: { bool b; if (!read_bool_a(input, &b)) return false; *reinterpret_cast<uint32_t*>(self + 0x10) |= 2u; *reinterpret_cast<bool*>(self + 0x1c) = b; } if (expect_tag_1(input, 0x18)) goto parse_f3; continue;
    parse_f3: { bool b; if (!read_bool_a(input, &b)) return false; *reinterpret_cast<uint32_t*>(self + 0x10) |= 4u; *reinterpret_cast<bool*>(self + 0x1d) = b; } if (expect_tag_1(input, 0x20)) goto parse_f4; continue;
    parse_f4: { bool b; if (!read_bool_a(input, &b)) return false; *reinterpret_cast<uint32_t*>(self + 0x10) |= 8u; *reinterpret_cast<bool*>(self + 0x1e) = b; } if (expect_tag_1(input, 0x2a)) goto parse_f5; continue;
    parse_f5: READ_STR_UTF8(0x20, 0x10u, 0x51e) if (consumed_end(input)) return true; continue;
    }
}

bool w10_1dcf450(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 2: if (tag == 0x10) goto parse_f2; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field(input, tag, self + 0x08)) return false; continue;
    parse_f2: if (!read_v64_dir(input, reinterpret_cast<uint64_t*>(self + 0x18))) return false; *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u; if (expect_tag_1(input, 0x22)) goto parse_f4; continue;
    parse_f4: READ_STR_UTF8(0x20, 2u, 0xb0d) if (consumed_end(input)) return true; continue;
    }
}

bool w10_1db2ee0(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x10) goto parse_f2; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field(input, tag, self + 0x08)) return false; continue;
    parse_f1: READ_STR_UTF8(0x18, 1u, 0x23e7) if (expect_tag_1(input, 0x10)) goto parse_f2; continue;
    parse_f2: if (!read_v32_dir(input, reinterpret_cast<uint32_t*>(self + 0x20))) return false; *reinterpret_cast<uint32_t*>(self + 0x10) |= 2u; if (consumed_end(input)) return true; continue;
    }
}

bool w10_1e204b0(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x0a) goto parse_f1; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; break;
        default: break;
        }
    handle_unusual: if (tag == 0 || (tag & 7) == 4) return true; if (!skip_field(input, tag, self + 0x08)) return false; continue;
    parse_f1: if (!read_message_a(input, mut_sub_a(self))) return false; if (expect_tag_1(input, 0x1a)) goto parse_f3; continue;
    parse_f3: READ_STR_UTF8(0x20, 2u, 0x2f4f) if (consumed_end(input)) return true; continue;
    }
}
