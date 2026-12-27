// Battle.net protobuf MergePartialFromCodedStream wave 12 (7 exact whales = 6,514B)
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /std:c++17)
#include <cstdint>
#include <cstddef>
#include <cstring>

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

struct SubUnk {
    void** vtbl;
    uint8_t unk[8];
    int32_t has;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1c;
    uint64_t f20;
    SubUnk() noexcept;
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
extern "C" int32_t bytes_until_limit(CodedInputStream* in);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* unk_ctor(void* unk);
extern "C" void* sub_ctor(void* p);
extern "C" bool sub_merge(void* msg, CodedInputStream* in);
extern "C" void* add_sub_a(void* self);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
extern "C" bool read_sub_msg(CodedInputStream* in, void* msg);
extern "C" bool read_packed_float(CodedInputStream* in, void* rep);
extern "C" bool read_rep_prim(int type, uint32_t tag, CodedInputStream* in, void* rep);
extern "C" void rep_reserve(RepeatedU32* rep, int32_t new_size);
extern "C" void rep_str_reserve(void* rep, int32_t new_size);
extern "C" BlzStr* rep_str_alloc(void);
extern "C" bool read_packed_u32(CodedInputStream* in, void* rep);
extern "C" bool is_valid_enum(int32_t v);
extern "C" void unk_add_varint(void* unk, int32_t field, int64_t val);
extern "C" bool ext_parse_field(void* ext, uint32_t tag, CodedInputStream* in, const void* def, void* unk);
extern "C" void* kSubVtbl[];
extern "C" const void* kDefMsg;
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

#define READ_STR_UTF8(OFF, BIT, LINE)                                                      \
    *reinterpret_cast<uint32_t*>(self + 0x38) |= (BIT);                                    \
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

// 1) 0x141f18110 (449B)
extern "C" bool merge_141f18110(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0a) goto parse_f1;
            goto handle_unusual;
        case 2:
            if (tag == 0x15) goto parse_f2;
            if (tag == 0x12) goto parse_f2_packed;
            break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f1:
        if (!read_msg_inl(input, add_sub_a(self))) return false;
        if (expect_tag_1(input, 0x15)) goto parse_f2;
        continue;
    parse_f2_packed:
        if (!read_packed_float(input, self + 0x20)) return false;
        goto after_f2;
    parse_f2:
        if (!read_rep_prim(1, 0x15, input, self + 0x20)) return false;
    after_f2:
        if (input->buffer < input->buffer_end) {
            if (*input->buffer == 0x15) {
                input->buffer++;
                goto parse_f2;
            }
            continue;
        }
        if (consumed_end(input)) return true;
        continue;
    }
}

// 2) 0x141f02e40 (452B)
extern "C" bool merge_141f02e40(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1:
            if (tag == 0x0a) goto parse_f1;
            break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f1: {
        void* sub;
        if (*reinterpret_cast<uint32_t*>(self + 0x20) != 1) {
            *reinterpret_cast<uint32_t*>(self + 0x20) = 1;
            void* mem = bnet_alloc(0x28, 0xb, kProtoFile, fnv_exact(kProtoFile), 0x24d);
            sub = mem ? sub_ctor(mem) : nullptr;
            *reinterpret_cast<void**>(self + 0x18) = sub;
        } else {
            sub = *reinterpret_cast<void**>(self + 0x18);
        }
        if (!read_msg_inl(input, sub)) return false;
        if (consumed_end(input)) return true;
        continue;
    }
    }
}

// 3) 0x141db2240 (481B)
extern "C" bool merge_141db2240(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 8:
            if (tag == 0x42) goto parse_f8;
            break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f8: {
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u;
        SubUnk* sub = *reinterpret_cast<SubUnk**>(self + 0x18);
        if (!sub) {
            void* mem = bnet_alloc(0x28, 0xb, kProtoFile, fnv_exact(kProtoFile), 0x1e63);
            if (mem) {
                SubUnk* u = static_cast<SubUnk*>(mem);
                u->vtbl = kSubVtbl;
                unk_ctor(u->unk);
                u->f14 = 0; u->f18 = 0; u->f1c = 0; u->f20 = 0;
                std::memset(&u->has, 0, 4);
                sub = u;
            } else {
                sub = nullptr;
            }
            *reinterpret_cast<SubUnk**>(self + 0x18) = sub;
        }
        if (!read_msg_inl(input, sub)) return false;
        if (consumed_end(input)) return true;
        continue;
    }
    }
}

struct RepeatedPtr {
    BlzStr** elements;
    int32_t current_size;
    int32_t allocated_size;
    int32_t total_size;
};

static __forceinline bool read_bool_a(CodedInputStream* in, bool* out) noexcept {
    uint64_t v;
    if (!read_v64(in, &v)) return false;
    *out = (v != 0);
    return true;
}

static __forceinline bool read_enum_val(CodedInputStream* in, int32_t* out) noexcept {
    uint32_t v;
    if (!read_v32(in, &v)) return false;
    *out = static_cast<int32_t>(v);
    return true;
}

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

// 6) 0x141ea6be0 (1,352B)
extern "C" bool merge_141ea6be0(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x08) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4_p; if (tag == 0x20) goto parse_f4; goto handle_unusual;
        case 5: if (tag == 0x28) goto parse_f5; goto handle_unusual;
        case 6: if (tag == 0x30) goto parse_f6; goto handle_unusual;
        case 7: if (tag == 0x38) goto parse_f7; goto handle_unusual;
        case 9: if (tag == 0x4a) goto parse_f9_p; if (tag == 0x48) goto parse_f9; goto handle_unusual;
        case 10: if (tag == 0x52) goto parse_f10_p; if (tag == 0x50) goto parse_f10; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f1:
        if (!read_v32(input, reinterpret_cast<uint32_t*>(self + 0x4c))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u;
        if (expect_tag_1(input, 0x12)) goto parse_f2;
        continue;
    parse_f2:
        READ_STR_UTF8_AT(0x10, 0x18, 2u, 0x1dc)
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        continue;
    parse_f3: {
        RepeatedPtr* r = reinterpret_cast<RepeatedPtr*>(self + 0x20);
        BlzStr* s;
        if (r->current_size < r->allocated_size) {
            s = r->elements[r->current_size++];
        } else {
            if (r->allocated_size == r->total_size) rep_str_reserve(r, r->total_size + 1);
            BlzStr* ns = rep_str_alloc();
            r->allocated_size++;
            r->elements[r->current_size] = ns;
            r->current_size++;
            s = ns;
        }
        if (!read_string(input, s)) return false;
        BlzStr* s2 = r->elements[r->current_size - 1];
        if (!verify_utf8(s2->data, static_cast<int>(s2->size))) return false;
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        if (expect_tag_1(input, 0x22)) goto parse_f4_p;
        continue;
    }
    parse_f4_p:
        if (!read_packed_u32(input, self + 0x38)) return false;
        goto after_f4;
    parse_f4:
        if (!read_rep_prim(1, 0x22, input, self + 0x38)) return false;
    after_f4:
        if (expect_tag_1(input, 0x28)) goto parse_f5;
        continue;
    parse_f5: {
        bool v;
        if (!read_bool_a(input, &v)) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x10u;
        *reinterpret_cast<bool*>(self + 0x50) = v;
        if (expect_tag_1(input, 0x30)) goto parse_f6;
        continue;
    }
    parse_f6: {
        bool v;
        if (!read_bool_a(input, &v)) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x20u;
        *reinterpret_cast<bool*>(self + 0x51) = v;
        if (expect_tag_1(input, 0x38)) goto parse_f7;
        continue;
    }
    parse_f7:
        if (!read_v32(input, reinterpret_cast<uint32_t*>(self + 0x84))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x40u;
        if (expect_tag_1(input, 0x4a)) goto parse_f9_p;
        continue;
    parse_f9_p:
        if (!read_packed_u32(input, self + 0x58)) return false;
        goto after_f9;
    parse_f9:
        if (!read_rep_prim(1, 0x4a, input, self + 0x58)) return false;
    after_f9:
        if (expect_tag_1(input, 0x52)) goto parse_f10_p;
        continue;
    parse_f10_p:
        if (!read_packed_u32(input, self + 0x70)) return false;
        goto after_f10;
    parse_f10:
        if (!read_rep_prim(1, 0x52, input, self + 0x70)) return false;
    after_f10:
        if (consumed_end(input)) return true;
        continue;
    }
}

// 7) 0x141dd0100 (1,300B)
extern "C" bool merge_141dd0100(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x08) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; goto handle_unusual;
        case 5: if (tag == 0x2a) goto parse_f5; goto handle_unusual;
        case 6: if (tag == 0x30) goto parse_f6; goto handle_unusual;
        case 7: if (tag == 0x38) goto parse_f7; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f1:
        if (!read_v64(input, reinterpret_cast<uint64_t*>(self + 0x18))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u;
        if (expect_tag_1(input, 0x12)) goto parse_f2;
        continue;
    parse_f2:
        if (!read_msg_inl(input, add_sub_a(self + 0x20))) return false;
        if (expect_tag_1(input, 0x12)) goto parse_f2;
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        continue;
    parse_f3:
        READ_STR_UTF8_AT(0x10, 0x38, 4u, 0x1151)
        if (expect_tag_1(input, 0x22)) goto parse_f4;
        continue;
    parse_f4:
        READ_STR_UTF8_AT(0x10, 0x40, 8u, 0x119d)
        if (expect_tag_1(input, 0x2a)) goto parse_f5;
        continue;
    parse_f5:
        if (!read_sub_msg(input, mut_sub_a(self))) return false;
        if (expect_tag_1(input, 0x30)) goto parse_f6;
        continue;
    parse_f6: {
        bool v;
        if (!read_bool_a(input, &v)) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x20u;
        *reinterpret_cast<bool*>(self + 0x50) = v;
        if (expect_tag_1(input, 0x38)) goto parse_f7;
        continue;
    }
    parse_f7: {
        int32_t ev;
        if (!read_enum_val(input, &ev)) return false;
        if (is_valid_enum(ev)) {
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x40u;
            *reinterpret_cast<int32_t*>(self + 0x54) = ev;
        } else {
            unk_add_varint(self + 8, 7, static_cast<int64_t>(ev));
        }
        if (consumed_end(input)) return true;
        continue;
    }
    }
}

// Helper for repeated string push (matches 0x141ea6be0 & 0x141f18aa0)
static __forceinline BlzStr* rep_str_add_inl(RepeatedPtr* r) noexcept {
    if (r->current_size < r->allocated_size) {
        return r->elements[r->current_size++];
    }
    if (r->allocated_size == r->total_size) rep_str_reserve(r, r->total_size + 1);
    BlzStr* ns = rep_str_alloc();
    r->allocated_size++;
    r->elements[r->current_size] = ns;
    r->current_size++;
    return ns;
}

#define READ_TAG_2B                                                                        \
    if (input->buffer < input->buffer_end) {                                               \
        const uint8_t* p = input->buffer;                                                  \
        uint32_t v = *p;                                                                   \
        if (static_cast<int8_t>(v) > 0) {                                                  \
            input->last_tag = v;                                                           \
            input->buffer = p + 1;                                                         \
            tag = v;                                                                       \
            goto dispatch;                                                                 \
        }                                                                                  \
        if (p + 1 < input->buffer_end) {                                                   \
            uint32_t v2 = p[1];                                                            \
            if ((v & ~v2) >= 0x80u) {                                                      \
                uint32_t full = (v - 0x80u) + (v2 << 7);                                   \
                input->buffer = p + 2;                                                     \
                input->last_tag = full;                                                    \
                tag = full;                                                                \
                goto dispatch;                                                             \
            }                                                                              \
        }                                                                                  \
    }                                                                                      \
    {                                                                                      \
        uint32_t raw_t = read_tag_fallback(input);                                         \
        input->last_tag = raw_t;                                                           \
        tag = raw_t;                                                                       \
        if (raw_t - 1 >= 0x3fffu) goto handle_unusual;                                     \
    }                                                                                      \
    dispatch:

static __forceinline bool expect_tag_2(CodedInputStream* in, uint8_t b0, uint8_t b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

extern "C" void rep_i64_reserve(void* rep, int32_t new_size);

struct RepeatedI64 {
    int64_t* elements;
    int32_t current_size;
    int32_t total_size;
};

static __forceinline int64_t zigzag_decode64(uint64_t n) noexcept {
    return static_cast<int64_t>((n >> 1) ^ (~(n & 1) + 1));
}

// 8) 0x141de11f0 (1,516B)
extern "C" bool merge_141de11f0(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_1B
        switch (static_cast<int>(tag >> 3)) {
        case 1: if (tag == 0x08) goto parse_f1; goto handle_unusual;
        case 2: if (tag == 0x12) goto parse_f2; goto handle_unusual;
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; goto handle_unusual;
        case 5: if (tag == 0x2a) goto parse_f5; goto handle_unusual;
        case 6: if (tag == 0x32) goto parse_f6; goto handle_unusual;
        case 7: if (tag == 0x38) goto parse_f7; goto handle_unusual;
        case 8: if (tag == 0x42) goto parse_f8; goto handle_unusual;
        case 9: if (tag == 0x4a) goto parse_f9; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f1:
        if (!read_v64(input, reinterpret_cast<uint64_t*>(self + 0x18))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 1u;
        if (expect_tag_1(input, 0x12)) goto parse_f2;
        continue;
    parse_f2:
        if (!read_msg_inl(input, add_sub_a(self + 0x20))) return false;
        if (expect_tag_1(input, 0x12)) goto parse_f2;
        if (expect_tag_1(input, 0x1a)) goto parse_f3;
        continue;
    parse_f3:
        READ_STR_UTF8_AT(0x10, 0x38, 4u, 0x10ce)
        if (expect_tag_1(input, 0x22)) goto parse_f4;
        continue;
    parse_f4:
        READ_STR_UTF8_AT(0x10, 0x40, 8u, 0x111a)
        if (expect_tag_1(input, 0x2a)) goto parse_f5;
        continue;
    parse_f5:
        if (!read_sub_msg(input, mut_sub_a(self))) return false;
        if (expect_tag_1(input, 0x32)) goto parse_f6;
        continue;
    parse_f6:
        if (!read_sub_msg(input, mut_sub_b(self))) return false;
        if (expect_tag_1(input, 0x38)) goto parse_f7;
        continue;
    parse_f7: {
        int32_t ev;
        if (!read_enum_val(input, &ev)) return false;
        if (is_valid_enum(ev)) {
            *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x40u;
            *reinterpret_cast<int32_t*>(self + 0x68) = ev;
        } else {
            unk_add_varint(self + 8, 7, static_cast<int64_t>(ev));
        }
        if (expect_tag_1(input, 0x42)) goto parse_f8;
        continue;
    }
    parse_f8:
        if (!read_sub_msg(input, mut_sub_b(self))) return false;
        if (expect_tag_1(input, 0x4a)) goto parse_f9;
        continue;
    parse_f9:
        READ_STR_UTF8_AT(0x10, 0x60, 0x100u, 0x11fa)
        if (consumed_end(input)) return true;
        continue;
    }
}

// 9) 0x141dcfb80 (964B): 2-byte tag decoder
extern "C" bool merge_141dcfb80(uint8_t* self, CodedInputStream* input) noexcept {
    uint32_t tag;
    for (;;) {
        READ_TAG_2B
        switch (static_cast<int>(tag >> 3)) {
        case 3: if (tag == 0x1a) goto parse_f3; goto handle_unusual;
        case 4: if (tag == 0x22) goto parse_f4; goto handle_unusual;
        case 6: if (tag == 0x32) goto parse_f6; goto handle_unusual;
        case 15: if (tag == 0x7a) goto parse_f15; goto handle_unusual;
        case 16: if (tag == 0x80) goto parse_f16; goto handle_unusual;
        case 17: if (tag == 0x88) goto parse_f17; break;
        default: break;
        }
    handle_unusual:
        if (tag == 0 || (tag & 7) == 4) return true;
        if (!skip_field(input, tag, self + 8)) return false;
        continue;
    parse_f3:
        if (!read_sub_msg(input, mut_sub_a(self))) return false;
        if (expect_tag_1(input, 0x22)) goto parse_f4;
        continue;
    parse_f4:
        if (!read_sub_msg(input, mut_sub_b(self))) return false;
        if (expect_tag_1(input, 0x32)) goto parse_f6;
        continue;
    parse_f6:
        if (!read_msg_inl(input, add_sub_a(self + 0x28))) return false;
        if (expect_tag_1(input, 0x32)) goto parse_f6;
        if (expect_tag_1(input, 0x7a)) goto parse_f15;
        continue;
    parse_f15:
        if (!read_sub_msg(input, mut_sub_b(self))) return false;
        if (expect_tag_2(input, 0x80, 1)) goto parse_f16;
        continue;
    parse_f16: {
        bool* pf = reinterpret_cast<bool*>(self + 0x50);
        uint64_t v;
        if (!read_v64(input, &v)) return false;
        *pf = (v != 0);
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x10u;
        if (expect_tag_2(input, 0x88, 1)) goto parse_f17;
        continue;
    }
    parse_f17:
        if (!read_v64(input, reinterpret_cast<uint64_t*>(self + 0x48))) return false;
        *reinterpret_cast<uint32_t*>(self + 0x10) |= 0x20u;
        if (consumed_end(input)) return true;
        continue;
    }
}

