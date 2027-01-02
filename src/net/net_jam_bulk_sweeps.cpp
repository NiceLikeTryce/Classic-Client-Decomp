#include "wow/net.h"
#include <cstdint>

struct NetBitWriter_Fam019;
struct NetSweepIntPkt { std::uint8_t pad00[0x20]; std::uint32_t val; };
struct NetSweepIntPtrPkt { std::uint8_t pad00[0x20]; const std::uint32_t* valPtr; };
struct NetSweepSubPkt { std::uint8_t pad00[0x20]; std::uint8_t payload[8]; };
struct NetSweepArrView { std::uint8_t* data; std::int32_t count; };
struct NetSweepArrPkt { std::uint8_t pad00[0x20]; NetSweepArrView items; };

extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val);     // 0x1405B91B0
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetSweep_WriteSub_140A698A0(NetBitWriter_Fam019* bw, const void* payload); // 0x140A698A0
extern void NetSweep_WriteSub_140C5FB50(NetBitWriter_Fam019* bw, const void* payload); // 0x140C5FB50
extern void NetSweep_WriteSub_1424EEBD0(NetBitWriter_Fam019* bw, const void* payload); // 0x1424EEBD0
extern void NetSweepArr_Resize_140B797F0(NetSweepArrView* view, std::uint32_t count); // 0x140B797F0
extern void NetSweepArr_Resize_140B7C780(NetSweepArrView* view, std::uint32_t count); // 0x140B7C780
extern void NetSweepArr_Resize_140B7FDF0(NetSweepArrView* view, std::uint32_t count); // 0x140B7FDF0
extern void NetSweepArr_Resize_140B7FFD0(NetSweepArrView* view, std::uint32_t count); // 0x140B7FFD0
extern void NetSweepArr_Resize_1424BF590(NetSweepArrView* view, std::uint32_t count); // 0x1424BF590
extern void NetSweepArr_ReadElem_140BE9380(void* elem, void* ds, bool flag); // 0x140BE9380
extern void NetSweepArr_ReadElem_140BEBD70(void* elem, void* ds, bool flag); // 0x140BEBD70
extern void NetSweepArr_ReadElem_140BEDA30(void* elem, void* ds, bool flag); // 0x140BEDA30
extern void NetSweepArr_ReadElem_140BEDAC0(void* elem, void* ds, bool flag); // 0x140BEDAC0
extern void NetSweepArr_ReadElem_1424B7EC0(void* elem, void* ds, bool flag); // 0x1424B7EC0

// 0x140A72261 (39B)
bool NetSweep_WriteOpIntPtr_140A72261(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36B9u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A72EC0 (56B)
bool NetSweep_WriteOpIntPtr_140A72EC0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36AEu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A739C0 (56B)
bool NetSweep_WriteOpIntPtr_140A739C0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x370Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76380 (56B)
bool NetSweep_WriteOpIntPtr_140A76380(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36B1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A76710 (56B)
bool NetSweep_WriteOpIntPtr_140A76710(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36B3u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A77630 (56B)
bool NetSweep_WriteOpIntPtr_140A77630(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35FCu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A79840 (56B)
bool NetSweep_WriteOpIntPtr_140A79840(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36D5u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F510 (56B)
bool NetSweep_WriteOpIntPtr_140A8F510(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x329Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F6F0 (56B)
bool NetSweep_WriteOpIntPtr_140A8F6F0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31CDu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A8F8F0 (56B)
bool NetSweep_WriteOpIntPtr_140A8F8F0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3229u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A905F0 (56B)
bool NetSweep_WriteOpIntPtr_140A905F0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3246u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90650 (56B)
bool NetSweep_WriteOpIntPtr_140A90650(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x317Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A90C50 (56B)
bool NetSweep_WriteOpIntPtr_140A90C50(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31CAu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A915F0 (56B)
bool NetSweep_WriteOpIntPtr_140A915F0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3242u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A91C30 (56B)
bool NetSweep_WriteOpIntPtr_140A91C30(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x324Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A91FA0 (56B)
bool NetSweep_WriteOpIntPtr_140A91FA0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3225u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A923E0 (56B)
bool NetSweep_WriteOpIntPtr_140A923E0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31D4u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A92E50 (56B)
bool NetSweep_WriteOpIntPtr_140A92E50(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31ABu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A92E90 (56B)
bool NetSweep_WriteOpIntPtr_140A92E90(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x326Bu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93900 (56B)
bool NetSweep_WriteOpIntPtr_140A93900(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31FEu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A939C0 (56B)
bool NetSweep_WriteOpIntPtr_140A939C0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3200u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93AA0 (56B)
bool NetSweep_WriteOpIntPtr_140A93AA0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31FFu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93B00 (56B)
bool NetSweep_WriteOpIntPtr_140A93B00(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3201u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A93F60 (56B)
bool NetSweep_WriteOpIntPtr_140A93F60(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3216u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94030 (56B)
bool NetSweep_WriteOpIntPtr_140A94030(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x321Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94070 (56B)
bool NetSweep_WriteOpIntPtr_140A94070(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x321Cu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94150 (56B)
bool NetSweep_WriteOpIntPtr_140A94150(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x32B1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94190 (56B)
bool NetSweep_WriteOpIntPtr_140A94190(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31C9u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94570 (56B)
bool NetSweep_WriteOpIntPtr_140A94570(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x321Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94B80 (56B)
bool NetSweep_WriteOpIntPtr_140A94B80(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x322Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94CD0 (56B)
bool NetSweep_WriteOpIntPtr_140A94CD0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x317Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94D80 (56B)
bool NetSweep_WriteOpIntPtr_140A94D80(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x319Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A94E10 (56B)
bool NetSweep_WriteOpIntPtr_140A94E10(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x320Au);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A95360 (56B)
bool NetSweep_WriteOpIntPtr_140A95360(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3166u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A953A0 (56B)
bool NetSweep_WriteOpIntPtr_140A953A0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x31D0u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A95530 (56B)
bool NetSweep_WriteOpIntPtr_140A95530(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x318Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A963E0 (56B)
bool NetSweep_WriteOpIntPtr_140A963E0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3189u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2BF0 (56B)
bool NetSweep_WriteOpIntPtr_140AA2BF0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3546u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2C30 (56B)
bool NetSweep_WriteOpIntPtr_140AA2C30(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3482u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA2C70 (56B)
bool NetSweep_WriteOpIntPtr_140AA2C70(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3481u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA45D0 (56B)
bool NetSweep_WriteOpIntPtr_140AA45D0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3548u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA4AC0 (56B)
bool NetSweep_WriteOpIntPtr_140AA4AC0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x354Fu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA5080 (56B)
bool NetSweep_WriteOpIntPtr_140AA5080(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3559u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA55E0 (56B)
bool NetSweep_WriteOpIntPtr_140AA55E0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34F7u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA5620 (56B)
bool NetSweep_WriteOpIntPtr_140AA5620(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x354Cu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA56B0 (56B)
bool NetSweep_WriteOpIntPtr_140AA56B0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x353Eu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA5840 (56B)
bool NetSweep_WriteOpIntPtr_140AA5840(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34E1u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA60D1 (39B)
bool NetSweep_WriteOpIntPtr_140AA60D1(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34DCu);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140AA6210 (56B)
bool NetSweep_WriteOpIntPtr_140AA6210(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34E5u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424C7520 (56B)
bool NetSweep_WriteOpIntPtr_1424C7520(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A3Du);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424CA8C0 (56B)
bool NetSweep_WriteOpIntPtr_1424CA8C0(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3087u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x1424CB070 (56B)
bool NetSweep_WriteOpIntPtr_1424CB070(const NetSweepIntPtrPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3070u);
    NetBit_WriteInt32_1405B91B0(writer, *msg->valPtr);
    return true;
}

// 0x140A79880 (57B)
bool NetSweep_WriteOpSub_140A79880(const NetSweepSubPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35FBu);
    NetSweep_WriteSub_140A698A0(writer, msg->payload);
    return true;
}

// 0x1424C6690 (57B)
bool NetSweep_WriteOpSub_1424C6690(const NetSweepSubPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A26u);
    NetSweep_WriteSub_1424EEBD0(writer, msg->payload);
    return true;
}

// 0x1424C66D0 (57B)
bool NetSweep_WriteOpSub_1424C66D0(const NetSweepSubPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A24u);
    NetSweep_WriteSub_1424EEBD0(writer, msg->payload);
    return true;
}

// 0x1424C7220 (57B)
bool NetSweep_WriteOpSub_1424C7220(const NetSweepSubPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x39F4u);
    NetSweep_WriteSub_140C5FB50(writer, msg->payload);
    return true;
}

// 0x1424C73C0 (41B)
bool NetSweep_WriteOpSub_1424C73C0(const NetSweepSubPkt* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A1Cu);
    NetSweep_WriteSub_1424EEBD0(writer, msg->payload);
    return true;
}

// 0x140B363C0 (127B)
void NetSweepArr_Read_140B363C0(NetSweepArrPkt* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetSweepArr_Resize_140B7C780(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetSweepArr_ReadElem_140BEBD70(msg->items.data + static_cast<std::size_t>(i) * 0x18u, ds, flag);
    }
}

// 0x140C3A680 (127B)
void NetSweepArr_Read_140C3A680(NetSweepArrPkt* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetSweepArr_Resize_140B797F0(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetSweepArr_ReadElem_140BE9380(msg->items.data + static_cast<std::size_t>(i) * 0x38u, ds, flag);
    }
}

// 0x1424B6670 (127B)
void NetSweepArr_Read_1424B6670(NetSweepArrPkt* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetSweepArr_Resize_140B7FFD0(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetSweepArr_ReadElem_140BEDAC0(msg->items.data + static_cast<std::size_t>(i) * 0x2Cu, ds, flag);
    }
}

// 0x1424B69C0 (127B)
void NetSweepArr_Read_1424B69C0(NetSweepArrPkt* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetSweepArr_Resize_140B7FDF0(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetSweepArr_ReadElem_140BEDA30(msg->items.data + static_cast<std::size_t>(i) * 0x10u, ds, flag);
    }
}

// 0x1424B6AF0 (127B)
void NetSweepArr_Read_1424B6AF0(NetSweepArrPkt* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetSweepArr_Resize_1424BF590(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetSweepArr_ReadElem_1424B7EC0(msg->items.data + static_cast<std::size_t>(i) * 0x20u, ds, flag);
    }
}
