#include "wow/net.h"
#include <cstdint>

struct NetBitWriter_Fam019;
struct NetR16IntPkt { std::uint8_t pad00[0x20]; std::uint32_t value; };
struct NetR16IntPtrPkt { std::uint8_t pad00[0x20]; const std::uint32_t* valuePtr; };

extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val);     // 0x1405B91B0

// 0x140A718B0 (24B)
bool NetR16_WriteOpcodeOnly_140A718B0(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35FDu);
    return true;
}

// 0x140A71940 (24B)
bool NetR16_WriteOpcodeOnly_140A71940(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3620u);
    return true;
}

// 0x140A734A0 (24B)
bool NetR16_WriteOpcodeOnly_140A734A0(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3671u);
    return true;
}

// 0x140A75CE0 (24B)
bool NetR16_WriteOpcodeOnly_140A75CE0(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35E9u);
    return true;
}

// 0x140A76220 (24B)
bool NetR16_WriteOpcodeOnly_140A76220(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36ACu);
    return true;
}

// 0x140A76D20 (24B)
bool NetR16_WriteOpcodeOnly_140A76D20(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36E7u);
    return true;
}

// 0x140A77610 (24B)
bool NetR16_WriteOpcodeOnly_140A77610(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3600u);
    return true;
}

// 0x140A77C80 (24B)
bool NetR16_WriteOpcodeOnly_140A77C80(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x360Cu);
    return true;
}

// 0x140A78E90 (24B)
bool NetR16_WriteOpcodeOnly_140A78E90(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3737u);
    return true;
}

// 0x140A92DE0 (24B)
bool NetR16_WriteOpcodeOnly_140A92DE0(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32F6u);
    return true;
}

// 0x140A93500 (24B)
bool NetR16_WriteOpcodeOnly_140A93500(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32FAu);
    return true;
}

// 0x1424CA990 (24B)
bool NetR16_WriteOpcodeOnly_1424CA990(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x307Bu);
    return true;
}

// 0x1424CAA40 (24B)
bool NetR16_WriteOpcodeOnly_1424CAA40(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3060u);
    return true;
}

// 0x1424D1330 (24B)
bool NetR16_WriteOpcodeOnly_1424D1330(void*, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x37F1u);
    return true;
}

// 0x140A76380 (56B)
bool NetR16_WriteOpcodeIntPtr_140A76380(const NetR16IntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36B1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A91C30 (56B)
bool NetR16_WriteOpcodeIntPtr_140A91C30(const NetR16IntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x324Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A93AA0 (56B)
bool NetR16_WriteOpcodeIntPtr_140A93AA0(const NetR16IntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31FFu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A94150 (56B)
bool NetR16_WriteOpcodeIntPtr_140A94150(const NetR16IntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32B1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A94D80 (56B)
bool NetR16_WriteOpcodeIntPtr_140A94D80(const NetR16IntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x319Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140AA4AC0 (56B)
bool NetR16_WriteOpcodeIntPtr_140AA4AC0(const NetR16IntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x354Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}
