#include "wow/net.h"
#include <cstdint>

struct NetBitWriter_Fam019;
struct NetJamOpU8PtrPkt { std::uint8_t pad00[0x20]; const std::uint8_t* valPtr; };
extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetBit_WriteBits_1405B9070(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B9070

// 0x140A75C00 (57B)
bool NetJam_WriteOpU8Ptr_140A75C00(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3635u);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

// 0x140A77840 (57B)
bool NetJam_WriteOpU8Ptr_140A77840(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35DAu);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

// 0x140A78150 (57B)
bool NetJam_WriteOpU8Ptr_140A78150(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x364Cu);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

// 0x140A78C70 (57B)
bool NetJam_WriteOpU8Ptr_140A78C70(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3641u);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

// 0x140A78CB0 (57B)
bool NetJam_WriteOpU8Ptr_140A78CB0(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3643u);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

// 0x140A7B9E0 (57B)
bool NetJam_WriteOpU8Ptr_140A7B9E0(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3716u);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

// 0x140A8E540 (57B)
bool NetJam_WriteOpU8Ptr_140A8E540(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x315Eu);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

// 0x140A95C10 (57B)
bool NetJam_WriteOpU8Ptr_140A95C10(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x328Du);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

// 0x140A965A0 (57B)
bool NetJam_WriteOpU8Ptr_140A965A0(const NetJamOpU8PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3188u);
    NetBit_WriteBits_1405B9070(writer, *msg->valPtr);
    return true;
}

