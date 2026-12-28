// Tier 1 bnet module: Battle.net protoc 2.6.1 MergePartialFromCodedStream exact matches.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <utility>

namespace wow {

extern "C" void* blz_alloc5(size_t sz, u32 tag, const char* file, u32 hash, int line);
extern "C" void* pb_new_string_stub() noexcept;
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

// Verified protoc 2.6.1 CodedInputStream layout (100.000% mm=0 across 23 exact parsers):
struct PbCodedInputStream {
    u64 pad00;                      // +0x00
    const u8* buffer_;              // +0x08
    const u8* buffer_end_;          // +0x10
    i32 total_bytes_read_;          // +0x18
    i32 overflow_bytes_;            // +0x1C
    u32 last_tag_;                  // +0x20
    bool legitimate_message_end_;   // +0x24
    u8 pad25[3];
    i32 current_limit_;             // +0x28
    i32 buffer_size_after_limit_;   // +0x2C
    i32 total_bytes_limit_;         // +0x30
    i32 total_bytes_limit_warn_;    // +0x34
    i32 recursion_depth_;           // +0x38
    i32 recursion_limit_;           // +0x3C

    __declspec(noinline) u32 ReadTagFallback() noexcept;
    __declspec(noinline) bool ReadVarint64Fallback(u64* value) noexcept;
    __declspec(noinline) bool ReadVarint32Fallback(u32* value) noexcept;
    __declspec(noinline) bool ReadLittleEndian32Fallback(u32* value) noexcept;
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

    __forceinline bool ReadVarint64(u64* value) noexcept {
        if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
            *value = *buffer_;
            ++buffer_;
            return true;
        }
        return ReadVarint64Fallback(value);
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

struct PbRepField {
    u8 data[0x18];
    __declspec(noinline) void* Add() noexcept;
};

extern "C" bool pb_skip_field_stub(PbCodedInputStream* input, u32 tag, void* ufs) noexcept;
extern "C" bool pb_read_f1_stub(PbCodedInputStream* input, void* msg) noexcept;
extern "C" bool pb_read_f2_stub(PbCodedInputStream* input, void* msg) noexcept;
extern "C" bool pb_read_string_stub(PbCodedInputStream* input, PbBlzStr28* str) noexcept;
extern "C" bool pb_read_bytes_stub(PbCodedInputStream* input, PbBlzStr28* str) noexcept;
extern "C" bool pb_verify_utf8_stub(const char* ptr, int len) noexcept;
extern "C" bool pb_merge_sub_stub(void* sub, PbCodedInputStream* input) noexcept;
extern "C" void pb_ufs_ctor_stub(void* self) noexcept;
extern const void* kPbMsgVtbl[];

struct PbUnknownFieldSet {
    u64 raw;
    __forceinline PbUnknownFieldSet() noexcept { pb_ufs_ctor_stub(this); }
};

#pragma pack(push, 4)
struct PbMsg28Zero {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u32 has_bits[1];
    u64 f14;
    u64 f1c;
    u32 f24;
    __forceinline void SharedCtor() noexcept { f14 = 0; f1c = 0; f24 = 0; }
    __forceinline PbMsg28Zero() noexcept : vtbl(kPbMsgVtbl) {
        SharedCtor();
        std::memset(has_bits, 0, sizeof(has_bits));
    }
};
#pragma pack(pop)

static __forceinline bool pb_read_sub_inline(void* value, PbCodedInputStream* input) noexcept {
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

// 1. 3-field (submsg, varint64, submsg) — 11 exact 506B copies (+5,566B, 100.000% mm=0):
template <i32 F2Num, u8 F2Tag, i32 F3Num, u8 F3Tag, size_t F2Off, u32 F2Mask>
struct PbMerge3MsgVar64Msg {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[F2Off - 0x14];
    u64 f2;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f3() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(F2Tag)) goto parse_f2;
                    break;
                case F2Num:
                    if (tag == F2Tag) {
                    parse_f2:
                        if (!input->ReadVarint64(&f2)) return false;
                        has_bits[0] |= F2Mask;
                    } else goto handle_unusual;
                    if (input->ExpectTag(F3Tag)) goto parse_f3;
                    break;
                case F3Num:
                    if (tag == F3Tag) {
                    parse_f3:
                        if (!pb_read_sub_inline(mutable_f3(), input)) return false;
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

// 2. 3-field (submsg, varint64, repeated submsg) — 5 exact 518B copies (+2,590B, 100.000% mm=0):
template <i32 F2Num, u8 F2Tag, i32 F3Num, u8 F3Tag, size_t F2Off, u32 F2Mask>
struct PbMerge3MsgVar64Rep {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[F2Off - 0x14];
    u64 f2;
    PbRepField f3;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(F2Tag)) goto parse_f2;
                    break;
                case F2Num:
                    if (tag == F2Tag) {
                    parse_f2:
                        if (!input->ReadVarint64(&f2)) return false;
                        has_bits[0] |= F2Mask;
                    } else goto handle_unusual;
                    if (input->ExpectTag(F3Tag)) goto parse_f3;
                    break;
                case F3Num:
                    if (tag == F3Tag) {
                    parse_f3:
                        if (!pb_read_sub_inline(f3.Add(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(F3Tag)) goto parse_f3;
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

// 3. 3-field (submsg, submsg, repeated submsg) — 2 exact 486B copies (+972B, 100.000% mm=0):
template <i32 F2Num, u8 F2Tag, i32 F3Num, u8 F3Tag, size_t RepOff>
struct PbMerge3MsgMsgRep {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[RepOff - 0x14];
    PbRepField f3;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f2() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(F2Tag)) goto parse_f2;
                    break;
                case F2Num:
                    if (tag == F2Tag) {
                    parse_f2:
                        if (!pb_read_f2_stub(input, mutable_f2())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(F3Tag)) goto parse_f3;
                    break;
                case F3Num:
                    if (tag == F3Tag) {
                    parse_f3:
                        if (!pb_read_sub_inline(f3.Add(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(F3Tag)) goto parse_f3;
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

// 4. 3-field (submsg, repeated submsg, submsg) — 1 exact 510B copy (+510B, 100.000% mm=0):
template <i32 N2, u8 T2, i32 N3, u8 T3, size_t RepOff>
struct PbMerge3MsgRepMsg {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[RepOff - 0x14];
    PbRepField f2;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f3() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                        if (!pb_read_sub_inline(f2.Add(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(T2)) goto parse_f2;
                    if (input->ExpectTag(T3)) goto parse_f3;
                    break;
                case N3:
                    if (tag == T3) {
                    parse_f3:
                        if (!pb_read_f2_stub(input, mutable_f3())) return false;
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

// 5. 4-field (submsg, varint64, varint64, submsg) — 2 exact 603B copies (+1,206B, 100.000% mm=0):
template <i32 N2, u8 T2, i32 N3, u8 T3, i32 N4, u8 T4, size_t O2>
struct PbMerge4MsgVar64Var64Msg {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[O2 - 0x14];
    u64 f2;
    u64 f3;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f4() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                        has_bits[0] |= 2;
                    } else goto handle_unusual;
                    if (input->ExpectTag(T3)) goto parse_f3;
                    break;
                case N3:
                    if (tag == T3) {
                    parse_f3:
                        if (!input->ReadVarint64(&f3)) return false;
                        has_bits[0] |= 4;
                    } else goto handle_unusual;
                    if (input->ExpectTag(T4)) goto parse_f4;
                    break;
                case N4:
                    if (tag == T4) {
                    parse_f4:
                        if (!pb_read_sub_inline(mutable_f4(), input)) return false;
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

// 6. 4-field (submsg, varint64, submsg, submsg) — 1 exact 579B copy (+579B, 100.000% mm=0):
template <i32 N2, u8 T2, i32 N3, u8 T3, i32 N4, u8 T4, size_t O2>
struct PbMerge4MsgVar64MsgMsg {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[O2 - 0x14];
    u64 f2;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f3() noexcept;
    __declspec(noinline) void* mutable_f4() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                        has_bits[0] |= 2;
                    } else goto handle_unusual;
                    if (input->ExpectTag(T3)) goto parse_f3;
                    break;
                case N3:
                    if (tag == T3) {
                    parse_f3:
                        if (!pb_read_f2_stub(input, mutable_f3())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(T4)) goto parse_f4;
                    break;
                case N4:
                    if (tag == T4) {
                    parse_f4:
                        if (!pb_read_sub_inline(mutable_f4(), input)) return false;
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

// 7. 1-string-field ReadMessage wrapper (0x141DA0B90, 464B, 100.000% mm=0):
struct PbMsg1Str {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28* str;

    __forceinline PbBlzStr28* mutable_str() noexcept {
        has_bits[0] |= 1u;
        if (str == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), 0x1D60);
            str = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return str;
    }

    __forceinline bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_string_stub(input, mutable_str())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) goto done;
                    break;
                default:
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) goto done;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
            }
        }
    done:
        return true;
    }
};

__declspec(noinline) bool pb_read_msg_1str_141DA0B90(PbCodedInputStream* input, PbMsg1Str* msg) noexcept {
    u32 length;
    if (!input->ReadVarint32(&length)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(length));
    if (!msg->MergePartialFromCodedStream(input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

extern "C" {
// Previously banked 7x 506B:
bool pb_merge3_506_141E1A8B0(PbMerge3MsgVar64Msg<2, 0x10, 3, 0x1A, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E1B8C0(PbMerge3MsgVar64Msg<2, 0x10, 3, 0x1A, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E1BAC0(PbMerge3MsgVar64Msg<2, 0x10, 3, 0x1A, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E21620(PbMerge3MsgVar64Msg<2, 0x10, 3, 0x1A, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E21820(PbMerge3MsgVar64Msg<2, 0x10, 3, 0x1A, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E22AA0(PbMerge3MsgVar64Msg<2, 0x10, 3, 0x1A, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E23150(PbMerge3MsgVar64Msg<2, 0x10, 3, 0x1A, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
// New 16 exact matches (+8,345B, 100.000% mm=0, zero overlap):
bool pb_merge3_506_141E81180(PbMerge3MsgVar64Msg<3, 0x18, 4, 0x22, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E81580(PbMerge3MsgVar64Msg<3, 0x18, 4, 0x22, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E82C00(PbMerge3MsgVar64Msg<3, 0x18, 4, 0x22, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E81380(PbMerge3MsgVar64Msg<3, 0x18, 5, 0x2A, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_rep_518_141E80940(PbMerge3MsgVar64Rep<3, 0x18, 4, 0x22, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_rep_518_141E80B50(PbMerge3MsgVar64Rep<3, 0x18, 4, 0x22, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_rep_518_141E80D60(PbMerge3MsgVar64Rep<3, 0x18, 4, 0x22, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_rep_518_141E80F70(PbMerge3MsgVar64Rep<3, 0x18, 4, 0x22, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_rep_518_141E81780(PbMerge3MsgVar64Rep<3, 0x18, 4, 0x22, 0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_msgrep_486_141DECFF0(PbMerge3MsgMsgRep<2, 0x12, 3, 0x1A, 0x28>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_msgrep_486_141DED1E0(PbMerge3MsgMsgRep<2, 0x12, 3, 0x1A, 0x28>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_repmsg_510_141E60350(PbMerge3MsgRepMsg<2, 0x12, 3, 0x1A, 0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_vv_603_141E81EE0(PbMerge4MsgVar64Var64Msg<3, 0x18, 4, 0x20, 5, 0x2A, 0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_vv_603_141E22EF0(PbMerge4MsgVar64Var64Msg<2, 0x10, 3, 0x18, 5, 0x2A, 0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_vm_579_141E22CA0(PbMerge4MsgVar64MsgMsg<2, 0x10, 3, 0x1A, 5, 0x2A, 0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_read_msg_1str_wrap_141DA0B90(PbCodedInputStream* i, PbMsg1Str* m) noexcept { return pb_read_msg_1str_141DA0B90(i, m); }
}

// 8. 2-field (submsg, repeated submsg) — 3 exact 422B copies (+1,266B, 100.000% mm=0):
template <size_t RepOff>
struct PbMerge2SubRep {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[RepOff - 0x14];
    PbRepField f2;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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

// 9. 2-field (submsg_inline, inline-new PbMsg28Zero) — 0x141DB1320 (661B, 100.000% mm=0):
template <int Line>
struct PbMerge2SubNewMsg28 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbMsg28Zero* f2;

    __declspec(noinline) void* mutable_f1() noexcept;

    __forceinline PbMsg28Zero* mutable_f2() noexcept {
        has_bits[0] |= 2u;
        if (!f2) {
            void* mem = blz_alloc5(sizeof(PbMsg28Zero), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f2 = mem ? new (mem) PbMsg28Zero() : nullptr;
        }
        return f2;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_sub_inline(mutable_f1(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_sub_inline(mutable_f2(), input)) return false;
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

// 10. 3-field (string w/ UTF-8 check, submsg, varint64) — 0x141DDF0E0 (551B, 100.000% mm=0):
template <int Line>
struct PbMerge3StrMsgVar64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28* f1;
    void* f2;
    u64 f3;

    __declspec(noinline) void* mutable_f2() noexcept;

    __forceinline PbBlzStr28* mutable_f1() noexcept {
        has_bits[0] |= 1u;
        if (f1 == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f1 = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return f1;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_f1_stub(input, mutable_f2())) return false;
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

// 11. 2-field (submsg, string w/ UTF-8 check) — 0x141D97DB0 (445B, 100.000% mm=0):
template <int Line>
struct PbMerge2SubStrUtf8 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    void* f1;
    PbBlzStr28* f2;

    __declspec(noinline) void* mutable_f1() noexcept;

    __forceinline PbBlzStr28* mutable_f2() noexcept {
        has_bits[0] |= 2u;
        if (f2 == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f2 = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return f2;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0A) {
                        if (!pb_read_bytes_stub(input, static_cast<PbBlzStr28*>(mutable_f1()))) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_bytes_stub(input, mutable_f2())) return false;
                        const char* d = f2->data;
                        int l = static_cast<int>(f2->size);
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

// 12. 2-field (fixed32 at +0x20, string w/ UTF-8 check at +0x18) — 0x141DE2320 (445B, 100.000% mm=0):
template <int Line>
struct PbMerge2Fixed32StrUtf8 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28* f2;
    u32 f1;
    u32 pad24;

    __forceinline PbBlzStr28* mutable_f2() noexcept {
        has_bits[0] |= 2u;
        if (f2 == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f2 = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return f2;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x0D) {
                        if (!input->ReadLittleEndian32Fallback(&f1)) return false;
                        has_bits[0] |= 1u;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
                    break;
                case 2:
                    if (tag == 0x12) {
                    parse_f2:
                        if (!pb_read_bytes_stub(input, mutable_f2())) return false;
                        const char* d = f2->data;
                        int l = static_cast<int>(f2->size);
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

extern "C" {
bool pb_merge2_subrep_422_141E59960(PbMerge2SubRep<0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_subrep_422_141E8EA00(PbMerge2SubRep<0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_subrep_422_141EE0440(PbMerge2SubRep<0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_new28_661_141DB1320(PbMerge2SubNewMsg28<0x2298>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_smv_551_141DDF0E0(PbMerge3StrMsgVar64<0x80C>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_substr_445_141D97DB0(PbMerge2SubStrUtf8<0xAD4>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_f32str_445_141DE2320(PbMerge2Fixed32StrUtf8<0x8B5>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

template <typename T>
struct PbRepeatedScalar {
    T* elements_;
    i32 current_size_;
    i32 total_size_;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;

    __forceinline void Add(const T& value) noexcept {
        if (current_size_ == total_size_) Reserve(total_size_ + 1);
        elements_[current_size_++] = value;
    }
    __forceinline void AddAlreadyReserved(const T& value) noexcept {
        elements_[current_size_++] = value;
    }
    __forceinline i32 Capacity() const noexcept { return total_size_; }
    __forceinline i32 size() const noexcept { return current_size_; }
};

extern "C" bool pb_read_packed_u64_stub(PbCodedInputStream* input, void* rep) noexcept;

// 13. 2-field (submsg, packed/unpacked repeated uint64) — 0x141F18C20 (704B, 100.000% mm=0):
template <size_t RepOff>
struct PbMerge2SubPackedU64 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[RepOff - 0x14];
    PbRepeatedScalar<u64> f2;

    __declspec(noinline) void* mutable_f1() noexcept;

    __forceinline bool ReadPacked(PbCodedInputStream* input) noexcept {
        u32 length;
        if (!input->ReadVarint32(&length)) return false;
        i32 limit = input->PushLimit(static_cast<i32>(length));
        while (input->BytesUntilLimit() > 0) {
            u64 v;
            if (!input->ReadVarint64(&v)) return false;
            f2.Add(v);
        }
        input->PopLimit(limit);
        return true;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                        u64 v;
                        if (!input->ReadVarint64(&v)) return false;
                        f2.Add(v);
                        i32 n = f2.Capacity() - f2.size();
                        while (n > 0 && input->ExpectTag(0x10)) {
                            if (!input->ReadVarint64(&v)) return false;
                            f2.AddAlreadyReserved(v);
                            --n;
                        }
                    }
                    } else if (tag == 0x12) {
                        if (!ReadPacked(input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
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

// 14. 2-field (string w/ UTF-8 check, packed/unpacked repeated uint32) — 0x141DB0430 (878B, 100.000% mm=0):
template <int Line>
struct PbMerge2StrUtf8PackedU32 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28* f1;
    PbRepeatedScalar<u32> f2;

    __forceinline PbBlzStr28* mutable_f1() noexcept {
        has_bits[0] |= 1u;
        if (f1 == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f1 = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return f1;
    }

    __forceinline bool ReadPacked(PbCodedInputStream* input) noexcept {
        u32 length;
        if (!input->ReadVarint32(&length)) return false;
        i32 limit = input->PushLimit(static_cast<i32>(length));
        while (input->BytesUntilLimit() > 0) {
            u32 v;
            if (!input->ReadVarint32(&v)) return false;
            f2.Add(v);
        }
        input->PopLimit(limit);
        return true;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                    parse_f2: {
                        u32 v;
                        if (!input->ReadVarint32(&v)) return false;
                        f2.Add(v);
                        i32 n = f2.Capacity() - f2.size();
                        while (n > 0 && input->ExpectTag(0x10)) {
                            if (!input->ReadVarint32(&v)) return false;
                            f2.AddAlreadyReserved(v);
                            --n;
                        }
                    }
                    } else if (tag == 0x12) {
                        if (!ReadPacked(input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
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

// 15. 3-field (submsg, varint64, packed/unpacked repeated uint64) — 2 exact 621B copies (+1,242B, 100.000% mm=0):
struct PbMerge3SubV64PackedU64Stub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    u64 pad18;
    u64 f2;
    PbRepeatedScalar<u64> f3;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                    parse_f3: {
                        u64 v;
                        if (!input->ReadVarint64(&v)) return false;
                        f3.Add(v);
                        i32 n = f3.Capacity() - f3.size();
                        while (n > 0 && input->ExpectTag(0x18)) {
                            if (!input->ReadVarint64(&v)) return false;
                            f3.AddAlreadyReserved(v);
                            --n;
                        }
                    }
                    } else if (tag == 0x1A) {
                        if (!pb_read_packed_u64_stub(input, &f3)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x18)) goto parse_f3;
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
bool pb_merge2_packed_u64_704_141F18C20(PbMerge2SubPackedU64<0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_str_packed_u32_878_141DB0430(PbMerge2StrUtf8PackedU32<0x22E0>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_v64_packed_u64_621_141E22120(PbMerge3SubV64PackedU64Stub* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_v64_packed_u64_621_141E22630(PbMerge3SubV64PackedU64Stub* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

struct PbRepStr {
    PbBlzStr28** elements;
    i32 current_size;
    i32 allocated_size;
    i32 total_size;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;

    __forceinline PbBlzStr28* Add() noexcept {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        PbBlzStr28* elem = static_cast<PbBlzStr28*>(pb_new_string_stub());
        ++allocated_size;
        elements[current_size++] = elem;
        return elem;
    }
    __forceinline PbBlzStr28* Get(i32 idx) const noexcept { return elements[idx]; }
    __forceinline i32 size() const noexcept { return current_size; }
};

extern "C" bool pb_read_packed_ext_stub(u32 tag_size, u32 tag, PbCodedInputStream* input, void* rep) noexcept;

// 16. 2-field (submsg, repeated string w/ UTF-8 check) — 0x141F18A90 (397B, 100.000% mm=0):
template <size_t RepOff>
struct PbMerge2SubRepStrUtf8 {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u8 pad14[RepOff - 0x14];
    PbRepStr f2;

    __declspec(noinline) void* mutable_f1() noexcept;

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                        if (!pb_read_bytes_stub(input, f2.Add())) return false;
                        PbBlzStr28* s = f2.Get(f2.size() - 1);
                        if (!pb_verify_utf8_stub(s->data, static_cast<int>(s->size))) return false;
                    }
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x12)) goto parse_f2;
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

// 17. 4-field (repeated submsg, packed uint32, varint64, submsg) — 0x141F3F960 (927B, 100.000% mm=0):
struct PbMerge4RepPackedU32V64Sub {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbRepField f1;
    PbRepeatedScalar<u32> f2;
    u64 pad40;
    u64 f3;

    __declspec(noinline) void* mutable_f4() noexcept;

    __forceinline bool ReadPacked(PbCodedInputStream* input) noexcept {
        u32 length;
        if (!input->ReadVarint32(&length)) return false;
        i32 limit = input->PushLimit(static_cast<i32>(length));
        while (input->BytesUntilLimit() > 0) {
            u32 v;
            if (!input->ReadVarint32(&v)) return false;
            f2.Add(v);
        }
        input->PopLimit(limit);
        return true;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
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
                        if (!ReadPacked(input)) return false;
                    } else if (tag == 0x10) {
                        if (!pb_read_packed_ext_stub(1, 0x12, input, &f2)) return false;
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
                        if (!pb_read_sub_inline(mutable_f4(), input)) return false;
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

// 18. 2-field (varint32 at +0x20, string at +0x18) — 0x141E47210 (462B, 100.000% mm=0):
template <int Line>
struct PbMerge2Var32StrRev {
    void* vtbl;
    u8 unknown_fields[8];
    u32 has_bits[1];
    u32 pad14;
    PbBlzStr28* f2;
    u32 f1;
    u32 pad24;

    __forceinline PbBlzStr28* mutable_f2() noexcept {
        has_bits[0] |= 2u;
        if (f2 == kPbEmptyStr) {
            void* mem = blz_alloc5(sizeof(PbBlzStr28), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), Line);
            f2 = mem ? new (mem) PbBlzStr28() : nullptr;
        }
        return f2;
    }

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1:
                    if (tag == 0x08) {
                        u32 v;
                        if (!input->ReadVarint32(&v)) return false;
                        f1 = v;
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
bool pb_merge2_subrepstr_397_141F18A90(PbMerge2SubRepStrUtf8<0x20>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge4_reppack_927_141F3F960(PbMerge4RepPackedU32V64Sub* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge2_var32str_462_141E47210(PbMerge2Var32StrRev<0x975>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

} // namespace wow
