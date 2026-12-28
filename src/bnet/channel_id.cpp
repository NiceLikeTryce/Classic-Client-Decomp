// Tier 1 bnet module: bgs/low/pb/client/api/client/v1/channel_id.proto (ChannelId parser).
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <utility>

namespace wow {

struct ChannelCodedIn {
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
    __declspec(noinline) i32 PushLimit(i32 byte_limit) noexcept;
    __declspec(noinline) void PopLimit(i32 limit) noexcept;
};

extern "C" {
    void* ch_mut_host(void* self) noexcept;
    bool  ch_merge_host(void* sub, ChannelCodedIn* in) noexcept;
    bool  ch_skip_field(ChannelCodedIn* in, u32 tag, void* ufs) noexcept;
}

static __forceinline bool ch_read_sub_inline(void* value, ChannelCodedIn* input) noexcept {
    u32 length;
    if (!input->ReadVarint32(&length)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(length));
    if (!ch_merge_host(value, input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

struct ChannelIdMsg {
    u8 raw[48];
};

// Verified 100.00% mm=0: bgs::protocol::channel::v1::ChannelId::MergePartialFromCodedStream (0x141F12460, 506B)
extern "C" __declspec(noinline) bool ChannelId_MergePartialFromCodedStream_141F12460(
    ChannelIdMsg* self, ChannelCodedIn* input) noexcept {
    for (;;) {
        std::pair<u32, bool> p = input->ReadTagWithCutoff(127);
        u32 tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<i32>(tag >> 3)) {
            case 1:
                if (tag == 8u) {
                    if (!input->ReadVarint32(reinterpret_cast<u32*>(self->raw + 0x20))) return false;
                    *reinterpret_cast<u32*>(self->raw + 0x10) |= 0x1u;
                } else goto handle_unusual;
                if (input->ExpectTag(18u)) goto parse_f2;
                break;
            case 2:
                if (tag == 18u) {
                parse_f2:
                    if (!ch_read_sub_inline(ch_mut_host(self), input)) return false;
                } else goto handle_unusual;
                if (input->ExpectTag(29u)) goto parse_f3;
                break;
            case 3:
                if (tag == 29u) {
                parse_f3:
                    if (!input->ReadLittleEndian32Fallback(reinterpret_cast<u32*>(self->raw + 0x24))) return false;
                    *reinterpret_cast<u32*>(self->raw + 0x10) |= 0x4u;
                } else goto handle_unusual;
                if (input->ExpectAtEnd()) return true;
                break;
            default:
            handle_unusual:
                if (tag == 0 || (tag & 7u) == 4u) return true;
                if (!ch_skip_field(input, tag, self->raw + 0x8)) return false;
                break;
        }
    }
}

} // namespace wow
