#include "wow/net.h"
#include <cstdint>

struct NetGuid16 { std::uint64_t lo, hi; };
struct NetDsState {
    std::uint8_t pad0[0x18];
    std::uint32_t size;
    std::uint32_t pos;
};

extern void NetDs_ReadGuid_1402AA770(void* ds, NetGuid16* outGuid); // 0x1402AA770
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern void NetDs_ReadU16_1405B84D0(void* ds, std::uint16_t* outVal); // 0x1405B84D0
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU64_1405B85C0(void* ds, std::uint64_t* outVal); // 0x1405B85C0
extern void NetDs_ReadBytes_1405B8BB0(void* ds, void* dst, std::uint32_t len); // 0x1405B8BB0

static inline std::uint8_t NetDsReadU8(void* ds) {
    std::uint8_t v = 0;
    NetDs_ReadU8_1405B8480(ds, &v);
    return v;
}
static inline std::uint32_t NetDsReadU32(void* ds) {
    std::uint32_t v = 0;
    DbCacheDsReadU32(ds, &v);
    return v;
}
static inline std::uint64_t NetDsReadU64(void* ds) {
    std::uint64_t v = 0;
    NetDs_ReadU64_1405B85C0(ds, &v);
    return v;
}
static inline bool NetDsHasNul(const std::uint8_t* buf, std::uint32_t maxLen) {
    for (std::uint32_t i = 0; i < maxLen; ++i) {
        if (buf[i] == 0) return true;
    }
    return false;
}

#pragma pack(push, 1)
struct NetJamDs_ReadNestedOptU32_140B97C90_Layout {
    std::uint8_t pad_0[0x4];
    std::uint32_t field_4;
    std::uint8_t field_8;
    std::uint8_t pad_9[0x3];
    std::uint8_t field_C;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B97C90 (171B)
void NetJamDs_ReadNestedOptU32_140B97C90(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadNestedOptU32_140B97C90_Layout*>(out);
    s->field_C = NetDsReadU8(ds) >> 7;
    if (s->field_C == 0) return;
    s->field_8 = NetDsReadU8(ds) >> 7;
    if (s->field_8 == 0) return;
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU8(ds) >> 6;
    s->field_4 = NetDsReadU32(ds);
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidU64FlagStr_140B28500_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint64_t field_30;
    std::uint8_t field_38;
    std::uint32_t field_39;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B28500 (169B)
void NetJamDs_ReadGuidU64FlagStr_140B28500(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidU64FlagStr_140B28500_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    s->field_30 = NetDsReadU64(ds);
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_38 = (b0 >= 0x80u) ? 1u : 0u;
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0 & 0x7Fu) << 1) | (b1 >> 7);
    s->field_39 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_39, len);
    out[0x39 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadFlagStrGuidU32_140BD45F0_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t pad_24[0x64];
    NetGuid16 field_88;
    std::uint32_t field_98;
    std::uint8_t field_9C;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BD45F0 (163B)
void NetJamDs_ReadFlagStrGuidU32_140BD45F0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadFlagStrGuidU32_140BD45F0_Layout*>(out);
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_9C = b0 & 1u;
    std::uint32_t len = b0 >> 1;
    s->field_20 = len;
    NetDs_ReadGuid_1402AA770(ds, &s->field_88);
    s->field_98 = NetDsReadU32(ds);
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_20, len);
    out[0x20 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidFourU32_140BE84B0_Layout {
    std::uint8_t pad_0[0x10];
    std::uint32_t field_10;
    std::uint32_t field_14;
    std::uint32_t field_18;
    std::uint32_t field_1C;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BE84B0 (162B)
void NetJamDs_ReadGuidFourU32_140BE84B0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidFourU32_140BE84B0_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    s->field_10 = NetDsReadU32(ds);
    s->field_14 = NetDsReadU32(ds);
    s->field_18 = NetDsReadU32(ds);
    s->field_1C = NetDsReadU32(ds);
}

#pragma pack(push, 1)
struct NetJamDs_ReadStr6U32Check_140BBFC50_Layout {
    std::uint8_t pad_0[0x40];
    std::uint32_t field_40;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BBFC50 (159B)
bool NetJamDs_ReadStr6U32Check_140BBFC50(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStr6U32Check_140BBFC50_Layout*>(out);
    std::uint32_t len = NetDsReadU8(ds) >> 2;
    *reinterpret_cast<std::uint32_t*>(out) = len;
    s->field_40 = NetDsReadU32(ds);
    NetDs_ReadBytes_1405B8BB0(ds, out, len);
    out[len] = 0;
    if (ds->pos > ds->size) return false;
    return NetDsHasNul(out, 0x40u);
}

#pragma pack(push, 1)
struct NetJamDs_ReadU32Str6Check_140BC56E0_Layout {
    std::uint8_t pad_0[0x4];
    std::uint32_t field_4;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BC56E0 (159B)
bool NetJamDs_ReadU32Str6Check_140BC56E0(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU32Str6Check_140BC56E0_Layout*>(out);
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU32(ds);
    std::uint32_t len = NetDsReadU8(ds) >> 2;
    s->field_4 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_4, len);
    out[4 + len] = 0;
    if (ds->pos > ds->size) return false;
    return NetDsHasNul(out + 4, 0x40u);
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidU8Str9_140C23A80_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint8_t field_30;
    std::uint32_t field_31;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C23A80 (153B)
void NetJamDs_ReadGuidU8Str9_140C23A80(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidU8Str9_140C23A80_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    s->field_30 = NetDsReadU8(ds);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 1) | (b1 >> 7);
    s->field_31 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_31, len);
    out[0x31 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidTwoU32TwoFlags_140B38D90_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint32_t field_34;
    std::uint8_t field_38;
    std::uint8_t field_39;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B38D90 (150B)
void NetJamDs_ReadGuidTwoU32TwoFlags_140B38D90(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidTwoU32TwoFlags_140B38D90_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    s->field_30 = NetDsReadU32(ds);
    s->field_34 = NetDsReadU32(ds);
    s->field_38 = NetDsReadU8(ds);
    s->field_39 = NetDsReadU8(ds) >> 7;
}

#pragma pack(push, 1)
struct NetJamDs_CtorStr11_140AE9350_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint32_t field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140AE9350 (147B)
extern void* g_netJamVt_14278E4D0; // 0x14278E4D0
std::uint8_t* NetJamDs_CtorStr11_140AE9350(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorStr11_140AE9350_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278E4D0;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 3) | (b1 >> 5);
    s->field_20 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_20, len);
    self[0x20 + len] = 0;
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_ReadU32Str11_140BD4C20_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BD4C20 (147B)
void NetJamDs_ReadU32Str11_140BD4C20(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU32Str11_140BD4C20_Layout*>(out);
    s->field_20 = NetDsReadU32(ds);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 3) | (b1 >> 5);
    s->field_24 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_24, len);
    out[0x24 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidTwoU32Str7_140BD5210_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint32_t field_34;
    std::uint32_t field_38;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BD5210 (147B)
void NetJamDs_ReadGuidTwoU32Str7_140BD5210(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidTwoU32Str7_140BD5210_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    s->field_30 = NetDsReadU32(ds);
    s->field_34 = NetDsReadU32(ds);
    std::uint32_t len = NetDsReadU8(ds) >> 1;
    s->field_38 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_38, len);
    out[0x38 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadU64Str12_140BE85E0_Layout {
    std::uint8_t pad_0[0x8];
    std::uint32_t field_8;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BE85E0 (145B)
void NetJamDs_ReadU64Str12_140BE85E0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU64Str12_140BE85E0_Layout*>(out);
    *reinterpret_cast<std::uint64_t*>(out) = NetDsReadU64(ds);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 4) | (b1 >> 4);
    s->field_8 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_8, len);
    out[8 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStr6FlagU32_140C3BA50_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t pad_24[0x30];
    std::uint32_t field_54;
    std::uint8_t field_58;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C3BA50 (143B)
void NetJamDs_ReadStr6FlagU32_140C3BA50(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStr6FlagU32_140C3BA50_Layout*>(out);
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_58 = (b0 >> 1) & 1u;
    std::uint32_t len = b0 >> 2;
    s->field_20 = len;
    s->field_54 = NetDsReadU32(ds);
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_20, len);
    out[0x20 + len] = 0;
}

// 0x140BC2440 (139B)
struct NetJamCheckedGuidU64 { std::uint64_t a; NetGuid16 guid; std::uint64_t b; };
bool NetJamDs_ReadU64CheckedGuidU64_140BC2440(NetJamCheckedGuidU64* out, NetDsState* ds) {
    out->a = NetDsReadU64(ds);
    NetDs_ReadGuid_1402AA770(ds, &out->guid);
    std::uint64_t hiType = out->guid.hi >> 58;
    if (hiType != 0x1Du && hiType != 0u) return false;
    out->b = NetDsReadU64(ds);
    return ds->pos <= ds->size;
}

// 0x140BC3A50 (135B)
struct NetJamTwoCheckedGuids { std::uint8_t flag; std::uint8_t pad1[7]; NetGuid16 g0; NetGuid16 g1; };
bool NetJamDs_ReadFlagTwoCheckedGuids_140BC3A50(NetJamTwoCheckedGuids* out, NetDsState* ds) {
    out->flag = NetDsReadU8(ds) >> 7;
    NetDs_ReadGuid_1402AA770(ds, &out->g0);
    std::uint64_t t0 = out->g0.hi >> 58;
    if (t0 != 0x1Eu && t0 != 0u) return false;
    NetDs_ReadGuid_1402AA770(ds, &out->g1);
    std::uint64_t t1 = out->g1.hi >> 58;
    if (t1 != 0x1Cu && t1 != 0u) return false;
    return ds->pos <= ds->size;
}

#pragma pack(push, 1)
struct NetJamDs_ReadU32OptU32_140C78140_Layout {
    std::uint8_t pad_0[0x4];
    std::uint32_t field_4;
    std::uint8_t field_8;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C78140 (135B)
bool NetJamDs_ReadU32OptU32_140C78140(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU32OptU32_140C78140_Layout*>(out);
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU32(ds);
    s->field_8 = NetDsReadU8(ds) >> 7;
    if (s->field_8 != 0) s->field_4 = NetDsReadU32(ds);
    return ds->pos <= ds->size;
}

// 0x140AAC350 (131B)
struct NetJamU32U64Guid { std::uint32_t a; std::uint32_t pad4; std::uint64_t b; NetGuid16 guid; };
bool NetJamDs_ReadU32U64CheckedGuid_140AAC350(NetJamU32U64Guid* out, NetDsState* ds) {
    out->a = NetDsReadU32(ds);
    out->b = NetDsReadU64(ds);
    NetDs_ReadGuid_1402AA770(ds, &out->guid);
    std::uint8_t hiType = static_cast<std::uint8_t>(out->guid.hi >> 58);
    if (hiType >= 0x35u) return false;
    return ds->pos <= ds->size;
}

#pragma pack(push, 1)
struct NetJamDs_CtorFlagStr6_140AD8970_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint8_t field_20;
    std::uint32_t field_21;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140AD8970 (128B)
extern void* g_netJamVt_14278D7D0; // 0x14278D7D0
std::uint8_t* NetJamDs_CtorFlagStr6_140AD8970(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorFlagStr6_140AD8970_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278D7D0;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_20 = (b0 >= 0x80u) ? 1u : 0u;
    std::uint32_t len = (b0 >> 1) & 0x3Fu;
    s->field_21 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_21, len);
    self[0x21 + len] = 0;
    return self;
}

// 0x140AE0710 (128B)
extern void* g_netJamVt_14278D890; // 0x14278D890
struct NetJamMsg_140AE0710 { void* vtbl; void* a; void* b; std::uint32_t tag; std::uint32_t pad1C; NetGuid16 g0; NetGuid16 g1; std::uint32_t nibble; };
NetJamMsg_140AE0710* NetJamDs_CtorTwoGuidsNibble_140AE0710(NetJamMsg_140AE0710* self, void* a, void* b, void* ds, std::uint32_t tag) {
    self->vtbl = &g_netJamVt_14278D890;
    self->a = a;
    self->b = b;
    self->tag = tag;
    self->g1 = { 0, 0 };
    NetDs_ReadGuid_1402AA770(ds, &self->g0);
    NetDs_ReadGuid_1402AA770(ds, &self->g1);
    self->nibble = NetDsReadU8(ds) >> 4;
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidStr9_140B2EF20_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2EF20 (127B)
void NetJamDs_ReadGuidStr9_140B2EF20(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidStr9_140B2EF20_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 1) | (b1 >> 7);
    s->field_30 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_30, len);
    out[0x30 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadThreeU32Guid_140B24F20_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint32_t field_28;
    std::uint8_t pad_2C[0x4];
    NetGuid16 field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B24F20 (122B)
void NetJamDs_ReadThreeU32Guid_140B24F20(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadThreeU32Guid_140B24F20_Layout*>(out);
    s->field_20 = NetDsReadU32(ds);
    s->field_24 = NetDsReadU32(ds);
    s->field_28 = NetDsReadU32(ds);
    NetDs_ReadGuid_1402AA770(ds, &s->field_30);
}

// 0x140AE1730 (119B)
extern void* g_netJamVt_14278D810; // 0x14278D810
struct NetJamMsg_140AE1730 { void* vtbl; void* a; void* b; std::uint32_t tag; std::uint32_t pad1C; NetGuid16 guid; std::uint8_t flag; };
NetJamMsg_140AE1730* NetJamDs_CtorGuidFlag_140AE1730(NetJamMsg_140AE1730* self, void* a, void* b, void* ds, std::uint32_t tag) {
    self->vtbl = &g_netJamVt_14278D810;
    self->a = a;
    self->b = b;
    self->tag = tag;
    self->guid = { 0, 0 };
    self->flag = 0;
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    self->flag = NetDsReadU8(ds) >> 7;
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStr9_140B2E530_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2E530 (115B)
void NetJamDs_ReadStr9_140B2E530(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStr9_140B2E530_Layout*>(out);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 1) | (b1 >> 7);
    s->field_20 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_20, len);
    out[0x20 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadU32Str6Off20_140B367A0_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B367A0 (115B)
void NetJamDs_ReadU32Str6Off20_140B367A0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU32Str6Off20_140B367A0_Layout*>(out);
    s->field_20 = NetDsReadU32(ds);
    std::uint32_t len = NetDsReadU8(ds) >> 2;
    s->field_24 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_24, len);
    out[0x24 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadU32Str6Off0_140B9D4C0_Layout {
    std::uint8_t pad_0[0x4];
    std::uint32_t field_4;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B9D4C0 (114B)
void NetJamDs_ReadU32Str6Off0_140B9D4C0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU32Str6Off0_140B9D4C0_Layout*>(out);
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU32(ds);
    std::uint32_t len = NetDsReadU8(ds) >> 2;
    s->field_4 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_4, len);
    out[4 + len] = 0;
}

// 0x140B2DCA0 (113B)
void NetJamDs_ReadStr9Off0_140B2DCA0(std::uint8_t* out, void* ds) {
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 1) | (b1 >> 7);
    *reinterpret_cast<std::uint32_t*>(out) = len;
    NetDs_ReadBytes_1405B8BB0(ds, out, len);
    out[len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStr6U32Off0_140B99350_Layout {
    std::uint8_t pad_0[0x40];
    std::uint32_t field_40;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B99350 (113B)
void NetJamDs_ReadStr6U32Off0_140B99350(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStr6U32Off0_140B99350_Layout*>(out);
    std::uint32_t len = NetDsReadU8(ds) >> 2;
    *reinterpret_cast<std::uint32_t*>(out) = len;
    s->field_40 = NetDsReadU32(ds);
    NetDs_ReadBytes_1405B8BB0(ds, out, len);
    out[len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_CtorGuidTwo3Bit_140AD1900_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint32_t field_34;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140AD1900 (110B)
extern void* g_netJamVt_14278D810; // 0x14278D810
std::uint8_t* NetJamDs_CtorGuidTwo3Bit_140AD1900(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorGuidTwo3Bit_140AD1900_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278D810;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_30 = b0 >> 5;
    s->field_34 = (b0 >> 2) & 7u;
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_ReadCheckedGuidU64_140BBA500_Layout {
    std::uint8_t pad_0[0x8];
    std::uint64_t field_8;
    std::uint64_t field_10;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BBA500 (108B)
bool NetJamDs_ReadCheckedGuidU64_140BBA500(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadCheckedGuidU64_140BBA500_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    std::uint64_t t = s->field_8 >> 58;
    if (t != 0x1Eu && t != 0u) return false;
    s->field_10 = NetDsReadU64(ds);
    return ds->pos <= ds->size;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidTwoU32Guid_140B31F80_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint32_t field_34;
    NetGuid16 field_38;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B31F80 (106B)
void NetJamDs_ReadGuidTwoU32Guid_140B31F80(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidTwoU32Guid_140B31F80_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    s->field_30 = NetDsReadU32(ds);
    s->field_34 = NetDsReadU32(ds);
    NetDs_ReadGuid_1402AA770(ds, &s->field_38);
}

// 0x140C3E040 (103B)
void NetJamDs_ReadU32And300Bytes_140C3E040(std::uint8_t* out, void* ds) {
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU32(ds);
    for (int i = 0; i < 0x12C; ++i) {
        out[4 + i] = NetDsReadU8(ds);
    }
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidStr7_140C3BE90_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C3BE90 (98B)
void NetJamDs_ReadGuidStr7_140C3BE90(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidStr7_140C3BE90_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    std::uint32_t len = NetDsReadU8(ds) >> 1;
    s->field_30 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_30, len);
    out[0x30 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_CtorGuidBit_140ACEDF0_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    NetGuid16 field_20;
    std::uint8_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140ACEDF0 (96B)
extern void* g_netJamVt_14278D810; // 0x14278D810
std::uint8_t* NetJamDs_CtorGuidBit_140ACEDF0(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorGuidBit_140ACEDF0_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278D810;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    s->field_30 = NetDsReadU8(ds) >> 7;
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidStr8_140C3BE30_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C3BE30 (96B)
void NetJamDs_ReadGuidStr8_140C3BE30(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidStr8_140C3BE30_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    std::uint32_t len = NetDsReadU8(ds);
    s->field_30 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_30, len);
    out[0x30 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidU32U8_140BD5310_Layout {
    std::uint8_t pad_0[0x10];
    std::uint32_t field_10;
    std::uint8_t field_14;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BD5310 (92B)
void NetJamDs_ReadGuidU32U8_140BD5310(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidU32U8_140BD5310_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    s->field_10 = NetDsReadU32(ds);
    s->field_14 = NetDsReadU8(ds);
}

#pragma pack(push, 1)
struct NetJamDs_ReadTwoGuidsNibble_140B35430_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    NetGuid16 field_30;
    std::uint32_t field_40;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B35430 (80B)
void NetJamDs_ReadTwoGuidsNibble_140B35430(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadTwoGuidsNibble_140B35430_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    NetDs_ReadGuid_1402AA770(ds, &s->field_30);
    s->field_40 = NetDsReadU8(ds) >> 4;
}

#pragma pack(push, 1)
struct NetJamDs_ReadTwoGuidsU32_140C4ADC0_Layout {
    std::uint8_t pad_0[0x10];
    NetGuid16 field_10;
    std::uint32_t field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C4ADC0 (78B)
void NetJamDs_ReadTwoGuidsU32_140C4ADC0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadTwoGuidsU32_140C4ADC0_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    NetDs_ReadGuid_1402AA770(ds, &s->field_10);
    s->field_20 = NetDsReadU32(ds);
}

#pragma pack(push, 1)
struct NetJamDs_ReadCheckedGuidOnly_140BBA570_Layout {
    std::uint8_t pad_0[0x8];
    std::uint64_t field_8;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BBA570 (72B)
bool NetJamDs_ReadCheckedGuidOnly_140BBA570(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadCheckedGuidOnly_140BBA570_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    std::uint8_t hiType = static_cast<std::uint8_t>(s->field_8 >> 58);
    if (hiType >= 0x35u) return false;
    return ds->pos <= ds->size;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuid3Bit_140B37BE0_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint32_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B37BE0 (68B)
void NetJamDs_ReadGuid3Bit_140B37BE0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuid3Bit_140B37BE0_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    s->field_30 = NetDsReadU8(ds) >> 5;
}

#pragma pack(push, 1)
struct NetJamDs_ReadU8GuidOff20_140B29A20_Layout {
    std::uint8_t pad_0[0x20];
    std::uint8_t field_20;
    std::uint8_t pad_21[0x7];
    NetGuid16 field_28;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B29A20 (64B)
void NetJamDs_ReadU8GuidOff20_140B29A20(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU8GuidOff20_140B29A20_Layout*>(out);
    s->field_20 = NetDsReadU8(ds);
    NetDs_ReadGuid_1402AA770(ds, &s->field_28);
}

#pragma pack(push, 1)
struct NetJamDs_ReadU8GuidOff0_140B9C070_Layout {
    std::uint8_t field_0;
    std::uint8_t pad_1[0x7];
    NetGuid16 field_8;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B9C070 (63B)
void NetJamDs_ReadU8GuidOff0_140B9C070(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU8GuidOff0_140B9C070_Layout*>(out);
    s->field_0 = NetDsReadU8(ds);
    NetDs_ReadGuid_1402AA770(ds, &s->field_8);
}

// 0x141C4AA60 (45B)
bool NetJamDs_ReadU16IfType2_141C4AA60(std::uint16_t* outVal, void* /*unused*/, void* ds, std::uint32_t kind) {
    if (kind != 2u) return false;
    std::uint16_t tmp = 0;
    NetDs_ReadU16_1405B84D0(ds, outVal ? outVal : &tmp);
    return true;
}

// 0x141C4D5E0 (38B)
bool NetJamDs_ReadU64IfType2_141C4D5E0(std::uint64_t* outVal, void* ds, std::uint32_t kind) {
    if (kind != 2u) return false;
    NetDs_ReadU64_1405B85C0(ds, outVal);
    return true;
}
