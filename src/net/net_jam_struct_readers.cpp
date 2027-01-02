#include "wow/net.h"
#include <cstdint>

struct NetGuid16 { std::uint64_t lo; std::uint64_t hi; };
struct NetDsReadState {
    std::uint8_t pad00[0x18];
    std::uint32_t readPos; // +0x18
    std::uint32_t size;    // +0x1C
};

extern void NetDs_ReadGuid_1402AA770(void* ds, NetGuid16* outGuid); // 0x1402AA770
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern void NetDs_ReadU16_1405B84D0(void* ds, std::uint16_t* outVal); // 0x1405B84D0
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU64_1405B85C0(void* ds, std::uint64_t* outVal); // 0x1405B85C0

struct NetJamRec_140BEBFA0 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
    std::uint32_t m_0010; // +0x10
    std::uint8_t m_0014; // +0x14
};
// 0x140BEBFA0 (560B)
void NetJamRec_Read_140BEBFA0(NetJamRec_140BEBFA0* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_000C = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); self->m_0010 = v4; }
    { std::uint8_t v5 = 0; NetDs_ReadU8_1405B8480(ds, &v5); self->m_0014 = static_cast<std::uint8_t>(v5 >> 7); }
}

struct NetJamRec_1424ECD20 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
    std::uint32_t m_0010; // +0x10
    std::uint32_t m_0014; // +0x14
    std::uint32_t m_0018; // +0x18
    std::uint32_t m_001C; // +0x1C
    std::uint32_t m_0020; // +0x20
    std::uint32_t m_0024; // +0x24
    std::uint32_t m_0028; // +0x28
    std::uint32_t m_002C; // +0x2C
    std::uint32_t m_0030; // +0x30
    std::uint32_t m_0034; // +0x34
    std::uint32_t m_0038; // +0x38
    std::uint8_t m_003C; // +0x3C
};
// 0x1424ECD20 (401B)
bool NetJamRec_ReadChecked_1424ECD20(NetJamRec_1424ECD20* self, NetDsReadState* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_000C = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); self->m_0010 = v4; }
    { std::uint32_t v5 = 0; DbCacheDsReadU32(ds, &v5); self->m_0014 = v5; }
    { std::uint32_t v6 = 0; DbCacheDsReadU32(ds, &v6); self->m_0018 = v6; }
    { std::uint32_t v7 = 0; DbCacheDsReadU32(ds, &v7); self->m_001C = v7; }
    { std::uint32_t v8 = 0; DbCacheDsReadU32(ds, &v8); self->m_0020 = v8; }
    { std::uint32_t v9 = 0; DbCacheDsReadU32(ds, &v9); self->m_0024 = v9; }
    { std::uint32_t v10 = 0; DbCacheDsReadU32(ds, &v10); self->m_0028 = v10; }
    { std::uint32_t v11 = 0; DbCacheDsReadU32(ds, &v11); self->m_002C = v11; }
    { std::uint32_t v12 = 0; DbCacheDsReadU32(ds, &v12); self->m_0030 = v12; }
    { std::uint32_t v13 = 0; DbCacheDsReadU32(ds, &v13); self->m_0034 = v13; }
    { std::uint32_t v14 = 0; DbCacheDsReadU32(ds, &v14); self->m_0038 = v14; }
    { std::uint8_t v15 = 0; NetDs_ReadU8_1405B8480(ds, &v15); self->m_003C = static_cast<std::uint8_t>(v15 >> 7); }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140C09540 {
    std::uint8_t m_0000; // +0x0
    std::uint8_t pad0001[0x3];
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
    std::uint32_t m_0010; // +0x10
    std::uint32_t m_0014; // +0x14
    std::uint32_t m_0018; // +0x18
    std::uint32_t m_001C; // +0x1C
    std::uint32_t m_0020; // +0x20
    std::uint32_t m_0024; // +0x24
    std::uint32_t m_0028; // +0x28
    std::uint8_t m_002C; // +0x2C
    std::uint8_t pad002D[0x3];
    std::uint32_t m_0030; // +0x30
    std::uint32_t m_0034; // +0x34
};
// 0x140C09540 (361B)
bool NetJamRec_ReadChecked_140C09540(NetJamRec_140C09540* self, NetDsReadState* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_000C = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); self->m_0010 = v4; }
    { std::uint32_t v5 = 0; DbCacheDsReadU32(ds, &v5); self->m_0014 = v5; }
    { std::uint32_t v6 = 0; DbCacheDsReadU32(ds, &v6); self->m_0018 = v6; }
    { std::uint32_t v7 = 0; DbCacheDsReadU32(ds, &v7); self->m_001C = v7; }
    { std::uint32_t v8 = 0; DbCacheDsReadU32(ds, &v8); self->m_0020 = v8; }
    { std::uint32_t v9 = 0; DbCacheDsReadU32(ds, &v9); self->m_0024 = v9; }
    { std::uint32_t v10 = 0; DbCacheDsReadU32(ds, &v10); self->m_0028 = v10; }
    { std::uint32_t v11 = 0; DbCacheDsReadU32(ds, &v11); self->m_0030 = v11; }
    { std::uint32_t v12 = 0; DbCacheDsReadU32(ds, &v12); self->m_0034 = v12; }
    { std::uint8_t v13 = 0; NetDs_ReadU8_1405B8480(ds, &v13); self->m_002C = static_cast<std::uint8_t>(v13 >> 7); }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140C7AC50 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
    std::uint32_t m_0010; // +0x10
    std::uint8_t pad0014[0x1];
    std::uint8_t m_0015; // +0x15
    std::uint8_t pad0016[0x2];
    std::uint32_t m_0018; // +0x18
    std::uint32_t m_001C; // +0x1C
};
// 0x140C7AC50 (236B)
void NetJamRec_Read_140C7AC50(NetJamRec_140C7AC50* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_000C = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); self->m_0010 = v4; }
    { std::uint32_t v5 = 0; DbCacheDsReadU32(ds, &v5); self->m_0018 = v5; }
    { std::uint32_t v6 = 0; DbCacheDsReadU32(ds, &v6); self->m_001C = v6; }
    { std::uint8_t v7 = 0; NetDs_ReadU8_1405B8480(ds, &v7); self->m_0015 = static_cast<std::uint8_t>(v7 >> 7); }
}

struct NetJamRec_140C3DF70 {
    std::uint32_t m_0000; // +0x0
    std::uint8_t pad0004[0x4];
    std::uint64_t m_0008; // +0x8
    std::uint64_t m_0010; // +0x10
    std::uint64_t m_0018; // +0x18
    std::uint64_t m_0020; // +0x20
    NetGuid16 m_0028; // +0x28
    std::uint32_t m_0038; // +0x38
};
// 0x140C3DF70 (206B)
void NetJamRec_Read_140C3DF70(NetJamRec_140C3DF70* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint64_t v1 = 0; NetDs_ReadU64_1405B85C0(ds, &v1); self->m_0008 = v1; }
    { std::uint64_t v2 = 0; NetDs_ReadU64_1405B85C0(ds, &v2); self->m_0010 = v2; }
    { std::uint64_t v3 = 0; NetDs_ReadU64_1405B85C0(ds, &v3); self->m_0018 = v3; }
    { std::uint64_t v4 = 0; NetDs_ReadU64_1405B85C0(ds, &v4); self->m_0020 = v4; }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0028);
    { std::uint32_t v6 = 0; DbCacheDsReadU32(ds, &v6); self->m_0038 = v6; }
}

struct NetJamRec_140B35680 {
    std::uint8_t pad0000[0x20];
    std::uint32_t m_0020; // +0x20
    std::uint8_t pad0024[0x4];
    NetGuid16 m_0028; // +0x28
    NetGuid16 m_0038; // +0x38
    float m_0048; // +0x48
    float m_004C; // +0x4C
    float m_0050; // +0x50
    std::uint32_t m_0054; // +0x54
};
// 0x140B35680 (203B)
void NetJamRec_Read_140B35680(NetJamRec_140B35680* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0028);
    NetDs_ReadGuid_1402AA770(ds, &self->m_0038);
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); union { std::uint32_t u; float f; } c{v3}; self->m_0048 = c.f; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); union { std::uint32_t u; float f; } c{v4}; self->m_004C = c.f; }
    { std::uint32_t v5 = 0; DbCacheDsReadU32(ds, &v5); union { std::uint32_t u; float f; } c{v5}; self->m_0050 = c.f; }
    { std::uint32_t v6 = 0; DbCacheDsReadU32(ds, &v6); self->m_0054 = v6; }
}

struct NetJamRec_140B96400 {
    std::uint64_t m_0000; // +0x0
    std::uint64_t m_0008; // +0x8
    std::uint64_t m_0010; // +0x10
    std::uint64_t m_0018; // +0x18
    std::uint32_t m_0020; // +0x20
    std::uint32_t m_0024; // +0x24
};
// 0x140B96400 (194B)
void NetJamRec_Read_140B96400(NetJamRec_140B96400* self, void* ds) {
    { std::uint64_t v0 = 0; NetDs_ReadU64_1405B85C0(ds, &v0); self->m_0000 = v0; }
    { std::uint64_t v1 = 0; NetDs_ReadU64_1405B85C0(ds, &v1); self->m_0008 = v1; }
    { std::uint64_t v2 = 0; NetDs_ReadU64_1405B85C0(ds, &v2); self->m_0010 = v2; }
    { std::uint64_t v3 = 0; NetDs_ReadU64_1405B85C0(ds, &v3); self->m_0018 = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); self->m_0020 = v4; }
    { std::uint32_t v5 = 0; DbCacheDsReadU32(ds, &v5); self->m_0024 = v5; }
}

struct NetJamRec_140B390B0 {
    std::uint8_t pad0000[0x20];
    std::uint8_t m_0020; // +0x20
    std::uint8_t pad0021[0x7];
    NetGuid16 m_0028; // +0x28
    std::uint32_t m_0038; // +0x38
    std::uint32_t m_003C; // +0x3C
    float m_0040; // +0x40
    std::uint8_t m_0044; // +0x44
};
// 0x140B390B0 (183B)
void NetJamRec_Read_140B390B0(NetJamRec_140B390B0* self, void* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0020 = v0; }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0028);
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0038 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_003C = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); union { std::uint32_t u; float f; } c{v4}; self->m_0040 = c.f; }
    { std::uint8_t v5 = 0; NetDs_ReadU8_1405B8480(ds, &v5); self->m_0044 = static_cast<std::uint8_t>(v5 >> 7); }
}

struct NetJamRec_140BC4D50 {
    std::uint32_t m_0000; // +0x0
    std::uint8_t m_0004; // +0x4
    std::uint8_t pad0005[0x3];
    std::uint64_t m_0008; // +0x8
    std::uint64_t m_0010; // +0x10
    std::uint32_t m_0018; // +0x18
};
// 0x140BC4D50 (178B)
bool NetJamRec_ReadChecked_140BC4D50(NetJamRec_140BC4D50* self, NetDsReadState* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint64_t v1 = 0; NetDs_ReadU64_1405B85C0(ds, &v1); self->m_0008 = v1; }
    { std::uint64_t v2 = 0; NetDs_ReadU64_1405B85C0(ds, &v2); self->m_0010 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_0018 = v3; }
    { std::uint8_t v4 = 0; NetDs_ReadU8_1405B8480(ds, &v4); self->m_0004 = static_cast<std::uint8_t>(v4 >> 7); }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140C672F0 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    float m_0008; // +0x8
    float m_000C; // +0xC
    float m_0010; // +0x10
};
// 0x140C672F0 (178B)
void NetJamRec_Read_140C672F0(NetJamRec_140C672F0* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); union { std::uint32_t u; float f; } c{v2}; self->m_0008 = c.f; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); union { std::uint32_t u; float f; } c{v3}; self->m_000C = c.f; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); union { std::uint32_t u; float f; } c{v4}; self->m_0010 = c.f; }
}

struct NetJamRec_140B5E610 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint8_t m_000C; // +0xC
    std::uint8_t m_000D; // +0xD
};
// 0x140B5E610 (171B)
bool NetJamRec_ReadChecked_140B5E610(NetJamRec_140B5E610* self, NetDsReadState* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint8_t v3 = 0; NetDs_ReadU8_1405B8480(ds, &v3); self->m_000C = v3; }
    { std::uint8_t v4 = 0; NetDs_ReadU8_1405B8480(ds, &v4); self->m_000D = v4; }
    return ds->size <= ds->readPos;
}

struct NetJamRec_1424B6A40 {
    std::uint8_t pad0000[0x20];
    std::uint32_t m_0020; // +0x20
    std::uint32_t m_0024; // +0x24
    std::uint8_t m_0028; // +0x28
    std::uint8_t m_0029; // +0x29
    std::uint8_t pad002A[0x2];
    float m_002C; // +0x2C
};
// 0x1424B6A40 (171B)
void NetJamRec_Read_1424B6A40(NetJamRec_1424B6A40* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    { std::uint8_t v2 = 0; NetDs_ReadU8_1405B8480(ds, &v2); self->m_0028 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); union { std::uint32_t u; float f; } c{v3}; self->m_002C = c.f; }
    { std::uint8_t v4 = 0; NetDs_ReadU8_1405B8480(ds, &v4); self->m_0029 = static_cast<std::uint8_t>(v4 >> 7); }
}

struct NetJamRec_140B29270 {
    std::uint8_t pad0000[0x20];
    std::uint32_t m_0020; // +0x20
    std::uint8_t pad0024[0x4];
    std::uint64_t m_0028; // +0x28
    std::uint64_t m_0030; // +0x30
    std::uint8_t m_0038; // +0x38
    std::uint8_t pad0039[0x3];
    std::uint32_t m_003C; // +0x3C
};
// 0x140B29270 (170B)
void NetJamRec_Read_140B29270(NetJamRec_140B29270* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint64_t v1 = 0; NetDs_ReadU64_1405B85C0(ds, &v1); self->m_0028 = v1; }
    { std::uint64_t v2 = 0; NetDs_ReadU64_1405B85C0(ds, &v2); self->m_0030 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_003C = v3; }
    { std::uint8_t v4 = 0; NetDs_ReadU8_1405B8480(ds, &v4); self->m_0038 = static_cast<std::uint8_t>(v4 >> 7); }
}

struct NetJamRec_140C018C0 {
    std::uint64_t m_0000; // +0x0
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
    std::uint32_t m_0010; // +0x10
    std::uint32_t m_0014; // +0x14
};
// 0x140C018C0 (170B)
bool NetJamRec_ReadChecked_140C018C0(NetJamRec_140C018C0* self, NetDsReadState* ds) {
    { std::uint64_t v0 = 0; NetDs_ReadU64_1405B85C0(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0008 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_000C = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_0010 = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); self->m_0014 = v4; }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140B5FD40 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
    std::uint32_t m_0010; // +0x10
};
// 0x140B5FD40 (167B)
bool NetJamRec_ReadChecked_140B5FD40(NetJamRec_140B5FD40* self, NetDsReadState* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_000C = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); self->m_0010 = v4; }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140BE53C0 {
    std::uint64_t m_0000; // +0x0
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
    std::uint32_t m_0010; // +0x10
    std::uint32_t m_0014; // +0x14
};
// 0x140BE53C0 (161B)
void NetJamRec_Read_140BE53C0(NetJamRec_140BE53C0* self, void* ds) {
    { std::uint64_t v0 = 0; NetDs_ReadU64_1405B85C0(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0008 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_000C = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_0010 = v3; }
    { std::uint32_t v4 = 0; DbCacheDsReadU32(ds, &v4); self->m_0014 = v4; }
}

struct NetJamRec_140C02ED0 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint8_t m_000C; // +0xC
};
// 0x140C02ED0 (148B)
bool NetJamRec_ReadChecked_140C02ED0(NetJamRec_140C02ED0* self, NetDsReadState* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint8_t v3 = 0; NetDs_ReadU8_1405B8480(ds, &v3); self->m_000C = static_cast<std::uint8_t>(v3 >> 7); }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140B5C4E0 {
    std::uint32_t m_0000; // +0x0
    std::uint8_t m_0004; // +0x4
    std::uint8_t pad0005[0x3];
    std::uint32_t m_0008; // +0x8
    std::uint8_t m_000C; // +0xC
};
// 0x140B5C4E0 (146B)
bool NetJamRec_ReadChecked_140B5C4E0(NetJamRec_140B5C4E0* self, NetDsReadState* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint8_t v3 = 0; NetDs_ReadU8_1405B8480(ds, &v3); self->m_000C = static_cast<std::uint8_t>(v3 >> 7); }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140B9B210 {
    std::uint8_t m_0000; // +0x0
    std::uint8_t pad0001[0x7];
    std::uint32_t m_0008; // +0x8
};
// 0x140B9B210 (145B)
void NetJamRec_Read_140B9B210(NetJamRec_140B9B210* self, void* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0008 = v1; }
}

struct NetJamRec_140B24E90 {
    std::uint8_t pad0000[0x20];
    std::uint32_t m_0020; // +0x20
    std::uint32_t m_0024; // +0x24
    std::uint32_t m_0028; // +0x28
    std::uint8_t m_002C; // +0x2C
};
// 0x140B24E90 (140B)
void NetJamRec_Read_140B24E90(NetJamRec_140B24E90* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0028 = v2; }
    { std::uint8_t v3 = 0; NetDs_ReadU8_1405B8480(ds, &v3); self->m_002C = static_cast<std::uint8_t>(v3 >> 7); }
}

struct NetJamRec_140B33B90 {
    std::uint8_t pad0000[0x20];
    std::uint8_t m_0020; // +0x20
    std::uint8_t pad0021[0x3];
    std::uint32_t m_0024; // +0x24
    std::uint32_t m_0028; // +0x28
    std::uint32_t m_002C; // +0x2C
};
// 0x140B33B90 (140B)
void NetJamRec_Read_140B33B90(NetJamRec_140B33B90* self, void* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0020 = static_cast<std::uint8_t>(v0 >> 7); }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0028 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_002C = v3; }
}

struct NetJamRec_140BE9DB0 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint8_t m_000C; // +0xC
};
// 0x140BE9DB0 (136B)
void NetJamRec_Read_140BE9DB0(NetJamRec_140BE9DB0* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint8_t v3 = 0; NetDs_ReadU8_1405B8480(ds, &v3); self->m_000C = v3; }
}

struct NetJamRec_140A89650 {
    std::uint32_t m_0000; // +0x0
    std::uint32_t m_0004; // +0x4
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
};
// 0x140A89650 (134B)
void NetJamRec_Read_140A89650(NetJamRec_140A89650* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0008 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_000C = v3; }
}

struct NetJamRec_140BBB780 {
    std::uint64_t m_0000; // +0x0
    std::uint64_t m_0008; // +0x8
    std::uint32_t m_0010; // +0x10
};
// 0x140BBB780 (125B)
bool NetJamRec_ReadChecked_140BBB780(NetJamRec_140BBB780* self, NetDsReadState* ds) {
    { std::uint64_t v0 = 0; NetDs_ReadU64_1405B85C0(ds, &v0); self->m_0000 = v0; }
    { std::uint64_t v1 = 0; NetDs_ReadU64_1405B85C0(ds, &v1); self->m_0008 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0010 = v2; }
    return ds->size <= ds->readPos;
}

struct NetJamRec_1424E90F0 {
    std::uint8_t pad0000[0x20];
    std::uint32_t m_0020; // +0x20
    std::uint32_t m_0024; // +0x24
    NetGuid16 m_0028; // +0x28
    std::uint32_t m_0038; // +0x38
};
// 0x1424E90F0 (123B)
void NetJamRec_Read_1424E90F0(NetJamRec_1424E90F0* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0028);
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_0038 = v3; }
}

struct NetJamRec_140B60050 {
    std::uint64_t m_0000; // +0x0
    std::uint32_t m_0008; // +0x8
    std::uint32_t m_000C; // +0xC
};
// 0x140B60050 (122B)
bool NetJamRec_ReadChecked_140B60050(NetJamRec_140B60050* self, NetDsReadState* ds) {
    { std::uint64_t v0 = 0; NetDs_ReadU64_1405B85C0(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0008 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_000C = v2; }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140B97290 {
    float m_0000; // +0x0
    float m_0004; // +0x4
    float m_0008; // +0x8
};
// 0x140B97290 (122B)
void NetJamRec_Read_140B97290(NetJamRec_140B97290* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); union { std::uint32_t u; float f; } c{v0}; self->m_0000 = c.f; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); union { std::uint32_t u; float f; } c{v1}; self->m_0004 = c.f; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); union { std::uint32_t u; float f; } c{v2}; self->m_0008 = c.f; }
}

struct NetJamRec_140B3AB70 {
    std::uint8_t pad0000[0x20];
    std::uint32_t m_0020; // +0x20
    std::uint32_t m_0024; // +0x24
    std::uint8_t m_0028; // +0x28
};
// 0x140B3AB70 (117B)
void NetJamRec_Read_140B3AB70(NetJamRec_140B3AB70* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    { std::uint8_t v2 = 0; NetDs_ReadU8_1405B8480(ds, &v2); self->m_0028 = static_cast<std::uint8_t>(v2 >> 7); }
}

struct NetJamRec_1424D8250 {
    float m_0000; // +0x0
    float m_0004; // +0x4
    std::uint8_t m_0008; // +0x8
};
// 0x1424D8250 (116B)
void NetJamRec_Read_1424D8250(NetJamRec_1424D8250* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); union { std::uint32_t u; float f; } c{v0}; self->m_0000 = c.f; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); union { std::uint32_t u; float f; } c{v1}; self->m_0004 = c.f; }
    { std::uint8_t v2 = 0; NetDs_ReadU8_1405B8480(ds, &v2); self->m_0008 = v2; }
}

struct NetJamRec_140C01A40 {
    std::uint32_t m_0000; // +0x0
    std::uint8_t m_0004; // +0x4
    std::uint8_t m_0005; // +0x5
};
// 0x140C01A40 (115B)
bool NetJamRec_ReadChecked_140C01A40(NetJamRec_140C01A40* self, NetDsReadState* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0004 = v1; }
    { std::uint8_t v2 = 0; NetDs_ReadU8_1405B8480(ds, &v2); self->m_0005 = v2; }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140BEBD70 {
    std::uint8_t m_0000; // +0x0
    std::uint8_t pad0001[0x7];
    std::uint64_t m_0008; // +0x8
    std::uint32_t m_0010; // +0x10
};
// 0x140BEBD70 (114B)
void NetJamRec_Read_140BEBD70(NetJamRec_140BEBD70* self, void* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0000 = static_cast<std::uint8_t>(v0 >> 7); }
    { std::uint64_t v1 = 0; NetDs_ReadU64_1405B85C0(ds, &v1); self->m_0008 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0010 = v2; }
}

struct NetJamRec_140B37340 {
    std::uint8_t pad0000[0x20];
    std::uint32_t m_0020; // +0x20
    std::uint8_t m_0024; // +0x24
    std::uint8_t pad0025[0x3];
    std::uint32_t m_0028; // +0x28
};
// 0x140B37340 (112B)
void NetJamRec_Read_140B37340(NetJamRec_140B37340* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0028 = v1; }
    { std::uint8_t v2 = 0; NetDs_ReadU8_1405B8480(ds, &v2); self->m_0024 = v2; }
}

struct NetJamRec_140B3E140 {
    std::uint32_t m_0000; // +0x0
    std::uint8_t m_0004; // +0x4
};
// 0x140B3E140 (109B)
void NetJamRec_Read_140B3E140(NetJamRec_140B3E140* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0004 = v1; }
}

struct NetJamRec_140B9D9F0 {
    std::uint16_t m_0000; // +0x0
    std::uint16_t m_0002; // +0x2
};
// 0x140B9D9F0 (92B)
void NetJamRec_Read_140B9D9F0(NetJamRec_140B9D9F0* self, void* ds) {
    { std::uint16_t v0 = 0; NetDs_ReadU16_1405B84D0(ds, &v0); self->m_0000 = v0; }
    { std::uint16_t v1 = 0; NetDs_ReadU16_1405B84D0(ds, &v1); self->m_0002 = v1; }
}

struct NetJamRec_140B965E0 {
    std::uint8_t m_0000; // +0x0
    std::uint8_t pad0001[0x7];
    NetGuid16 m_0008; // +0x8
    std::uint8_t m_0018; // +0x18
};
// 0x140B965E0 (90B)
void NetJamRec_Read_140B965E0(NetJamRec_140B965E0* self, void* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0000 = v0; }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0008);
    { std::uint8_t v2 = 0; NetDs_ReadU8_1405B8480(ds, &v2); self->m_0018 = v2; }
}

struct NetJamRec_140AAC140 {
    std::uint32_t m_0000; // +0x0
    std::uint8_t m_0004; // +0x4
};
// 0x140AAC140 (89B)
bool NetJamRec_ReadChecked_140AAC140(NetJamRec_140AAC140* self, NetDsReadState* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0004 = v1; }
    return ds->size <= ds->readPos;
}

struct NetJamRec_140B9D8B0 {
    std::uint32_t m_0000; // +0x0
    std::uint16_t m_0004; // +0x4
};
// 0x140B9D8B0 (89B)
void NetJamRec_Read_140B9D8B0(NetJamRec_140B9D8B0* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint16_t v1 = 0; NetDs_ReadU16_1405B84D0(ds, &v1); self->m_0004 = v1; }
}

struct NetJamRec_140B946D0 {
    std::uint32_t m_0000; // +0x0
    float m_0004; // +0x4
};
// 0x140B946D0 (87B)
void NetJamRec_Read_140B946D0(NetJamRec_140B946D0* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); union { std::uint32_t u; float f; } c{v1}; self->m_0004 = c.f; }
}

struct NetJamRec_140B3C640 {
    std::uint32_t m_0000; // +0x0
    std::uint8_t m_0004; // +0x4
};
// 0x140B3C640 (83B)
void NetJamRec_Read_140B3C640(NetJamRec_140B3C640* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0004 = v1; }
}

struct NetJamRec_140B97DC0 {
    std::uint8_t m_0000; // +0x0
    std::uint8_t pad0001[0x3];
    std::uint32_t m_0004; // +0x4
};
// 0x140B97DC0 (83B)
void NetJamRec_Read_140B97DC0(NetJamRec_140B97DC0* self, void* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0000 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0004 = v1; }
}

struct NetJamRec_140BEBA70 {
    std::uint16_t m_0000; // +0x0
    std::uint8_t m_0002; // +0x2
};
// 0x140BEBA70 (81B)
void NetJamRec_Read_140BEBA70(NetJamRec_140BEBA70* self, void* ds) {
    { std::uint16_t v0 = 0; NetDs_ReadU16_1405B84D0(ds, &v0); self->m_0000 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0002 = v1; }
}

struct NetJamRec_140AA98D0 {
    std::uint32_t m_0000; // +0x0
    std::uint8_t m_0004; // +0x4
};
// 0x140AA98D0 (80B)
void NetJamRec_Read_140AA98D0(NetJamRec_140AA98D0* self, void* ds) {
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0000 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0004 = v1; }
}

struct NetJamRec_140B3BDF0 {
    std::uint8_t m_0000; // +0x0
    std::uint8_t m_0001; // +0x1
};
// 0x140B3BDF0 (78B)
void NetJamRec_Read_140B3BDF0(NetJamRec_140B3BDF0* self, void* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0000 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0001 = v1; }
}

struct NetJamRec_140B9C020 {
    std::uint8_t m_0000; // +0x0
    std::uint8_t pad0001[0x7];
    NetGuid16 m_0008; // +0x8
    NetGuid16 m_0018; // +0x18
};
// 0x140B9C020 (78B)
void NetJamRec_Read_140B9C020(NetJamRec_140B9C020* self, void* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0000 = static_cast<std::uint8_t>(v0 >> 7); }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0008);
    NetDs_ReadGuid_1402AA770(ds, &self->m_0018);
}

struct NetJamRec_140C04590 {
    std::uint8_t m_0000; // +0x0
};
// 0x140C04590 (61B)
bool NetJamRec_ReadChecked_140C04590(NetJamRec_140C04590* self, NetDsReadState* ds) {
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0000 = v0; }
    return ds->size <= ds->readPos;
}
