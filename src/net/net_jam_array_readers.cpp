#include "wow/net.h"
#include <cstdint>

struct NetJamArrayView {
    std::uint8_t* data;  // +0x00
    std::int32_t count;  // +0x08
};

struct NetJamArrayPacket {
    std::uint8_t pad00[0x20];
    NetJamArrayView items; // +0x20
};

extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetJamArray_Resize_140B76040(NetJamArrayView* view, std::uint32_t count); // 0x140B76040
extern void NetJamArray_Resize_140B78AB0(NetJamArrayView* view, std::uint32_t count); // 0x140B78AB0
extern void NetJamArray_Resize_140B790B0(NetJamArrayView* view, std::uint32_t count); // 0x140B790B0
extern void NetJamArray_Resize_140B79A20(NetJamArrayView* view, std::uint32_t count); // 0x140B79A20
extern void NetJamArray_Resize_140B7F160(NetJamArrayView* view, std::uint32_t count); // 0x140B7F160
extern void NetJamArray_Resize_140C2AFB0(NetJamArrayView* view, std::uint32_t count); // 0x140C2AFB0
extern void NetJamArray_Resize_140C84E00(NetJamArrayView* view, std::uint32_t count); // 0x140C84E00
extern void NetJamArray_Resize_140C85240(NetJamArrayView* view, std::uint32_t count); // 0x140C85240
extern void NetJamArray_Resize_1424EE420(NetJamArrayView* view, std::uint32_t count); // 0x1424EE420
extern void NetJamArray_Resize_1425017F0(NetJamArrayView* view, std::uint32_t count); // 0x1425017F0
extern void NetJamArray_ReadElem_140B3BD80(void* elem, void* ds, bool flag); // 0x140B3BD80
extern void NetJamArray_ReadElem_140B3C070(void* elem, void* ds, bool flag); // 0x140B3C070
extern void NetJamArray_ReadElem_140B3D300(void* elem, void* ds, bool flag); // 0x140B3D300
extern void NetJamArray_ReadElem_140B96400(void* elem, void* ds, bool flag); // 0x140B96400
extern void NetJamArray_ReadElem_140B96A30(void* elem, void* ds, bool flag); // 0x140B96A30
extern void NetJamArray_ReadElem_140B993D0(void* elem, void* ds, bool flag); // 0x140B993D0
extern void NetJamArray_ReadElem_140BE53C0(void* elem, void* ds, bool flag); // 0x140BE53C0
extern void NetJamArray_ReadElem_140BECBF0(void* elem, void* ds, bool flag); // 0x140BECBF0
extern void NetJamArray_ReadElem_1424E8200(void* elem, void* ds, bool flag); // 0x1424E8200

// 0x140B24DA0 (127B)
void NetJamArray_Read_140B24DA0(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140B790B0(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140B96A30(msg->items.data + static_cast<std::size_t>(i) * 0x60u, ds, flag);
    }
}

// 0x140B37B60 (127B)
void NetJamArray_Read_140B37B60(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140B78AB0(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140B3D300(msg->items.data + static_cast<std::size_t>(i) * 0x28u, ds, flag);
    }
}

// 0x140B389B0 (127B)
void NetJamArray_Read_140B389B0(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140B79A20(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140B3C070(msg->items.data + static_cast<std::size_t>(i) * 0x10u, ds, flag);
    }
}

// 0x140B404C0 (127B)
void NetJamArray_Read_140B404C0(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140B76040(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140B96400(msg->items.data + static_cast<std::size_t>(i) * 0x28u, ds, flag);
    }
}

// 0x140B407A0 (127B)
void NetJamArray_Read_140B407A0(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140B7F160(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140BECBF0(msg->items.data + static_cast<std::size_t>(i) * 0x70u, ds, flag);
    }
}

// 0x140C23A00 (127B)
void NetJamArray_Read_140C23A00(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140C2AFB0(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140B3BD80(msg->items.data + static_cast<std::size_t>(i) * 0xCu, ds, flag);
    }
}

// 0x140C83000 (127B)
void NetJamArray_Read_140C83000(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140C84E00(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140BE53C0(msg->items.data + static_cast<std::size_t>(i) * 0x18u, ds, flag);
    }
}

// 0x140C83080 (127B)
void NetJamArray_Read_140C83080(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140C85240(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140BE53C0(msg->items.data + static_cast<std::size_t>(i) * 0x18u, ds, flag);
    }
}

// 0x1424E9070 (127B)
void NetJamArray_Read_1424E9070(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_1424EE420(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_1424E8200(msg->items.data + static_cast<std::size_t>(i) * 0x30u, ds, flag);
    }
}

// 0x1424FC990 (127B)
void NetJamArray_Read_1424FC990(NetJamArrayPacket* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_1425017F0(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140B993D0(msg->items.data + static_cast<std::size_t>(i) * 0x30u, ds, flag);
    }
}
