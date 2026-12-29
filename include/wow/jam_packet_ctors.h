#pragma once
// WoW Classic 1.14.2 Auto-Generated JAM Client Packet Constructors & Codecs (Wave 2).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CDataStore;
struct JamGuidCtor {
    u64 lo;
    u64 hi;
    JamGuidCtor() : lo(0), hi(0) {}
};
static_assert(sizeof(JamGuidCtor) == 16, "JamGuidCtor size");

struct JamPkt_140ACBA70 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    JamGuidCtor guid_20;
    u32 f_30;
};
static_assert(offsetof(JamPkt_140ACBA70, f_30) == 0x30, "JamPkt_140ACBA70::f_30");
struct JamPkt_140ACCA30 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u32 f_20;
    u32 f_24;
    u32 f_28;
    u32 f_2C;
    JamGuidCtor guid_30;
    u64 f_40;
    u64 f_48;
    u32 f_50;
};
static_assert(offsetof(JamPkt_140ACCA30, f_50) == 0x50, "JamPkt_140ACCA30::f_50");
struct JamPkt_140ACE450 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u32 f_20;
    u8 pad_24[4];
    JamGuidCtor guid_28;
    u32 f_38;
};
static_assert(offsetof(JamPkt_140ACE450, f_38) == 0x38, "JamPkt_140ACE450::f_38");
struct JamPkt_140AD0900 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    JamGuidCtor guid_20;
    u64 f_30;
    u32 f_38;
    u8 f_3C;
};
static_assert(offsetof(JamPkt_140AD0900, f_3C) == 0x3C, "JamPkt_140AD0900::f_3C");
struct JamPkt_140ADC7B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u8 f_20;
    u8 pad_21[7];
    JamGuidCtor guid_28;
    u32 f_38;
};
static_assert(offsetof(JamPkt_140ADC7B0, f_38) == 0x38, "JamPkt_140ADC7B0::f_38");
struct JamPkt_140ADF380 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u32 f_20;
    u8 pad_24[4];
    JamGuidCtor guid_28;
    u32 f_38;
};
static_assert(offsetof(JamPkt_140ADF380, f_38) == 0x38, "JamPkt_140ADF380::f_38");
struct JamPkt_140AE22B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    JamGuidCtor guid_20;
};
static_assert(offsetof(JamPkt_140AE22B0, guid_20) == 0x20, "JamPkt_140AE22B0::guid_20");
struct JamPkt_140AE23E0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u8 f_20;
    u8 pad_21[7];
    JamGuidCtor guid_28;
};
static_assert(offsetof(JamPkt_140AE23E0, guid_28) == 0x28, "JamPkt_140AE23E0::guid_28");
struct JamPkt_140AE2B90 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u8 f_20;
    u8 pad_21[7];
    JamGuidCtor guid_28;
};
static_assert(offsetof(JamPkt_140AE2B90, guid_28) == 0x28, "JamPkt_140AE2B90::guid_28");
struct JamPkt_140AE7DF0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    JamGuidCtor guid_20;
    u32 f_30;
    u32 f_34;
};
static_assert(offsetof(JamPkt_140AE7DF0, f_34) == 0x34, "JamPkt_140AE7DF0::f_34");
struct JamPkt_140AE7F00 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u32 f_20;
    u32 f_24;
    JamGuidCtor guid_28;
};
static_assert(offsetof(JamPkt_140AE7F00, guid_28) == 0x28, "JamPkt_140AE7F00::guid_28");
struct JamPkt_140C7EB80 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
    u8 pad_1C[4];
    u32 f_20;
    u8 pad_24[4];
    JamGuidCtor guid_28;
};
static_assert(offsetof(JamPkt_140C7EB80, guid_28) == 0x28, "JamPkt_140C7EB80::guid_28");

JamPkt_140ACBA70* jam_ctor_read_140ACBA70(JamPkt_140ACBA70* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140ACCA30* jam_ctor_read_140ACCA30(JamPkt_140ACCA30* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140ACE450* jam_ctor_read_140ACE450(JamPkt_140ACE450* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140AD0900* jam_ctor_read_140AD0900(JamPkt_140AD0900* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140ADC7B0* jam_ctor_read_140ADC7B0(JamPkt_140ADC7B0* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140ADF380* jam_ctor_read_140ADF380(JamPkt_140ADF380* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140AE22B0* jam_ctor_read_140AE22B0(JamPkt_140AE22B0* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140AE23E0* jam_ctor_read_140AE23E0(JamPkt_140AE23E0* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140AE2B90* jam_ctor_read_140AE2B90(JamPkt_140AE2B90* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140AE7DF0* jam_ctor_read_140AE7DF0(JamPkt_140AE7DF0* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140AE7F00* jam_ctor_read_140AE7F00(JamPkt_140AE7F00* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);
JamPkt_140C7EB80* jam_ctor_read_140C7EB80(JamPkt_140C7EB80* pkt, u64 hdr_a2, u64 hdr_a3, CDataStore* ds, u32 hdr_a5);

} // namespace wow
