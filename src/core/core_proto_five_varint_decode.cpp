#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct CodedInputStream {
    u8 pad0[0x8];
    const u8* cursor; // +0x08
    const u8* end; // +0x10
    i32 bufferSize; // +0x18 (actually u32)
    i32 pad1c;
    u32 lastTag; // +0x20
    bool legStopped; // +0x24
    u8 pad25[0x3];
    u32 totalBytesRead; // +0x28
    u32 recursionDepth; // +0x2c
};

struct FiveVarintMsg {
    void* vtable; // +0x00
    void* unknownFields; // +0x08
    u32 hasBits; // +0x10
    u32 pad14;
    u32 field1; // +0x18
    u32 field2; // +0x1c
    u32 field3; // +0x20
    u32 field4; // +0x24
    u32 field5; // +0x28
};

extern "C" {
u32 core_pb_read_tag_fallback(CodedInputStream* input); // 0x1403cfb00
bool core_pb_read_varint32_fallback(CodedInputStream* input, u32* outVal); // 0x1403cfd40
bool core_pb_skip_field(CodedInputStream* input, u32 tag, void** unknownFields); // 0x14221d2b0
}

static inline bool readFastVarint32(CodedInputStream* input, u32* outVal) {
    if (input->cursor < input->end && *input->cursor < 0x80) {
        *outVal = *input->cursor++;
        return true;
    }
    return core_pb_read_varint32_fallback(input, outVal);
}

} // namespace

// 0x141583F30 (611B)
extern "C" bool core_proto_decode_five_varints(FiveVarintMsg* msg, CodedInputStream* input) {
    for (;;) {
        u32 tag = 0;
        if (input->cursor < input->end && *input->cursor > 0 && *input->cursor < 0x80) {
            tag = *input->cursor++;
            input->lastTag = tag;
        } else {
            tag = core_pb_read_tag_fallback(input);
            input->lastTag = tag;
            if (tag == 0 || tag > 0x7f) {
                goto handle_unknown;
            }
        }

        switch (tag >> 3) {
        case 1:
            if (tag != 0x08) {
                goto handle_unknown;
            }
            if (!readFastVarint32(input, &msg->field1)) {
                return false;
            }
            msg->hasBits |= 0x01u;
            if (input->cursor >= input->end || *input->cursor != 0x10) {
                continue;
            }
            ++input->cursor;
            // fall through
        case 2:
            if (tag != 0x10 && !(msg->hasBits & 0x01u)) {
                goto handle_unknown;
            }
            if (!readFastVarint32(input, &msg->field2)) {
                return false;
            }
            msg->hasBits |= 0x02u;
            if (input->cursor >= input->end || *input->cursor != 0x18) {
                continue;
            }
            ++input->cursor;
            // fall through
        case 3:
            if (tag != 0x18 && !(msg->hasBits & 0x02u)) {
                goto handle_unknown;
            }
            if (!readFastVarint32(input, &msg->field3)) {
                return false;
            }
            msg->hasBits |= 0x04u;
            if (input->cursor >= input->end || *input->cursor != 0x20) {
                continue;
            }
            ++input->cursor;
            // fall through
        case 4:
            if (tag != 0x20 && !(msg->hasBits & 0x04u)) {
                goto handle_unknown;
            }
            if (!readFastVarint32(input, &msg->field4)) {
                return false;
            }
            msg->hasBits |= 0x08u;
            if (input->cursor >= input->end || *input->cursor != 0x28) {
                continue;
            }
            ++input->cursor;
            // fall through
        case 5:
            if (tag != 0x28 && !(msg->hasBits & 0x08u)) {
                goto handle_unknown;
            }
            if (!readFastVarint32(input, &msg->field5)) {
                return false;
            }
            msg->hasBits |= 0x10u;
            if (input->cursor != input->end) {
                continue;
            }
            if (input->recursionDepth == 0 && input->bufferSize != static_cast<i32>(input->totalBytesRead)) {
                continue;
            }
            input->lastTag = 0;
            input->legStopped = true;
            return true;
        default:
            break;
        }

    handle_unknown:
        if (tag == 0 || (tag & 7u) == 4u) {
            return true;
        }
        if (!core_pb_skip_field(input, tag, &msg->unknownFields)) {
            return false;
        }
    }
}

} // namespace core
} // namespace wow
