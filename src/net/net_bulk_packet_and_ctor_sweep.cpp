#include "wow/net.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct NetVtblCtor {
    void* vtbl;
    u8 pad08[0x10];
    u32 flags;
    u8 pad1C[0x04];
    u8 sub[0x20];
};

struct NetPacketPayloadA {
    u8 pad00[0x20];
    u32 fieldA;
    u32 fieldB;
    u64 guidVal;
    u8 flagByte;
};

struct NetPacketPayloadB {
    u32 fieldA;
    u32 fieldB;
    u32 fieldC;
    u32 fieldD;
    u8 flagByte;
};

struct NetOptionalByte {
    void* stream;
    u8 value;
    u8 present;
};

struct NetReadDstA {
    u32 valA;
    u8 pad04[0x04];
    u64 valB;
    u8 tail[0x10];
};

struct NetReadDstB {
    u8 pad00[0x20];
    u32 valA;
    u32 valB;
    u8 tail[0x10];
};

extern "C" {
void net_ctor_init_d(void* sub); // 0x140BDC450
void net_ctor_init_e(void* sub); // 0x140C597A0
void net_ctor_copy_e(void* sub, const void* src); // 0x1424C4860

i32 net_send_pred(void* ctx, void* pkt); // 0x1411C5330
void net_send_do(void* ctx, i32 op, void* pkt, void* extra, i32 param); // 0x1411C2D60

void net_pkt_write_op(void* stream, u32 op); // 0x1405B9110
void net_pkt_write_u32(void* stream, u32 v); // 0x1405B91B0
void net_pkt_write_u64(void* stream, u64 v); // 0x1405B9390
void net_pkt_write_opt(NetOptionalByte* opt); // 0x140A3D880

void net_pkt_read_u32(void* stream, u32* out); // 0x1405B8520
void net_pkt_read_u64(void* stream, u64* out); // 0x1405B85C0
void net_pkt_read_tail_a(void* dst, void* stream, u8 flag); // 0x140C49C50
void net_pkt_read_tail_b(void* dst, void* stream, u8 flag); // 0x140B986A0

extern u8 g_net_cvt_1[]; // 0x14278FD60
extern u8 g_net_cvt_2[]; // 0x1429733A0
extern u8 g_net_cvt_3[]; // 0x1429733C0
extern u8 g_net_cvt_4[]; // 0x1429736C0
extern const u8 g_net_op_mask[]; // 0x142975D88
}

// W6F031 net (176B) - Packet handler constructors
NetVtblCtor* net_ctor_1(NetVtblCtor* self) { self->vtbl = g_net_cvt_1; self->flags = 0; net_ctor_init_d(self->sub); return self; } // 0x140C1EA00 (44B)
NetVtblCtor* net_ctor_2(NetVtblCtor* self) { self->vtbl = g_net_cvt_2; self->flags = 0; net_ctor_init_e(self->sub); return self; } // 0x1424C3D30 (44B)
NetVtblCtor* net_ctor_3(NetVtblCtor* self) { self->vtbl = g_net_cvt_3; self->flags = 0; net_ctor_init_e(self->sub); return self; } // 0x1424C40B0 (44B)
NetVtblCtor* net_ctor_4(NetVtblCtor* self) { self->vtbl = g_net_cvt_4; self->flags = 0; net_ctor_init_e(self->sub); return self; } // 0x1424C4310 (44B)

// W6F042 net (146B) - Opcode mask checked send
bool net_send_checked(void* ctx, u32 opcode, void* pkt, void* extra, i32 param) { // 0x1424F0CC0 (146B)
    u32 idx = opcode - 0x28FAu;
    if (idx > 7u) return false;
    if (((g_net_op_mask[idx >> 3] >> (idx & 7u)) & 1u) != 0 && net_send_pred(ctx, pkt) != 1) {
        return false;
    }
    net_send_do(ctx, 0x12, pkt, extra, param);
    return true;
}

// W6F069 (236B) - Packet serializers with optional trailing byte
bool net_write_payload_a(const NetPacketPayloadA* p, void* stream) { // 0x140A75310 (120B)
    net_pkt_write_op(stream, 0x36F0u);
    net_pkt_write_u32(stream, p->fieldA);
    net_pkt_write_u32(stream, p->fieldB);
    net_pkt_write_u64(stream, p->guidVal);
    NetOptionalByte opt{ stream, 0, 0 };
    if (p->flagByte == (p->flagByte & 1u)) {
        opt.value = p->flagByte;
        opt.present = 1;
    }
    net_pkt_write_opt(&opt);
    return true;
}

bool net_write_payload_b(const NetPacketPayloadB* p, void* stream) { // 0x140B58A10 (116B)
    net_pkt_write_u32(stream, p->fieldA);
    net_pkt_write_u32(stream, p->fieldB);
    net_pkt_write_u32(stream, p->fieldC);
    net_pkt_write_u32(stream, p->fieldD);
    NetOptionalByte opt{ stream, 0, 0 };
    if (p->flagByte == (p->flagByte & 1u)) {
        opt.value = p->flagByte;
        opt.present = 1;
    }
    net_pkt_write_opt(&opt);
    return true;
}

// W6F070 net (78B) - Packet handler copy constructor
NetVtblCtor* net_ctor_copy(NetVtblCtor* self, const void* src) { // 0x1424C3CE0 (78B)
    self->vtbl = g_net_cvt_2;
    self->flags = 0;
    net_ctor_init_e(self->sub);
    net_ctor_copy_e(self->sub, src);
    return self;
}

// W6F076 (226B) - Packet deserializers with tail read
void net_read_payload_a(NetReadDstA* dst, void* stream, u8 flag) { // 0x140B3C720 (114B)
    u32 tmp32 = 0;
    net_pkt_read_u32(stream, &tmp32);
    dst->valA = tmp32;
    u64 tmp64 = 0;
    net_pkt_read_u64(stream, &tmp64);
    dst->valB = tmp64;
    net_pkt_read_tail_a(dst->tail, stream, flag);
}

void net_read_payload_b(NetReadDstB* dst, void* stream, u8 flag) { // 0x140B3ECD0 (112B)
    u32 tmpA = 0;
    net_pkt_read_u32(stream, &tmpA);
    dst->valA = tmpA;
    u32 tmpB = 0;
    net_pkt_read_u32(stream, &tmpB);
    dst->valB = tmpB;
    net_pkt_read_tail_b(dst->tail, stream, flag);
}
