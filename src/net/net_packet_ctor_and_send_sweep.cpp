#include "wow/net.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct NetPacketCtorObj {
    const void* vtbl;
    void* conn;
    void* payload;
    u32 opcode;
    u32 pad1C;
    void* cursorPtr;
    u8 inlineBuf[0x10];
};

struct NetPacketBuf {
    u8 pad00[0x18];
    u32 writePos;
    u32 readPos;
};

struct NetStrPacket {
    u8 pad00[0x20];
    char text[0x100];
};

struct NetBitWriter {
    void* buf;
    u8 bitPos;
    u8 pad09;
};

extern "C" {
void net_pkt_read_cursor(NetPacketBuf* buf, void** outCursor, u32 remaining); // 0x1405B8CB0
void net_pkt_write_header(void* buf, u32 opcode); // 0x1405B9110
void net_pkt_write_str_len_a(NetBitWriter* bw, u32 len, u8 flag); // 0x140A3ECF0
void net_pkt_write_str_len_b(NetBitWriter* bw, u32 len, u8 flag); // 0x140A3EDB0
void net_pkt_flush_bits(NetBitWriter* bw); // 0x140A3D880
void net_pkt_write_bytes(void* buf, const void* src, u32 len); // 0x1405B9B30
void net_pkt_write_u32(void* buf, u32 value); // 0x1405B91B0

extern const void* g_net_pkt_vtbl_0[]; // 0x14278D630
extern const void* g_net_pkt_vtbl_1[]; // 0x14278D810
extern const void* g_net_pkt_vtbl_2[]; // 0x14278E370
extern const void* g_net_pkt_vtbl_3[]; // 0x14278D8B0
extern const void* g_net_pkt_vtbl_4[]; // 0x14278DD90
}

static NetPacketCtorObj* init_pkt_obj(
    NetPacketCtorObj* obj,
    void* conn,
    void* payload,
    NetPacketBuf* buf,
    u32 opcode,
    const void* vtbl)
{
    obj->opcode = opcode;
    obj->vtbl = vtbl;
    obj->conn = conn;
    obj->payload = payload;
    obj->cursorPtr = obj->inlineBuf;
    void* outCursor = nullptr;
    net_pkt_read_cursor(buf, &outCursor, buf->writePos - buf->readPos);
    obj->cursorPtr = outCursor;
    return obj;
}

// 0x140AC9270 (81B) - Packet handler constructor variant 0
NetPacketCtorObj* net_pkt_ctor_0(NetPacketCtorObj* obj, void* conn, void* payload, NetPacketBuf* buf, u32 opcode) { return init_pkt_obj(obj, conn, payload, buf, opcode, g_net_pkt_vtbl_0); }
// 0x140ACD370 (81B) - Packet handler constructor variant 1
NetPacketCtorObj* net_pkt_ctor_1(NetPacketCtorObj* obj, void* conn, void* payload, NetPacketBuf* buf, u32 opcode) { return init_pkt_obj(obj, conn, payload, buf, opcode, g_net_pkt_vtbl_1); }
// 0x140AE4EE0 (81B) - Packet handler constructor variant 2
NetPacketCtorObj* net_pkt_ctor_2(NetPacketCtorObj* obj, void* conn, void* payload, NetPacketBuf* buf, u32 opcode) { return init_pkt_obj(obj, conn, payload, buf, opcode, g_net_pkt_vtbl_2); }
// 0x140AE4F60 (81B) - Packet handler constructor variant 3
NetPacketCtorObj* net_pkt_ctor_3(NetPacketCtorObj* obj, void* conn, void* payload, NetPacketBuf* buf, u32 opcode) { return init_pkt_obj(obj, conn, payload, buf, opcode, g_net_pkt_vtbl_3); }
// 0x1424C77C0 (81B) - Packet handler constructor variant 4
NetPacketCtorObj* net_pkt_ctor_4(NetPacketCtorObj* obj, void* conn, void* payload, NetPacketBuf* buf, u32 opcode) { return init_pkt_obj(obj, conn, payload, buf, opcode, g_net_pkt_vtbl_4); }

static u32 cstr_len(const char* s) {
    u32 n = 0;
    while (s[n]) ++n;
    return n;
}

static bool write_str_packet(const NetStrPacket* pkt, void* buf, u8 flag, void (*lenFn)(NetBitWriter*, u32, u8)) {
    net_pkt_write_header(buf, 0x3682);
    NetBitWriter bw{ buf, 0, 0 };
    u32 len = cstr_len(pkt->text);
    lenFn(&bw, len, flag);
    net_pkt_flush_bits(&bw);
    net_pkt_write_bytes(buf, pkt->text, len);
    return true;
}

// 0x140A7BB40 (143B) - Serialize opcode 0x3682 string packet variant A
bool net_write_str_pkt_a(const NetStrPacket* pkt, void* buf, u8 flag) { return write_str_packet(pkt, buf, flag, net_pkt_write_str_len_a); }
// 0x1424CF1B0 (143B) - Serialize opcode 0x3682 string packet variant B
bool net_write_str_pkt_b(const NetStrPacket* pkt, void* buf, u8 flag) { return write_str_packet(pkt, buf, flag, net_pkt_write_str_len_b); }

static bool write_u32_packet(const u32* msg, void* buf) {
    net_pkt_write_header(buf, msg[0]);
    net_pkt_write_u32(buf, msg[1]);
    return true;
}

// 0x140A76380 (56B) - Write header + single u32 packet variant 0
bool net_write_u32_pkt_0(const u32* msg, void* buf) { return write_u32_packet(msg, buf); }
// 0x140A93AA0 (56B) - Write header + single u32 packet variant 1
bool net_write_u32_pkt_1(const u32* msg, void* buf) { return write_u32_packet(msg, buf); }
// 0x140A94D80 (56B) - Write header + single u32 packet variant 2
bool net_write_u32_pkt_2(const u32* msg, void* buf) { return write_u32_packet(msg, buf); }
// 0x140AA4AC0 (56B) - Write header + single u32 packet variant 3
bool net_write_u32_pkt_3(const u32* msg, void* buf) { return write_u32_packet(msg, buf); }
