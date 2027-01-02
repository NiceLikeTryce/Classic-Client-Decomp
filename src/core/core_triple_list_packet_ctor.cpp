#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct BitArrayField {
    void* items; // +0x00
    u32 count; // +0x08
    u8 loaded; // +0x0C
    u8 pad0D[3];
};

struct TripleListPacket {
    const void* vtable; // +0x00
    void* owner; // +0x08
    void* context; // +0x10
    u32 opcode; // +0x18
    u32 pad1C;
    BitArrayField firstList; // +0x20
    BitArrayField secondList; // +0x30
    BitArrayField thirdList; // +0x40
};

extern "C" const void* g_coreTripleListVtable; // 0x142975E78
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern "C" void core_triple_read_list(BitArrayField* list, void* stream, u32 count, u8 flag); // 0x141C48D90

} // namespace

// 0x1424F2450 (342B)
extern "C" TripleListPacket* core_triple_list_packet_ctor(TripleListPacket* pkt,
                                                          void* owner,
                                                          void* context,
                                                          void* stream,
                                                          u32 opcode) {
    pkt->vtable = &g_coreTripleListVtable;
    pkt->owner = owner;
    pkt->context = context;
    pkt->opcode = opcode;
    pkt->firstList = {};
    pkt->secondList = {};
    pkt->thirdList = {};

    u8 byte0 = 0;
    u8 byte1 = 0;
    u8 byte2 = 0;
    u8 byte3 = 0;
    NetDs_ReadU8_1405B8480(stream, &byte0);
    NetDs_ReadU8_1405B8480(stream, &byte1);
    NetDs_ReadU8_1405B8480(stream, &byte2);
    NetDs_ReadU8_1405B8480(stream, &byte3);

    pkt->firstList.count = (static_cast<u32>(byte0) << 1) | (byte1 >> 7);
    const u8 rem1 = static_cast<u8>(byte1 << 1);
    const u32 mid = (static_cast<u32>(rem1) | (byte2 >> 7)) << 1;
    const u8 rem2 = static_cast<u8>(byte2 << 1);
    pkt->secondList.count = mid | (rem2 >> 7);
    const u8 rem2b = static_cast<u8>(rem2 << 1);
    const u32 low = (static_cast<u32>(rem2b) | (byte3 >> 6)) << 1;
    const u8 rem3 = static_cast<u8>(byte3 << 2);
    pkt->thirdList.count = low | (rem3 >> 7);

    core_triple_read_list(&pkt->firstList, stream, pkt->firstList.count, 1);
    core_triple_read_list(&pkt->secondList, stream, pkt->secondList.count, 1);
    core_triple_read_list(&pkt->thirdList, stream, pkt->thirdList.count, 1);
    return pkt;
}
