#include "wow/net.h"
#include <cstdint>

struct NetBitWriter_Fam019;
struct NetBitWriterRef_Fam019 {
    void* stream; // +0x00
    std::uint8_t byteVal; // +0x08
    std::uint8_t bitCount; // +0x09
};

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct ActionResultPacket {
    u32 actionId; // +0x00
    u32 statusCode; // +0x04
    u8 subPayload[0x78]; // +0x08
    u32 flagsA; // +0x80
    u32 pad84;
    u64 targetId; // +0x88
    u32 params[4]; // +0x90..0x9C
    u8 flag0; // +0xA0
    u8 flag1; // +0xA1
    u8 flag2; // +0xA2
};

extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B91B0
extern void NetBit_WriteBits_1405B9070(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B9070
extern void NetBit_FlushBit_140A3D880(NetBitWriterRef_Fam019* ref); // 0x140A3D880
extern "C" void core_pkt_write_u64(void* stream, u64 val); // 0x1405B9390
extern "C" bool core_pkt_write_subpayload(const void* subPayload, void* stream); // 0x140C49EC0

} // namespace

// 0x140BF8B50 (334B)
extern "C" bool net_action_result_packet_write(const ActionResultPacket* pkt, void* stream) {
    NetBitWriter_Fam019* bw = static_cast<NetBitWriter_Fam019*>(stream);
    NetBit_WriteInt32_1405B91B0(bw, pkt->actionId);
    NetBit_WriteInt32_1405B91B0(bw, pkt->statusCode);
    NetBit_WriteInt32_1405B91B0(bw, pkt->flagsA);
    core_pkt_write_u64(stream, pkt->targetId);
    for (u32 i = 0; i < 4; ++i) {
        NetBit_WriteInt32_1405B91B0(bw, pkt->params[i]);
    }

    const bool ok = core_pkt_write_subpayload(pkt->subPayload, stream);
    NetBitWriterRef_Fam019 ref{stream, 0, 0};
    const u8 bits[3] = {pkt->flag0, pkt->flag1, pkt->flag2};
    for (u32 i = 0; i < 3; ++i) {
        const u8 b = bits[i];
        if ((b & ~1u) == 0) {
            ref.byteVal = static_cast<u8>((ref.byteVal << 1) | b);
            ref.bitCount = static_cast<u8>(ref.bitCount + 1u);
            if (ref.bitCount == 8u) {
                NetBit_WriteBits_1405B9070(bw, ref.byteVal);
                ref.byteVal = 0;
                ref.bitCount = 0;
            }
        }
    }
    NetBit_FlushBit_140A3D880(&ref);
    return ok;
}
