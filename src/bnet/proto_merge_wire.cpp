// Tier 1 bnet module: Battle.net protoc 2.6.1 wire-stream & descriptor MergePartialFromCodedStream matches.
// Split cleanly from src/bnet/proto_merge_types.cpp to keep each file concise (~1,500-line cap).
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

namespace wow {

extern "C" void* blz_alloc5(size_t sz, u32 tag, const char* file, u32 hash, int line);
extern const void* kPbMsgVtbl[];
extern "C" void pb_ufs_ctor_stub(void* self) noexcept;
extern "C" void pb_cstream_ctor_stub(void* cs, void* ufs) noexcept;
extern "C" void pb_cstream_dtor_stub(void* cs) noexcept;
extern "C" void pb_ufs_wrap_ctor_stub(void* w, void* cs) noexcept;
extern "C" void pb_ufs_wrap_dtor_stub(void* w) noexcept;
static const char kPbMsgFile[] = "DBCTypes.h";

static __forceinline u32 pb_fnv1a_w(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (;;) {
        u32 c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

struct PbCisW {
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

struct PbRepFieldW {
    u8 data[0x18];
    __declspec(noinline) void* Add() noexcept;
};

struct PbCStreamW {
    u8 raw[0x10];
    __forceinline PbCStreamW(void* ufs) noexcept { pb_cstream_ctor_stub(this, ufs); }
    __forceinline ~PbCStreamW() noexcept { pb_cstream_dtor_stub(this); }
};

struct PbUfsWrapW {
    u8 raw[0x20];
    __forceinline PbUfsWrapW(PbCStreamW* cs) noexcept { pb_ufs_wrap_ctor_stub(this, cs); }
    __forceinline ~PbUfsWrapW() noexcept { pb_ufs_wrap_dtor_stub(this); }
};

extern "C" bool pb_skip_field_stub(PbCisW* input, u32 tag, void* ufs) noexcept;
extern "C" bool pb_skip_field_wrap_stub(PbCisW* input, u32 tag, void* ufs_wrap) noexcept;
extern "C" bool pb_merge_sub1_stub(void* sub, PbCisW* input) noexcept;
extern "C" bool pb_merge_sub2_stub(void* sub, PbCisW* input) noexcept;
extern "C" void* pb_msg_new_ctor_stub(void* mem) noexcept;
extern "C" bool pb_enum_valid_stub(i32 v) noexcept;
extern "C" void pb_ufs_add_varint_stub(void* ufs, i32 field, u64 val) noexcept;

static __forceinline bool pb_read_sub_inl1_w(void* value, PbCisW* input) noexcept {
    u32 length;
    if (!input->ReadVarint32(&length)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(length));
    if (!pb_merge_sub1_stub(value, input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

static __forceinline bool pb_read_sub_inl2_w(void* value, PbCisW* input) noexcept {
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

// 1. 2-field (sub1_inl, new PbMsg58@0x90a sub2_inl) — 0x141F3F530 (676B, 100.000% mm=0):
struct PbMsg58W {
    const void** vtbl;
    u64 ufs;
    u64 has_bits;
    u64 f18; u64 f20; u32 f28; u32 pad2c;
    u64 f30; u64 f38; u64 pad40; u64 f48; u64 f50;

    __forceinline PbMsg58W() noexcept : vtbl(kPbMsgVtbl) {
        pb_ufs_ctor_stub(&ufs);
        f18 = 0; f20 = 0; f28 = 0; f30 = 0; f38 = 0;
        has_bits = 0;
        f48 = 0; f50 = 0;
    }
};

struct PbMerge2SubNew58 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbMsg58W* f2;

    __declspec(noinline) void* mutable_f1() noexcept;
    __forceinline PbMsg58W* mutable_f2() noexcept {
        has_bits[0] |= 2u;
        if (!f2) {
            void* mem = blz_alloc5(sizeof(PbMsg58W), 0x0B, kPbMsgFile, pb_fnv1a_w(kPbMsgFile), 0x90A);
            f2 = mem ? new (mem) PbMsg58W() : nullptr;
        }
        return f2;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { if (!pb_read_sub_inl1_w(mutable_f1(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_sub_inl2_w(mutable_f2(), input)) return false; }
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

// 2. 2-field (rep_sub1_inl, new PbMsg50@0x1355 sub2_inl) — 0x141DE0D00 (716B, 100.000% mm=0):
struct PbMsg50W {
    const void** vtbl;
    u64 ufs;
    u64 has_bits;
    u64 f18; u64 f20; u32 f28; u32 pad2c;
    u64 f30; u64 f38; u32 f40; u32 pad44;
    u16 f48; u16 pad4a; u32 pad4c;

    __forceinline PbMsg50W() noexcept : vtbl(kPbMsgVtbl) {
        pb_ufs_ctor_stub(&ufs);
        f18 = 0; f20 = 0; f28 = 0; f30 = 0; f38 = 0; f40 = 0;
        has_bits = 0;
        f48 = 0;
    }
};

struct PbMerge2RepNew50 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbRepFieldW f1;
    PbMsg50W* f2;

    __forceinline PbMsg50W* mutable_f2() noexcept {
        has_bits[0] |= 2u;
        if (!f2) {
            void* mem = blz_alloc5(sizeof(PbMsg50W), 0x0B, kPbMsgFile, pb_fnv1a_w(kPbMsgFile), 0x1355);
            f2 = mem ? new (mem) PbMsg50W() : nullptr;
        }
        return f2;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { parse_f1: if (!pb_read_sub_inl1_w(f1.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x0A)) goto parse_f1;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_sub_inl2_w(mutable_f2(), input)) return false; }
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

// 3. 2-field (u32, new-sub@0x12c4 via ctor stub) — 0x141E45320 (526B, 100.000% mm=0):
struct PbMerge2U32NewSub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f2;
    u32 f1;
    u32 pad24;

    __forceinline void* mutable_f2() noexcept {
        has_bits[0] |= 2u;
        if (!f2) {
            void* mem = blz_alloc5(0x28, 0x0B, kPbMsgFile, pb_fnv1a_w(kPbMsgFile), 0x12C4);
            f2 = mem ? pb_msg_new_ctor_stub(mem) : nullptr;
        }
        return f2;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x08) {
                        if (!input->ReadVarint32(&f1)) return false;
                        has_bits[0] |= 1u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_sub_inl1_w(mutable_f2(), input)) return false;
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

// 4. 2-field CodedStream-wrapped (u32, u32) — 0x1403CC3F0 (373B, 100.000% mm=0):
struct PbMerge2WrapU32U32 {
    void* vtbl;
    u8 ufs[0x28];
    u32 has_bits[1];
    u32 pad34;
    u32 f1;
    u32 f2;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW* input) noexcept {
        PbCStreamW cs(ufs);
        PbUfsWrapW wrap(&cs);
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x08) {
                        if (!input->ReadVarint32(&f1)) return false;
                        has_bits[0] |= 1u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x10) {
                    parse_f2:
                        if (!input->ReadVarint32(&f2)) return false;
                        has_bits[0] |= 2u;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_wrap_stub(input, tag, &wrap)) return false;
                    break;
            }
        }
    }
};

extern "C" {
bool pb_merge2_sn58_676_141F3F530(PbMerge2SubNew58* m, PbCisW* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_rn50_716_141DE0D00(PbMerge2RepNew50* m, PbCisW* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_unsub_526_141E45320(PbMerge2U32NewSub* m, PbCisW* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_wuu_373_1403CC3F0(PbMerge2WrapU32U32* m, PbCisW* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// ============================================================================
// Batch: 2 exact 100.000% mm=0 parsers (+2,785B) — 15-field monster + wrapped enum/float
// ============================================================================
extern const void* kPbEmptyStr;

struct PbBlzStr28W {
    char* data;
    u64 size;
    u64 cap_bits;
    char sso[16];
    __forceinline PbBlzStr28W() noexcept {
        size = 0;
        data = sso;
        cap_bits = 0x800000000000000FULL;
        data[0] = 0;
    }
};

struct PbCisW64 : PbCisW {
    __declspec(noinline) bool ReadVarint64Fallback(u64* value) noexcept;
    __forceinline bool ReadVarint64(u64* value) noexcept {
        if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
            *value = *buffer_;
            ++buffer_;
            return true;
        }
        return ReadVarint64Fallback(value);
    }
};

extern "C" bool pb_read_f1_stub(PbCisW* input, void* msg) noexcept;
extern "C" bool pb_read_f2_stub(PbCisW* input, void* msg) noexcept;
extern "C" bool pb_read_f3_stub(PbCisW* input, void* msg) noexcept;
extern "C" bool pb_read_f4_stub(PbCisW* input, void* msg) noexcept;
extern "C" bool pb_read_bytes_stub(PbCisW* input, PbBlzStr28W* str) noexcept;
extern "C" bool pb_verify_utf8_stub(const char* ptr, int len) noexcept;
extern "C" bool pb_merge_sub3_stub(void* sub, PbCisW* input) noexcept;
extern "C" bool pb_enum2_valid_stub(i32 v) noexcept;
extern "C" void pb_cstream_write_varint_stub(void* wrap, u32 val) noexcept;

static __forceinline bool pb_read_sub3_inl_w(void* value, PbCisW* input) noexcept {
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

static __forceinline PbBlzStr28W* pb_mut_str_w(PbBlzStr28W*& ptr, u32* has_bits, u32 hm, int line) noexcept {
    has_bits[0] |= hm;
    if (ptr == kPbEmptyStr) {
        void* mem = blz_alloc5(sizeof(PbBlzStr28W), 0x0B, kPbMsgFile, pb_fnv1a_w(kPbMsgFile), line);
        ptr = mem ? new (mem) PbBlzStr28W() : nullptr;
    }
    return ptr;
}

static __forceinline void pb_set_has_w(u32* h, u32 m) noexcept { *h |= m; }

// 5. 15-field monster jump-table — 0x141DDF310 (2,354B, 100.000% mm=0):
struct PbMerge15Monster {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    u64 f1;
    void* f2;
    PbRepFieldW f3;
    PbBlzStr28W* f4;
    PbBlzStr28W* f5;
    void* f6;
    void* f7;
    i32 f8;
    i32 f9;
    u64 f11;
    void* f12;
    void* f13;
    PbRepFieldW f14;
    PbBlzStr28W* f15;
    u32 f10;
    u32 padA4;

    __declspec(noinline) void* mutable_f2() noexcept;
    __declspec(noinline) void* mutable_f6() noexcept;
    __declspec(noinline) void* mutable_f7() noexcept;
    __declspec(noinline) void* mutable_f12() noexcept;
    __declspec(noinline) void* mutable_f13() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW64* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x08) { parse_f1: if (!input->ReadVarint64(&f1)) return false; has_bits[0] |= 1u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) { parse_f2: if (!pb_read_f1_stub(input, mutable_f2())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) { parse_f3: if (!pb_read_sub_inl1_w(f3.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_bytes_stub(input, pb_mut_str_w(f4, has_bits, 8u, 0xB27))) return false;
                        const char* d = f4->data; int l = static_cast<int>(f4->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2A) {
                    parse_f5:
                        if (!pb_read_bytes_stub(input, pb_mut_str_w(f5, has_bits, 0x10u, 0xB73))) return false;
                        const char* d = f5->data; int l = static_cast<int>(f5->size);
                        if (!pb_verify_utf8_stub(d, l)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x32)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x32) { parse_f6: if (!pb_read_f2_stub(input, mutable_f6())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x3A)) goto parse_f7;
                    break;
                case 7:
                    if (tag == 0x3A) { parse_f7: if (!pb_read_f3_stub(input, mutable_f7())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x40)) goto parse_f8;
                    break;
                case 8:
                    if (tag == 0x40) {
                    parse_f8: {
                        i32 val;
                        { u32 tmp; if (!input->ReadVarint32(&tmp)) return false; val = static_cast<i32>(tmp); }
                        if (pb_enum_valid_stub(val)) { has_bits[0] |= 0x80u; f8 = val; }
                        else { pb_ufs_add_varint_stub(unknown_fields, 8, static_cast<u64>(val)); }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x48)) goto parse_f9;
                    break;
                case 9:
                    if (tag == 0x48) {
                    parse_f9: {
                        i32 val;
                        { u32 tmp; if (!input->ReadVarint32(&tmp)) return false; val = static_cast<i32>(tmp); }
                        if (pb_enum2_valid_stub(val)) { has_bits[0] |= 0x100u; f9 = val; }
                        else { pb_ufs_add_varint_stub(unknown_fields, 9, static_cast<u64>(val)); }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x50)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x50) { parse_f10: if (!input->ReadVarint32(&f10)) return false; has_bits[0] |= 0x200u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x58)) goto parse_f11;
                    break;
                case 11:
                    if (tag == 0x58) { parse_f11: if (!input->ReadVarint64(&f11)) return false; has_bits[0] |= 0x400u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x62)) goto parse_f12;
                    break;
                case 12:
                    if (tag == 0x62) { parse_f12: if (!pb_read_f4_stub(input, mutable_f12())) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x6A)) goto parse_f13;
                    break;
                case 13:
                    if (tag == 0x6A) { parse_f13: if (!pb_read_sub_inl2_w(mutable_f13(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x72)) goto parse_f14;
                    break;
                case 14:
                    if (tag == 0x72) { parse_f14: if (!pb_read_sub3_inl_w(f14.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x72)) goto parse_f14;
                    if (input->ExpectTag(0x7A)) goto parse_f15;
                    break;
                case 15:
                    if (tag == 0x7A) {
                    parse_f15:
                        if (!pb_read_bytes_stub(input, pb_mut_str_w(f15, has_bits, 0x4000u, 0xCE3))) return false;
                        const char* d = f15->data; int l = static_cast<int>(f15->size);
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

// 6. 2-field CodedStream-wrapped (enum 0/1, float) — 0x1403BACE0 (431B, 100.000% mm=0):
static __forceinline bool pb_enum_01_is_valid(i32 val) noexcept {
    switch (val) {
        case 0:
        case 1:
            return true;
        default:
            return false;
    }
}

struct PbMerge2WrapEnumFloat {
    void* vtbl;
    u8 ufs[0x28];
    u32 has_bits[1];
    u32 pad34;
    i32 f1;
    float f2;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW* input) noexcept {
        PbCStreamW cs(ufs);
        PbUfsWrapW wrap(&cs);
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x08) {
                        i32 val;
                        { u32 tmp; if (!input->ReadVarint32(&tmp)) return false; val = static_cast<i32>(tmp); }
                        if (pb_enum_01_is_valid(val)) {
                            has_bits[0] |= 1u;
                            f1 = val;
                        } else {
                            pb_cstream_write_varint_stub(&wrap, 8u);
                            pb_cstream_write_varint_stub(&wrap, static_cast<u32>(val));
                        }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x15)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x15) {
                    parse_f2: {
                        u32 tmp;
                        if (!input->ReadLittleEndian32Fallback(&tmp)) return false;
                        u32 v = tmp;
                        pb_set_has_w(has_bits, 2u);
                        f2 = *reinterpret_cast<float*>(&v);
                    }
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_wrap_stub(input, tag, &wrap)) return false;
                    break;
            }
        }
    }
};

extern "C" {
bool pb_merge15_monster_2354_141DDF310(PbMerge15Monster* m, PbCisW64* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_wef_431_1403BACE0(PbMerge2WrapEnumFloat* m, PbCisW* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// ============================================================================
// Batch: 2 exact 100.000% mm=0 wrapped parsers (+1,980B)
// ============================================================================
extern "C" bool pb_read_string_stub(PbCisW* input, PbBlzStr28W* str) noexcept;

// 7. 4-field CodedStream-wrapped (rep_sub1, v64, rep_sub2, u32) — 0x1403B87D0 (821B, 100.000% mm=0):
struct PbMerge4WrapRepV64RepU32 {
    void* vtbl;
    u8 ufs[0x28];
    u32 has_bits[1];
    u32 pad34;
    PbRepFieldW f1;
    u64 f2;
    PbRepFieldW f5;
    u32 f6;
    u32 pad74;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW64* input) noexcept {
        PbCStreamW cs(ufs);
        PbUfsWrapW wrap(&cs);
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { parse_f1: if (!pb_read_sub_inl1_w(f1.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x0A)) goto parse_f1;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x10) { parse_f2: if (!input->ReadVarint64(&f2)) return false; has_bits[0] |= 2u; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2A) { parse_f5: if (!pb_read_sub_inl2_w(f5.Add(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    if (input->ExpectTag(0x30)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x30) { parse_f6: if (!input->ReadVarint32(&f6)) return false; has_bits[0] |= 8u; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_wrap_stub(input, tag, &wrap)) return false;
                    break;
            }
        }
    }
};

// 8. 5-field CodedStream-wrapped (sub1, bytes@0x1b8, bytes@0x204, str@0x250, sub2@10) — 0x1403BA850 (1,159B, 100.000% mm=0):
struct PbMerge5WrapSubBytes2StrSub {
    void* vtbl;
    u8 ufs[0x28];
    u32 has_bits[1];
    u32 pad34;
    void* f1;
    PbBlzStr28W* f2;
    PbBlzStr28W* f3;
    PbBlzStr28W* f4;
    void* f10;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f10() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW* input) noexcept {
        PbCStreamW cs(ufs);
        PbUfsWrapW wrap(&cs);
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) { if (!pb_read_sub_inl1_w(mutable_f1(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_bytes_stub(input, pb_mut_str_w(f2, has_bits, 2u, 0x1B8))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                case 3:
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!pb_read_bytes_stub(input, pb_mut_str_w(f3, has_bits, 4u, 0x204))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x22)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x22) {
                    parse_f4:
                        if (!pb_read_string_stub(input, pb_mut_str_w(f4, has_bits, 8u, 0x250))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x52)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x52) { parse_f10: if (!pb_read_sub_inl2_w(mutable_f10(), input)) return false; }
                    else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_wrap_stub(input, tag, &wrap)) return false;
                    break;
            }
        }
    }
};

extern "C" {
bool pb_merge4_wrvru_821_1403B87D0(PbMerge4WrapRepV64RepU32* m, PbCisW64* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge5_wsb2ss_1159_1403BA850(PbMerge5WrapSubBytes2StrSub* m, PbCisW* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

// 9. 6-field CodedStream-wrapped (str, u64, enum1..4, dbl, rep_sub, u32) — 0x1403B8B10 (1,103B + 24B JT):
extern "C" bool pb_read_le64_w(PbCisW64* input, u64* value) noexcept;
struct PbCStreamW2 {
    u64 buf[2];
    __forceinline explicit PbCStreamW2(void* ufs) noexcept { pb_cstream_ctor_stub(this, ufs); }
    __forceinline ~PbCStreamW2() noexcept { pb_cstream_dtor_stub(this); }
    __declspec(noinline) void WriteVarint32(u32 v) noexcept;
};
struct PbUfsWrapW2 {
    u64 buf[4];
    __forceinline explicit PbUfsWrapW2(PbCStreamW2* cs) noexcept { pb_ufs_wrap_ctor_stub(this, cs); }
    __forceinline ~PbUfsWrapW2() noexcept { pb_ufs_wrap_dtor_stub(this); }
    __forceinline void WriteVarint32(u32 v) noexcept { reinterpret_cast<PbCStreamW2*>(this)->WriteVarint32(v); }
};
extern "C" bool pb_skip_field_wrap2_stub(PbCisW64* input, u32 tag, void* wrap) noexcept;
extern "C" bool pb_read_bytes_w2(PbCisW64* input, PbBlzStr28W* str) noexcept;
extern "C" bool pb_read_sub_w2(void* sub, PbCisW64* input) noexcept;

__forceinline bool pb_read_msg_no_ext_w2(void* msg, PbCisW64* input) noexcept {
    u32 len;
    if (!input->ReadVarint32(&len)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(len));
    if (!pb_read_sub_w2(msg, input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

__forceinline bool pb_is_valid_enum14(i32 v) noexcept {
    switch (v) {
        case 1:
        case 2:
        case 3:
        case 4:
            return true;
        default:
            return false;
    }
}

struct PbMerge6WrapStrU64EnumDblRepU32 {
    void* vtbl;
    u8 ufs[0x28];
    u32 has_bits[1];
    u32 pad34;
    PbBlzStr28W* f1;
    u64 f2;
    double f4;
    i32 f3;
    u32 f6;
    PbRepFieldW f5;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW64* input) noexcept {
        PbCStreamW2 cs(ufs);
        PbUfsWrapW2 wrap(&cs);
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_bytes_w2(input, pb_mut_str_w(f1, has_bits, 1u, 0x1DB))) return false;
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
                    parse_f3: {
                        u32 tmp;
                        if (!input->ReadVarint32(&tmp)) return false;
                        i32 val = static_cast<i32>(tmp);
                        if (pb_is_valid_enum14(val)) {
                            has_bits[0] |= 4u;
                            f3 = val;
                        } else {
                            wrap.WriteVarint32(tag);
                            wrap.WriteVarint32(static_cast<u32>(val));
                        }
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x21)) goto parse_f4;
                    break;
                case 4:
                    if (tag == 0x21) {
                    parse_f4: {
                        u64 tmp;
                        if (!pb_read_le64_w(input, &tmp)) return false;
                        u64 v = tmp;
                        has_bits[0] |= 8u;
                        f4 = *reinterpret_cast<double*>(&v);
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    break;
                case 5:
                    if (tag == 0x2A) {
                    parse_f5:
                        if (!pb_read_msg_no_ext_w2(f5.Add(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x2A)) goto parse_f5;
                    if (input->ExpectTag(0x30)) goto parse_f6;
                    break;
                case 6:
                    if (tag == 0x30) {
                    parse_f6:
                        if (!input->ReadVarint32(&f6)) return false;
                        has_bits[0] |= 0x20u;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_wrap2_stub(input, tag, &wrap)) return false;
                    break;
            }
        }
    }
};

extern "C" bool pb_merge6_wsuedr_1103_1403B8B10(PbMerge6WrapStrU64EnumDblRepU32* m, PbCisW64* i) noexcept { return m->MergePartialFromCodedStream(i); }

// 10. 2-field CodedStream-wrapped (f3 u32@0x40, f10 bytes@0x38) — 0x1403CCE00 (509B, 100.000% mm=0):
struct PbMerge2WrapU32Bytes {
    void* vtbl;
    u8 ufs[0x28];
    u32 has_bits[1];
    u32 pad34;
    PbBlzStr28W* f10;
    u32 f3;
    u32 pad44;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCisW64* input) noexcept {
        PbCStreamW2 cs(ufs);
        PbUfsWrapW2 wrap(&cs);
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 3:
                    if (tag == 0x18) {
                        if (!input->ReadVarint32(&f3)) return false;
                        has_bits[0] |= 1u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x52)) goto parse_f10;
                    break;
                case 10:
                    if (tag == 0x52) {
                    parse_f10:
                        if (!pb_read_bytes_w2(input, pb_mut_str_w(f10, has_bits, 2u, 0xD7))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_wrap2_stub(input, tag, &wrap)) return false;
                    break;
            }
        }
    }
};

extern "C" bool pb_merge2_wub_509_1403CCE00(PbMerge2WrapU32Bytes* m, PbCisW64* i) noexcept { return m->MergePartialFromCodedStream(i); }

} // namespace wow
