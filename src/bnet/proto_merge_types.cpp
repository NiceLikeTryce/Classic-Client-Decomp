// Tier 1 bnet module: Battle.net protoc 2.6.1 typed-scalar/repeated-string MergePartialFromCodedStream matches.
// Split cleanly from src/bnet/proto_merge_ext.cpp to keep each file concise (~1,500-line cap).
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

namespace wow {

extern "C" void* blz_alloc5(size_t sz, u32 tag, const char* file, u32 hash, int line);
extern const void* kPbEmptyStr;
static const char kPbMsgFile[] = "DBCTypes.h";

static __forceinline u32 pb_fnv1a_t(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (;;) {
        u32 c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

struct PbBlzStr28T {
    char* data;
    u64 size;
    u64 cap_bits;
    char sso[16];
    __forceinline PbBlzStr28T() noexcept {
        size = 0;
        data = sso;
        cap_bits = 0x800000000000000FULL;
        data[0] = 0;
    }
};

struct PbCisT {
    u64 pad00;
    const u8* buffer_;
    const u8* buffer_end_;
    i32 total_bytes_read_;
    i32 overflow_bytes_;
    u32 last_tag_;
    bool legitimate_message_end_;
    u8 pad25[3];
    i32 current_limit_;
    i32 buffer_size_after_limit_;
    i32 total_bytes_limit_;
    i32 total_bytes_limit_warn_;
    i32 recursion_depth_;
    i32 recursion_limit_;

    __declspec(noinline) u32 ReadTagFallback() noexcept;
    __declspec(noinline) bool ReadVarint32Fallback(u32* value) noexcept;
    __declspec(noinline) bool ReadVarint64Fallback(u64* value) noexcept;
    __declspec(noinline) bool ReadLittleEndian32Fallback(u32* value) noexcept;
    __declspec(noinline) i32 PushLimit(i32 byte_limit) noexcept;
    __declspec(noinline) void PopLimit(i32 limit) noexcept;

    __forceinline std::pair<u32, bool> ReadTagWithCutoff(u32 cutoff) noexcept {
        if (buffer_ < buffer_end_ && static_cast<signed char>(*buffer_) > 0) {
            u32 v = *buffer_;
            last_tag_ = v;
            ++buffer_;
            return {v, true};
        }
        u32 v = ReadTagFallback();
        last_tag_ = v;
        if (v - 1 >= cutoff) return {v, false};
        return {v, true};
    }
    __forceinline bool ExpectTag(u32 tag) noexcept {
        if (buffer_ < buffer_end_ && *buffer_ == static_cast<u8>(tag)) {
            ++buffer_;
            return true;
        }
        return false;
    }
    __forceinline bool ReadVarint32(u32* value) noexcept {
        if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
            *value = *buffer_;
            ++buffer_;
            return true;
        }
        return ReadVarint32Fallback(value);
    }
    __forceinline bool ReadVarint64(u64* value) noexcept {
        if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
            *value = *buffer_;
            ++buffer_;
            return true;
        }
        return ReadVarint64Fallback(value);
    }
    __forceinline bool ReadBool(bool* out) noexcept {
        u64 v;
        if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
            v = *buffer_++;
        } else if (!ReadVarint64Fallback(&v)) {
            return false;
        }
        *out = (v != 0);
        return true;
    }
    __forceinline bool ExpectAtEnd() noexcept {
        if (buffer_ == buffer_end_ &&
            ((buffer_size_after_limit_ != 0) || (total_bytes_read_ == current_limit_))) {
            last_tag_ = 0;
            legitimate_message_end_ = true;
            return true;
        }
        return false;
    }
    __forceinline bool ConsumedEntireMessage() const noexcept { return legitimate_message_end_; }
    __forceinline bool IncrementRecursionDepth() noexcept {
        ++recursion_depth_;
        return recursion_depth_ <= recursion_limit_;
    }
    __forceinline void DecrementRecursionDepth() noexcept {
        if (recursion_depth_ > 0) --recursion_depth_;
    }
};

struct PbRepFieldT {
    u8 data[0x18];
    __declspec(noinline) void* Add() noexcept;
};

struct PbRepStrT {
    PbBlzStr28T** elements_;
    i32 current_size_;
    i32 total_size_;
    i32 allocated_size_;
    i32 pad14;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;
    __declspec(noinline) static PbBlzStr28T* NewStr() noexcept;

    __forceinline PbBlzStr28T* Add() noexcept {
        if (current_size_ < total_size_) {
            return elements_[current_size_++];
        }
        if (total_size_ == allocated_size_) Reserve(allocated_size_ + 1);
        PbBlzStr28T* s = NewStr();
        ++total_size_;
        elements_[current_size_++] = s;
        return s;
    }
    __forceinline PbBlzStr28T* Get(i32 idx) const noexcept { return elements_[idx]; }
    __forceinline i32 size() const noexcept { return current_size_; }
};

extern "C" bool pb_skip_field_stub(PbCisT* input, u32 tag, void* ufs) noexcept;
extern "C" bool pb_read_f1_stub(PbCisT* input, void* msg) noexcept;
extern "C" bool pb_read_f2_stub(PbCisT* input, void* msg) noexcept;
extern "C" bool pb_read_bytes_stub(PbCisT* input, PbBlzStr28T* str) noexcept;
extern "C" bool pb_verify_utf8_stub(const char* ptr, int len) noexcept;
extern "C" bool pb_merge_sub_stub(void* sub, PbCisT* input) noexcept;
extern "C" bool pb_read_packed_ext_stub(u32 tag_size, u32 tag, PbCisT* input, void* rep) noexcept;
extern "C" bool pb_read_packed_bool_stub(PbCisT* input, void* rep) noexcept;

static __forceinline bool pb_read_sub_inline_t(void* value, PbCisT* input) noexcept {
    u32 length;
    if (!input->ReadVarint32(&length)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(length));
    if (!pb_merge_sub_stub(value, input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

static __forceinline PbBlzStr28T* pb_mut_str_t(PbBlzStr28T*& ptr, u32* has_bits, u32 hm, int line) noexcept {
    has_bits[0] |= hm;
    if (ptr == kPbEmptyStr) {
        void* mem = blz_alloc5(sizeof(PbBlzStr28T), 0x0B, kPbMsgFile, pb_fnv1a_t(kPbMsgFile), line);
        ptr = mem ? new (mem) PbBlzStr28T() : nullptr;
    }
    return ptr;
}

// 1. 3-field (submsg, submsg_inline, bool) — 0x141F25290 (536B, 100.000% mm=0):
struct PbMerge3SubInlBool {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    void* f2;
    bool f3;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f2() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_sub_inline_t(mutable_f2(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3:
                        if (!input->ReadBool(&f3)) return false;
                        has_bits[0] |= 4u;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 2. 3-field (submsg, rep_str_utf8, bool) — 0x141EBED40 (529B, 100.000% mm=0):
struct PbMerge3SubRepStrBool {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbRepStrT f2;
    bool f3;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2: {
                        PbBlzStr28T* s = f2.Add();
                        if (!pb_read_bytes_stub(input, s)) return false;
                        PbBlzStr28T* last = f2.Get(f2.size() - 1);
                        if (!pb_verify_utf8_stub(last->data, static_cast<int>(last->size))) return false;
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3:
                        if (!input->ReadBool(&f3)) return false;
                        has_bits[0] |= 4u;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 3. 5-field (submsg, u32, u32, submsg_inline@10, submsg@11) — 0x141EBE890 (678B, 100.000% mm=0):
struct PbMerge5SubU32U32InlSub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    u32 f2;
    u32 f3;
    void* f10;
    void* f11;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f10() noexcept;
    __declspec(noinline) void* mutable_f11() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x10) {
                    parse_f2:
                        if (!input->ReadVarint32(&f2)) return false;
                        has_bits[0] |= 2u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3:
                        if (!input->ReadVarint32(&f3)) return false;
                        has_bits[0] |= 4u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x52)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x52) {
                    parse_f10:
                        if (!pb_read_sub_inline_t(mutable_f10(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x5A)) goto parse_f11;
                    break;
                case 11:
                    if (tag == 0x5A) {
                    parse_f11:
                        if (!pb_read_f2_stub(input, mutable_f11())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 4. 9-field (bool x4, str_utf8@0x1b4e, fixed32, rep_sub_inline, u32, u64) — 0x141DB15C0 (1,370B, 100.000% mm=0):
struct PbMerge9Bool4StrF32RepU32U64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    bool f4, f5, f6, f7;
    u32 f9;
    PbBlzStr28T* f8;
    PbRepFieldT f10;
    u64 f12;
    u32 f11;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 4:
                    if (tag == 0x20) { parse_f4: if (!input->ReadBool(&f4)) return false; has_bits[0] |= 1u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x28)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x28) { parse_f5: if (!input->ReadBool(&f5)) return false; has_bits[0] |= 2u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x30)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x30) { parse_f6: if (!input->ReadBool(&f6)) return false; has_bits[0] |= 4u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x38)) goto parse_f7;
                    break;
                case 7:
                    if (tag == 0x38) { parse_f7: if (!input->ReadBool(&f7)) return false; has_bits[0] |= 8u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x42)) goto parse_f8;
                    break;
                case 8:
                    if (tag == 0x42) {
                    parse_f8:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f8, has_bits, 0x10u, 0x1B4E))) return false;
                        const char* d = f8->data;
                        int l = static_cast<int>(f8->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x4D)) goto parse_f9;
                    break;
                case 9:
                    if (tag == 0x4D) {
                    parse_f9:
                        if (!input->ReadLittleEndian32Fallback(&f9)) return false;
                        has_bits[0] |= 0x20u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x52)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x52) {
                    parse_f10:
                        if (!pb_read_sub_inline_t(f10.Add(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x52)) goto parse_f10;
                    if (input->ExpectTag(0x58)) goto parse_f11;
                    break;
                case 11:
                    if (tag == 0x58) { parse_f11: if (!input->ReadVarint32(&f11)) return false; has_bits[0] |= 0x80u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x60)) goto parse_f12;
                    break;
                case 12:
                    if (tag == 0x60) { parse_f12: if (!input->ReadVarint64(&f12)) return false; has_bits[0] |= 0x100u; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 5. 8-field (str_utf8@0x1982, u32, u32, bool x2, rep_bool, bool x2) — 0x141DB3350 (1,140B, 100.000% mm=0):
struct PbMerge8StrU32U32BoolRepBool {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28T* f3;
    u32 f4;
    u32 f5;
    u8 f8[0x10];
    bool f6, f7, f9, f10;

    __forceinline void set_b(bool& dst, u32 m, bool v) noexcept {
        has_bits[0] |= m;
        dst = v;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 3:
                    if (tag == 0x1A) {
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f3, has_bits, 1u, 0x1982))) return false;
                        const char* d = f3->data;
                        int l = static_cast<int>(f3->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x20)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x20) { parse_f4: if (!input->ReadVarint32(&f4)) return false; has_bits[0] |= 2u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x28)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x28) { parse_f5: if (!input->ReadVarint32(&f5)) return false; has_bits[0] |= 4u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x30)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x30) { parse_f6: { bool v; if (!input->ReadBool(&v)) return false; set_b(f6, 8u, v); } }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x38)) goto parse_f7;
                    break;
                case 7:
                    if (tag == 0x38) { parse_f7: { bool v; if (!input->ReadBool(&v)) return false; set_b(f7, 0x10u, v); } }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x40)) goto parse_f8;
                    break;
                case 8:
                    if (tag == 0x40) {
                    parse_f8:
                        if (!pb_read_packed_ext_stub(1, 0x40, input, &f8)) return false;
                    } else if (tag == 0x42) {
                        if (!pb_read_packed_bool_stub(input, &f8)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x40)) goto parse_f8;
                    if (input->ExpectTag(0x48)) goto parse_f9;
                    break;
                case 9:
                    if (tag == 0x48) { parse_f9: { bool v; if (!input->ReadBool(&v)) return false; set_b(f9, 0x40u, v); } }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x50)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x50) { parse_f10: { bool v; if (!input->ReadBool(&v)) return false; set_b(f10, 0x80u, v); } }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

extern "C" {
bool pb_merge3_sib_536_141F25290(PbMerge3SubInlBool* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_srsb_529_141EBED40(PbMerge3SubRepStrBool* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge5_suuis_678_141EBE890(PbMerge5SubU32U32InlSub* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge9_b4sfr_1370_141DB15C0(PbMerge9Bool4StrF32RepU32U64* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge8_suubrb_1140_141DB3350(PbMerge8StrU32U32BoolRepBool* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// ============================================================================
// Batch: 3 exact 100.000% mm=0 parsers (+3,337B) — ReadRepeatedFixed32 + enum/utf8
// ============================================================================
struct PbCisTFix : PbCisT {
    __declspec(noinline) i32 BytesUntilLimit() const noexcept;
    __declspec(noinline) void Advance(i32 amount) noexcept;

    static __forceinline const u8* ExpectTagFromArray(const u8* ptr, u32 tag) noexcept {
        return (*ptr == static_cast<u8>(tag)) ? (ptr + 1) : nullptr;
    }
    static __forceinline const u8* ReadLE32FromArray(const u8* ptr, u32* val) noexcept {
        *val = (static_cast<u32>(ptr[0])) |
               (static_cast<u32>(ptr[1]) << 8) |
               (static_cast<u32>(ptr[2]) << 16) |
               (static_cast<u32>(ptr[3]) << 24);
        return ptr + 4;
    }
};

struct PbRepU32T {
    u32* elements_;
    i32 current_size_;
    i32 total_size_;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;
    __forceinline void Add(const u32& v) noexcept {
        if (current_size_ == total_size_) Reserve(total_size_ + 1);
        elements_[current_size_++] = v;
    }
    __forceinline void AddAlreadyReserved(u32 v) noexcept { elements_[current_size_++] = v; }
    __forceinline i32 size() const noexcept { return current_size_; }
    __forceinline i32 Capacity() const noexcept { return total_size_; }
};

extern "C" bool pb_merge_sub2_stub(void* sub, PbCisT* input) noexcept;
extern "C" bool pb_enum_valid_stub(i32 value) noexcept;
extern "C" void pb_ufs_add_varint_stub(void* ufs, i32 field, u64 value) noexcept;
extern "C" bool pb_read_packed_u32_stub(PbCisT* input, void* rep) noexcept;

static __forceinline bool pb_read_sub2_inline_t(void* value, PbCisT* input) noexcept {
    u32 length;
    if (!input->ReadVarint32(&length)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(length));
    if (!pb_merge_sub2_stub(value, input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

template <u8 Tag>
static __forceinline bool pb_read_rep_fixed32_t(PbCisTFix* input, PbRepU32T* values) noexcept {
    u32 value;
    if (!input->ReadLittleEndian32Fallback(&value)) return false;
    values->Add(value);
    i32 buffer_size = static_cast<i32>(input->buffer_end_ - input->buffer_);
    if (buffer_size > 0) {
        const u8* ptr = input->buffer_;
        i32 avail = values->Capacity() - values->size();
        i32 count = buffer_size / 5;
        if (count >= avail) count = avail;
        i32 i = 0;
        for (; i < count; ++i) {
            ptr = PbCisTFix::ExpectTagFromArray(ptr, Tag);
            if (!ptr) break;
            ptr = PbCisTFix::ReadLE32FromArray(ptr, &value);
            values->AddAlreadyReserved(value);
        }
        i32 advance = i * 5;
        if (advance > 0) input->Advance(advance);
    }
    return true;
}

// 6. 5-field (sub, rep_sub_inl, rep_fixed32, rep_sub2_inl, varint64) — 0x141E5F990 (1,078B, 100.000% mm=0):
struct PbMerge5SubRepFixRepV64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbRepFieldT f2;
    PbRepU32T f3;
    PbRepFieldT f4;
    u64 f5;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisTFix* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { if (!pb_read_f1_stub(input, mutable_f1())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_sub_inline_t(f2.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    if (input->ExpectTag(0x1D)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1D) { parse_f3: if (!pb_read_rep_fixed32_t<0x1D>(input, &f3)) return false; }
                    else if (tag == 0x1A) { if (!pb_read_packed_u32_stub(input, &f3)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x1D)) goto parse_f3;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) { parse_f4: if (!pb_read_sub2_inline_t(f4.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    if (input->ExpectTag(0x28)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x28) { parse_f5: if (!input->ReadVarint64(&f5)) return false; has_bits[0] |= 0x10u; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 7. 5-field (sub, sub, varint64, rep_fixed32, rep_sub_inl) — 0x141E606D0 (917B, 100.000% mm=0):
struct PbMerge5SubSubV64RepFixRep {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    void* f2;
    u64 f3;
    PbRepU32T f4;
    PbRepFieldT f6;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f2() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisTFix* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { if (!pb_read_f1_stub(input, mutable_f1())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_f2_stub(input, mutable_f2())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) { parse_f3: if (!input->ReadVarint64(&f3)) return false; has_bits[0] |= 4u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x25)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x25) { parse_f4: if (!pb_read_rep_fixed32_t<0x25>(input, &f4)) return false; }
                    else if (tag == 0x22) { if (!pb_read_packed_u32_stub(input, &f4)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x25)) goto parse_f4;
                    if (input->ExpectTag(0x32)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x32) { parse_f6: if (!pb_read_sub_inline_t(f6.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x32)) goto parse_f6;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 8. 8-field (v64, v64, rep_sub_inl, str@0x9ff, str@0xa4b, sub, enum, v64) — 0x141DCED40 (1,342B, 100.000% mm=0):
struct PbMerge8V64RepStr2SubEnumV64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    u64 f1;
    u64 f2;
    PbRepFieldT f3;
    PbBlzStr28T* f4;
    PbBlzStr28T* f5;
    void* f6;
    u64 f8;
    i32 f7;

    __declspec(noinline) void* mutable_f6() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x08) { parse_f1: if (!input->ReadVarint64(&f1)) return false; has_bits[0] |= 1u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x10) { parse_f2: if (!input->ReadVarint64(&f2)) return false; has_bits[0] |= 2u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!pb_read_sub_inline_t(f3.Add(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f4, has_bits, 8u, 0x9FF))) return false;
                        const char* d = f4->data; int l = static_cast<int>(f4->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2A) {
                    parse_f5:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f5, has_bits, 0x10u, 0xA4B))) return false;
                        const char* d = f5->data; int l = static_cast<int>(f5->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x32)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x32) {
                    parse_f6:
                        if (!pb_read_f1_stub(input, mutable_f6())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x38)) goto parse_f7;
                    break;
                case 7:
                    if (tag == 0x38) {
                    parse_f7: {
                        i32 val;
                        { u32 tmp; if (!input->ReadVarint32(&tmp)) return false; val = static_cast<i32>(tmp); }
                        if (pb_enum_valid_stub(val)) { has_bits[0] |= 0x40u; f7 = val; }
                        else { pb_ufs_add_varint_stub(unknown_fields, 7, static_cast<u64>(val)); }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x40)) goto parse_f8;
                    break;
                case 8:
                    if (tag == 0x40) { parse_f8: if (!input->ReadVarint64(&f8)) return false; has_bits[0] |= 0x80u; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

extern "C" {
bool pb_merge5_srfsv_1078_141E5F990(PbMerge5SubRepFixRepV64* m, PbCisTFix* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge5_ssvfr_917_141E606D0(PbMerge5SubSubV64RepFixRep* m, PbCisTFix* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge8_vvrssev_1342_141DCED40(PbMerge8V64RepStr2SubEnumV64* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// ============================================================================
// Batch: 4 exact 100.000% mm=0 parsers (+4,181B) — nested/enum/packed/inlined
// ============================================================================
extern const void* kPbMsgVtbl[];
extern "C" void pb_ufs_ctor_stub(void* self) noexcept;
extern "C" bool pb_enum2_valid_stub(i32 value) noexcept;

// 9. 6-field (sub, str@0x227, sub_inl, rep_sub2_inl, str@0x2ba, v64) — 0x141E6BE70 (1,203B, 100.000% mm=0):
struct PbMerge6SubStrSubRepStrV64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbBlzStr28T* f2;
    void* f3;
    PbRepFieldT f4;
    PbBlzStr28T* f5;
    u64 f6;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f3() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { if (!pb_read_f1_stub(input, mutable_f1())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f2, has_bits, 2u, 0x227))) return false;
                        const char* d = f2->data; int l = static_cast<int>(f2->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) { parse_f3: if (!pb_read_sub_inline_t(mutable_f3(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) { parse_f4: if (!pb_read_sub2_inline_t(f4.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2A) {
                    parse_f5:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f5, has_bits, 0x10u, 0x2BA))) return false;
                        const char* d = f5->data; int l = static_cast<int>(f5->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x30)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x30) { parse_f6: if (!input->ReadVarint64(&f6)) return false; has_bits[0] |= 0x20u; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 10. 6-field (sub, rep_sub_inl, enum1, bool, enum2, str@0xde9) — 0x141D98210 (1,106B, 100.000% mm=0):
struct PbMerge6SubRepEnumBoolEnumStr {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbRepFieldT f2;
    i32 f3;
    bool f4;
    u8 pad3d[3];
    PbBlzStr28T* f6;
    i32 f5;
    u32 pad4c;

    __declspec(noinline) void* mutable_f1() noexcept;
    __forceinline void set_b(bool& dst, u32 m, bool v) noexcept { has_bits[0] |= m; dst = v; }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { if (!pb_read_f1_stub(input, mutable_f1())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_sub_inline_t(f2.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3: {
                        i32 val;
                        { u32 tmp; if (!input->ReadVarint32(&tmp)) return false; val = static_cast<i32>(tmp); }
                        if (pb_enum_valid_stub(val)) { has_bits[0] |= 4u; f3 = val; }
                        else { pb_ufs_add_varint_stub(unknown_fields, 3, static_cast<u64>(val)); }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x20)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x20) { parse_f4: { bool v; if (!input->ReadBool(&v)) return false; set_b(f4, 8u, v); } }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x28)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x28) {
                    parse_f5: {
                        i32 val;
                        { u32 tmp; if (!input->ReadVarint32(&tmp)) return false; val = static_cast<i32>(tmp); }
                        if (pb_enum2_valid_stub(val)) { has_bits[0] |= 0x10u; f5 = val; }
                        else { pb_ufs_add_varint_stub(unknown_fields, 5, static_cast<u64>(val)); }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x32)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x32) {
                    parse_f6:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f6, has_bits, 0x20u, 0xDE9))) return false;
                        const char* d = f6->data; int l = static_cast<int>(f6->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 11. 4-field (sub, str@0x250, rep_u32 unpacked+packed inline, v64) — 0x141EF1120 (1,057B, 100.000% mm=0):
struct PbMerge4SubStrRepU32V64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbBlzStr28T* f2;
    PbRepU32T f3;
    u64 f4;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisTFix* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { if (!pb_read_f1_stub(input, mutable_f1())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f2, has_bits, 2u, 0x250))) return false;
                        const char* d = f2->data; int l = static_cast<int>(f2->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3: {
                        u32 value;
                        if (!input->ReadVarint32(&value)) return false;
                        f3.Add(value);
                        i32 n = f3.Capacity() - f3.size();
                        if (n > 0) {
                            while (n > 0 && input->ExpectTag(0x18)) {
                                if (!input->ReadVarint32(&value)) return false;
                                f3.AddAlreadyReserved(value);
                                --n;
                            }
                        }
                    }
                    } else if (tag == 0x1A) {
                        u32 length;
                        if (!input->ReadVarint32(&length)) return false;
                        i32 limit = input->PushLimit(static_cast<i32>(length));
                        while (input->BytesUntilLimit() > 0) {
                            u32 value;
                            if (!input->ReadVarint32(&value)) return false;
                            f3.Add(value);
                        }
                        input->PopLimit(limit);
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    if (input->ExpectTag(0x20)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x20) { parse_f4: if (!input->ReadVarint64(&f4)) return false; has_bits[0] |= 8u; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

extern "C" {
bool pb_merge6_sssrsv_1203_141E6BE70(PbMerge6SubStrSubRepStrV64* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge6_srebes_1106_141D98210(PbMerge6SubRepEnumBoolEnumStr* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_ssrv_1057_141EF1120(PbMerge4SubStrRepU32V64* m, PbCisTFix* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// ============================================================================
// Batch: 4 exact 100.000% mm=0 parsers (+4,484B) — jump-table/double/packed
// ============================================================================
struct PbCisTF64 : PbCisT {
    __declspec(noinline) bool ReadLittleEndian64Fallback(u64* value) noexcept;
};

extern "C" bool pb_read_string_stub(PbCisT* input, PbBlzStr28T* str) noexcept;
extern "C" bool pb_merge_sub3_stub(void* sub, PbCisT* input) noexcept;

static __forceinline bool pb_read_sub3_inline_t(void* value, PbCisT* input) noexcept {
    u32 length;
    if (!input->ReadVarint32(&length)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(length));
    if (!pb_merge_sub3_stub(value, input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

static __forceinline void pb_set_has_t(u32* h, u32 m) noexcept { *h |= m; }

// 12. 9-field jump-table (sub, rep_sub, str x2, sub2, enum, str, sub2_inl, sub3_inl) — 0x141DDFC80 (1,737B, 100.000% mm=0):
struct PbMerge9SubRepStr2SubEnumStrSub2 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbRepFieldT f2;
    PbBlzStr28T* f3;
    PbBlzStr28T* f4;
    void* f5;
    PbBlzStr28T* f7;
    void* f10;
    void* f11;
    i32 f6;
    u32 pad6c;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f5() noexcept;
    __declspec(noinline) void* mutable_f10() noexcept;
    __declspec(noinline) void* mutable_f11() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { if (!pb_read_f1_stub(input, mutable_f1())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_sub_inline_t(f2.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f3, has_bits, 4u, 0x94C))) return false;
                        const char* d = f3->data; int l = static_cast<int>(f3->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f4, has_bits, 8u, 0x998))) return false;
                        const char* d = f4->data; int l = static_cast<int>(f4->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2A) { parse_f5: if (!pb_read_f2_stub(input, mutable_f5())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x30)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x30) {
                    parse_f6: {
                        i32 val;
                        { u32 tmp; if (!input->ReadVarint32(&tmp)) return false; val = static_cast<i32>(tmp); }
                        if (pb_enum_valid_stub(val)) { has_bits[0] |= 0x20u; f6 = val; }
                        else { pb_ufs_add_varint_stub(unknown_fields, 6, static_cast<u64>(val)); }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x3A)) goto parse_f7;
                    break;
                case 7:
                    if (tag == 0x3A) {
                    parse_f7:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f7, has_bits, 0x40u, 0xA26))) return false;
                        const char* d = f7->data; int l = static_cast<int>(f7->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x52)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x52) { parse_f10: if (!pb_read_sub2_inline_t(mutable_f10(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x5A)) goto parse_f11;
                    break;
                case 11:
                    if (tag == 0x5A) { parse_f11: if (!pb_read_sub3_inline_t(mutable_f11(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 13. 7-field jump-table (rep_sub, bytes, v64, v64, double, str, bytes) — 0x1422447A0 (1,274B, 100.000% mm=0):
struct PbMerge7RepBytesV64x2DblStrBytes {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbRepFieldT f2;
    PbBlzStr28T* f3;
    u64 f4;
    u64 f5;
    double f6;
    PbBlzStr28T* f7;
    PbBlzStr28T* f8;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisTF64* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_sub_inline_t(f2.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f3, has_bits, 2u, 0x1852))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x20)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x20) { parse_f4: if (!input->ReadVarint64(&f4)) return false; has_bits[0] |= 4u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x28)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x28) {
                    parse_f5: {
                        u64 v; if (!input->ReadVarint64(&v)) return false;
                        pb_set_has_t(has_bits, 8u); f5 = v;
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x31)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x31) {
                    parse_f6: {
                        u64 tmp; if (!input->ReadLittleEndian64Fallback(&tmp)) return false;
                        u64 v = tmp; pb_set_has_t(has_bits, 0x10u); f6 = *reinterpret_cast<double*>(&v);
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x3A)) goto parse_f7;
                    break;
                case 7:
                    if (tag == 0x3A) {
                    parse_f7:
                        if (!pb_read_string_stub(input, pb_mut_str_t(f7, has_bits, 0x20u, 0x18E6))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x42)) goto parse_f8;
                    break;
                case 8:
                    if (tag == 0x42) {
                    parse_f8:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f8, has_bits, 0x40u, 0x1932))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 14. 4-field (packed x2, bytes x2) — 0x1422444D0 (710B, 100.000% mm=0):
struct PbMerge4Pack2Bytes2 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbRepFieldT f1;
    PbRepFieldT f2;
    PbBlzStr28T* f3;
    PbBlzStr28T* f4;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_packed_u32_stub(input, &f1)) return false;
                    } else if (tag == 0x08) {
                        if (!pb_read_packed_ext_stub(1, 0x0A, input, &f1)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_packed_u32_stub(input, &f2)) return false;
                    } else if (tag == 0x10) {
                        if (!pb_read_packed_ext_stub(1, 0x12, input, &f2)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f3, has_bits, 4u, 0x19BE))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f4, has_bits, 8u, 0x1A0A))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 15. 3-field (bytes, rep_sub_inl, sub2_inl) — 0x142240840 (763B, 100.000% mm=0):
struct PbMerge3BytesRepSubSub2 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28T* f1;
    PbRepFieldT f2;
    void* f3;

    __declspec(noinline) void* mutable_f3() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisT* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_bytes_stub(input, pb_mut_str_t(f1, has_bits, 1u, 0x10E4))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_sub_inline_t(f2.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) { parse_f3: if (!pb_read_sub2_inline_t(mutable_f3(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

extern "C" {
bool pb_merge9_srs2ess2_1737_141DDFC80(PbMerge9SubRepStr2SubEnumStrSub2* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge7_rbvvdsb_1274_1422447A0(PbMerge7RepBytesV64x2DblStrBytes* m, PbCisTF64* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_p2b2_710_1422444D0(PbMerge4Pack2Bytes2* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_brs2_763_142240840(PbMerge3BytesRepSubSub2* m, PbCisT* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

} // namespace wow
