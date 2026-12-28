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

} // namespace wow
