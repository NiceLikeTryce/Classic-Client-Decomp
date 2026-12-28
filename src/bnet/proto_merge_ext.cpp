// Tier 1 bnet module (ext): Battle.net protoc 2.6.1 enum/bool/packed MergePartialFromCodedStream matches.
// Split cleanly from src/bnet/proto_merge.cpp to keep each file concise (~1,500-line cap).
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

static __forceinline u32 pb_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (;;) {
        u32 c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

struct PbBlzStr28 {
    char* data;
    u64 size;
    u64 cap_bits;
    char sso[16];
    __forceinline PbBlzStr28() noexcept {
        size = 0;
        data = sso;
        cap_bits = 0x800000000000000FULL;
        data[0] = 0;
    }
};

struct PbCisExt {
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
    __declspec(noinline) bool ReadLittleEndian64Fallback(u64* value) noexcept;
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

struct PbRepScalarU64 {
    u64* elements_;
    i32 current_size_;
    i32 total_size_;
};

extern "C" bool pb_skip_field_stub(PbCisExt* input, u32 tag, void* ufs) noexcept;
extern "C" bool pb_read_f1_stub(PbCisExt* input, void* msg) noexcept;
extern "C" bool pb_read_f2_stub(PbCisExt* input, void* msg) noexcept;
extern "C" bool pb_read_string_stub(PbCisExt* input, PbBlzStr28* str) noexcept;
extern "C" bool pb_read_bytes_stub(PbCisExt* input, PbBlzStr28* str) noexcept;
extern "C" bool pb_verify_utf8_stub(const char* ptr, int len) noexcept;
extern "C" bool pb_merge_sub_stub(void* sub, PbCisExt* input) noexcept;
extern "C" bool pb_enum_valid_stub(i32 value) noexcept;
extern "C" void pb_ufs_add_varint_stub(void* ufs, i32 field, u64 value) noexcept;
extern "C" bool pb_read_packed_ext_stub(u32 tag_size, u32 tag, PbCisExt* input, void* rep) noexcept;
extern "C" bool pb_read_packed_u64_stub(PbCisExt* input, void* rep) noexcept;

static __forceinline bool pb_read_sub_inline(void* value, PbCisExt* input) noexcept {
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

// 1. 4-field (submsg, varint64, LE64/varint64, enum) — 2x 527B + 1x 554B (+1,608B, 100.000% mm=0):
template <i32 N2, u8 T2, i32 N3, u8 T3, i32 N4, u8 T4, bool F3IsLE64>
struct PbMerge4SubV64XEnum {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    u64 pad18;
    u64 f2;
    u64 f3;
    i32 f4;
    u32 pad34;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(T2)) goto parse_f2;
                    break;
                case N2:
                    if (tag == T2) {
                    parse_f2:
                        if (!input->ReadVarint64(&f2)) return false;
                        has_bits[0] |= 2u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(T3)) goto parse_f3;
                    break;
                case N3:
                    if (tag == T3) {
                    parse_f3:
                        if constexpr (F3IsLE64) {
                            if (!input->ReadLittleEndian64Fallback(&f3)) return false;
                        } else {
                            if (!input->ReadVarint64(&f3)) return false;
                        }
                        has_bits[0] |= 4u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(T4)) goto parse_f4;
                    break;
                case N4:
                    if (tag == T4) {
                    parse_f4: {
                        i32 val;
                        {
                            u32 tmp;
                            if (!input->ReadVarint32(&tmp)) return false;
                            val = static_cast<i32>(tmp);
                        }
                        if (pb_enum_valid_stub(val)) {
                            has_bits[0] |= 8u;
                            f4 = val;
                        } else {
                            pb_ufs_add_varint_stub(unknown_fields, N4, static_cast<u64>(val));
                        }
                    }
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

// 2. 4-field (submsg, varint64, varint64, packed_u64 stub) — 0x141E1AEE0 (487B, 100.000% mm=0):
struct PbMerge4SubV64V64PackStub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    u64 pad18;
    u64 f2;
    u64 f3;
    PbRepScalarU64 f4;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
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
                        if (!input->ReadVarint64(&f2)) return false;
                        has_bits[0] |= 2u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3:
                        if (!input->ReadVarint64(&f3)) return false;
                        has_bits[0] |= 4u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_packed_u64_stub(input, &f4)) return false;
                    } else if (tag == 0x20) {
                        if (!pb_read_packed_ext_stub(1, 0x22, input, &f4)) return false;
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

// 3. 5-field (string w/ UTF-8, varint64, bool, enum, bool) — 0x141D98CE0 (859B, 100.000% mm=0):
template <int Line>
struct PbMerge5StrV64BoolEnumBool {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28* f1;
    u64 f2;
    i32 f4;
    bool f3;
    bool f5;

    __forceinline PbBlzStr28* mutable_f1() noexcept {
        has_bits[0] |= 1u;
        if (f1 == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f1 = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return f1;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_bytes_stub(input, mutable_f1())) return false;
                        const char* d = f1->data;
                        int l = static_cast<int>(f1->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x10) {
                    parse_f2:
                        if (!input->ReadVarint64(&f2)) return false;
                        has_bits[0] |= 2u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3:
                        if (!input->ReadBool(&f3)) return false;
                        has_bits[0] |= 4u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x20)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x20) {
                    parse_f4: {
                        i32 val;
                        {
                            u32 tmp;
                            if (!input->ReadVarint32(&tmp)) return false;
                            val = static_cast<i32>(tmp);
                        }
                        if (pb_enum_valid_stub(val)) {
                            has_bits[0] |= 8u;
                            f4 = val;
                        } else {
                            pb_ufs_add_varint_stub(unknown_fields, 4, static_cast<u64>(val));
                        }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x28)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x28) {
                    parse_f5:
                        if (!input->ReadBool(&f5)) return false;
                        has_bits[0] |= 16u;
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

extern "C" {
bool pb_merge4_vf64e_527_141E80730(PbMerge4SubV64XEnum<3, 0x18, 4, 0x21, 5, 0x28, true>* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_vf64e_527_141E82E00(PbMerge4SubV64XEnum<3, 0x18, 4, 0x21, 5, 0x28, true>* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_vv64e_554_141E21DC0(PbMerge4SubV64XEnum<2, 0x10, 3, 0x18, 4, 0x20, false>* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_vvp64_487_141E1AEE0(PbMerge4SubV64V64PackStub* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge5_svbeb_859_141D98CE0(PbMerge5StrV64BoolEnumBool<0x9AF>* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// 4. 4-field (submsg, varint64, submsg_inline, submsg_fn) — 0x141E823B0 (579B, 100.000% mm=0):
struct PbMerge4SubV64InlSub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    u64 pad18;
    u64 f2;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f3() noexcept;
    __declspec(noinline) void* mutable_f4() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f2;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f2:
                        if (!input->ReadVarint64(&f2)) return false;
                        has_bits[0] |= 2u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f3;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f3:
                        if (!pb_read_sub_inline(mutable_f3(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f4;
                    break;
                case 5:
                    if (tag == 0x2A) {
                    parse_f4:
                        if (!pb_read_f2_stub(input, mutable_f4())) return false;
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

// 5. 2-field (string w/ UTF-8, submsg) — 0x141DCE4C0 (454B, 100.000% mm=0):
template <int Line>
struct PbMerge2StrUtf8Sub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28* f1;

    __declspec(noinline) void* mutable_f2() noexcept;

    __forceinline PbBlzStr28* mutable_f1() noexcept {
        has_bits[0] |= 1u;
        if (f1 == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f1 = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return f1;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 2:
                    if (tag == 0x12) {
                        if (!pb_read_bytes_stub(input, mutable_f1())) return false;
                        const char* d = f1->data;
                        int l = static_cast<int>(f1->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f2;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f2:
                        if (!pb_read_f1_stub(input, mutable_f2())) return false;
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

// 6. 2-field (LE64 @ +0x18, string @ +0x20) — 0x141F25F00 (422B, 100.000% mm=0):
template <int Line>
struct PbMerge2LE64StrRev {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    u64 f1;
    PbBlzStr28* f2;

    __forceinline PbBlzStr28* mutable_f2() noexcept {
        has_bits[0] |= 2u;
        if (f2 == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f2 = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return f2;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x09) {
                        if (!input->ReadLittleEndian64Fallback(&f1)) return false;
                        has_bits[0] |= 1u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_string_stub(input, mutable_f2())) return false;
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

extern "C" {
bool pb_merge4_vis_579_141E823B0(PbMerge4SubV64InlSub* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_strs_454_141DCE4C0(PbMerge2StrUtf8Sub<0xBCD>* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_f64str_422_141F25F00(PbMerge2LE64StrRev<0x849>* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

extern "C" void pb_ufs_ctor_stub(void* self) noexcept;
extern const void* kPbMsgVtbl[];

struct PbUnknownFieldSet {
    u64 raw;
    __forceinline PbUnknownFieldSet() noexcept { pb_ufs_ctor_stub(this); }
};

struct PbRepFieldExt {
    u8 data[0x18];
    __declspec(noinline) void* Add() noexcept;
};

struct PbMsg30TwoQ {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u64 has_bits;
    u64 f18;
    u64 f20;
    u64 pad28;
    __forceinline void SharedCtor() noexcept { f18 = 0; f20 = 0; }
    __forceinline PbMsg30TwoQ() noexcept : vtbl(kPbMsgVtbl) { SharedCtor(); has_bits = 0; }
};

struct PbMsg28TwoQWord {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u64 has_bits;
    u64 f18;
    u32 f20;
    u16 f24;
    u16 pad26;
    __forceinline void SharedCtor() noexcept { f18 = 0; f24 = 0; f20 = 0; }
    __forceinline PbMsg28TwoQWord() noexcept : vtbl(kPbMsgVtbl) {
        has_bits = 0;
        SharedCtor();
    }
};

// 7. 5-field (rep_sub, str_utf8@0x8D3, str_utf8@0x91F, sub_fn, enum) — 0x141DCE690 (1,034B, 100.000% mm=0):
struct PbMerge5RepStrStrSubEnum {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbRepFieldExt f1;
    PbBlzStr28* f2;
    PbBlzStr28* f3;
    void* f4;
    i32 f5;

    __declspec(noinline) void* mutable_f4() noexcept;

    __forceinline PbBlzStr28* mut_str(PbBlzStr28*& ptr, u32 hm, int line) noexcept {
        has_bits[0] |= hm;
        if (ptr == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), line);
            ptr = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return ptr;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                    parse_f1:
                        if (!pb_read_sub_inline(f1.Add(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x0A)) goto parse_f1;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_bytes_stub(input, mut_str(f2, 2u, 0x8D3))) return false;
                        const char* d = f2->data;
                        int l = static_cast<int>(f2->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!pb_read_bytes_stub(input, mut_str(f3, 4u, 0x91F))) return false;
                        const char* d = f3->data;
                        int l = static_cast<int>(f3->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_f1_stub(input, mutable_f4())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x28)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x28) {
                    parse_f5: {
                        i32 val;
                        {
                            u32 tmp;
                            if (!input->ReadVarint32(&tmp)) return false;
                            val = static_cast<i32>(tmp);
                        }
                        if (pb_enum_valid_stub(val)) {
                            has_bits[0] |= 16u;
                            f5 = val;
                        } else {
                            pb_ufs_add_varint_stub(unknown_fields, 5, static_cast<u64>(val));
                        }
                    }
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

// 8. 1-field inline-new submsg — 0x141DF4840 (476B) & 0x141D99740 (481B):
template <typename MsgT, int Line>
struct PbMerge1NewMsg {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    MsgT* f1;

    __forceinline MsgT* mutable_f1() noexcept {
        has_bits[0] |= 1u;
        if (!f1) {
            void* mem = blz_alloc5(sizeof(MsgT), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f1 = mem ? new (mem) MsgT() : nullptr;
        }
        return f1;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_sub_inline(mutable_f1(), input)) return false;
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

extern "C" {
bool pb_merge5_rssse_1034_141DCE690(PbMerge5RepStrStrSubEnum* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge1_new30_476_141DF4840(PbMerge1NewMsg<PbMsg30TwoQ, 0x515>* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge1_new28w_481_141D99740(PbMerge1NewMsg<PbMsg28TwoQWord, 0xBEA>* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// ============================================================================
// Batch: 6 exact 100.000% mm=0 parsers (+4,217B) — float/enum/utf8/rep_sub
// ============================================================================
struct PbCisExtF32 : PbCisExt {
    __declspec(noinline) bool ReadLittleEndian32Fallback(u32* value) noexcept;
};

static __forceinline PbBlzStr28* pb_mut_str_ext(PbBlzStr28*& ptr, u32* has_bits, u32 hm, int line) noexcept {
    has_bits[0] |= hm;
    if (ptr == kPbEmptyStr) {
        void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), line);
        ptr = mem ? new (mem) PbBlzStr28() : nullptr;
    }
    return ptr;
}

static __forceinline void pb_set_has_ext(u32* h, u32 m) noexcept { *h |= m; }

// 9. 3-field (submsg, varint64, str_utf8@0x2e5d) — 0x141E1C7C0 (541B, 100.000% mm=0):
struct PbMerge3SubV64StrUtf8_2E5D {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    u64 f2;
    PbBlzStr28* f3;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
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
                        if (!input->ReadVarint64(&f2)) return false;
                        has_bits[0] |= 2u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!pb_read_bytes_stub(input, pb_mut_str_ext(f3, has_bits, 4u, 0x2E5D))) return false;
                        const char* d = f3->data;
                        int l = static_cast<int>(f3->size);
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

// 10. 2-field (submsg, str_utf8@0x2ed6 as field 3) — 0x141E21180 (445B, 100.000% mm=0):
struct PbMerge2SubStrUtf8F3_2ED6 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbBlzStr28* f3;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!pb_read_bytes_stub(input, pb_mut_str_ext(f3, has_bits, 2u, 0x2ED6))) return false;
                        const char* d = f3->data;
                        int l = static_cast<int>(f3->size);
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

// 11. 3-field (submsg, enum@+0x28, varint64@+0x20) — 0x141DD0A30 (457B, 100.000% mm=0):
struct PbMerge3SubEnumV64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    u64 f3;
    i32 f2;
    u32 pad2c;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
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
                    parse_f2: {
                        i32 val;
                        {
                            u32 tmp;
                            if (!input->ReadVarint32(&tmp)) return false;
                            val = static_cast<i32>(tmp);
                        }
                        if (pb_enum_valid_stub(val)) {
                            has_bits[0] |= 2u;
                            f2 = val;
                        } else {
                            pb_ufs_add_varint_stub(unknown_fields, 2, static_cast<u64>(val));
                        }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3:
                        if (!input->ReadVarint64(&f3)) return false;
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

// 12. 2-field (submsg, enum@+0x20) — 0x141D99040 (354B, 100.000% mm=0):
struct PbMerge2SubEnum {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    i32 f2;
    u32 pad24;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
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
                    parse_f2: {
                        i32 val;
                        {
                            u32 tmp;
                            if (!input->ReadVarint32(&tmp)) return false;
                            val = static_cast<i32>(tmp);
                        }
                        if (pb_enum_valid_stub(val)) {
                            has_bits[0] |= 2u;
                            f2 = val;
                        } else {
                            pb_ufs_add_varint_stub(unknown_fields, 2, static_cast<u64>(val));
                        }
                    }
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

// 13. 4-field (submsg, rep_sub_inline, bool@+0x40, submsg) — 0x141E60D10 (629B, 100.000% mm=0):
struct PbMerge4SubRepSubBoolSub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbRepFieldExt f2;
    void* f4;
    bool f3;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f4() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExt* input) noexcept {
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
                        if (!pb_read_sub_inline(f2.Add(), input)) return false;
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
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_f2_stub(input, mutable_f4())) return false;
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

// 14. 15-field scalar + 2 UTF-8 strings (jump-table) — 0x141F5F2C0 (1,791B, 100.000% mm=0):
struct PbMerge15Stats {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28* f1;
    PbBlzStr28* f2;
    u32 f3, f4;
    float f5, f6;
    u32 f7, f8, f9, f10;
    float f11;
    u32 f12;
    float f13;
    u32 f14, f15;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisExtF32* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_bytes_stub(input, pb_mut_str_ext(f1, has_bits, 1u, 0x27A))) return false;
                        const char* d = f1->data;
                        int l = static_cast<int>(f1->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_bytes_stub(input, pb_mut_str_ext(f2, has_bits, 2u, 0x2C6))) return false;
                        const char* d = f2->data;
                        int l = static_cast<int>(f2->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) { parse_f3: if (!input->ReadVarint32(&f3)) return false; has_bits[0] |= 4u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x20)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x20) { parse_f4: if (!input->ReadVarint32(&f4)) return false; has_bits[0] |= 8u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x2D)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2D) { parse_f5: { u32 tmp; if (!input->ReadLittleEndian32Fallback(&tmp)) return false; u32 v = tmp; pb_set_has_ext(has_bits, 0x10u); f5 = *reinterpret_cast<float*>(&v); } }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x35)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x35) { parse_f6: { u32 tmp; if (!input->ReadLittleEndian32Fallback(&tmp)) return false; u32 v = tmp; pb_set_has_ext(has_bits, 0x20u); f6 = *reinterpret_cast<float*>(&v); } }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x38)) goto parse_f7;
                    break;
                case 7:
                    if (tag == 0x38) { parse_f7: if (!input->ReadVarint32(&f7)) return false; has_bits[0] |= 0x40u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x40)) goto parse_f8;
                    break;
                case 8:
                    if (tag == 0x40) { parse_f8: if (!input->ReadVarint32(&f8)) return false; has_bits[0] |= 0x80u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x48)) goto parse_f9;
                    break;
                case 9:
                    if (tag == 0x48) { parse_f9: if (!input->ReadVarint32(&f9)) return false; has_bits[0] |= 0x100u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x50)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x50) { parse_f10: if (!input->ReadVarint32(&f10)) return false; has_bits[0] |= 0x200u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x5D)) goto parse_f11;
                    break;
                case 11:
                    if (tag == 0x5D) { parse_f11: { u32 tmp; if (!input->ReadLittleEndian32Fallback(&tmp)) return false; u32 v = tmp; pb_set_has_ext(has_bits, 0x400u); f11 = *reinterpret_cast<float*>(&v); } }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x60)) goto parse_f12;
                    break;
                case 12:
                    if (tag == 0x60) { parse_f12: if (!input->ReadVarint32(&f12)) return false; has_bits[0] |= 0x800u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x6D)) goto parse_f13;
                    break;
                case 13:
                    if (tag == 0x6D) { parse_f13: { u32 tmp; if (!input->ReadLittleEndian32Fallback(&tmp)) return false; u32 v = tmp; pb_set_has_ext(has_bits, 0x1000u); f13 = *reinterpret_cast<float*>(&v); } }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x70)) goto parse_f14;
                    break;
                case 14:
                    if (tag == 0x70) { parse_f14: if (!input->ReadVarint32(&f14)) return false; has_bits[0] |= 0x2000u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x78)) goto parse_f15;
                    break;
                case 15:
                    if (tag == 0x78) { parse_f15: if (!input->ReadVarint32(&f15)) return false; has_bits[0] |= 0x4000u; }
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
bool pb_merge3_svs_541_141E1C7C0(PbMerge3SubV64StrUtf8_2E5D* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_ss3_445_141E21180(PbMerge2SubStrUtf8F3_2ED6* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_sev_457_141DD0A30(PbMerge3SubEnumV64* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_se_354_141D99040(PbMerge2SubEnum* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_srsbs_629_141E60D10(PbMerge4SubRepSubBoolSub* m, PbCisExt* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge15_stats_1791_141F5F2C0(PbMerge15Stats* m, PbCisExtF32* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

} // namespace wow
