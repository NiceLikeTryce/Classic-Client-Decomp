#include "wow/net.h"
#include <cstdint>

struct NetBitWriter_Fam019;
struct NetJamInt32Packet {
    std::uint8_t pad00[0x20];
    const std::uint32_t* valuePtr; // +0x20
};

extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val);     // 0x1405B91B0

// 0x140A3F110 (56B)
bool NetJam_WriteOpcodeInt32_140A3F110(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3769u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A721A0 (56B)
bool NetJam_WriteOpcodeInt32_140A721A0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36BBu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A72290 (56B)
bool NetJam_WriteOpcodeInt32_140A72290(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36A3u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A75070 (56B)
bool NetJam_WriteOpcodeInt32_140A75070(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36EAu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A750B0 (56B)
bool NetJam_WriteOpcodeInt32_140A750B0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36F4u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A750F0 (56B)
bool NetJam_WriteOpcodeInt32_140A750F0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36EBu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A75390 (56B)
bool NetJam_WriteOpcodeInt32_140A75390(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36EEu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A769C0 (56B)
bool NetJam_WriteOpcodeInt32_140A769C0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3690u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A76B60 (56B)
bool NetJam_WriteOpcodeInt32_140A76B60(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3712u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A76D60 (56B)
bool NetJam_WriteOpcodeInt32_140A76D60(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3728u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A76DA0 (56B)
bool NetJam_WriteOpcodeInt32_140A76DA0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x372Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A78CF0 (56B)
bool NetJam_WriteOpcodeInt32_140A78CF0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3644u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A78FD0 (56B)
bool NetJam_WriteOpcodeInt32_140A78FD0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x368Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A79790 (56B)
bool NetJam_WriteOpcodeInt32_140A79790(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3704u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A79FF0 (56B)
bool NetJam_WriteOpcodeInt32_140A79FF0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3684u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A7A720 (56B)
bool NetJam_WriteOpcodeInt32_140A7A720(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x365Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A8E650 (56B)
bool NetJam_WriteOpcodeInt32_140A8E650(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x315Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A8E8C0 (56B)
bool NetJam_WriteOpcodeInt32_140A8E8C0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3285u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140A8E900 (56B)
bool NetJam_WriteOpcodeInt32_140A8E900(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32D1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140AA1020 (56B)
bool NetJam_WriteOpcodeInt32_140AA1020(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x353Cu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140AA1060 (56B)
bool NetJam_WriteOpcodeInt32_140AA1060(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x353Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140AA1E70 (56B)
bool NetJam_WriteOpcodeInt32_140AA1E70(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3478u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140AA2370 (56B)
bool NetJam_WriteOpcodeInt32_140AA2370(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3560u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140AA23B0 (56B)
bool NetJam_WriteOpcodeInt32_140AA23B0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3561u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x140AA23F0 (56B)
bool NetJam_WriteOpcodeInt32_140AA23F0(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3505u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x1424C6450 (56B)
bool NetJam_WriteOpcodeInt32_1424C6450(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A45u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}

// 0x1424DB740 (56B)
bool NetJam_WriteOpcodeInt32_1424DB740(const NetJamInt32Packet* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3138u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valuePtr);
    return true;
}
