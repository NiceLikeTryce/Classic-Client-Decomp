#include "wow/net.h"
#include <cstdint>
#include <cstring>
#include <new>

struct NetBitWriter_Fam019;
struct NetBitWriterRef_Fam019 {
    NetBitWriter_Fam019* writer;
    std::uint8_t lowBit;
    std::uint8_t bitCount;
};

struct NetJamFlagPacket {
    std::uint8_t pad00[0x20];
    std::uint8_t flag; // +0x20
};

struct NetJamNamedIntPacket {
    std::uint8_t pad00[0x20];
    std::uint32_t value; // +0x20
    char name[64];       // +0x24
};

struct NetSimpleVtblObj { void* vtbl; };

extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val);     // 0x1405B91B0
extern void NetBit_WriteBits_1405B9070(NetBitWriter_Fam019* bw, std::uint32_t val);      // 0x1405B9070
extern void NetBit_FlushBit_140A3D880(NetBitWriterRef_Fam019* ref);                      // 0x140A3D880
extern void NetBit_WriteString_1405B9B30(NetBitWriter_Fam019* bw, const char* s, std::size_t len); // 0x1405B9B30
extern bool NetJam_WriteBoolSub_140A8BC60(const void* payload, NetBitWriter_Fam019* writer); // 0x140A8BC60
extern bool NetJam_WriteBoolSub_140B592F0(const void* payload, NetBitWriter_Fam019* writer); // 0x140B592F0
extern bool NetJam_WriteBoolSub_140BAE770(const void* payload, NetBitWriter_Fam019* writer); // 0x140BAE770
extern bool NetJam_WriteBoolSub_140BAE810(const void* payload, NetBitWriter_Fam019* writer); // 0x140BAE810
extern bool NetJam_WriteBoolSub_140BF8310(const void* payload, NetBitWriter_Fam019* writer); // 0x140BF8310
extern bool NetJam_WriteBoolSub_140BFA0E0(const void* payload, NetBitWriter_Fam019* writer); // 0x140BFA0E0
extern bool NetJam_WriteBoolSub_140C52950(const void* payload, NetBitWriter_Fam019* writer); // 0x140C52950
extern bool NetJam_WriteBoolSub_140C5EA10(const void* payload, NetBitWriter_Fam019* writer); // 0x140C5EA10
extern bool NetJam_WriteBoolSub_1424CEEA0(const void* payload, NetBitWriter_Fam019* writer); // 0x1424CEEA0
extern void* g_netObjVtbl_1425E7E10; // 0x1425E7E10
extern void* g_netObjVtbl_1425E97B8; // 0x1425E97B8
extern void* g_netObjVtbl_1425EEB20; // 0x1425EEB20
extern void* g_netObjVtbl_1426BC8C0; // 0x1426BC8C0
extern void* g_netObjVtbl_1426C4A08; // 0x1426C4A08
extern void* g_netObjVtbl_1426EFFC0; // 0x1426EFFC0
extern void* g_netObjVtbl_1426F1288; // 0x1426F1288
extern void* g_netObjVtbl_14275ED70; // 0x14275ED70
extern void* g_netObjVtbl_1427D4FA0; // 0x1427D4FA0
extern void* g_netObjVtbl_1427D60C0; // 0x1427D60C0
extern void* g_netObjVtbl_14280C310; // 0x14280C310
extern void* g_netObjVtbl_1428BBAA0; // 0x1428BBAA0

// 0x140A756C0 (86B)
bool NetJam_WriteOpcodeBit_140A756C0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3617u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140A75A40 (86B)
bool NetJam_WriteOpcodeBit_140A75A40(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3618u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140A79E70 (86B)
bool NetJam_WriteOpcodeBit_140A79E70(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x370Cu);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140A7B5E0 (86B)
bool NetJam_WriteOpcodeBit_140A7B5E0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x373Eu);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140A8E580 (86B)
bool NetJam_WriteOpcodeBit_140A8E580(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3259u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140A8EAB0 (86B)
bool NetJam_WriteOpcodeBit_140A8EAB0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3282u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140AA2270 (86B)
bool NetJam_WriteOpcodeBit_140AA2270(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x351Du);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140AA38C0 (86B)
bool NetJam_WriteOpcodeBit_140AA38C0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x350Bu);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140AA3FA0 (86B)
bool NetJam_WriteOpcodeBit_140AA3FA0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34F6u);
    NetBitWriterRef_Fam019 ref{writer, 0, 0};
    const std::uint8_t val = msg->flag;
    if (val == (val & 1u)) {
        ref.lowBit = val;
        ref.bitCount = 1;
    }
    NetBit_FlushBit_140A3D880(&ref);
    return true;
}

// 0x140A3F2E0 (57B)
bool NetJam_WriteOpcodeSubBool_140A3F2E0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3770u);
    return NetJam_WriteBoolSub_140B592F0(&msg->flag, writer);
}

// 0x140A75AC0 (57B)
bool NetJam_WriteOpcodeSubBool_140A75AC0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36D7u);
    return NetJam_WriteBoolSub_140BAE770(&msg->flag, writer);
}

// 0x140A75B00 (57B)
bool NetJam_WriteOpcodeSubBool_140A75B00(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36DBu);
    return NetJam_WriteBoolSub_140BAE770(&msg->flag, writer);
}

// 0x140A77BD0 (57B)
bool NetJam_WriteOpcodeSubBool_140A77BD0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x360Fu);
    return NetJam_WriteBoolSub_140BF8310(&msg->flag, writer);
}

// 0x140A77E20 (57B)
bool NetJam_WriteOpcodeSubBool_140A77E20(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x360Du);
    return NetJam_WriteBoolSub_140BFA0E0(&msg->flag, writer);
}

// 0x140A78C30 (57B)
bool NetJam_WriteOpcodeSubBool_140A78C30(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3642u);
    return NetJam_WriteBoolSub_140C52950(&msg->flag, writer);
}

// 0x140A79150 (57B)
bool NetJam_WriteOpcodeSubBool_140A79150(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3735u);
    return NetJam_WriteBoolSub_140BAE810(&msg->flag, writer);
}

// 0x140A8F2B0 (57B)
bool NetJam_WriteOpcodeSubBool_140A8F2B0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3294u);
    return NetJam_WriteBoolSub_140A8BC60(&msg->flag, writer);
}

// 0x1424C7010 (57B)
bool NetJam_WriteOpcodeSubBool_1424C7010(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x39E6u);
    return NetJam_WriteBoolSub_140C5EA10(&msg->flag, writer);
}

// 0x1424C70D0 (57B)
bool NetJam_WriteOpcodeSubBool_1424C70D0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x39E9u);
    return NetJam_WriteBoolSub_140C5EA10(&msg->flag, writer);
}

// 0x1424C7110 (57B)
bool NetJam_WriteOpcodeSubBool_1424C7110(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x39FBu);
    return NetJam_WriteBoolSub_140C5EA10(&msg->flag, writer);
}

// 0x1424C7150 (57B)
bool NetJam_WriteOpcodeSubBool_1424C7150(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3A1Fu);
    return NetJam_WriteBoolSub_140C5EA10(&msg->flag, writer);
}

// 0x1424CF0A0 (57B)
bool NetJam_WriteOpcodeSubBool_1424CF0A0(const NetJamFlagPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x37EEu);
    return NetJam_WriteBoolSub_1424CEEA0(&msg->flag, writer);
}

// 0x1424D0DA0 (160B)
bool NetJam_WriteOpcodeIntName_1424D0DA0(const NetJamNamedIntPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x37ECu);
    NetBit_WriteInt32_1405B91B0(writer, msg->value);
    const std::size_t len = std::strlen(msg->name);
    NetBit_WriteBits_1405B9070(writer, static_cast<std::uint32_t>(len >> 1));
    NetBitWriterRef_Fam019 ref{writer, static_cast<std::uint8_t>(len & 1u), 1};
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->name, len);
    return true;
}

// 0x1424D0EE0 (160B)
bool NetJam_WriteOpcodeIntName_1424D0EE0(const NetJamNamedIntPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x37EAu);
    NetBit_WriteInt32_1405B91B0(writer, msg->value);
    const std::size_t len = std::strlen(msg->name);
    NetBit_WriteBits_1405B9070(writer, static_cast<std::uint32_t>(len >> 1));
    NetBitWriterRef_Fam019 ref{writer, static_cast<std::uint8_t>(len & 1u), 1};
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->name, len);
    return true;
}

// 0x1424D0F80 (160B)
bool NetJam_WriteOpcodeIntName_1424D0F80(const NetJamNamedIntPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x37EBu);
    NetBit_WriteInt32_1405B91B0(writer, msg->value);
    const std::size_t len = std::strlen(msg->name);
    NetBit_WriteBits_1405B9070(writer, static_cast<std::uint32_t>(len >> 1));
    NetBitWriterRef_Fam019 ref{writer, static_cast<std::uint8_t>(len & 1u), 1};
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->name, len);
    return true;
}

// 0x1424D10C0 (160B)
bool NetJam_WriteOpcodeIntName_1424D10C0(const NetJamNamedIntPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x37E7u);
    NetBit_WriteInt32_1405B91B0(writer, msg->value);
    const std::size_t len = std::strlen(msg->name);
    NetBit_WriteBits_1405B9070(writer, static_cast<std::uint32_t>(len >> 1));
    NetBitWriterRef_Fam019 ref{writer, static_cast<std::uint8_t>(len & 1u), 1};
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(writer, msg->name, len);
    return true;
}

// 0x14024ED30 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_14024ED30(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1425E97B8;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x14036F190 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_14036F190(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1425EEB20;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x14036F280 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_14036F280(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1425EEB20;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x14036F2E0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_14036F2E0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1425EEB20;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x140378EB0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_140378EB0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1425EEB20;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x1404746E0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_1404746E0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1426BC8C0;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x1404C82B0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_1404C82B0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1426C4A08;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x1406DC0E0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_1406DC0E0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1426EFFC0;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x1408737B0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_1408737B0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_14275ED70;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x14148B500 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_14148B500(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1427D4FA0;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x141820440 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_141820440(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_14280C310;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x1418F7BB0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_1418F7BB0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1425E7E10;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x141F70160 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_141F70160(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1428BBAA0;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x14225EED0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_14225EED0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1426F1288;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x14256B9A0 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_14256B9A0(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1427D4FA0;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}

// 0x142585D40 (43B)
NetSimpleVtblObj* NetObj_ScalarDeletingDtor_142585D40(NetSimpleVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_netObjVtbl_1427D60C0;
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(NetSimpleVtblObj));
    }
    return self;
}
