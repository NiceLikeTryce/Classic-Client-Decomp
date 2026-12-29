#pragma once
// WoW Classic 1.14.2 Auto-Generated JAM CDataStore Packet Deserializers (Tier 1/2 Network).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CDataStore;
struct JamGuid { u64 lo; u64 hi; };
static_assert(sizeof(JamGuid) == 16, "JamGuid size");

#pragma pack(push, 1)
struct JamPkt_140AAA690 {
    u32 f_0;
    u8 pad_4[4];
    u64 f_8;
    JamGuid guid_10;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140AAA690, guid_10) == 0x10, "JamPkt_140AAA690::guid_10");
#pragma pack(push, 1)
struct JamPkt_140AD7680 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u32 f_20;
    u32 f_24;
    u32 f_28;
    u32 f_2C;
    u8 f_30;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140AD7680, f_30) == 0x30, "JamPkt_140AD7680::f_30");
#pragma pack(push, 1)
struct JamPkt_140ADB880 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u32 f_20;
    u8 pad_24[4];
    JamGuid guid_28;
    JamGuid guid_38;
    u32 f_48;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140ADB880, f_48) == 0x48, "JamPkt_140ADB880::f_48");
#pragma pack(push, 1)
struct JamPkt_140AE6930 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u32 f_20;
    u32 f_24;
    u32 f_28;
    u32 f_2C;
    u32 f_30;
    u8 f_34;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140AE6930, f_34) == 0x34, "JamPkt_140AE6930::f_34");
#pragma pack(push, 1)
struct JamPkt_140B25B20 {
    u8 pad_0[32];
    u32 f_20;
    u32 f_24;
    u32 f_28;
    u8 pad_2C[4];
    JamGuid guid_30;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B25B20, guid_30) == 0x30, "JamPkt_140B25B20::guid_30");
#pragma pack(push, 1)
struct JamPkt_140B27290 {
    u8 pad_0[32];
    u32 f_20;
    u8 pad_24[4];
    JamGuid guid_28;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B27290, guid_28) == 0x28, "JamPkt_140B27290::guid_28");
#pragma pack(push, 1)
struct JamPkt_140B29A70 {
    u64 f_0;
    u64 f_8;
    u8 f_10;
    u8 f_11;
    u8 f_12;
    u8 pad_13[5];
    JamGuid guid_18;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B29A70, guid_18) == 0x18, "JamPkt_140B29A70::guid_18");
#pragma pack(push, 1)
struct JamPkt_140B2BA70 {
    u8 pad_0[32];
    u8 f_20;
    u8 pad_21[7];
    JamGuid guid_28;
    u32 f_38;
    float f_3C;
    float f_40;
    float f_44;
    u32 f_48;
    u8 pad_4C[4];
    JamGuid guid_50;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B2BA70, guid_50) == 0x50, "JamPkt_140B2BA70::guid_50");
#pragma pack(push, 1)
struct JamPkt_140B2BFA0 {
    union { u32 str_0_len; char str_0[32]; };
    u32 f_20;
    float f_24;
    float f_28;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B2BFA0, f_28) == 0x28, "JamPkt_140B2BFA0::f_28");
#pragma pack(push, 1)
struct JamPkt_140B37550 {
    u8 pad_0[32];
    u8 f_20;
    u8 pad_21[3];
    u32 f_24;
    JamGuid guid_28;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B37550, guid_28) == 0x28, "JamPkt_140B37550::guid_28");
#pragma pack(push, 1)
struct JamPkt_140B38240 {
    u8 pad_0[32];
    u8 f_20;
    u8 f_21;
    u8 pad_22[6];
    JamGuid guid_28;
    JamGuid guid_38;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B38240, guid_38) == 0x38, "JamPkt_140B38240::guid_38");
#pragma pack(push, 1)
struct JamPkt_140B39B80 {
    u8 pad_0[32];
    JamGuid guid_20;
    JamGuid guid_30;
    u32 f_40;
    u32 f_44;
    JamGuid guid_48;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B39B80, guid_48) == 0x48, "JamPkt_140B39B80::guid_48");
#pragma pack(push, 1)
struct JamPkt_140B39E10 {
    u8 pad_0[32];
    u8 f_20;
    u8 f_21;
    u8 pad_22[6];
    JamGuid guid_28;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B39E10, guid_28) == 0x28, "JamPkt_140B39E10::guid_28");
#pragma pack(push, 1)
struct JamPkt_140B3A7B0 {
    u8 pad_0[32];
    u32 f_20;
    u32 f_24;
    JamGuid guid_28;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B3A7B0, guid_28) == 0x28, "JamPkt_140B3A7B0::guid_28");
#pragma pack(push, 1)
struct JamPkt_140B3BC00 {
    u32 f_0;
    u32 f_4;
    float f_8;
    float f_C;
    float f_10;
    u32 f_14;
    u32 f_18;
    u32 f_1C;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B3BC00, f_1C) == 0x1C, "JamPkt_140B3BC00::f_1C");
#pragma pack(push, 1)
struct JamPkt_140B3C2D0 {
    JamGuid guid_0;
    u8 f_10;
    u8 pad_11[3];
    u32 f_14;
    u32 f_18;
    u32 f_1C;
    float f_20;
    float f_24;
    float f_28;
    u32 f_2C;
    u32 f_30;
    u32 f_34;
    float f_38;
    float f_3C;
    float f_40;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B3C2D0, f_40) == 0x40, "JamPkt_140B3C2D0::f_40");
#pragma pack(push, 1)
struct JamPkt_140B3C440 {
    union { u32 str_0_len; char str_0[100]; };
    float f_64;
    float f_68;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B3C440, f_68) == 0x68, "JamPkt_140B3C440::f_68");
#pragma pack(push, 1)
struct JamPkt_140B3CF80 {
    u8 f_0;
    u8 pad_1[3];
    float f_4;
    float f_8;
    float f_C;
    float f_10;
    float f_14;
    float f_18;
    float f_1C;
    float f_20;
    float f_24;
    float f_28;
    float f_2C;
    float f_30;
    float f_34;
    float f_38;
    float f_3C;
    float f_40;
    float f_44;
    float f_48;
    float f_4C;
    float f_50;
    float f_54;
    float f_58;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B3CF80, f_58) == 0x58, "JamPkt_140B3CF80::f_58");
#pragma pack(push, 1)
struct JamPkt_140B3DCD0 {
    u32 f_0;
    u32 f_4;
    JamGuid guid_8;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B3DCD0, guid_8) == 0x8, "JamPkt_140B3DCD0::guid_8");
#pragma pack(push, 1)
struct JamPkt_140B95460 {
    u32 f_0;
    u8 pad_4[4];
    JamGuid guid_8;
    JamGuid guid_18;
    u32 f_28;
    u32 f_2C;
    u32 f_30;
    u32 f_34;
    float f_38;
    u32 f_3C;
    u32 f_40;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B95460, f_40) == 0x40, "JamPkt_140B95460::f_40");
#pragma pack(push, 1)
struct JamPkt_140B96FA0 {
    JamGuid guid_0;
    JamGuid guid_10;
    u32 f_20;
    u8 pad_24[4];
    JamGuid guid_28;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B96FA0, guid_28) == 0x28, "JamPkt_140B96FA0::guid_28");
#pragma pack(push, 1)
struct JamPkt_140B994C0 {
    u64 f_0;
    u64 f_8;
    u64 f_10;
    u64 f_18;
    u64 f_20;
    u64 f_28;
    u32 f_30;
    u32 f_34;
    u32 f_38;
    u32 f_3C;
    float f_40;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B994C0, f_40) == 0x40, "JamPkt_140B994C0::f_40");
#pragma pack(push, 1)
struct JamPkt_140B9BD60 {
    u32 f_0;
    u8 pad_4[4];
    JamGuid guid_8;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B9BD60, guid_8) == 0x8, "JamPkt_140B9BD60::guid_8");
#pragma pack(push, 1)
struct JamPkt_140B9C670 {
    JamGuid guid_0;
    u32 f_10;
    u8 pad_14[4];
    JamGuid guid_18;
    JamGuid guid_28;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B9C670, guid_28) == 0x28, "JamPkt_140B9C670::guid_28");
#pragma pack(push, 1)
struct JamPkt_140B9CC20 {
    u8 f_0;
    u8 pad_1[7];
    JamGuid guid_8;
    JamGuid guid_18;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B9CC20, guid_18) == 0x18, "JamPkt_140B9CC20::guid_18");
#pragma pack(push, 1)
struct JamPkt_140B9CC70 {
    u8 f_0;
    u8 pad_1[7];
    JamGuid guid_8;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140B9CC70, guid_8) == 0x8, "JamPkt_140B9CC70::guid_8");
#pragma pack(push, 1)
struct JamPkt_140BE7760 {
    float f_0;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140BE7760, f_0) == 0x0, "JamPkt_140BE7760::f_0");
#pragma pack(push, 1)
struct JamPkt_140BE8B80 {
    u32 f_0;
    u32 f_4;
    u32 f_8;
    u32 f_C;
    JamGuid guid_10;
    float f_20;
    float f_24;
    float f_28;
    float f_2C;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140BE8B80, f_2C) == 0x2C, "JamPkt_140BE8B80::f_2C");
#pragma pack(push, 1)
struct JamPkt_140BEC1D0 {
    u8 f_0;
    u8 pad_1[3];
    u32 f_4;
    u32 f_8;
    u32 f_C;
    u32 f_10;
    u32 f_14;
    u32 f_18;
    u32 f_1C;
    u32 f_20;
    u32 f_24;
    u32 f_28;
    u8 f_2C;
    u8 pad_2D[3];
    u32 f_30;
    u32 f_34;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140BEC1D0, f_34) == 0x34, "JamPkt_140BEC1D0::f_34");
#pragma pack(push, 1)
struct JamPkt_140C20410 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    JamGuid guid_20;
    u32 f_30;
    u32 f_34;
    u16 f_38;
    u16 f_3A;
    u8 f_3C;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140C20410, f_3C) == 0x3C, "JamPkt_140C20410::f_3C");
#pragma pack(push, 1)
struct JamPkt_140C68640 {
    u32 f_0;
    u8 f_4;
    u8 pad_5[3];
    JamGuid guid_8;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140C68640, guid_8) == 0x8, "JamPkt_140C68640::guid_8");
#pragma pack(push, 1)
struct JamPkt_140C71E60 {
    float f_0;
    float f_4;
    float f_8;
    float f_C;
    float f_10;
    float f_14;
    float f_18;
    float f_1C;
};
#pragma pack(pop)
static_assert(offsetof(JamPkt_140C71E60, f_1C) == 0x1C, "JamPkt_140C71E60::f_1C");

void jam_deserialize_140AAA690(JamPkt_140AAA690* pkt, CDataStore* ds);
JamPkt_140AD7680* jam_ctor_read_140AD7680(JamPkt_140AD7680* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140ADB880* jam_ctor_read_140ADB880(JamPkt_140ADB880* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140AE6930* jam_ctor_read_140AE6930(JamPkt_140AE6930* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
void jam_deserialize_140B25B20(JamPkt_140B25B20* pkt, CDataStore* ds);
void jam_deserialize_140B27290(JamPkt_140B27290* pkt, CDataStore* ds);
void jam_deserialize_140B29A70(JamPkt_140B29A70* pkt, CDataStore* ds);
void jam_deserialize_140B2BA70(JamPkt_140B2BA70* pkt, CDataStore* ds);
void jam_deserialize_140B2BFA0(JamPkt_140B2BFA0* pkt, CDataStore* ds);
void jam_deserialize_140B37550(JamPkt_140B37550* pkt, CDataStore* ds);
void jam_deserialize_140B38240(JamPkt_140B38240* pkt, CDataStore* ds);
void jam_deserialize_140B39B80(JamPkt_140B39B80* pkt, CDataStore* ds);
void jam_deserialize_140B39E10(JamPkt_140B39E10* pkt, CDataStore* ds);
void jam_deserialize_140B3A7B0(JamPkt_140B3A7B0* pkt, CDataStore* ds);
void jam_deserialize_140B3BC00(JamPkt_140B3BC00* pkt, CDataStore* ds);
void jam_deserialize_140B3C2D0(JamPkt_140B3C2D0* pkt, CDataStore* ds);
void jam_deserialize_140B3C440(JamPkt_140B3C440* pkt, CDataStore* ds);
void jam_deserialize_140B3CF80(JamPkt_140B3CF80* pkt, CDataStore* ds);
void jam_deserialize_140B3DCD0(JamPkt_140B3DCD0* pkt, CDataStore* ds);
void jam_deserialize_140B95460(JamPkt_140B95460* pkt, CDataStore* ds);
void jam_deserialize_140B96FA0(JamPkt_140B96FA0* pkt, CDataStore* ds);
void jam_deserialize_140B994C0(JamPkt_140B994C0* pkt, CDataStore* ds);
void jam_deserialize_140B9BD60(JamPkt_140B9BD60* pkt, CDataStore* ds);
void jam_deserialize_140B9C670(JamPkt_140B9C670* pkt, CDataStore* ds);
void jam_deserialize_140B9CC20(JamPkt_140B9CC20* pkt, CDataStore* ds);
void jam_deserialize_140B9CC70(JamPkt_140B9CC70* pkt, CDataStore* ds);
void jam_deserialize_140BE7760(JamPkt_140BE7760* pkt, CDataStore* ds);
void jam_deserialize_140BE8B80(JamPkt_140BE8B80* pkt, CDataStore* ds);
void jam_deserialize_140BEC1D0(JamPkt_140BEC1D0* pkt, CDataStore* ds);
JamPkt_140C20410* jam_ctor_read_140C20410(JamPkt_140C20410* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
void jam_deserialize_140C68640(JamPkt_140C68640* pkt, CDataStore* ds);
void jam_deserialize_140C71E60(JamPkt_140C71E60* pkt, CDataStore* ds);

} // namespace wow
