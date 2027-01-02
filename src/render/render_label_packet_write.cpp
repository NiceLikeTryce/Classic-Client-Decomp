#include "wow/render.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using usize = std::size_t;

struct NetBitWriterRef_Fam019 {
    void* stream; // +0x00
    u8 pendingByte; // +0x08
    u8 pendingBits; // +0x09
};

struct RenderLabelPacket {
    u32 headerValues[5]; // +0x00..0x10
    u8 labelFlag; // +0x14
    char labelText[0x203]; // +0x15
    u32 extraValues[2]; // +0x218..0x21C
};

struct NetBitWriter_Fam019;
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B91B0
extern void NetBit_WriteBits_1405B9070(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B9070
extern void NetBit_FlushBit_140A3D880(NetBitWriterRef_Fam019* ref); // 0x140A3D880
extern void NetBit_WriteString_1405B9B30(NetBitWriter_Fam019* bw, const char* s, std::size_t len); // 0x1405B9B30

} // namespace

// 0x140C26D20 (344B)
extern "C" bool render_label_packet_write(const RenderLabelPacket* packet, void* stream) {
    for (u32 i = 0; i < 5; ++i) {
        NetBit_WriteInt32_1405B91B0(static_cast<NetBitWriter_Fam019*>(stream), packet->headerValues[i]);
    }
    for (u32 i = 0; i < 2; ++i) {
        NetBit_WriteInt32_1405B91B0(static_cast<NetBitWriter_Fam019*>(stream), packet->extraValues[i]);
    }

    const u8 flag = packet->labelFlag;
    const u8 lowBit = flag & 1u;
    const bool hasExtraBit = (flag != lowBit);
    const u8 extraBits = hasExtraBit ? flag : 0u;
    const u8 extraCount = hasExtraBit ? 1u : 0u;
    const u8 bitWidth = hasExtraBit ? 0u : 1u;

    usize len = 0;
    while (packet->labelText[len] != '\0') {
        ++len;
    }

    u8 lengthHigh = static_cast<u8>(len >> 1);
    u8 carry = 0;
    if (extraCount != 0) {
        carry = static_cast<u8>(((1u << bitWidth) - 1u) & lengthHigh);
        lengthHigh = static_cast<u8>((lengthHigh >> extraCount) | (extraBits << (8u - bitWidth)));
    }
    NetBit_WriteBits_1405B9070(static_cast<NetBitWriter_Fam019*>(stream), lengthHigh);

    NetBitWriterRef_Fam019 writer{};
    writer.stream = stream;
    writer.pendingByte = static_cast<u8>((carry << 1) | static_cast<u8>(len & 1u));
    writer.pendingBits = static_cast<u8>(extraCount + 1u);
    if (extraCount == 7u) {
        NetBit_WriteBits_1405B9070(static_cast<NetBitWriter_Fam019*>(stream), writer.pendingByte);
        writer.pendingByte = 0;
        writer.pendingBits = 0;
    }

    NetBit_FlushBit_140A3D880(&writer);
    NetBit_WriteString_1405B9B30(static_cast<NetBitWriter_Fam019*>(stream), packet->labelText, len);
    return true;
}
