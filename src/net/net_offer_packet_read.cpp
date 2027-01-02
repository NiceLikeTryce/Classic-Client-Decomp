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

struct PairElem {
    i32 first;
    i32 second;
};

struct PairArray {
    PairElem* data; // +0x00
    i32 count; // +0x08
    i32 pad0c;
};

struct SubRecord {
    u32 entryId; // +0x00
    u32 pad04;
    u8 payload[0x80]; // +0x08..+0x87
}; // size 0x88

struct NetOfferPacket {
    RawGuid128 targetGuid; // +0x00
    i32 offerId; // +0x10
    i32 offerFlags; // +0x14
    u8 highFlag; // +0x18
    u8 secondFlag; // +0x19
    u8 pad1a[0x02];
    i32 extraCode; // +0x1c
    u8 headerBlock[0x40]; // +0x20..+0x5f
    SubRecord slots[6]; // +0x60..+0x38f
    u8 pad390[0xa0];
    PairArray pairs; // +0x430
    u8 pad440[0x08];
    i32 twinVals[2]; // +0x448
};

extern "C" {
void net_read_guid(ByteStream* stream, RawGuid128* guid); // 0x1402aa770
void net_read_i32(ByteStream* stream, i32* outVal); // 0x1405b8520
void net_read_u8(ByteStream* stream, u8* outVal); // 0x1405b8480
void net_pair_array_resize(PairArray* arr, i32 count); // 0x140c13510
u8 net_offer_header_read(u8* headerBlock, ByteStream* stream, u8 mode); // 0x140c0be40
u8 net_subrecord_read(u8* payload); // 0x140c4a090
u8 net_entry_id_valid(u32 entryId); // 0x1403c4d80
}

} // namespace

// 0x140C0B9E0 (472B)
extern "C" u8 net_offer_packet_read(NetOfferPacket* pkt, ByteStream* stream, u8 mode) {
    net_read_guid(stream, &pkt->targetGuid);
    if ((pkt->targetGuid.high >> 0x3a) >= 0x35u) {
        return 0;
    }

    i32 tmp = 0;
    net_read_i32(stream, &tmp);
    pkt->offerId = tmp;

    tmp = 0;
    net_read_i32(stream, &tmp);
    pkt->offerFlags = tmp;

    for (int i = 0; i < 2; ++i) {
        tmp = 0;
        net_read_i32(stream, &tmp);
        pkt->twinVals[i] = tmp;
    }

    tmp = 0;
    net_read_i32(stream, &tmp);
    pkt->extraCode = tmp;

    tmp = 0;
    net_read_i32(stream, &tmp);
    const u32 remaining = stream->byteSize - stream->readPos;
    if (remaining < static_cast<u64>(static_cast<u32>(tmp)) * sizeof(PairElem)) {
        return 0;
    }

    net_pair_array_resize(&pkt->pairs, tmp);
    for (i32 i = 0; i < pkt->pairs.count; ++i) {
        i32 first = 0;
        i32 second = 0;
        net_read_i32(stream, &first);
        pkt->pairs.data[i].first = first;
        net_read_i32(stream, &second);
        pkt->pairs.data[i].second = second;
        if (stream->readPos > stream->byteSize) {
            return 0;
        }
    }

    u8 flags = 0;
    net_read_u8(stream, &flags);
    pkt->highFlag = (flags >= 0x80u) ? 1 : 0;
    pkt->secondFlag = static_cast<u8>((flags << 1) >> 7);

    if (net_offer_header_read(pkt->headerBlock, stream, mode) == 0) {
        return 0;
    }
    if (stream->readPos > stream->byteSize) {
        return 0;
    }

    for (int i = 0; i < 6; ++i) {
        if (net_subrecord_read(pkt->slots[i].payload) == 0) {
            return 0;
        }
        if (pkt->slots[i].entryId != 0 && net_entry_id_valid(pkt->slots[i].entryId) == 0) {
            return 0;
        }
    }
    return 1;
}

} // namespace net
} // namespace wow
