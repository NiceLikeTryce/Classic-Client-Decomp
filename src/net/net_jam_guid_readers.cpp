#include "wow/net.h"
#include <cstdint>
#include <new>

struct NetGuid16 { std::uint64_t lo; std::uint64_t hi; };
struct NetJamGuidMsg {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    NetGuid16 guid;       // +0x20
    std::uint32_t val;    // +0x30
    std::uint32_t flag;   // +0x34
};

struct NetBitReaderStream {
    std::uint8_t pad00[0x18];
    std::uint32_t readPos; // +0x18
    std::uint32_t size;    // +0x1C
};

struct NetGuidRecord {
    NetGuid16 guid;      // +0x00
    std::uint32_t val;   // +0x10
    std::uint8_t byteA;  // +0x14
    std::uint8_t flag;   // +0x15
};

extern void NetDs_ReadGuid_1402AA770(void* ds, NetGuid16* outGuid); // 0x1402AA770
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* g_netGuidMsgVtbl_14278D810; // 0x14278D810

// 0x140ACAF50 (124B)
NetJamGuidMsg* NetJamGuid_ConstructAndRead_140ACAF50(NetJamGuidMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netGuidMsgVtbl_14278D810;
    self->connPtr = conn; self->handlerArg = arg; self->opcode = opcode;
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    std::uint32_t v = 0; DbCacheDsReadU32(ds, &v); self->val = v;
    std::uint8_t b = 0; NetDs_ReadU8_1405B8480(ds, &b); self->flag = b >> 7;
    return self;
}

// 0x140ACC200 (124B)
NetJamGuidMsg* NetJamGuid_ConstructAndRead_140ACC200(NetJamGuidMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netGuidMsgVtbl_14278D810;
    self->connPtr = conn; self->handlerArg = arg; self->opcode = opcode;
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    std::uint32_t v = 0; DbCacheDsReadU32(ds, &v); self->val = v;
    std::uint8_t b = 0; NetDs_ReadU8_1405B8480(ds, &b); self->flag = b >> 7;
    return self;
}

// 0x140AD8650 (124B)
NetJamGuidMsg* NetJamGuid_ConstructAndRead_140AD8650(NetJamGuidMsg* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_netGuidMsgVtbl_14278D810;
    self->connPtr = conn; self->handlerArg = arg; self->opcode = opcode;
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    std::uint32_t v = 0; DbCacheDsReadU32(ds, &v); self->val = v;
    std::uint8_t b = 0; NetDs_ReadU8_1405B8480(ds, &b); self->flag = b >> 7;
    return self;
}

// 0x140B24E30 (96B)
void NetJamGuid_ReadFields_140B24E30(NetJamGuidMsg* self, void* ds) {
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    std::uint32_t v = 0; DbCacheDsReadU32(ds, &v); self->val = v;
    std::uint8_t b = 0; NetDs_ReadU8_1405B8480(ds, &b); self->flag = b >> 7;
}

// 0x140B2F8A0 (96B)
void NetJamGuid_ReadFields_140B2F8A0(NetJamGuidMsg* self, void* ds) {
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    std::uint32_t v = 0; DbCacheDsReadU32(ds, &v); self->val = v;
    std::uint8_t b = 0; NetDs_ReadU8_1405B8480(ds, &b); self->flag = b >> 7;
}

// 0x140B36580 (96B)
void NetJamGuid_ReadFields_140B36580(NetJamGuidMsg* self, void* ds) {
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    std::uint32_t v = 0; DbCacheDsReadU32(ds, &v); self->val = v;
    std::uint8_t b = 0; NetDs_ReadU8_1405B8480(ds, &b); self->flag = b >> 7;
}

// 0x140B5E7D0 (155B)
bool NetGuidRec_ReadChecked_140B5E7D0(NetGuidRecord* rec, NetBitReaderStream* ds) {
    NetDs_ReadGuid_1402AA770(ds, &rec->guid);
    if (static_cast<std::uint8_t>(rec->guid.hi >> 58) >= 0x35u) return false;
    std::uint32_t v = 0; DbCacheDsReadU32(ds, &v); rec->val = v;
    std::uint8_t b0 = 0; NetDs_ReadU8_1405B8480(ds, &b0); rec->byteA = b0;
    std::uint8_t b1 = 0; NetDs_ReadU8_1405B8480(ds, &b1); rec->flag = b1 >> 7;
    return ds->size <= ds->readPos;
}

// 0x1424FE890 (155B)
bool NetGuidRec_ReadChecked_1424FE890(NetGuidRecord* rec, NetBitReaderStream* ds) {
    NetDs_ReadGuid_1402AA770(ds, &rec->guid);
    if (static_cast<std::uint8_t>(rec->guid.hi >> 58) >= 0x35u) return false;
    std::uint32_t v = 0; DbCacheDsReadU32(ds, &v); rec->val = v;
    std::uint8_t b0 = 0; NetDs_ReadU8_1405B8480(ds, &b0); rec->byteA = b0;
    std::uint8_t b1 = 0; NetDs_ReadU8_1405B8480(ds, &b1); rec->flag = b1 >> 7;
    return ds->size <= ds->readPos;
}

// 0x1424FA5C0 (124B)
void* NetPairVec_ScalarDtor_1424FA5C0(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x28]; void* d2; std::uint64_t n2; std::int64_t c2; std::uint8_t pad40[0x10]; void* d1; std::uint64_t n1; std::int64_t c1; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->c1 >= 0) { sub_14020B190(h->d1, ".?AUClientLFGRoleCheckUpdateMember@@", -6, 0); h->d1 = nullptr; }
    if (h->c2 >= 0) { sub_14020B190(h->d2, ".I", -6, 0); h->d2 = nullptr; }
    if ((flags & 1u) != 0u) ::operator delete(h, 0x68u);
    return h;
}

// 0x1424FA640 (124B)
void* NetPairVec_ScalarDtor_1424FA640(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x28]; void* d2; std::uint64_t n2; std::int64_t c2; std::uint8_t pad40[0x10]; void* d1; std::uint64_t n1; std::int64_t c1; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->c1 >= 0) { sub_14020B190(h->d1, ".?AVWOWGUID@@", -6, 0); h->d1 = nullptr; }
    if (h->c2 >= 0) { sub_14020B190(h->d2, ".I", -6, 0); h->d2 = nullptr; }
    if ((flags & 1u) != 0u) ::operator delete(h, 0x88u);
    return h;
}
