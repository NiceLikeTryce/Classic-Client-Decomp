#include "wow/net.h"

#include <cstdint>

namespace wow {
namespace net {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct ByteStream {
    u8 pad00[0x18];
    u32 byteSize; // +0x18
    u32 readPos; // +0x1c
};

struct Entry7Byte {
    i32 value; // +0x00
    u16 code; // +0x04
    u8 tag; // +0x06
    u8 pad07;
};

struct Entry6Byte {
    i32 value; // +0x00
    u8 tagA; // +0x04
    u8 tagB; // +0x05
    u8 pad06[0x02];
};

struct Entry7Array {
    Entry7Byte* data; // +0x00
    i32 count; // +0x08
    i32 pad0c;
};

struct Entry6Array {
    Entry6Byte* data; // +0x00
    i32 count; // +0x08
    i32 pad0c;
};

struct NetPairListsPacket {
    Entry7Array primary; // +0x00
    u8 pad10[0x08];
    Entry6Array secondary; // +0x18
};

extern "C" {
void net_read_i32(ByteStream* stream, i32* outVal); // 0x1405b8520
void net_read_u16(ByteStream* stream, u16* outVal); // 0x1405b84d0
void net_read_u8(ByteStream* stream, u8* outVal); // 0x1405b8480
void net_entry7_array_resize(Entry7Array* arr, i32 count); // 0x140c0f8d0
void net_entry6_array_resize(Entry6Array* arr, i32 count); // 0x140c0f700
}

} // namespace

// 0x140C01B40 (402B)
extern "C" u8 net_pair_lists_packet_read(NetPairListsPacket* pkt, ByteStream* stream) {
    i32 primaryCount = 0;
    net_read_i32(stream, &primaryCount);
    const u32 remA = stream->byteSize - stream->readPos;
    if (remA < static_cast<std::uint64_t>(static_cast<u32>(primaryCount)) * 7u) {
        return 0;
    }
    net_entry7_array_resize(&pkt->primary, primaryCount);

    i32 secondaryCount = 0;
    net_read_i32(stream, &secondaryCount);
    const u32 remB = stream->byteSize - stream->readPos;
    if (remB < static_cast<std::uint64_t>(static_cast<u32>(secondaryCount)) * 6u) {
        return 0;
    }
    net_entry6_array_resize(&pkt->secondary, secondaryCount);

    for (i32 i = 0; i < pkt->primary.count; ++i) {
        i32 val = 0;
        u16 code = 0;
        u8 tag = 0;
        net_read_i32(stream, &val);
        pkt->primary.data[i].value = val;
        net_read_u16(stream, &code);
        pkt->primary.data[i].code = code;
        net_read_u8(stream, &tag);
        pkt->primary.data[i].tag = tag;
        if (stream->readPos > stream->byteSize) {
            return 0;
        }
    }

    for (i32 i = 0; i < pkt->secondary.count; ++i) {
        i32 val = 0;
        u8 tagA = 0;
        u8 tagB = 0;
        net_read_i32(stream, &val);
        pkt->secondary.data[i].value = val;
        net_read_u8(stream, &tagA);
        pkt->secondary.data[i].tagA = tagA;
        net_read_u8(stream, &tagB);
        pkt->secondary.data[i].tagB = tagB;
        if (stream->readPos > stream->byteSize) {
            return 0;
        }
    }

    return stream->readPos <= stream->byteSize ? 1 : 0;
}

} // namespace net
} // namespace wow
