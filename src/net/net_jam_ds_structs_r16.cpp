#include "wow/net.h"
#include <cstdint>

struct NetGuid16 { std::uint64_t lo, hi; };
extern void NetDs_ReadGuid_1402AA770(void* ds, NetGuid16* outGuid); // 0x1402AA770
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern void NetDs_ReadU16_1405B84D0(void* ds, std::uint16_t* outVal); // 0x1405B84D0
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU64_1405B85C0(void* ds, std::uint64_t* outVal); // 0x1405B85C0

// 0x1424AD910 (276B)
struct NetJamStruct_1424AD910 {
    std::uint64_t a0, a8, a10;
    std::uint32_t a18, pad1C;
    NetGuid16 g0, g1;
    std::uint32_t v0, v1, v2, v3;
    std::uint8_t flag;
};
void NetJamDs_ReadStruct_1424AD910(NetJamStruct_1424AD910* out, void* ds) {
    out->a0 = 0;
    out->a8 = 0;
    out->a10 = 0;
    out->a18 = 0;
    out->v0 = 0; out->v1 = 0; out->v2 = 0; out->v3 = 0;
    out->flag = 0;
    NetDs_ReadGuid_1402AA770(ds, &out->g0);
    NetDs_ReadGuid_1402AA770(ds, &out->g1);
    DbCacheDsReadU32(ds, &out->v0);
    DbCacheDsReadU32(ds, &out->v1);
    DbCacheDsReadU32(ds, &out->v2);
    DbCacheDsReadU32(ds, &out->v3);
    NetDs_ReadU8_1405B8480(ds, &out->flag);
}

// 0x140ACA6A0 (243B)
struct NetJamStruct_140ACA6A0 {
    std::uint64_t a0, a8, a10;
    std::uint32_t a18, pad1C;
    NetGuid16 g0;
    std::uint32_t u30, u34, u38, pad3C;
    NetGuid16 g1;
    std::uint32_t v0, v1, v2;
};
void NetJamDs_ReadStruct_140ACA6A0(NetJamStruct_140ACA6A0* out, void* ds) {
    std::uint8_t b = 0;
    out->a0 = 0; out->a8 = 0; out->a10 = 0; out->a18 = 0;
    out->u30 = 0; out->u34 = 0;
    NetDs_ReadGuid_1402AA770(ds, &out->g0);
    out->u38 = 0; DbCacheDsReadU32(ds, &out->u38);
    NetDs_ReadGuid_1402AA770(ds, &out->g1);
    out->v0 = 0; DbCacheDsReadU32(ds, &out->v0);
    out->v1 = 0; DbCacheDsReadU32(ds, &out->v1);
    out->v2 = 0; DbCacheDsReadU32(ds, &out->v2);
    b = 0; NetDs_ReadU8_1405B8480(ds, &b); out->u30 = b;
    b = 0; NetDs_ReadU8_1405B8480(ds, &b); out->u34 = b;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStruct_140B2AF60_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint32_t field_34;
    std::uint32_t field_38;
    std::uint32_t field_3C;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2AF60 (167B)
void NetJamDs_ReadStruct_140B2AF60(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStruct_140B2AF60_Layout*>(out);
    std::uint32_t tmpU32 = 0;
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_30 = tmpU32;
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_34 = tmpU32;
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_38 = tmpU32;
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_3C = tmpU32;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStruct_1424AF1A0_Layout {
    std::uint64_t field_0;
    std::uint64_t field_8;
    std::uint64_t field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    NetGuid16 field_20;
    NetGuid16 field_30;
    std::uint32_t field_40;
    std::uint32_t field_44;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1424AF1A0 (135B)
void NetJamDs_ReadStruct_1424AF1A0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStruct_1424AF1A0_Layout*>(out);
    std::uint32_t tmpU32 = 0;
    std::uint64_t tmpU64 = 0;
    s->field_18 = tmpU32;
    s->field_8 = tmpU64;
    s->field_0 = tmpU64;
    s->field_10 = tmpU64;
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    NetDs_ReadGuid_1402AA770(ds, &s->field_30);
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_40 = tmpU32;
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_44 = tmpU32;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStruct_140B364F0_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    NetGuid16 field_30;
    std::uint32_t field_40;
    std::uint32_t field_44;
    std::uint32_t field_48;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B364F0 (135B)
void NetJamDs_ReadStruct_140B364F0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStruct_140B364F0_Layout*>(out);
    std::uint32_t tmpU32 = 0;
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    NetDs_ReadGuid_1402AA770(ds, &s->field_30);
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_40 = tmpU32;
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_44 = tmpU32;
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_48 = tmpU32;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStruct_140B34F20_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint16_t field_30;
    std::uint8_t field_32;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B34F20 (94B)
void NetJamDs_ReadStruct_140B34F20(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStruct_140B34F20_Layout*>(out);
    std::uint8_t tmpU8 = 0;
    std::uint16_t tmpU16 = 0;
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    tmpU16 = 0; NetDs_ReadU16_1405B84D0(ds, &tmpU16);
    s->field_30 = tmpU16;
    tmpU8 = 0; NetDs_ReadU8_1405B8480(ds, &tmpU8);
    s->field_32 = tmpU8;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStruct_140B24CB0_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B24CB0 (72B)
void NetJamDs_ReadStruct_140B24CB0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStruct_140B24CB0_Layout*>(out);
    std::uint32_t tmpU32 = 0;
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
    s->field_30 = tmpU32;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStruct_140B2F950_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint8_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2F950 (65B)
void NetJamDs_ReadStruct_140B2F950(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStruct_140B2F950_Layout*>(out);
    std::uint8_t tmpU8 = 0;
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    tmpU8 = 0; NetDs_ReadU8_1405B8480(ds, &tmpU8);
    s->field_30 = tmpU8;
}

// 0x141A3E540 (46B)
void NetJamDs_ReadStruct_141A3E540(std::uint8_t* out, void* ds) {
    std::uint32_t tmpU32 = 0;
    tmpU32 = 0; DbCacheDsReadU32(ds, &tmpU32);
}
