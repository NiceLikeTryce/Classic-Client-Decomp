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
struct NetJamDs_ReadOptGuidPairU64_140BE8F90_Layout {
    std::uint8_t pad_0[0x10];
    std::uint8_t field_10;
    std::uint8_t field_11;
    std::uint8_t pad_12[0x6];
    NetGuid16 field_18;
    std::uint8_t field_28;
    std::uint8_t pad_29[0x7];
    std::uint64_t field_30;
    std::uint8_t field_38;
    std::uint8_t pad_39[0x7];
    std::uint64_t field_40;
    std::uint8_t field_48;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BE8F90 (272B)
void NetJamDs_ReadOptGuidPairU64_140BE8F90(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadOptGuidPairU64_140BE8F90_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    s->field_10 = NetDsReadU8(ds);
    s->field_11 = NetDsReadU8(ds);
    std::uint8_t flags = NetDsReadU8(ds);
    s->field_28 = (flags >> 7) & 1u;
    s->field_38 = (flags >> 6) & 1u;
    s->field_48 = (flags >> 5) & 1u;
    if (s->field_28 != 0) {
        NetDs_ReadGuid_1402AA770(ds, &s->field_18);
    }
    if (s->field_38 != 0) {
        s->field_30 = NetDsReadU64(ds);
    }
    if (s->field_48 != 0) {
        s->field_40 = NetDsReadU64(ds);
    }
}

#pragma pack(push, 1)
struct NetJamDs_ReadItemPairsStr_140B99240_Layout {
    std::uint8_t field_0;
    std::uint8_t pad_1[0x3];
    std::uint32_t field_4;
    std::uint32_t field_8;
    std::uint8_t pad_C[0x40];
    std::uint32_t field_4C;
    std::uint32_t field_50;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B99240 (269B)
void NetJamDs_ReadItemPairsStr_140B99240(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadItemPairsStr_140B99240_Layout*>(out);
    s->field_0 = NetDsReadU8(ds);
    s->field_4 = NetDsReadU32(ds);
    s->field_4C = NetDsReadU32(ds);
    s->field_50 = NetDsReadU32(ds);
    for (int i = 0; i < 6; ++i) {
        *reinterpret_cast<std::uint32_t*>(out + 0x54 + i * 4) = NetDsReadU32(ds);
        *reinterpret_cast<std::uint32_t*>(out + 0x6C + i * 4) = NetDsReadU32(ds);
    }
    std::uint32_t len = NetDsReadU8(ds) >> 1;
    s->field_8 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_8, len);
    out[8 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadOptTwoPairs_1424EA150_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint8_t field_28;
    std::uint8_t pad_29[0x3];
    std::uint8_t field_2C;
    std::uint8_t pad_2D[0x3];
    std::uint32_t field_30;
    std::uint32_t field_34;
    std::uint8_t field_38;
    std::uint8_t pad_39[0x3];
    std::uint8_t field_3C;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1424EA150 (269B)
void NetJamDs_ReadOptTwoPairs_1424EA150(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadOptTwoPairs_1424EA150_Layout*>(out);
    std::uint8_t flags = NetDsReadU8(ds);
    s->field_2C = (flags >> 7) & 1u;
    s->field_3C = (flags >> 6) & 1u;
    if (s->field_2C != 0) {
        s->field_20 = NetDsReadU32(ds);
        s->field_24 = NetDsReadU32(ds);
        s->field_28 = NetDsReadU8(ds) >> 7;
    }
    if (s->field_3C != 0) {
        s->field_30 = NetDsReadU32(ds);
        s->field_34 = NetDsReadU32(ds);
        s->field_38 = NetDsReadU8(ds) >> 7;
    }
}

#pragma pack(push, 1)
struct NetJamDs_ReadOptPairU32_140BBF6E0_Layout {
    std::uint8_t pad_0[0x4];
    std::uint32_t field_4;
    std::uint64_t field_8;
    std::uint32_t field_10;
    std::uint32_t field_14;
    std::uint32_t field_18;
    std::uint8_t field_1C;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BBF6E0 (264B)
bool NetJamDs_ReadOptPairU32_140BBF6E0(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadOptPairU32_140BBF6E0_Layout*>(out);
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU32(ds);
    s->field_4 = NetDsReadU32(ds);
    s->field_8 = NetDsReadU64(ds);
    s->field_10 = NetDsReadU32(ds);
    s->field_1C = NetDsReadU8(ds) >> 7;
    if (s->field_1C != 0) {
        s->field_14 = NetDsReadU32(ds);
        s->field_18 = NetDsReadU32(ds);
    }
    return ds->pos <= ds->size;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuildEntry_140B95940_Layout {
    std::uint8_t pad_0[0x8];
    std::uint32_t field_8;
    std::uint32_t field_C;
    std::uint32_t field_10;
    std::uint32_t field_14;
    std::uint8_t pad_18[0xC8];
    std::uint64_t field_E0;
    std::uint64_t field_E8;
    std::uint32_t field_F0;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B95940 (259B)
void NetJamDs_ReadGuildEntry_140B95940(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuildEntry_140B95940_Layout*>(out);
    *reinterpret_cast<std::uint64_t*>(out) = NetDsReadU64(ds);
    s->field_8 = NetDsReadU32(ds);
    s->field_C = NetDsReadU32(ds);
    s->field_10 = NetDsReadU32(ds);
    s->field_E0 = NetDsReadU64(ds);
    s->field_E8 = NetDsReadU64(ds);
    s->field_F0 = NetDsReadU32(ds);
    std::uint32_t len = NetDsReadU8(ds);
    s->field_14 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_14, len);
    out[0x14 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadSixU64Str_140B9BAD0_Layout {
    std::uint8_t pad_0[0x8];
    std::uint32_t field_8;
    std::uint8_t pad_C[0x5C];
    std::uint64_t field_68;
    std::uint64_t field_70;
    std::uint64_t field_78;
    std::uint64_t field_80;
    std::uint64_t field_88;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B9BAD0 (254B)
void NetJamDs_ReadSixU64Str_140B9BAD0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadSixU64Str_140B9BAD0_Layout*>(out);
    *reinterpret_cast<std::uint64_t*>(out) = NetDsReadU64(ds);
    s->field_68 = NetDsReadU64(ds);
    s->field_70 = NetDsReadU64(ds);
    s->field_78 = NetDsReadU64(ds);
    s->field_80 = NetDsReadU64(ds);
    s->field_88 = NetDsReadU64(ds);
    std::uint32_t len = NetDsReadU8(ds) >> 1;
    s->field_8 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_8, len);
    out[8 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStrFlagsGuid_140BE7E80_Layout {
    std::uint8_t pad_0[0x138];
    NetGuid16 field_138;
    std::uint32_t field_148;
    std::uint8_t pad_14C[0x4];
    std::uint64_t field_150;
    std::uint8_t field_158;
    std::uint8_t field_159;
    std::uint8_t field_15A;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BE7E80 (251B)
void NetJamDs_ReadStrFlagsGuid_140BE7E80(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStrFlagsGuid_140BE7E80_Layout*>(out);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 1) | (b1 >> 7);
    *reinterpret_cast<std::uint32_t*>(out) = len;
    s->field_159 = (b1 >> 6) & 1u;
    s->field_15A = (b1 >> 5) & 1u;
    NetDs_ReadGuid_1402AA770(ds, &s->field_138);
    s->field_148 = NetDsReadU32(ds);
    s->field_150 = NetDsReadU64(ds);
    s->field_158 = NetDsReadU8(ds);
    NetDs_ReadBytes_1405B8BB0(ds, out, len);
    out[len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadTwoStrsFlag_1424E8DC0_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t pad_24[0x30];
    std::uint32_t field_54;
    std::uint32_t field_58;
    std::uint8_t pad_5C[0x30];
    std::uint32_t field_8C;
    std::uint8_t field_90;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1424E8DC0 (243B)
void NetJamDs_ReadTwoStrsFlag_1424E8DC0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadTwoStrsFlag_1424E8DC0_Layout*>(out);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint32_t len0 = b0 >> 2;
    s->field_20 = len0;
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len1 = (static_cast<std::uint32_t>(b0 & 3u) << 4) | (b1 >> 4);
    s->field_58 = len1;
    s->field_90 = (b1 >> 3) & 1u;
    s->field_54 = NetDsReadU32(ds);
    s->field_8C = NetDsReadU32(ds);
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_20, len0);
    out[0x20 + len0] = 0;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_58, len1);
    out[0x58 + len1] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadFlagTwoGuidVec_140B2AE70_Layout {
    std::uint8_t pad_0[0x20];
    std::uint8_t field_20;
    std::uint8_t pad_21[0x7];
    NetGuid16 field_28;
    std::uint32_t field_38;
    std::uint32_t field_3C;
    std::uint32_t field_40;
    std::uint32_t field_44;
    std::uint32_t field_48;
    std::uint8_t pad_4C[0x4];
    NetGuid16 field_50;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2AE70 (231B)
void NetJamDs_ReadFlagTwoGuidVec_140B2AE70(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadFlagTwoGuidVec_140B2AE70_Layout*>(out);
    s->field_20 = NetDsReadU8(ds) >> 7;
    NetDs_ReadGuid_1402AA770(ds, &s->field_28);
    s->field_38 = NetDsReadU32(ds);
    s->field_3C = NetDsReadU32(ds);
    s->field_40 = NetDsReadU32(ds);
    s->field_44 = NetDsReadU32(ds);
    s->field_48 = NetDsReadU32(ds);
    NetDs_ReadGuid_1402AA770(ds, &s->field_50);
}

#pragma pack(push, 1)
struct NetJamDs_CtorUnionEvt_140AD66E0_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint8_t field_20;
    std::uint8_t pad_21[0x3];
    std::uint32_t field_24;
    std::uint32_t field_28;
    std::uint32_t field_2C;
    NetGuid16 field_30;
    std::uint32_t field_40;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140AD66E0 (229B)
extern void* g_netJamVt_14278D890; // 0x14278D890
std::uint8_t* NetJamDs_CtorUnionEvt_140AD66E0(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorUnionEvt_140AD66E0_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278D890;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    std::uint8_t kind = NetDsReadU8(ds);
    s->field_20 = kind;
    s->field_24 = NetDsReadU32(ds);
    if (kind == 0) {
        s->field_28 = NetDsReadU32(ds);
        s->field_2C = NetDsReadU32(ds);
        kind = s->field_20;
    }
    if (kind == 1) {
        NetDs_ReadGuid_1402AA770(ds, &s->field_30);
        s->field_40 = NetDsReadU32(ds);
    }
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStrPackedGuid_140B33E60_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t pad_24[0x12E];
    std::uint8_t field_152;
    std::uint8_t field_153;
    std::uint32_t field_154;
    NetGuid16 field_158;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B33E60 (229B)
void NetJamDs_ReadStrPackedGuid_140B33E60(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStrPackedGuid_140B33E60_Layout*>(out);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 1) | (b1 >> 7);
    s->field_20 = len;
    s->field_152 = (b1 >> 3) & 0x0Fu;
    std::uint8_t b2 = NetDsReadU8(ds);
    s->field_153 = static_cast<std::uint8_t>(((b1 & 7u) << 3) | (b2 >> 5));
    s->field_154 = NetDsReadU32(ds);
    NetDs_ReadGuid_1402AA770(ds, &s->field_158);
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_20, len);
    out[0x20 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_CtorOptTwoU32_140AD5DE0_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint8_t field_28;
    std::uint8_t pad_29[0x3];
    std::uint32_t field_2C;
    std::uint8_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140AD5DE0 (223B)
extern void* g_netJamVt_14278D810; // 0x14278D810
std::uint8_t* NetJamDs_CtorOptTwoU32_140AD5DE0(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorOptTwoU32_140AD5DE0_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278D810;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    s->field_28 = 0;
    s->field_30 = 0;
    s->field_20 = NetDsReadU32(ds);
    std::uint8_t flags = NetDsReadU8(ds);
    s->field_28 = (flags >> 7) & 1u;
    s->field_30 = (flags >> 6) & 1u;
    if (s->field_28 != 0) s->field_24 = NetDsReadU32(ds);
    if (s->field_30 != 0) s->field_2C = NetDsReadU32(ds);
    return self;
}

// 0x140BD19C0 (219B)
extern void* g_netJamVt_14278E850; // 0x14278E850
struct NetJamMsg_140BD19C0 {
    void* vtbl;
    void* a;
    void* b;
    std::uint32_t tag;
    std::uint32_t pad1C;
    std::uint32_t strLen;
    std::uint8_t strBuf[0x64];
    NetGuid16 guid;
    std::uint32_t val;
    std::uint8_t flag;
};
NetJamMsg_140BD19C0* NetJamDs_CtorStrGuid_140BD19C0(NetJamMsg_140BD19C0* self, void* a, void* b, void* ds, std::uint32_t tag) {
    self->vtbl = &g_netJamVt_14278E850;
    self->a = a;
    self->b = b;
    self->tag = tag;
    self->guid = { 0, 0 };
    self->strLen = 0;
    std::uint8_t b0 = NetDsReadU8(ds);
    self->flag = b0 & 1u;
    std::uint32_t len = b0 >> 1;
    self->strLen = len;
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    self->val = NetDsReadU32(ds);
    NetDs_ReadBytes_1405B8BB0(ds, &self->strLen, len);
    reinterpret_cast<std::uint8_t*>(&self->strLen)[len] = 0;
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_ReadU32U8Str_140A7DAC0_Layout {
    std::uint8_t pad_0[0x4];
    std::uint8_t field_4;
    std::uint32_t field_5;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140A7DAC0 (216B)
bool NetJamDs_ReadU32U8Str_140A7DAC0(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadU32U8Str_140A7DAC0_Layout*>(out);
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU32(ds);
    s->field_4 = NetDsReadU8(ds);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 1) | (b1 >> 7);
    s->field_5 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_5, len);
    out[5 + len] = 0;
    if (ds->pos > ds->size) return false;
    return NetDsHasNul(out + 5, 0x200u);
}

#pragma pack(push, 1)
struct NetJamDs_ReadTwoStrTwoFlags_140B36C50_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t pad_24[0xFC];
    std::uint32_t field_120;
    std::uint8_t pad_124[0x7C];
    std::uint8_t field_1A0;
    std::uint8_t field_1A1;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B36C50 (216B)
void NetJamDs_ReadTwoStrTwoFlags_140B36C50(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadTwoStrTwoFlags_140B36C50_Layout*>(out);
    std::uint32_t len0 = NetDsReadU8(ds);
    s->field_20 = len0;
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len1 = b1 >> 1;
    s->field_120 = len1;
    s->field_1A0 = b1 & 1u;
    s->field_1A1 = NetDsReadU8(ds) >> 7;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_20, len0);
    out[0x20 + len0] = 0;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_120, len1);
    out[0x120 + len1] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_CtorU32GuidStr_140C1E390_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint8_t pad_28[0x400];
    NetGuid16 field_428;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C1E390 (210B)
extern void* g_netJamVt_14278FCC0; // 0x14278FCC0
std::uint8_t* NetJamDs_CtorU32GuidStr_140C1E390(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorU32GuidStr_140C1E390_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278FCC0;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    self[0x24] = 0;
    s->field_20 = NetDsReadU32(ds);
    NetDs_ReadGuid_1402AA770(ds, &s->field_428);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 2) | (b1 >> 6);
    s->field_24 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_24, len);
    self[0x24 + len] = 0;
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_CtorOptGuidStr_140AD11E0_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint8_t field_20;
    std::uint8_t pad_21[0x7];
    NetGuid16 field_28;
    std::uint8_t field_38;
    std::uint8_t pad_39[0x7];
    std::uint32_t field_40;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140AD11E0 (209B)
extern void* g_netJamVt_14278EB10; // 0x14278EB10
std::uint8_t* NetJamDs_CtorOptGuidStr_140AD11E0(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorOptGuidStr_140AD11E0_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278EB10;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    s->field_38 = 0;
    self[0x40] = 0;
    s->field_20 = NetDsReadU8(ds);
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_38 = b0 >> 7;
    std::uint32_t len = static_cast<std::uint32_t>((b0 << 1) & 0xFFu) >> 2;
    s->field_40 = len;
    if (s->field_38 != 0) {
        NetDs_ReadGuid_1402AA770(ds, &s->field_28);
    }
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_40, len);
    self[0x40 + len] = 0;
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_ReadFlagOptPair_1424BD210_Layout {
    std::uint8_t pad_0[0x4];
    std::uint8_t field_4;
    std::uint8_t pad_5[0x3];
    std::uint32_t field_8;
    std::uint8_t field_C;
    std::uint8_t pad_D[0x3];
    std::uint32_t field_10;
    std::uint8_t field_14;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1424BD210 (208B)
bool NetJamDs_ReadFlagOptPair_1424BD210(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadFlagOptPair_1424BD210_Layout*>(out);
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU32(ds);
    std::uint8_t flags = NetDsReadU8(ds);
    s->field_4 = (flags >> 7) & 1u;
    s->field_C = (flags >> 6) & 1u;
    s->field_14 = (flags >> 5) & 1u;
    if (s->field_C != 0) s->field_8 = NetDsReadU32(ds);
    if (s->field_14 != 0) s->field_10 = NetDsReadU32(ds);
    return ds->pos <= ds->size;
}

// 0x140C32790 (202B)
extern void* g_netJamVt_14278ECD0; // 0x14278ECD0
struct NetJamMsg_140C32790 {
    void* vtbl;
    void* a;
    void* b;
    std::uint32_t tag;
    std::uint32_t pad1C;
    NetGuid16 guid;
    std::uint32_t v0, v1, v2;
    std::uint8_t bytes[0x12C];
};
NetJamMsg_140C32790* NetJamDs_CtorGuid300Bytes_140C32790(NetJamMsg_140C32790* self, void* a, void* b, void* ds, std::uint32_t tag) {
    self->vtbl = &g_netJamVt_14278ECD0;
    self->a = a;
    self->b = b;
    self->tag = tag;
    self->guid = { 0, 0 };
    NetDs_ReadGuid_1402AA770(ds, &self->guid);
    self->v0 = NetDsReadU32(ds);
    self->v1 = NetDsReadU32(ds);
    self->v2 = NetDsReadU32(ds);
    for (int i = 0; i < 0x12C; ++i) {
        self->bytes[i] = NetDsReadU8(ds);
    }
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_CtorFlagStrGuid_140C15460_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint8_t field_20;
    std::uint8_t pad_21[0x7];
    NetGuid16 field_28;
    std::uint32_t field_38;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C15460 (195B)
extern void* g_netJamVt_14278FBE0; // 0x14278FBE0
std::uint8_t* NetJamDs_CtorFlagStrGuid_140C15460(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorFlagStrGuid_140C15460_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278FBE0;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    s->field_20 = NetDsReadU8(ds) >> 7;
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 5) | (b1 >> 3);
    s->field_38 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_38, len);
    self[0x38 + len] = 0;
    NetDs_ReadGuid_1402AA770(ds, &s->field_28);
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_CtorNibbleOptU8_140C7CFC0_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint32_t field_28;
    std::uint8_t field_2C;
    std::uint8_t field_2D;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C7CFC0 (192B)
extern void* g_netJamVt_14278D630; // 0x14278D630
std::uint8_t* NetJamDs_CtorNibbleOptU8_140C7CFC0(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorNibbleOptU8_140C7CFC0_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278D630;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    s->field_2D = 0;
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_20 = b0 >> 4;
    s->field_2D = (b0 >> 3) & 1u;
    s->field_24 = NetDsReadU32(ds);
    s->field_28 = NetDsReadU32(ds);
    if (s->field_2D != 0) s->field_2C = NetDsReadU8(ds);
    return self;
}

#pragma pack(push, 1)
struct NetJamDs_CtorStrFlagU32_140BD2300_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    void* field_10;
    std::uint32_t field_18;
    std::uint8_t pad_1C[0x4];
    std::uint32_t field_20;
    std::uint8_t pad_24[0x7C];
    std::uint32_t field_A0;
    std::uint8_t field_A4;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BD2300 (182B)
extern void* g_netJamVt_14278FA40; // 0x14278FA40
std::uint8_t* NetJamDs_CtorStrFlagU32_140BD2300(std::uint8_t* self, void* a, void* b, void* ds, std::uint32_t tag) {
    auto* s = reinterpret_cast<NetJamDs_CtorStrFlagU32_140BD2300_Layout*>(self);
    *reinterpret_cast<void**>(self) = &g_netJamVt_14278FA40;
    s->field_8 = a;
    s->field_10 = b;
    s->field_18 = tag;
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_A4 = b0 & 1u;
    std::uint32_t len = b0 >> 1;
    s->field_20 = len;
    s->field_A0 = NetDsReadU32(ds);
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_20, len);
    self[0x20 + len] = 0;
    return self;
}

// 0x140B5FFA0 (175B)
bool NetJamDs_ReadCheckedStr257_140B5FFA0(std::uint8_t* out, NetDsState* ds) {
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 1) | (b1 >> 7);
    *reinterpret_cast<std::uint32_t*>(out) = len;
    if (len >= 0x101u) return false;
    NetDs_ReadBytes_1405B8BB0(ds, out, len);
    out[len] = 0;
    if (ds->pos > ds->size) return false;
    return NetDsHasNul(out, 0x101u);
}
