#include "wow/net.h"
#include <cstdint>

struct NetBitWriter_Fam019;
struct NetJamSingleI32PtrPkt { std::uint8_t pad00[0x20]; const std::uint32_t* valPtr; };
extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B91B0

// 0x140A3F110 (56B)
bool NetJam_WriteOpIntPtr_140A3F110(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3769u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A3F440 (56B)
bool NetJam_WriteOpIntPtr_140A3F440(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x376Cu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A3F4D0 (56B)
bool NetJam_WriteOpIntPtr_140A3F4D0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x376Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A721A0 (56B)
bool NetJam_WriteOpIntPtr_140A721A0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36BBu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A72250 (56B)
bool NetJam_WriteOpIntPtr_140A72250(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36B9u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A72290 (56B)
bool NetJam_WriteOpIntPtr_140A72290(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36A3u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A72320 (56B)
bool NetJam_WriteOpIntPtr_140A72320(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36B6u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A724A0 (56B)
bool NetJam_WriteOpIntPtr_140A724A0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36D3u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A72EC0 (56B)
bool NetJam_WriteOpIntPtr_140A72EC0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36AEu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A739C0 (56B)
bool NetJam_WriteOpIntPtr_140A739C0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x370Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A74C70 (56B)
bool NetJam_WriteOpIntPtr_140A74C70(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35F1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A75070 (56B)
bool NetJam_WriteOpIntPtr_140A75070(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36EAu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A750B0 (56B)
bool NetJam_WriteOpIntPtr_140A750B0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36F4u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A750F0 (56B)
bool NetJam_WriteOpIntPtr_140A750F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36EBu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A75390 (56B)
bool NetJam_WriteOpIntPtr_140A75390(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36EEu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76380 (56B)
bool NetJam_WriteOpIntPtr_140A76380(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36B1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76710 (56B)
bool NetJam_WriteOpIntPtr_140A76710(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36B3u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A769C0 (56B)
bool NetJam_WriteOpIntPtr_140A769C0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3690u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76AD0 (56B)
bool NetJam_WriteOpIntPtr_140A76AD0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x372Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76B60 (56B)
bool NetJam_WriteOpIntPtr_140A76B60(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3712u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76D60 (56B)
bool NetJam_WriteOpIntPtr_140A76D60(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3728u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76DA0 (56B)
bool NetJam_WriteOpIntPtr_140A76DA0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x372Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76DE0 (56B)
bool NetJam_WriteOpIntPtr_140A76DE0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36F1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A77630 (56B)
bool NetJam_WriteOpIntPtr_140A77630(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35FCu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A78CF0 (56B)
bool NetJam_WriteOpIntPtr_140A78CF0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3644u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A78FD0 (56B)
bool NetJam_WriteOpIntPtr_140A78FD0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x368Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A79790 (56B)
bool NetJam_WriteOpIntPtr_140A79790(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3704u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A79840 (56B)
bool NetJam_WriteOpIntPtr_140A79840(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36D5u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A79FF0 (56B)
bool NetJam_WriteOpIntPtr_140A79FF0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3684u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A7A180 (56B)
bool NetJam_WriteOpIntPtr_140A7A180(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3705u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A7A720 (56B)
bool NetJam_WriteOpIntPtr_140A7A720(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x365Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A7ABC0 (56B)
bool NetJam_WriteOpIntPtr_140A7ABC0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35DCu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A7B770 (56B)
bool NetJam_WriteOpIntPtr_140A7B770(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x372Eu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8E650 (56B)
bool NetJam_WriteOpIntPtr_140A8E650(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x315Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8E810 (56B)
bool NetJam_WriteOpIntPtr_140A8E810(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32D2u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8E8C0 (56B)
bool NetJam_WriteOpIntPtr_140A8E8C0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3285u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8E900 (56B)
bool NetJam_WriteOpIntPtr_140A8E900(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32D1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8ED80 (56B)
bool NetJam_WriteOpIntPtr_140A8ED80(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3182u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F380 (56B)
bool NetJam_WriteOpIntPtr_140A8F380(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3212u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F510 (56B)
bool NetJam_WriteOpIntPtr_140A8F510(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x329Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F550 (56B)
bool NetJam_WriteOpIntPtr_140A8F550(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32E2u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F6F0 (56B)
bool NetJam_WriteOpIntPtr_140A8F6F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31CDu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F8B0 (56B)
bool NetJam_WriteOpIntPtr_140A8F8B0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3228u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F8F0 (56B)
bool NetJam_WriteOpIntPtr_140A8F8F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3229u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8FA40 (56B)
bool NetJam_WriteOpIntPtr_140A8FA40(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x328Eu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90080 (56B)
bool NetJam_WriteOpIntPtr_140A90080(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32AAu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90330 (56B)
bool NetJam_WriteOpIntPtr_140A90330(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31CBu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A905F0 (56B)
bool NetJam_WriteOpIntPtr_140A905F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3246u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90650 (56B)
bool NetJam_WriteOpIntPtr_140A90650(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x317Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90850 (56B)
bool NetJam_WriteOpIntPtr_140A90850(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x323Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A908F0 (56B)
bool NetJam_WriteOpIntPtr_140A908F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32B5u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90980 (56B)
bool NetJam_WriteOpIntPtr_140A90980(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x319Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A909C0 (56B)
bool NetJam_WriteOpIntPtr_140A909C0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31CEu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90C50 (56B)
bool NetJam_WriteOpIntPtr_140A90C50(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31CAu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90C90 (56B)
bool NetJam_WriteOpIntPtr_140A90C90(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3206u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90CD0 (56B)
bool NetJam_WriteOpIntPtr_140A90CD0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31CCu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A91230 (56B)
bool NetJam_WriteOpIntPtr_140A91230(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32BBu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A91270 (56B)
bool NetJam_WriteOpIntPtr_140A91270(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32BAu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A91410 (56B)
bool NetJam_WriteOpIntPtr_140A91410(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32F3u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A915F0 (56B)
bool NetJam_WriteOpIntPtr_140A915F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3242u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A91C30 (56B)
bool NetJam_WriteOpIntPtr_140A91C30(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x324Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A91FA0 (56B)
bool NetJam_WriteOpIntPtr_140A91FA0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3225u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A920A0 (56B)
bool NetJam_WriteOpIntPtr_140A920A0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3175u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A920E0 (56B)
bool NetJam_WriteOpIntPtr_140A920E0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3174u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A92260 (56B)
bool NetJam_WriteOpIntPtr_140A92260(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3243u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A923E0 (56B)
bool NetJam_WriteOpIntPtr_140A923E0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31D4u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A92A80 (56B)
bool NetJam_WriteOpIntPtr_140A92A80(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31A0u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A92AC0 (56B)
bool NetJam_WriteOpIntPtr_140A92AC0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31D2u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A92B00 (56B)
bool NetJam_WriteOpIntPtr_140A92B00(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31D1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A92E50 (56B)
bool NetJam_WriteOpIntPtr_140A92E50(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31ABu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A92E90 (56B)
bool NetJam_WriteOpIntPtr_140A92E90(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x326Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93240 (56B)
bool NetJam_WriteOpIntPtr_140A93240(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32CCu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93280 (56B)
bool NetJam_WriteOpIntPtr_140A93280(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32CBu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93880 (56B)
bool NetJam_WriteOpIntPtr_140A93880(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32E3u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93900 (56B)
bool NetJam_WriteOpIntPtr_140A93900(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31FEu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A939C0 (56B)
bool NetJam_WriteOpIntPtr_140A939C0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3200u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93AA0 (56B)
bool NetJam_WriteOpIntPtr_140A93AA0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31FFu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93B00 (56B)
bool NetJam_WriteOpIntPtr_140A93B00(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3201u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93E80 (56B)
bool NetJam_WriteOpIntPtr_140A93E80(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31F0u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93F60 (56B)
bool NetJam_WriteOpIntPtr_140A93F60(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3216u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94030 (56B)
bool NetJam_WriteOpIntPtr_140A94030(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x321Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94070 (56B)
bool NetJam_WriteOpIntPtr_140A94070(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x321Cu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94150 (56B)
bool NetJam_WriteOpIntPtr_140A94150(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32B1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94190 (56B)
bool NetJam_WriteOpIntPtr_140A94190(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31C9u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94570 (56B)
bool NetJam_WriteOpIntPtr_140A94570(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x321Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94780 (56B)
bool NetJam_WriteOpIntPtr_140A94780(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31FCu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94B00 (56B)
bool NetJam_WriteOpIntPtr_140A94B00(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x329Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94B40 (56B)
bool NetJam_WriteOpIntPtr_140A94B40(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3230u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94B80 (56B)
bool NetJam_WriteOpIntPtr_140A94B80(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x322Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94CD0 (56B)
bool NetJam_WriteOpIntPtr_140A94CD0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x317Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94D80 (56B)
bool NetJam_WriteOpIntPtr_140A94D80(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x319Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94E10 (56B)
bool NetJam_WriteOpIntPtr_140A94E10(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x320Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94EA0 (56B)
bool NetJam_WriteOpIntPtr_140A94EA0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3279u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A95360 (56B)
bool NetJam_WriteOpIntPtr_140A95360(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3166u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A953A0 (56B)
bool NetJam_WriteOpIntPtr_140A953A0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31D0u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A95530 (56B)
bool NetJam_WriteOpIntPtr_140A95530(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x318Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A955E0 (56B)
bool NetJam_WriteOpIntPtr_140A955E0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3164u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A95CE0 (56B)
bool NetJam_WriteOpIntPtr_140A95CE0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x322Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A96200 (56B)
bool NetJam_WriteOpIntPtr_140A96200(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32C9u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A96280 (56B)
bool NetJam_WriteOpIntPtr_140A96280(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3266u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A963E0 (56B)
bool NetJam_WriteOpIntPtr_140A963E0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3189u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA1020 (56B)
bool NetJam_WriteOpIntPtr_140AA1020(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x353Cu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA1060 (56B)
bool NetJam_WriteOpIntPtr_140AA1060(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x353Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA1180 (56B)
bool NetJam_WriteOpIntPtr_140AA1180(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x354Eu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA1DD0 (56B)
bool NetJam_WriteOpIntPtr_140AA1DD0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34F2u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA1E70 (56B)
bool NetJam_WriteOpIntPtr_140AA1E70(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3478u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2370 (56B)
bool NetJam_WriteOpIntPtr_140AA2370(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3560u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA23B0 (56B)
bool NetJam_WriteOpIntPtr_140AA23B0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3561u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA23F0 (56B)
bool NetJam_WriteOpIntPtr_140AA23F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3505u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA26A0 (56B)
bool NetJam_WriteOpIntPtr_140AA26A0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34FEu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2B10 (56B)
bool NetJam_WriteOpIntPtr_140AA2B10(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x355Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2B50 (56B)
bool NetJam_WriteOpIntPtr_140AA2B50(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3483u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2BF0 (56B)
bool NetJam_WriteOpIntPtr_140AA2BF0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3546u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2C30 (56B)
bool NetJam_WriteOpIntPtr_140AA2C30(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3482u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2C70 (56B)
bool NetJam_WriteOpIntPtr_140AA2C70(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3481u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA3E70 (56B)
bool NetJam_WriteOpIntPtr_140AA3E70(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x355Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA4460 (56B)
bool NetJam_WriteOpIntPtr_140AA4460(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x349Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA4590 (56B)
bool NetJam_WriteOpIntPtr_140AA4590(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x349Eu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA45D0 (56B)
bool NetJam_WriteOpIntPtr_140AA45D0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3548u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA4AC0 (56B)
bool NetJam_WriteOpIntPtr_140AA4AC0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x354Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA4D30 (56B)
bool NetJam_WriteOpIntPtr_140AA4D30(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3530u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA5080 (56B)
bool NetJam_WriteOpIntPtr_140AA5080(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3559u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA52F0 (56B)
bool NetJam_WriteOpIntPtr_140AA52F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x355Eu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA55E0 (56B)
bool NetJam_WriteOpIntPtr_140AA55E0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34F7u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA5620 (56B)
bool NetJam_WriteOpIntPtr_140AA5620(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x354Cu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA56B0 (56B)
bool NetJam_WriteOpIntPtr_140AA56B0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x353Eu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA56F0 (56B)
bool NetJam_WriteOpIntPtr_140AA56F0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34FAu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA5840 (56B)
bool NetJam_WriteOpIntPtr_140AA5840(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34E1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA6080 (56B)
bool NetJam_WriteOpIntPtr_140AA6080(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3541u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA60C0 (56B)
bool NetJam_WriteOpIntPtr_140AA60C0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34DCu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA6210 (56B)
bool NetJam_WriteOpIntPtr_140AA6210(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34E5u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA63A0 (56B)
bool NetJam_WriteOpIntPtr_140AA63A0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x353Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424C58D0 (56B)
bool NetJam_WriteOpIntPtr_1424C58D0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A46u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424C5AC0 (56B)
bool NetJam_WriteOpIntPtr_1424C5AC0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A40u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424C6450 (56B)
bool NetJam_WriteOpIntPtr_1424C6450(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A45u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424C7520 (56B)
bool NetJam_WriteOpIntPtr_1424C7520(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A3Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424CA550 (56B)
bool NetJam_WriteOpIntPtr_1424CA550(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3090u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424CA7A0 (56B)
bool NetJam_WriteOpIntPtr_1424CA7A0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3082u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424CA8C0 (56B)
bool NetJam_WriteOpIntPtr_1424CA8C0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3087u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424CAA80 (56B)
bool NetJam_WriteOpIntPtr_1424CAA80(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3065u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424CB070 (56B)
bool NetJam_WriteOpIntPtr_1424CB070(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3070u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424CB270 (56B)
bool NetJam_WriteOpIntPtr_1424CB270(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3080u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424DB590 (56B)
bool NetJam_WriteOpIntPtr_1424DB590(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3130u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424DB5D0 (56B)
bool NetJam_WriteOpIntPtr_1424DB5D0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x312Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424DB630 (56B)
bool NetJam_WriteOpIntPtr_1424DB630(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x312Eu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424DB670 (56B)
bool NetJam_WriteOpIntPtr_1424DB670(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x312Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424DB740 (56B)
bool NetJam_WriteOpIntPtr_1424DB740(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3138u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424DB8A0 (56B)
bool NetJam_WriteOpIntPtr_1424DB8A0(const NetJamSingleI32PtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x313Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}
