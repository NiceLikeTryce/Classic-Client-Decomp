#include "wow/net.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct NetGuid16 {
    u64 low;
    u64 high;
};

struct NetTriGuidPacket {
    const void* vtable; // +0x00
    void* owner; // +0x08
    void* context; // +0x10
    u32 opcode; // +0x18
    u32 pad1C;
    NetGuid16 guidA; // +0x20
    NetGuid16 guidB; // +0x30
    u32 valueA; // +0x40
    u32 valueB; // +0x44
    NetGuid16 guidC; // +0x48
    u32 valueC; // +0x58
    u32 valueD; // +0x5C
    u8 flagA; // +0x60
    u8 pad61[7];
    u8 subMessage[0x18]; // +0x68
    void* bufferPtr; // +0x80
    u64 bufferLen; // +0x88
    u64 bufferCap; // +0x90
    u8 inlineBuf[0x10]; // +0x98
    u8 hasSubMessage; // +0xA8
};

extern "C" const void* g_netTriGuidVtable; // 0x142972DE8

extern void NetDs_ReadGuid_1402AA770(void* ds, NetGuid16* outGuid); // 0x1402AA770
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern "C" void net_packet_read_submsg(void* subMsg, void* stream, u8 flag); // 0x140C67170

} // namespace

// 0x1424AE110 (326B)
extern "C" NetTriGuidPacket* net_tri_guid_packet_ctor(NetTriGuidPacket* pkt,
                                                      void* owner,
                                                      void* context,
                                                      void* stream,
                                                      u32 opcode) {
    pkt->vtable = &g_netTriGuidVtable;
    pkt->owner = owner;
    pkt->context = context;
    pkt->opcode = opcode;
    pkt->bufferPtr = pkt->inlineBuf;
    pkt->bufferLen = 0;
    pkt->bufferCap = 0x8000000000000001ULL;
    pkt->hasSubMessage = 0;
    pkt->flagA = 0;

    NetDs_ReadGuid_1402AA770(stream, &pkt->guidA);
    NetDs_ReadGuid_1402AA770(stream, &pkt->guidB);

    u32 tmp = 0;
    DbCacheDsReadU32(stream, &tmp);
    pkt->valueA = tmp;

    tmp = 0;
    DbCacheDsReadU32(stream, &tmp);
    pkt->valueB = tmp;

    NetDs_ReadGuid_1402AA770(stream, &pkt->guidC);

    tmp = 0;
    DbCacheDsReadU32(stream, &tmp);
    pkt->valueC = tmp;

    tmp = 0;
    DbCacheDsReadU32(stream, &tmp);
    pkt->valueD = tmp;

    u8 bits = 0;
    NetDs_ReadU8_1405B8480(stream, &bits);
    pkt->flagA = (bits >= 0x80u) ? 1u : 0u;
    const u8 hasSub = static_cast<u8>(static_cast<u8>(bits << 1) >> 7);
    if (pkt->hasSubMessage != hasSub) {
        pkt->hasSubMessage = hasSub;
    }
    if (pkt->hasSubMessage != 0) {
        net_packet_read_submsg(pkt->subMessage, stream, 1);
    }
    return pkt;
}
