#include "wow/net.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;

struct NetBitflagPayload {
    u32 textLen;
    char textBuf[0x7C];
    u16 value80;
    u16 value82;
    u8 byte84;
    u8 byte85;
    u8 flag86;
    u8 flag87;
    u8 flag88;
    u8 flag89;
    u8 flag8A;
    u8 flag8B;
    u8 flag8C;
    u8 flag8D;
    u8 flag8E;
    u8 flag8F;
    u8 byte90;
    u8 byte91;
    u8 byte92;
    u8 pad93;
    u16 value94;
    u16 value96;
    u16 value98;
    u8 flag9A;
    u8 flag9B;
    u8 flag9C;
    u8 flag9D;
    u8 flag9E;
    u8 flag9F;
    u8 flagA0;
    u8 flagA1;
    u8 flagA2;
    u8 flagA3;
    u8 flagA4;
};

extern "C" {
void net_bf_read_u8(void* buf, u8* out); // 0x1405B8480
void net_bf_read_u16(void* buf, u16* out); // 0x1405B84D0
void net_bf_read_bytes(void* buf, void* dst, u32 len); // 0x1405B8BB0
}

static u8 read_msb_bit(u8& shiftReg) {
    u8 bit = (shiftReg >= 0x80u) ? 1 : 0;
    shiftReg = static_cast<u8>(shiftReg << 1);
    return bit;
}

// 0x140BE6870 (739B) - Unpack bit-packed packet flags, scalars, and length-prefixed text
void net_bitflag_packet_read(NetBitflagPayload* out, void* buf) {
    u8 raw = 0;
    net_bf_read_u8(buf, &raw);
    out->textLen = static_cast<u32>(raw >> 1);
    out->flag86 = static_cast<u8>(raw & 1u);

    raw = 0;
    net_bf_read_u8(buf, &raw);
    out->flag87 = read_msb_bit(raw);
    out->flag88 = read_msb_bit(raw);
    out->flag89 = read_msb_bit(raw);
    out->flag8A = read_msb_bit(raw);
    out->flag8B = read_msb_bit(raw);
    out->flag8C = read_msb_bit(raw);
    out->flag8D = read_msb_bit(raw);
    out->flag8E = read_msb_bit(raw);

    raw = 0;
    net_bf_read_u8(buf, &raw);
    out->flag8F = read_msb_bit(raw);
    out->flag9A = read_msb_bit(raw);
    out->flag9B = read_msb_bit(raw);
    out->flag9C = read_msb_bit(raw);
    out->flag9D = read_msb_bit(raw);
    out->flag9E = read_msb_bit(raw);
    out->flag9F = read_msb_bit(raw);
    out->flagA0 = read_msb_bit(raw);

    raw = 0;
    net_bf_read_u8(buf, &raw);
    out->flagA1 = read_msb_bit(raw);
    out->flagA2 = read_msb_bit(raw);
    out->flagA3 = read_msb_bit(raw);
    out->flagA4 = static_cast<u8>(raw >> 7);

    u16 w = 0;
    net_bf_read_u16(buf, &w); out->value80 = w;
    w = 0; net_bf_read_u16(buf, &w); out->value82 = w;
    u8 b = 0;
    net_bf_read_u8(buf, &b); out->byte84 = b;
    b = 0; net_bf_read_u8(buf, &b); out->byte85 = b;
    b = 0; net_bf_read_u8(buf, &b); out->byte90 = b;
    b = 0; net_bf_read_u8(buf, &b); out->byte91 = b;
    b = 0; net_bf_read_u8(buf, &b); out->byte92 = b;
    w = 0; net_bf_read_u16(buf, &w); out->value94 = w;
    w = 0; net_bf_read_u16(buf, &w); out->value96 = w;
    w = 0; net_bf_read_u16(buf, &w); out->value98 = w;

    net_bf_read_bytes(buf, out, out->textLen);
    reinterpret_cast<char*>(out)[out->textLen] = '\0';
}
