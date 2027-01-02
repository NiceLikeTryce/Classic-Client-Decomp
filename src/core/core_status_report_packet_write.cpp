#include "wow/core.h"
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

struct StatusReportPacket {
    u32 category; // +0x00
    u32 code; // +0x04
    u64 primaryId; // +0x08
    u8 hasPrimaryId; // +0x10
    u8 pad11[7];
    u64 secondaryId; // +0x18
    u8 hasSecondaryId; // +0x20
    u8 pad21[7];
    u32 extraValue; // +0x28
    u8 hasExtraValue; // +0x2C
    u8 pad2D[3];
    u8 subPayload[0x78]; // +0x30
    u8 hasSubPayload; // +0xA8
};

extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B91B0
extern void NetBit_WriteBits_1405B9070(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B9070
extern void NetBit_FlushBit_140A3D880(NetBitWriterRef_Fam019* ref); // 0x140A3D880
extern "C" bool core_pkt_write_subpayload(const void* subPayload, void* stream); // 0x140C49EC0
extern "C" void core_pkt_write_u64(void* stream, u64 val); // 0x1405B9390

} // namespace

// 0x140BAFCF0 (368B)
extern "C" bool core_status_report_packet_write(const StatusReportPacket* pkt, void* stream) {
    NetBitWriter_Fam019* bw = static_cast<NetBitWriter_Fam019*>(stream);
    NetBit_WriteInt32_1405B91B0(bw, pkt->category);
    NetBit_WriteInt32_1405B91B0(bw, pkt->code);

    NetBitWriterRef_Fam019 ref{stream, 0, 0};
    auto pushOptionalBit = [&](u8 flag) {
        if ((flag & ~1u) == 0) {
            ref.byteVal = static_cast<u8>((ref.byteVal << 1) | flag);
            ref.bitCount = static_cast<u8>(ref.bitCount + 1u);
            if (ref.bitCount == 8u) {
                NetBit_WriteBits_1405B9070(bw, ref.byteVal);
                ref.byteVal = 0;
                ref.bitCount = 0;
            }
        }
    };

    pushOptionalBit(pkt->hasPrimaryId);
    pushOptionalBit(pkt->hasSecondaryId);
    pushOptionalBit(pkt->hasExtraValue);
    pushOptionalBit(pkt->hasSubPayload);
    NetBit_FlushBit_140A3D880(&ref);

    bool ok = true;
    if (pkt->hasSubPayload != 0) {
        ok = core_pkt_write_subpayload(pkt->subPayload, stream);
    }
    if (pkt->hasPrimaryId != 0) {
        core_pkt_write_u64(stream, pkt->primaryId);
    }
    if (pkt->hasSecondaryId != 0) {
        core_pkt_write_u64(stream, pkt->secondaryId);
    }
    if (pkt->hasExtraValue != 0) {
        NetBit_WriteInt32_1405B91B0(bw, pkt->extraValue);
    }
    return ok;
}
