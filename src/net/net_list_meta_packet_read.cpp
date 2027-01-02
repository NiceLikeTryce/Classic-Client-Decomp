#include "wow/net.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct BitStreamState {
    u8 pad00[0x18];
    u32 limit; // +0x18
    u32 cursor; // +0x1C
};

struct U32Array {
    u32* items; // +0x00
    i32 count; // +0x08
    u32 pad0C;
    u64 capacity; // +0x10
};

struct ListMetaPacket {
    u32 id; // +0x00
    u32 version; // +0x04
    U32Array values; // +0x08
    u64 timestampA; // +0x20
    u32 paramA; // +0x28
    u32 paramB; // +0x2C
    u64 timestampB; // +0x30
};

extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU64_1405B85C0(void* ds, std::uint64_t* outVal); // 0x1405B85C0
extern "C" void net_u32_array_resize(U32Array* arr, u32 count); // 0x140B70C20

} // namespace

// 0x140C43CD0 (322B)
extern "C" bool net_list_meta_packet_read(ListMetaPacket* pkt, BitStreamState* stream) {
    u32 val = 0;
    DbCacheDsReadU32(stream, &val);
    pkt->id = val;

    val = 0;
    DbCacheDsReadU32(stream, &val);
    pkt->version = val;

    u32 count = 0;
    DbCacheDsReadU32(stream, &count);
    const u32 remaining = stream->limit - stream->cursor;
    if (remaining < static_cast<u64>(count) * 4u) {
        return false;
    }

    net_u32_array_resize(&pkt->values, count);

    u64 wideVal = 0;
    NetDs_ReadU64_1405B85C0(stream, &wideVal);
    pkt->timestampA = wideVal;

    val = 0;
    DbCacheDsReadU32(stream, &val);
    pkt->paramA = val;

    val = 0;
    DbCacheDsReadU32(stream, &val);
    pkt->paramB = val;

    wideVal = 0;
    NetDs_ReadU64_1405B85C0(stream, &wideVal);
    pkt->timestampB = wideVal;

    for (i32 i = 0; i < pkt->values.count; ++i) {
        val = 0;
        DbCacheDsReadU32(stream, &val);
        pkt->values.items[i] = val;
    }

    return stream->cursor <= stream->limit;
}
