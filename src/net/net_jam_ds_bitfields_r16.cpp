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
struct NetJamDs_ReadGuidAndStr_140B9C0B0_Layout {
    std::uint8_t pad_0[0x10];
    std::uint32_t field_10;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B9C0B0 (544B)
void NetJamDs_ReadGuidAndStr_140B9C0B0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidAndStr_140B9C0B0_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0) << 3) | (b1 >> 5);
    s->field_10 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_10, len);
    out[0x10 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidVec4Flag_140B97BB0_Layout {
    std::uint8_t pad_0[0x10];
    std::uint32_t field_10;
    std::uint32_t field_14;
    std::uint32_t field_18;
    std::uint32_t field_1C;
    std::uint32_t field_20;
    std::uint8_t field_24;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B97BB0 (528B)
void NetJamDs_ReadGuidVec4Flag_140B97BB0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidVec4Flag_140B97BB0_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    s->field_10 = NetDsReadU32(ds);
    s->field_14 = NetDsReadU32(ds);
    s->field_18 = NetDsReadU32(ds);
    s->field_1C = NetDsReadU32(ds);
    s->field_20 = NetDsReadU32(ds);
    s->field_24 = NetDsReadU8(ds) >> 7;
}

#pragma pack(push, 1)
struct NetJamDs_ReadThreeStrRecord_140C4AE10_Layout {
    std::uint8_t pad_0[0x68];
    NetGuid16 field_68;
    std::uint32_t field_78;
    std::uint8_t pad_7C[0x4];
    std::uint64_t field_80;
    std::uint32_t field_88;
    std::uint32_t field_8C;
    std::uint32_t field_90;
    std::uint8_t pad_94[0x7FD];
    std::uint32_t field_891;
    std::uint8_t pad_895[0x2F];
    std::uint32_t field_8C4;
    NetGuid16 field_8C8;
    std::uint64_t field_8D8;
    std::uint64_t field_8E0;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C4AE10 (497B)
void NetJamDs_ReadThreeStrRecord_140C4AE10(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadThreeStrRecord_140C4AE10_Layout*>(out);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint32_t len0 = b0 >> 1;
    *reinterpret_cast<std::uint32_t*>(out) = len0;
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t hi1 = ((static_cast<std::uint32_t>(b0 & 1u) << 7) | (b1 >> 1)) << 4;
    std::uint8_t b2 = NetDsReadU8(ds);
    std::uint32_t len1 = hi1 | (static_cast<std::uint32_t>(b1 & 1u) << 3) | (b2 >> 5);
    s->field_90 = len1;
    std::uint8_t b3 = NetDsReadU8(ds);
    std::uint32_t len2 = (static_cast<std::uint32_t>(b2 & 0x1Fu) << 1) | (b3 >> 7);
    s->field_891 = len2;
    NetDs_ReadGuid_1402AA770(ds, &s->field_68);
    s->field_78 = NetDsReadU32(ds);
    s->field_80 = NetDsReadU64(ds);
    s->field_88 = NetDsReadU32(ds);
    s->field_8C = NetDsReadU32(ds);
    s->field_8C4 = NetDsReadU32(ds);
    NetDs_ReadGuid_1402AA770(ds, &s->field_8C8);
    s->field_8D8 = NetDsReadU64(ds);
    s->field_8E0 = NetDsReadU64(ds);
    NetDs_ReadBytes_1405B8BB0(ds, out, len0);
    out[len0] = 0;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_90, len1);
    out[0x90 + len1] = 0;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_891, len2);
    out[0x891 + len2] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadPairStrFlags_140BBDE30_Layout {
    std::uint8_t pad_0[0x4];
    std::uint32_t field_4;
    std::uint32_t field_8;
    std::uint8_t pad_C[0x3C];
    std::uint32_t field_48;
    std::uint8_t pad_4C[0x6];
    std::uint8_t field_52;
    std::uint8_t field_53;
    std::uint8_t field_54;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BBDE30 (442B)
bool NetJamDs_ReadPairStrFlags_140BBDE30(std::uint8_t* out, NetDsState* ds, std::uint8_t /*flag*/) {
    auto* s = reinterpret_cast<NetJamDs_ReadPairStrFlags_140BBDE30_Layout*>(out);
    *reinterpret_cast<std::uint32_t*>(out) = NetDsReadU32(ds);
    s->field_4 = NetDsReadU32(ds);
    std::uint8_t b0 = NetDsReadU8(ds);
    std::uint32_t len0 = b0 >> 2;
    s->field_8 = len0;
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len1 = (static_cast<std::uint32_t>(b0 & 3u) << 2) | (b1 >> 6);
    s->field_48 = len1;
    if (len1 >= 0xAu) return false;
    s->field_52 = (b1 >> 5) & 1u;
    s->field_53 = (b1 >> 4) & 1u;
    s->field_54 = (b1 >> 3) & 1u;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_8, len0);
    out[8 + len0] = 0;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_48, len1);
    out[0x48 + len1] = 0;
    if (ds->pos > ds->size) return false;
    return NetDsHasNul(out + 8, 0x40u) && NetDsHasNul(out + 0x48, 0xAu);
}

// 0x140C08C20 (419B)
bool NetJamDs_ReadTenShortStrs_140C08C20(std::uint8_t* out, NetDsState* ds) {
    std::uint8_t bitBuf = 0;
    std::uint8_t bitsUsed = 8;
    for (int i = 0; i < 10; ++i) {
        std::uint32_t len = 0;
        if (bitsUsed <= 3) {
            len = bitBuf >> 3;
            bitBuf = static_cast<std::uint8_t>(bitBuf << 5);
            bitsUsed = static_cast<std::uint8_t>(bitsUsed + 5);
        } else if (bitsUsed == 8) {
            bitBuf = NetDsReadU8(ds);
            bitsUsed = 5;
            len = bitBuf >> 3;
            bitBuf = static_cast<std::uint8_t>(bitBuf << 5);
        } else {
            std::uint32_t hi = bitBuf >> bitsUsed;
            bitBuf = NetDsReadU8(ds);
            bitsUsed = static_cast<std::uint8_t>(bitsUsed - 3);
            std::uint32_t lo = bitBuf >> (8 - bitsUsed);
            len = (hi << bitsUsed) | lo;
            bitBuf = static_cast<std::uint8_t>(bitBuf << bitsUsed);
        }
        *reinterpret_cast<std::uint32_t*>(out + i * 0x20) = len;
        if (len >= 0x20u) return false;
        if (bitsUsed == 8) {
            bitBuf = NetDsReadU8(ds);
            bitsUsed = 0;
        }
        out[0x140 + i] = (bitBuf >= 0x80u) ? 1u : 0u;
        bitBuf = static_cast<std::uint8_t>(bitBuf << 1);
        ++bitsUsed;
    }
    for (int i = 0; i < 10; ++i) {
        std::uint32_t len = *reinterpret_cast<std::uint32_t*>(out + i * 0x20);
        NetDs_ReadBytes_1405B8BB0(ds, out + i * 0x20, len);
        out[i * 0x20 + len] = 0;
    }
    if (ds->pos > ds->size) return false;
    for (int i = 0; i < 10; ++i) {
        if (!NetDsHasNul(out + i * 0x20, 0x20u)) return false;
    }
    return true;
}

#pragma pack(push, 1)
struct NetJamDs_ReadItem12U32Str_140B2B8B0_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2B8B0 (398B)
void NetJamDs_ReadItem12U32Str_140B2B8B0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadItem12U32Str_140B2B8B0_Layout*>(out);
    s->field_20 = NetDsReadU32(ds);
    for (int i = 0; i < 11; ++i) {
        *reinterpret_cast<std::uint32_t*>(out + 0xA4 + i * 4) = NetDsReadU32(ds);
    }
    std::uint32_t len = NetDsReadU8(ds) >> 1;
    s->field_24 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_24, len);
    out[0x24 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadStatFlagStr_140C28B30_Layout {
    std::uint8_t pad_0[0x14];
    std::uint8_t field_14;
    std::uint32_t field_15;
    std::uint8_t pad_19[0x1FF];
    std::uint32_t field_218;
    std::uint32_t field_21C;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C28B30 (359B)
bool NetJamDs_ReadStatFlagStr_140C28B30(std::uint8_t* out, NetDsState* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadStatFlagStr_140C28B30_Layout*>(out);
    for (int i = 0; i < 5; ++i) {
        *reinterpret_cast<std::uint32_t*>(out + i * 4) = NetDsReadU32(ds);
    }
    s->field_218 = NetDsReadU32(ds);
    s->field_21C = NetDsReadU32(ds);
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_14 = (b0 >= 0x80u) ? 1u : 0u;
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0 & 0x7Fu) << 2) | (b1 >> 6);
    s->field_15 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_15, len);
    out[0x15 + len] = 0;
    if (ds->pos > ds->size) return false;
    return NetDsHasNul(out + 0x15, 0x200u);
}

#pragma pack(push, 1)
struct NetJamDs_ReadItem10U32Str_140B2B750_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2B750 (350B)
void NetJamDs_ReadItem10U32Str_140B2B750(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadItem10U32Str_140B2B750_Layout*>(out);
    s->field_20 = NetDsReadU32(ds);
    for (int i = 0; i < 9; ++i) {
        *reinterpret_cast<std::uint32_t*>(out + 0xA4 + i * 4) = NetDsReadU32(ds);
    }
    std::uint32_t len = NetDsReadU8(ds) >> 1;
    s->field_24 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_24, len);
    out[0x24 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadGuidMetaStr_140AA97A0_Layout {
    std::uint8_t pad_0[0x10];
    std::uint32_t field_10;
    std::uint32_t field_14;
    std::uint8_t pad_18[0x2D];
    std::uint8_t field_45;
    std::uint8_t field_46;
    std::uint8_t field_47;
    std::uint8_t field_48;
    std::uint8_t pad_49[0x7];
    std::uint64_t field_50;
    std::uint8_t field_58;
    std::uint8_t pad_59[0x7];
    std::uint64_t field_60;
    std::uint64_t field_68;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140AA97A0 (301B)
void NetJamDs_ReadGuidMetaStr_140AA97A0(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadGuidMetaStr_140AA97A0_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, reinterpret_cast<NetGuid16*>(out));
    s->field_10 = NetDsReadU32(ds);
    s->field_45 = NetDsReadU8(ds);
    s->field_46 = NetDsReadU8(ds);
    s->field_47 = NetDsReadU8(ds);
    s->field_48 = NetDsReadU8(ds);
    s->field_50 = NetDsReadU64(ds);
    s->field_60 = NetDsReadU64(ds);
    s->field_68 = NetDsReadU64(ds);
    std::uint8_t b = NetDsReadU8(ds);
    s->field_58 = static_cast<std::uint8_t>((b >> 1) & 1u);
    std::uint32_t len = b >> 2;
    s->field_14 = len;
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_14, len);
    out[0x14 + len] = 0;
}

#pragma pack(push, 1)
struct NetJamDs_ReadFlagsGuidStr_140BEAF60_Layout {
    std::uint8_t field_0;
    std::uint8_t field_1;
    std::uint8_t field_2;
    std::uint8_t field_3;
    std::uint8_t pad_4[0x4];
    NetGuid16 field_8;
    std::uint32_t field_18;
    std::uint32_t field_1C;
    std::uint32_t field_20;
    std::uint32_t field_24;
    std::uint32_t field_28;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BEAF60 (299B)
void NetJamDs_ReadFlagsGuidStr_140BEAF60(std::uint8_t* out, void* ds) {
    auto* s = reinterpret_cast<NetJamDs_ReadFlagsGuidStr_140BEAF60_Layout*>(out);
    std::uint8_t b0 = NetDsReadU8(ds);
    s->field_0 = (b0 >> 7) & 1u;
    s->field_1 = (b0 >> 6) & 1u;
    s->field_2 = (b0 >> 5) & 1u;
    s->field_3 = (b0 >> 4) & 1u;
    std::uint8_t b1 = NetDsReadU8(ds);
    std::uint32_t len = (static_cast<std::uint32_t>(b0 & 0x0Fu) << 4) | (b1 >> 4);
    s->field_28 = len;
    NetDs_ReadGuid_1402AA770(ds, &s->field_8);
    s->field_18 = NetDsReadU32(ds);
    s->field_1C = NetDsReadU32(ds);
    s->field_20 = NetDsReadU32(ds);
    s->field_24 = NetDsReadU32(ds);
    NetDs_ReadBytes_1405B8BB0(ds, &s->field_28, len);
    out[0x28 + len] = 0;
}
