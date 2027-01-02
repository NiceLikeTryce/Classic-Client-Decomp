#include "wow/net.h"

#include <cstdint>

namespace wow {
namespace net {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct ByteStream {
    u8 pad00[0x18];
    u32 byteSize; // +0x18
    u32 readPos; // +0x1c
};

struct Entry20Byte {
    i32 val0; // +0x00
    i32 val1; // +0x04
    i32 val2; // +0x08
    i32 val3; // +0x0c
    i32 val4; // +0x10
}; // size 0x14

struct Entry20Array {
    Entry20Byte* data; // +0x00
    i32 count; // +0x08
    i32 pad0c;
};

struct NetBatchPacket {
    RawGuid128 targetGuid; // +0x00
    u8 hasGuid; // +0x10
    u8 pad11[0x07];
    Entry20Array entries; // +0x18
};

extern "C" {
void net_read_u8(ByteStream* stream, u8* outVal); // 0x1405b8480
void net_read_i32(ByteStream* stream, i32* outVal); // 0x1405b8520
void net_read_guid(ByteStream* stream, RawGuid128* guid); // 0x1402aa770
void net_entry20_array_resize(Entry20Array* arr, i32 count); // 0x140bce1b0
}

} // namespace

// 0x140BBFCF0 (402B)
extern "C" u8 net_batch_packet_read(NetBatchPacket* pkt, ByteStream* stream) {
    u8 flagByte = 0;
    net_read_u8(stream, &flagByte);
    const u8 hasGuidBit = static_cast<u8>(flagByte >> 7);
    if (pkt->hasGuid != hasGuidBit) {
        pkt->hasGuid = hasGuidBit;
    }

    i32 count = 0;
    net_read_i32(stream, &count);
    const u32 rem = stream->byteSize - stream->readPos;
    if (rem < static_cast<u64>(static_cast<u32>(count)) * sizeof(Entry20Byte)) {
        return 0;
    }

    net_entry20_array_resize(&pkt->entries, count);
    if (pkt->hasGuid != 0) {
        net_read_guid(stream, &pkt->targetGuid);
        if ((pkt->targetGuid.high >> 0x3a) >= 0x35u) {
            return 0;
        }
    }

    for (i32 i = 0; i < pkt->entries.count; ++i) {
        Entry20Byte* slot = &pkt->entries.data[i];
        i32 tmp = 0;
        net_read_i32(stream, &tmp);
        slot->val0 = tmp;
        tmp = 0;
        net_read_i32(stream, &tmp);
        slot->val1 = tmp;
        tmp = 0;
        net_read_i32(stream, &tmp);
        slot->val2 = tmp;
        tmp = 0;
        net_read_i32(stream, &tmp);
        slot->val3 = tmp;
        tmp = 0;
        net_read_i32(stream, &tmp);
        slot->val4 = tmp;
        if (stream->readPos > stream->byteSize) {
            return 0;
        }
    }

    return stream->readPos <= stream->byteSize ? 1 : 0;
}

} // namespace net
} // namespace wow
