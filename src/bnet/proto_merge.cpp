// Tier 1 bnet module: Battle.net protoc 2.6.1 MergePartialFromCodedStream exact matches.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <utility>

namespace wow {

// Verified protoc 2.6.1 CodedInputStream layout (0x141E1A8B0..0x141E23150, 506/506 mm=0):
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
            *value = *buffer_++;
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

extern "C" bool pb_skip_field_stub(PbCodedInputStream* input, u32 tag, void* ufs) noexcept;
extern "C" bool pb_read_f1_stub(PbCodedInputStream* input, void* msg) noexcept;
extern "C" bool pb_merge_sub_stub(void* sub, PbCodedInputStream* input) noexcept;

// Generic 3-field protoc 2.6.1 MergePartialFromCodedStream (submsg / varint64 / submsg):
// Matches 7 exact 506B copies (0x141E1A8B0, 0x141E1B8C0, 0x141E1BAC0, 0x141E21620,
// 0x141E21820, 0x141E22AA0, 0x141E23150 = +3,542B, 100.000% mm=0, zero overlap).
template <size_t F2Off, u32 HasMask>
struct PbMerge3MsgVar64Msg {
    void* vtbl;           // +0x00
    u8 unknown_fields[8]; // +0x08
    u32 has_bits[1];      // +0x10
    u8 pad14[F2Off - 0x14];
    u64 f2;

    __declspec(noinline) void* mutable_f1() noexcept;
    __declspec(noinline) void* mutable_f3() noexcept;

    __forceinline bool ReadMessage(void* value, PbCodedInputStream* input) noexcept {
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

    __declspec(noinline) bool MergePartialFromCodedStream(PbCodedInputStream* input) noexcept {
        for (;;) {
            std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
            u32 tag = p.first;
            if (!p.second) goto handle_unusual;
            switch (static_cast<i32>(tag >> 3)) {
                case 1: {
                    if (tag == 0x0A) {
                        if (!pb_read_f1_stub(input, mutable_f1())) return false;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x10)) goto parse_f2;
                    break;
                }
                case 2: {
                    if (tag == 0x10) {
                    parse_f2:
                        if (!input->ReadVarint64(&f2)) return false;
                        has_bits[0] |= HasMask;
                    } else goto handle_unusual;
                    if (input->ExpectTag(0x1A)) goto parse_f3;
                    break;
                }
                case 3: {
                    if (tag == 0x1A) {
                    parse_f3:
                        if (!ReadMessage(mutable_f3(), input)) return false;
                    } else goto handle_unusual;
                    if (input->ExpectAtEnd()) return true;
                    break;
                }
                default: {
                handle_unusual:
                    if (tag == 0 || (tag & 7) == 4) return true;
                    if (!pb_skip_field_stub(input, tag, unknown_fields)) return false;
                    break;
                }
            }
        }
    }
};

extern "C" {
bool pb_merge3_506_141E1A8B0(PbMerge3MsgVar64Msg<0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E1B8C0(PbMerge3MsgVar64Msg<0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E1BAC0(PbMerge3MsgVar64Msg<0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E21620(PbMerge3MsgVar64Msg<0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E21820(PbMerge3MsgVar64Msg<0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E22AA0(PbMerge3MsgVar64Msg<0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
bool pb_merge3_506_141E23150(PbMerge3MsgVar64Msg<0x20, 2>* m, PbCodedInputStream* i) noexcept { return m->MergePartialFromCodedStream(i); }
}

} // namespace wow
