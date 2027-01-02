#include "wow/net.h"
#include <cstdint>
#include <cstring>

struct NetJamPacketHeader_Fam019 {
    std::uint8_t pad00[0x20];
    std::uint32_t value;    // +0x20
    char name[64];          // +0x24
};

struct NetBitWriter_Fam019 {
    void* vtbl;
};

struct NetBitWriterRef_Fam019 {
    NetBitWriter_Fam019* writer;
    std::uint8_t lowBit;
    std::uint8_t bitCount;
};

extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val);     // 0x1405B91B0
extern void NetBit_WriteBits_1405B9070(NetBitWriter_Fam019* bw, std::uint32_t val);      // 0x1405B9070
extern void NetBit_FlushBit_140A3D880(NetBitWriterRef_Fam019* ref);                      // 0x140A3D880
extern void NetBit_WriteString_1405B9B30(NetBitWriter_Fam019* bw, const char* s, std::size_t len); // 0x1405B9B30

static bool WriteOpcodeAndNamedString(
    const NetJamPacketHeader_Fam019* msg,
    NetBitWriter_Fam019* writer,
    std::uint32_t opcode)
{
    NetBit_WriteUInt32_1405B9110(writer, opcode);
    NetBit_WriteInt32_1405B91B0(writer, msg->value);

    const std::size_t len = std::strlen(msg->name);
    NetBit_WriteBits_1405B9070(writer, static_cast<std::uint32_t>(len >> 1));

    NetBitWriterRef_Fam019 ref{ writer, static_cast<std::uint8_t>(len & 1u), 1u };
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->name, len);
    return true;
}

// 0x1424D0D00 (160B)
bool NetJam_WriteGuildEvent_37D1_1424D0D00(const NetJamPacketHeader_Fam019* msg, NetBitWriter_Fam019* writer) {
    return WriteOpcodeAndNamedString(msg, writer, 0x37D1u);
}

// 0x1424D0E40 (160B)
bool NetJam_WriteGuildEvent_37D2_1424D0E40(const NetJamPacketHeader_Fam019* msg, NetBitWriter_Fam019* writer) {
    return WriteOpcodeAndNamedString(msg, writer, 0x37D2u);
}

// 0x1424D1020 (160B)
bool NetJam_WriteGuildEvent_37ED_1424D1020(const NetJamPacketHeader_Fam019* msg, NetBitWriter_Fam019* writer) {
    return WriteOpcodeAndNamedString(msg, writer, 0x37EDu);
}

// 0x1424D1290 (160B)
bool NetJam_WriteGuildEvent_37E9_1424D1290(const NetJamPacketHeader_Fam019* msg, NetBitWriter_Fam019* writer) {
    return WriteOpcodeAndNamedString(msg, writer, 0x37E9u);
}
