#include "wow/net.h"
#include <cstdint>

struct NetJamVecMsg {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    void* data;           // +0x20
    std::uint64_t count;  // +0x28
    std::uint64_t cap;    // +0x30
};

extern void* g_netJamVecVtbl_14278D790; // 0x14278D790
extern void* g_netJamVecVtbl_14278E010; // 0x14278E010
extern void* g_netJamVecVtbl_14278E670; // 0x14278E670
extern void* g_netJamVecVtbl_14278E7B0; // 0x14278E7B0
extern void* g_netJamVecVtbl_14278EC50; // 0x14278EC50
extern void* g_netJamVecVtbl_14278ECF0; // 0x14278ECF0
extern void* g_netJamVecVtbl_14278F4D0; // 0x14278F4D0
extern void* g_netJamVecVtbl_14278F6D0; // 0x14278F6D0
extern void* g_netJamVecVtbl_14278FF50; // 0x14278FF50
extern void* g_netJamVecVtbl_14278FF70; // 0x14278FF70
extern void* g_netJamVecVtbl_142790030; // 0x142790030
extern void* g_netJamVecVtbl_142790050; // 0x142790050
extern void* g_netJamVecVtbl_1427900F0; // 0x1427900F0
extern void NetJamVec_Read_140B25C10(NetJamVecMsg* self, void* ds, bool flag); // 0x140B25C10
extern void NetJamVec_Read_140B27C70(NetJamVecMsg* self, void* ds, bool flag); // 0x140B27C70
extern void NetJamVec_Read_140B2ABA0(NetJamVecMsg* self, void* ds, bool flag); // 0x140B2ABA0
extern void NetJamVec_Read_140B2FA70(NetJamVecMsg* self, void* ds, bool flag); // 0x140B2FA70
extern void NetJamVec_Read_140B376B0(NetJamVecMsg* self, void* ds, bool flag); // 0x140B376B0
extern void NetJamVec_Read_140B393B0(NetJamVecMsg* self, void* ds, bool flag); // 0x140B393B0
extern void NetJamVec_Read_140B395E0(NetJamVecMsg* self, void* ds, bool flag); // 0x140B395E0
extern void NetJamVec_Read_140B3F640(NetJamVecMsg* self, void* ds, bool flag); // 0x140B3F640
extern void NetJamVec_Read_140C3B250(NetJamVecMsg* self, void* ds, bool flag); // 0x140C3B250
extern void NetJamVec_Read_140C3BF00(NetJamVecMsg* self, void* ds, bool flag); // 0x140C3BF00
extern void NetJamVec_Read_140C3C3F0(NetJamVecMsg* self, void* ds, bool flag); // 0x140C3C3F0
extern void NetJamVec_Read_140C3CB50(NetJamVecMsg* self, void* ds, bool flag); // 0x140C3CB50
extern void NetJamVec_Read_140C3D000(NetJamVecMsg* self, void* ds, bool flag); // 0x140C3D000

// 0x140ACC470 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140ACC470(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278F6D0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140B25C10(self, ds, true);
    return self;
}

// 0x140ACEE50 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140ACEE50(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278E010;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140B27C70(self, ds, true);
    return self;
}

// 0x140AD28A0 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140AD28A0(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278EC50;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140B2ABA0(self, ds, true);
    return self;
}

// 0x140AD8900 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140AD8900(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278ECF0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140B2FA70(self, ds, true);
    return self;
}

// 0x140AE40B0 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140AE40B0(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278E7B0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140B376B0(self, ds, true);
    return self;
}

// 0x140AE6D50 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140AE6D50(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278D790;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140B393B0(self, ds, true);
    return self;
}

// 0x140AE6DC0 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140AE6DC0(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278E670;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140B395E0(self, ds, true);
    return self;
}

// 0x140AEC4E0 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140AEC4E0(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278F4D0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140B3F640(self, ds, true);
    return self;
}

// 0x140C31780 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140C31780(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_1427900F0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140C3B250(self, ds, true);
    return self;
}

// 0x140C32CE0 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140C32CE0(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278FF70;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140C3BF00(self, ds, true);
    return self;
}

// 0x140C33070 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140C33070(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_14278FF50;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140C3C3F0(self, ds, true);
    return self;
}

// 0x140C336D0 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140C336D0(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_142790050;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140C3CB50(self, ds, true);
    return self;
}

// 0x140C33A60 (68B)
NetJamVecMsg* NetJamVec_ConstructAndRead_140C33A60(NetJamVecMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netJamVecVtbl_142790030;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    self->data = nullptr;
    self->count = 0;
    self->cap = 0;
    NetJamVec_Read_140C3D000(self, ds, true);
    return self;
}
