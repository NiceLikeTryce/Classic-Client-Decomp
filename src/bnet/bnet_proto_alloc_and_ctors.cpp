#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

using u32 = std::uint32_t;
struct BnetR16ProtoHdr { void* vtbl; std::uint8_t unk[8]; std::uint8_t body[0x18]; };

extern void* sub_14020A0E0(std::size_t sz, int align, const char* file, u32 hash, int line); // 0x14020A0E0
extern void Proto_InitUnknownFields_140210770(void* fields); // 0x140210770

static u32 ComputeBnetR16Fnv(const char* text) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    return hash;
}

extern void* g_bnetR16Vt_1427DEF00; // 0x1427DEF00
extern void* g_bnetR16Vt_142884248; // 0x142884248
extern void* g_bnetR16Vt_142884708; // 0x142884708
extern void* g_bnetR16Vt_142884BC8; // 0x142884BC8
extern void* g_bnetR16Vt_1428896B8; // 0x1428896B8
extern void* g_bnetR16Vt_142890208; // 0x142890208
extern void* g_bnetR16Vt_142890FB0; // 0x142890FB0
extern void* g_bnetR16Vt_142894BE8; // 0x142894BE8
extern void* g_bnetR16Vt_142898840; // 0x142898840
extern void* g_bnetR16Vt_14289A598; // 0x14289A598
extern void* g_bnetR16Vt_1428A0D60; // 0x1428A0D60
extern void* g_bnetR16Vt_1428A8960; // 0x1428A8960
extern void* g_bnetR16Vt_1428A9EB0; // 0x1428A9EB0
extern void* g_bnetR16Vt_1428BA0B8; // 0x1428BA0B8

// 0x141D903A0 (136B)
BnetR16ProtoHdr* BnetR16_AllocProto_141D903A0() {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_member_id.pb.cc";
    auto* obj = static_cast<BnetR16ProtoHdr*>(sub_14020A0E0(0x28u, 11, kTag, ComputeBnetR16Fnv(kTag), 0xB5));
    if (obj == nullptr) return nullptr;
    obj->vtbl = &g_bnetR16Vt_142884248;
    Proto_InitUnknownFields_140210770(obj->unk);
    std::memset(obj->body, 0, 0x18u);
    return obj;
}

// 0x141D991C0 (139B)
BnetR16ProtoHdr* BnetR16_AllocProto_141D991C0() {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_member.pb.cc";
    auto* obj = static_cast<BnetR16ProtoHdr*>(sub_14020A0E0(0x28u, 11, kTag, ComputeBnetR16Fnv(kTag), 0x858));
    if (obj == nullptr) return nullptr;
    obj->vtbl = &g_bnetR16Vt_142884708;
    Proto_InitUnknownFields_140210770(obj->unk);
    std::memset(obj->body, 0, 0x18u);
    return obj;
}

// 0x141D99490 (139B)
BnetR16ProtoHdr* BnetR16_AllocProto_141D99490() {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_member.pb.cc";
    auto* obj = static_cast<BnetR16ProtoHdr*>(sub_14020A0E0(0x30u, 11, kTag, ComputeBnetR16Fnv(kTag), 0x11AF));
    if (obj == nullptr) return nullptr;
    obj->vtbl = &g_bnetR16Vt_142884BC8;
    Proto_InitUnknownFields_140210770(obj->unk);
    std::memset(obj->body, 0, 0x20u);
    return obj;
}

// 0x141E23610 (138B)
BnetR16ProtoHdr* BnetR16_AllocProto_141E23610() {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_request.pb.cc";
    auto* obj = static_cast<BnetR16ProtoHdr*>(sub_14020A0E0(0x20u, 11, kTag, ComputeBnetR16Fnv(kTag), 0x4239));
    if (obj == nullptr) return nullptr;
    obj->vtbl = &g_bnetR16Vt_142890208;
    Proto_InitUnknownFields_140210770(obj->unk);
    std::memset(obj->body, 0, 0x10u);
    return obj;
}

// 0x141E65AE0 (136B)
BnetR16ProtoHdr* BnetR16_AllocProto_141E65AE0() {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\ets_types.pb.cc";
    auto* obj = static_cast<BnetR16ProtoHdr*>(sub_14020A0E0(0x28u, 11, kTag, ComputeBnetR16Fnv(kTag), 0xA9));
    if (obj == nullptr) return nullptr;
    obj->vtbl = &g_bnetR16Vt_142898840;
    Proto_InitUnknownFields_140210770(obj->unk);
    std::memset(obj->body, 0, 0x18u);
    return obj;
}

// 0x141EFF620 (138B)
BnetR16ProtoHdr* BnetR16_AllocProto_141EFF620() {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\report_service.pb.cc";
    auto* obj = static_cast<BnetR16ProtoHdr*>(sub_14020A0E0(0x20u, 11, kTag, ComputeBnetR16Fnv(kTag), 0xD4));
    if (obj == nullptr) return nullptr;
    obj->vtbl = &g_bnetR16Vt_1428A8960;
    Proto_InitUnknownFields_140210770(obj->unk);
    std::memset(obj->body, 0, 0x10u);
    return obj;
}

// 0x141583670 (54B)
BnetR16ProtoHdr* BnetR16_InitProto_141583670(BnetR16ProtoHdr* self) {
    self->vtbl = &g_bnetR16Vt_1427DEF00;
    Proto_InitUnknownFields_140210770(self->unk);
    std::memset(self->body, 0, sizeof(self->body));
    return self;
}

// 0x141DC6450 (54B)
BnetR16ProtoHdr* BnetR16_InitProto_141DC6450(BnetR16ProtoHdr* self) {
    self->vtbl = &g_bnetR16Vt_1428896B8;
    Proto_InitUnknownFields_140210770(self->unk);
    std::memset(self->body, 0, sizeof(self->body));
    return self;
}

// 0x141E00DE0 (55B)
BnetR16ProtoHdr* BnetR16_InitProto_141E00DE0(BnetR16ProtoHdr* self) {
    self->vtbl = &g_bnetR16Vt_142890FB0;
    Proto_InitUnknownFields_140210770(self->unk);
    std::memset(self->body, 0, sizeof(self->body));
    return self;
}

// 0x141E3DC20 (54B)
BnetR16ProtoHdr* BnetR16_InitProto_141E3DC20(BnetR16ProtoHdr* self) {
    self->vtbl = &g_bnetR16Vt_142894BE8;
    Proto_InitUnknownFields_140210770(self->unk);
    std::memset(self->body, 0, sizeof(self->body));
    return self;
}

// 0x141E78560 (55B)
BnetR16ProtoHdr* BnetR16_InitProto_141E78560(BnetR16ProtoHdr* self) {
    self->vtbl = &g_bnetR16Vt_14289A598;
    Proto_InitUnknownFields_140210770(self->unk);
    std::memset(self->body, 0, sizeof(self->body));
    return self;
}

// 0x141EB5D60 (54B)
BnetR16ProtoHdr* BnetR16_InitProto_141EB5D60(BnetR16ProtoHdr* self) {
    self->vtbl = &g_bnetR16Vt_1428A0D60;
    Proto_InitUnknownFields_140210770(self->unk);
    std::memset(self->body, 0, sizeof(self->body));
    return self;
}

// 0x141F07150 (54B)
BnetR16ProtoHdr* BnetR16_InitProto_141F07150(BnetR16ProtoHdr* self) {
    self->vtbl = &g_bnetR16Vt_1428A9EB0;
    Proto_InitUnknownFields_140210770(self->unk);
    std::memset(self->body, 0, sizeof(self->body));
    return self;
}

// 0x141F5CA30 (54B)
BnetR16ProtoHdr* BnetR16_InitProto_141F5CA30(BnetR16ProtoHdr* self) {
    self->vtbl = &g_bnetR16Vt_1428BA0B8;
    Proto_InitUnknownFields_140210770(self->unk);
    std::memset(self->body, 0, sizeof(self->body));
    return self;
}
