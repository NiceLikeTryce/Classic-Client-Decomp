// Tier 1 bnet module: Battle.net protoc 2.6.1 oneof, zigzag & large MergePartialFromCodedStream matches.
// Split cleanly from src/bnet/proto_merge_wire.cpp to keep each file concise.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

namespace wow {
using i64 = int64_t;

extern "C" void* blz_alloc5(size_t sz, u32 tag, const char* file, u32 hash, int line);
extern "C" void blz_free_str(void* ptr, const char* file, i32 line, u32 flags) noexcept;
extern "C" void blz_free_sized(void* ptr, size_t sz) noexcept;
static const char kPbOneofFile[] = "DBCTypes.h";
static const char kPbFreeFile[] = "Memory.h";

static __forceinline u32 pb_fnv1a_o(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (;;) {
        u32 c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

struct PbCisO {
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
    __declspec(noinline) bool ReadLittleEndian64Fallback(u64* value) noexcept;
    __declspec(noinline) i32 PushLimit(i32 byte_limit) noexcept;
    __declspec(noinline) void PopLimit(i32 limit) noexcept;
    __declspec(noinline) i32 BytesUntilLimit() const noexcept;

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

struct PbBlzStr28O {
    char* data;
    u64 size;
    i64 cap;
    char sso[16];
};
extern "C" PbBlzStr28O* pb_empty_str_o;

static __forceinline PbBlzStr28O* pb_alloc_str_o(int line) noexcept {
    PbBlzStr28O* p = static_cast<PbBlzStr28O*>(blz_alloc5(0x28, 0x0B, kPbOneofFile, pb_fnv1a_o(kPbOneofFile), line));
    if (p) {
        p->size = 0;
        p->data = p->sso;
        p->cap = static_cast<i64>(0x800000000000000FULL);
        p->sso[0] = '\0';
        return p;
    }
    return nullptr;
}

static __forceinline void pb_free_blz_str_o(PbBlzStr28O* s, i32 line) noexcept {
    if (s) {
        if (s->cap >= 0) blz_free_str(s->data, kPbFreeFile, line, 0);
        blz_free_sized(s, 0x28);
    }
}

static __forceinline PbBlzStr28O* pb_mut_str_o(PbBlzStr28O*& field, u32* has_bits, u32 mask, int line) noexcept {
    has_bits[0] |= mask;
    if (field == pb_empty_str_o) field = pb_alloc_str_o(line);
    return field;
}

struct PbRepPtrO {
    void** elements;
    i32 current_size;
    i32 total_size;
    i32 allocated_size;
    i32 pad14;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;
    static __declspec(noinline) void* NewElement() noexcept;

    __forceinline void* Add() noexcept {
        if (current_size < total_size) return elements[current_size++];
        if (total_size == allocated_size) Reserve(total_size + 1);
        void* p = NewElement();
        ++total_size;
        elements[current_size++] = p;
        return p;
    }
};

struct PbRepU32O {
    u32* elements;
    i32 current_size;
    i32 total_size;
    i32 allocated_size;
    i32 pad14;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;

    __forceinline void Add(u32 v) noexcept {
        if (current_size == total_size) Reserve(total_size + 1);
        elements[current_size++] = v;
    }
    __forceinline void AddAlreadyReserved(u32 v) noexcept { elements[current_size++] = v; }
    __forceinline i32 Capacity() const noexcept { return total_size; }
    __forceinline i32 size() const noexcept { return current_size; }
};

struct PbRepI64O {
    i64* elements;
    i32 current_size;
    i32 total_size;
    i32 allocated_size;
    i32 pad14;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;

    __forceinline void Add(i64 v) noexcept {
        if (current_size == total_size) Reserve(total_size + 1);
        elements[current_size++] = v;
    }
    __forceinline void AddAlreadyReserved(i64 v) noexcept { elements[current_size++] = v; }
    __forceinline i32 Capacity() const noexcept { return total_size; }
    __forceinline i32 size() const noexcept { return current_size; }
};

extern "C" bool pb_read_bytes_o(PbCisO* input, PbBlzStr28O* str) noexcept;
extern "C" bool pb_read_raw_bytes_o(PbCisO* input, PbBlzStr28O* str) noexcept;
extern "C" bool pb_verify_utf8_o(const char* data, int len) noexcept;
extern "C" bool pb_skip_field_o(PbCisO* input, u32 tag, void* unknown_fields) noexcept;
extern "C" bool pb_read_sub_stub_o(void* sub, PbCisO* input) noexcept;
extern "C" bool pb_read_sub_cis_o(PbCisO* input, void* sub) noexcept;
extern "C" bool pb_read_packed_u32_o(PbCisO* input, PbRepU32O* out) noexcept;
extern "C" bool pb_read_rep_enum_o(i32 field_num, u32 tag, PbCisO* input, PbRepU32O* out) noexcept;

struct PbSubVtblO {
    void(__fastcall* dtor)(void* self, i32 flags);
};

__forceinline bool pb_read_msg_no_ext_o(void* msg, PbCisO* input) noexcept {
    u32 len;
    if (!input->ReadVarint32(&len)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(len));
    if (!pb_read_sub_stub_o(msg, input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

__forceinline i64 pb_zigzag_decode64(u64 n) noexcept {
    return static_cast<i64>((n >> 1) ^ -static_cast<i64>(n & 1));
}

// 1. 6-variant oneof message — 0x141DC3420 (1,430B + 24B JT, 100.000% mm=0):
struct PbMerge6Oneof {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    union {
        bool b;
        u64 i;
        double d;
        PbBlzStr28O* s;
    } u;
    i32 oneof_case;
    u32 pad24;

    __forceinline void clear_oneof(i32 line) noexcept {
        i32 c = oneof_case;
        switch (c) {
            case 4:
            case 5:
                pb_free_blz_str_o(u.s, line);
                break;
            default:
                break;
        }
        oneof_case = 0;
    }

    __forceinline PbBlzStr28O* mutable_f4() noexcept {
        if (oneof_case != 4) {
            clear_oneof(-6);
            oneof_case = 4;
            PbBlzStr28O* p = pb_alloc_str_o(0x23B);
            u.s = p;
            return p;
        }
        return u.s;
    }
    __forceinline PbBlzStr28O* mutable_f5() noexcept {
        if (oneof_case != 5) {
            clear_oneof(-6);
            oneof_case = 5;
            PbBlzStr28O* p = pb_alloc_str_o(0x281);
            u.s = p;
            return p;
        }
        return u.s;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisO* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x08) {
                        clear_oneof(-6);
                        u64 tmp;
                        if (!input->ReadVarint64(&tmp)) return false;
                        u.b = (tmp != 0);
                        oneof_case = 1;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x10) {
                    parse_f2:
                        clear_oneof(-6);
                        u64 tmp;
                        if (!input->ReadVarint64(&tmp)) return false;
                        u.i = tmp;
                        oneof_case = 2;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x19)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x19) {
                    parse_f3:
                        clear_oneof(-6);
                        u64 tmp;
                        if (!input->ReadLittleEndian64Fallback(&tmp)) return false;
                        u64 t = tmp;
                        u.d = *reinterpret_cast<double*>(&t);
                        oneof_case = 3;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_bytes_o(input, mutable_f4())) return false;
                        PbBlzStr28O* s = (oneof_case == 4) ? u.s : pb_empty_str_o;
                        if (!pb_verify_utf8_o(s->data, static_cast<int>(s->size))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2A) {
                    parse_f5:
                        if (!pb_read_raw_bytes_o(input, mutable_f5())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x30)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x30) {
                    parse_f6:
                        clear_oneof(-6);
                        if (!input->ReadVarint64(&u.i)) return false;
                        oneof_case = 6;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_o(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

// 2. 2-field (sub, packed/unpacked sint64 zigzag) — 0x141F18710 (889B, 100.000% mm=0):
struct PbMerge2SubRepZigZag64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbRepI64O f2;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisO* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_msg_no_ext_o(mutable_f1(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x10) {
                    parse_f2: {
                        u64 v;
                        if (!input->ReadVarint64(&v)) return false;
                        f2.Add(pb_zigzag_decode64(v));
                        i32 n = f2.Capacity() - f2.size();
                        while (n > 0 && input->ExpectTag(0x10)) {
                            u64 v2;
                            if (!input->ReadVarint64(&v2)) return false;
                            f2.AddAlreadyReserved(pb_zigzag_decode64(v2));
                            --n;
                        }
                    }
                    } else if (tag == 0x12) {
                        u32 len;
                        if (!input->ReadVarint32(&len)) return false;
                        i32 limit = input->PushLimit(static_cast<i32>(len));
                        while (input->BytesUntilLimit() > 0) {
                            u64 v;
                            if (!input->ReadVarint64(&v)) return false;
                            f2.Add(pb_zigzag_decode64(v));
                        }
                        input->PopLimit(limit);
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_o(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

extern "C" {
bool pb_merge6_oneof_1430_141DC3420(PbMerge6Oneof* m, PbCisO* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_szz64_889_141F18710(PbMerge2SubRepZigZag64* m, PbCisO* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// ============================================================================
// Batch: exact 1,584B 9-field JT parser (0x141E55430, 100.000% mm=0)
// ============================================================================
// 3. 9-field JT (fields 2..10: bool, u64, dbl, str, bytes x2, str, u64, sub) — 0x141E55430 (1,584B + 36B JT, 100.000% mm=0):
struct PbMerge9F2BoolDblStr4Sub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    u64 f3;
    double f4;
    PbBlzStr28O* f5;
    PbBlzStr28O* f6;
    PbBlzStr28O* f7;
    PbBlzStr28O* f8;
    u64 f9;
    void* f10;
    bool f2;
    u8 pad59[7];

    __declspec(noinline) void* mutable_f10() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisO* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 2:
                    if (tag == 0x10) {
                        u64 v;
                        if (!input->ReadVarint64(&v)) return false;
                        f2 = (v != 0);
                        has_bits[0] |= 1u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x18) {
                    parse_f3: {
                        u64 v;
                        if (!input->ReadVarint64(&v)) return false;
                        f3 = v;
                        has_bits[0] |= 2u;
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x21)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x21) {
                    parse_f4: {
                        u64 tmp;
                        if (!input->ReadLittleEndian64Fallback(&tmp)) return false;
                        u64 v = tmp;
                        f4 = *reinterpret_cast<double*>(&v);
                        has_bits[0] |= 4u;
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2A) {
                    parse_f5: {
                        if (!pb_read_bytes_o(input, pb_mut_str_o(f5, has_bits, 8u, 0x24E))) return false;
                        const char* d = f5->data; int l = static_cast<int>(f5->size);
                        if (!pb_verify_utf8_o(d, l)) return false;
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x32)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x32) {
                    parse_f6:
                        if (!pb_read_raw_bytes_o(input, pb_mut_str_o(f6, has_bits, 0x10u, 0x29A))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x3A)) goto parse_f7;
                    break;
                case 7:
                    if (tag == 0x3A) {
                    parse_f7:
                        if (!pb_read_raw_bytes_o(input, pb_mut_str_o(f7, has_bits, 0x20u, 0x2E6))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x42)) goto parse_f8;
                    break;
                case 8:
                    if (tag == 0x42) {
                    parse_f8: {
                        if (!pb_read_bytes_o(input, pb_mut_str_o(f8, has_bits, 0x40u, 0x332))) return false;
                        const char* d = f8->data; int l = static_cast<int>(f8->size);
                        if (!pb_verify_utf8_o(d, l)) return false;
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x48)) goto parse_f9;
                    break;
                case 9:
                    if (tag == 0x48) {
                    parse_f9:
                        if (!input->ReadVarint64(&f9)) return false;
                        has_bits[0] |= 0x80u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x52)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x52) {
                    parse_f10:
                        if (!pb_read_msg_no_ext_o(mutable_f10(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_o(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    }
};

extern "C" bool pb_merge9_f2bd_1584_141E55430(PbMerge9F2BoolDblStr4Sub* m, PbCisO* i) noexcept { return m->MergePartialFromCodedStream(i); }

} // namespace wow
