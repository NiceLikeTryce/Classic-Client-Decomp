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
extern void* g_netDsCtorVtbl_14278D630; // 0x14278D630
extern void* g_netDsCtorVtbl_14278D750; // 0x14278D750
extern void* g_netDsCtorVtbl_14278D810; // 0x14278D810
extern void* g_netDsCtorVtbl_14278D890; // 0x14278D890
extern void* g_netDsCtorVtbl_14278D9B0; // 0x14278D9B0

struct NetJamRec_140AD0440 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint32_t m_0020; // +0x20
    std::uint8_t pad0024[0x4];
    std::uint64_t m_0028; // +0x28
    std::uint64_t m_0030; // +0x30
    std::uint8_t m_0038; // +0x38
    std::uint8_t pad0039[0x3];
    std::uint32_t m_003C; // +0x3C
};
// 0x140AD0440 (198B)
NetJamRec_140AD0440* NetJamMsg_ReadCtor_140AD0440(NetJamRec_140AD0440* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D750;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint64_t v1 = 0; NetDs_ReadU64_1405B85C0(ds, &v1); self->m_0028 = v1; }
    { std::uint64_t v2 = 0; NetDs_ReadU64_1405B85C0(ds, &v2); self->m_0030 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_003C = v3; }
    { std::uint8_t v4 = 0; NetDs_ReadU8_1405B8480(ds, &v4); self->m_0038 = static_cast<std::uint8_t>(v4 >> 7); }
    return self;
}

struct NetJamRec_140BD2B30 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint8_t m_0020; // +0x20
    std::uint8_t pad0021[0x3];
    std::uint32_t m_0024; // +0x24
    std::uint32_t m_0028; // +0x28
    std::uint8_t m_002C; // +0x2C
};
// 0x140BD2B30 (179B)
NetJamRec_140BD2B30* NetJamMsg_ReadCtor_140BD2B30(NetJamRec_140BD2B30* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D630;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0020 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0028 = v2; }
    { std::uint8_t v3 = 0; NetDs_ReadU8_1405B8480(ds, &v3); self->m_002C = static_cast<std::uint8_t>(v3 >> 7); }
    return self;
}

struct NetJamRec_140AE7B30 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint32_t m_0020; // +0x20
    float m_0024; // +0x24
    std::uint8_t m_0028; // +0x28
    std::uint8_t pad0029[0x3];
    float m_002C; // +0x2C
};
// 0x140AE7B30 (176B)
NetJamRec_140AE7B30* NetJamMsg_ReadCtor_140AE7B30(NetJamRec_140AE7B30* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D630;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); union { std::uint32_t u; float f; } c{v1}; self->m_0024 = c.f; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); union { std::uint32_t u; float f; } c{v2}; self->m_002C = c.f; }
    { std::uint8_t v3 = 0; NetDs_ReadU8_1405B8480(ds, &v3); self->m_0028 = static_cast<std::uint8_t>(v3 >> 7); }
    return self;
}

struct NetJamRec_140ADDF60 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint8_t m_0020; // +0x20
    std::uint8_t pad0021[0x3];
    std::uint32_t m_0024; // +0x24
    std::uint32_t m_0028; // +0x28
    std::uint32_t m_002C; // +0x2C
};
// 0x140ADDF60 (168B)
NetJamRec_140ADDF60* NetJamMsg_ReadCtor_140ADDF60(NetJamRec_140ADDF60* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D630;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0020 = static_cast<std::uint8_t>(v0 >> 7); }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0028 = v2; }
    { std::uint32_t v3 = 0; DbCacheDsReadU32(ds, &v3); self->m_002C = v3; }
    return self;
}

struct NetJamRec_140ADDE80 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint8_t m_0020; // +0x20
    std::uint8_t pad0021[0x3];
    std::uint32_t m_0024; // +0x24
    std::uint32_t m_0028; // +0x28
};
// 0x140ADDE80 (158B)
NetJamRec_140ADDE80* NetJamMsg_ReadCtor_140ADDE80(NetJamRec_140ADDE80* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D630;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0020 = static_cast<std::uint8_t>(v0 >> 7); }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0028 = v2; }
    return self;
}

struct NetJamRec_140AE7300 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint32_t m_0020; // +0x20
    std::uint32_t m_0024; // +0x24
    NetGuid16 m_0028; // +0x28
};
// 0x140AE7300 (145B)
NetJamRec_140AE7300* NetJamMsg_ReadCtor_140AE7300(NetJamRec_140AE7300* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D810;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint32_t v1 = 0; DbCacheDsReadU32(ds, &v1); self->m_0024 = v1; }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0028);
    return self;
}

struct NetJamRec_140AE4020 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint8_t m_0020; // +0x20
    std::uint8_t m_0021; // +0x21
    std::uint8_t pad0022[0x6];
    NetGuid16 m_0028; // +0x28
    NetGuid16 m_0038; // +0x38
};
// 0x140AE4020 (131B)
NetJamRec_140AE4020* NetJamMsg_ReadCtor_140AE4020(NetJamRec_140AE4020* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D890;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0020 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0021 = v1; }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0028);
    NetDs_ReadGuid_1402AA770(ds, &self->m_0038);
    return self;
}

struct NetJamRec_140AE0D80 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint32_t m_0020; // +0x20
    std::uint8_t pad0024[0x4];
    NetGuid16 m_0028; // +0x28
    std::uint32_t m_0038; // +0x38
};
// 0x140AE0D80 (123B)
NetJamRec_140AE0D80* NetJamMsg_ReadCtor_140AE0D80(NetJamRec_140AE0D80* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D750;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    NetDs_ReadGuid_1402AA770(ds, &self->m_0028);
    { std::uint32_t v2 = 0; DbCacheDsReadU32(ds, &v2); self->m_0038 = v2; }
    return self;
}

struct NetJamRec_140ADABE0 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint32_t m_0020; // +0x20
    std::uint8_t m_0024; // +0x24
};
// 0x140ADABE0 (112B)
NetJamRec_140ADABE0* NetJamMsg_ReadCtor_140ADABE0(NetJamRec_140ADABE0* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D9B0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint32_t v0 = 0; DbCacheDsReadU32(ds, &v0); self->m_0020 = v0; }
    { std::uint8_t v1 = 0; NetDs_ReadU8_1405B8480(ds, &v1); self->m_0024 = v1; }
    return self;
}

struct NetJamRec_140ACD210 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint8_t m_0020; // +0x20
};
// 0x140ACD210 (87B)
NetJamRec_140ACD210* NetJamMsg_ReadCtor_140ACD210(NetJamRec_140ACD210* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D9B0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0020 = static_cast<std::uint8_t>(v0 >> 7); }
    return self;
}

struct NetJamRec_140AE8180 {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint8_t m_0020; // +0x20
};
// 0x140AE8180 (86B)
NetJamRec_140AE8180* NetJamMsg_ReadCtor_140AE8180(NetJamRec_140AE8180* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netDsCtorVtbl_14278D9B0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    { std::uint8_t v0 = 0; NetDs_ReadU8_1405B8480(ds, &v0); self->m_0020 = v0; }
    return self;
}
