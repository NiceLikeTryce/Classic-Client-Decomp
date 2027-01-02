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

struct NetCompositePacket {
    const void* vtable; // +0x00
    void* owner; // +0x08
    void* context; // +0x10
    u32 opcode; // +0x18
    u32 pad1C;
    NetGuid16 sourceGuid; // +0x20
    NetGuid16 targetGuid; // +0x30
    u32 fields[6]; // +0x40..0x54
    u8 subMessage[0x18]; // +0x58
    void* bufferPtr; // +0x70
    u64 bufferLen; // +0x78
    u64 bufferCap; // +0x80
    u8 inlineBuf[0x10]; // +0x88
    u8 hasSubMessage; // +0x98
};

extern "C" const void* g_netCompositeVtable; // 0x142972F08

extern void NetDs_ReadGuid_1402AA770(void* ds, NetGuid16* outGuid); // 0x1402AA770
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern "C" void net_packet_read_submsg(void* subMsg, void* stream, u8 flag); // 0x140C67170

} // namespace

// 0x1424AE6C0 (349B)
extern "C" NetCompositePacket* net_composite_packet_ctor(NetCompositePacket* pkt,
                                                         void* owner,
                                                         void* context,
                                                         void* stream,
                                                         u32 opcode) {
    pkt->vtable = &g_netCompositeVtable;
    pkt->owner = owner;
    pkt->context = context;
    pkt->opcode = opcode;
    pkt->bufferPtr = pkt->inlineBuf;
    pkt->bufferLen = 0;
    pkt->bufferCap = 0x8000000000000001ULL;
    pkt->hasSubMessage = 0;

    NetDs_ReadGuid_1402AA770(stream, &pkt->sourceGuid);
    NetDs_ReadGuid_1402AA770(stream, &pkt->targetGuid);

    for (u32 i = 0; i < 6; ++i) {
        u32 value = 0;
        DbCacheDsReadU32(stream, &value);
        pkt->fields[i] = value;
    }

    u8 flagByte = 0;
    NetDs_ReadU8_1405B8480(stream, &flagByte);
    const u8 hasSub = static_cast<u8>(flagByte >> 7);
    if (pkt->hasSubMessage != hasSub) {
        pkt->hasSubMessage = hasSub;
    }
    if (pkt->hasSubMessage != 0) {
        net_packet_read_submsg(pkt->subMessage, stream, 1);
    }
    return pkt;
}
