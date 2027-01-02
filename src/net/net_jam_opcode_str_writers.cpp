#include "wow/net.h"
#include <cstdint>
#include <cstring>

struct NetBitWriter_Fam019;
struct NetBitWriterRef_Fam019 {
    NetBitWriter_Fam019* writer;
    std::uint8_t lowBit;
    std::uint8_t bitCount;
};

struct NetJamStrPacket {
    std::uint8_t pad00[0x20];
    char text[64]; // +0x20
};

extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetBit_FlushBit_140A3D880(NetBitWriterRef_Fam019* ref); // 0x140A3D880
extern void NetBit_WriteString_1405B9B30(NetBitWriter_Fam019* bw, const char* s, std::size_t len); // 0x1405B9B30
extern void NetBit_WriteStrLen_140A3ECF0(NetBitWriterRef_Fam019* ref, std::size_t len, std::uint8_t mode); // 0x140A3ECF0
extern void NetBit_WriteStrLen_140A3EDB0(NetBitWriterRef_Fam019* ref, std::size_t len, std::uint8_t mode); // 0x140A3EDB0

// 0x140A74D40 (143B)
bool NetJam_WriteOpcodeStr_140A74D40(const NetJamStrPacket* msg, NetBitWriter_Fam019* writer, std::uint8_t mode) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35F2u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::size_t len = std::strlen(msg->text);
    NetBit_WriteStrLen_140A3ECF0(&ref, len, mode);
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->text, len);
    return true;
}

// 0x140A7B8E0 (143B)
bool NetJam_WriteOpcodeStr_140A7B8E0(const NetJamStrPacket* msg, NetBitWriter_Fam019* writer, std::uint8_t mode) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3715u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::size_t len = std::strlen(msg->text);
    NetBit_WriteStrLen_140A3EDB0(&ref, len, mode);
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->text, len);
    return true;
}

// 0x1424CF3C0 (143B)
bool NetJam_WriteOpcodeStr_1424CF3C0(const NetJamStrPacket* msg, NetBitWriter_Fam019* writer, std::uint8_t mode) {
    NetBit_WriteUInt32_1405B9110(writer, 0x37E6u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::size_t len = std::strlen(msg->text);
    NetBit_WriteStrLen_140A3EDB0(&ref, len, mode);
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->text, len);
    return true;
}

// 0x1424DB6B0 (143B)
bool NetJam_WriteOpcodeStr_1424DB6B0(const NetJamStrPacket* msg, NetBitWriter_Fam019* writer, std::uint8_t mode) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3125u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::size_t len = std::strlen(msg->text);
    NetBit_WriteStrLen_140A3ECF0(&ref, len, mode);
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->text, len);
    return true;
}
