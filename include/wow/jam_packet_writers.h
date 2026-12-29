#pragma once
// Clean exact-layout packet structs for WowClassic 1.14.2 JAM Write(CDataStore&) serializers.
#include "wow/types.h"
#include <cstddef>

namespace wow {

struct CDataStore;

struct JamWriteGuid {
    u64 low;
    u64 high;
};

template <typename T>
struct JamWriteVec {
    T*  data;
    i32 count;
};

struct JamBitWriter {
    CDataStore* ds;
    u8          cur;
    u8          bits;
};

#pragma pack(push, 1)

struct JamOpcodeStringPacket {
    u8   header[32];
    char text[128];
};
static_assert(offsetof(JamOpcodeStringPacket, text) == 32);

struct JamOpcodeStringFlagPacket {
    u8   header[32];
    char text[97];
    u8   flag;
};
static_assert(offsetof(JamOpcodeStringFlagPacket, flag) == 129);

struct JamOpcodeBitU32Packet {
    u8  header[32];
    u32 value;
};

struct JamTwoU32BitPacket {
    u32 a;
    u32 b;
    u32 bit_val;
};

struct JamBitU32PairPacket {
    u8  header[32];
    u32 bit_val;
    u32 value;
};

struct JamGuidU32U8FlagPacket {
    JamWriteGuid guid;
    u32          id;
    u8           tag;
    u8           flag;
};
static_assert(offsetof(JamGuidU32U8FlagPacket, tag) == 20);
static_assert(offsetof(JamGuidU32U8FlagPacket, flag) == 21);

struct JamSubFlagPacket {
    u8 header[32];
    u8 sub_buf[32];
    u8 flag;
};
static_assert(offsetof(JamSubFlagPacket, flag) == 64);

struct JamFlagU64U32Packet {
    u8  flag;
    u8  pad01[7];
    u64 id;
    u32 value;
};
static_assert(offsetof(JamFlagU64U32Packet, id) == 8);
static_assert(offsetof(JamFlagU64U32Packet, value) == 16);

struct JamDualShortEntryA {
    u32 id;
    u16 code;
    u8  tag;
    u8  pad07;
};
static_assert(sizeof(JamDualShortEntryA) == 8);

struct JamDualShortEntryB {
    u32 id;
    u8  tag_a;
    u8  tag_b;
    u8  pad06[2];
};
static_assert(sizeof(JamDualShortEntryB) == 8);

struct JamDualShortListPacket {
    JamDualShortEntryA* list_a;
    i32                 count_a;
    u8                  pad0C[12];
    JamDualShortEntryB* list_b;
    i32                 count_b;
};
static_assert(offsetof(JamDualShortListPacket, count_a) == 8);
static_assert(offsetof(JamDualShortListPacket, list_b) == 24);
static_assert(offsetof(JamDualShortListPacket, count_b) == 32);

struct JamGuidListU16Packet {
    u8            header[32];
    JamWriteGuid* guids;
    i32           count;
    u8            pad2C[12];
    u16           tag;
};
static_assert(offsetof(JamGuidListU16Packet, count) == 40);
static_assert(offsetof(JamGuidListU16Packet, tag) == 56);

struct JamU16ListOptGuidPacket {
    u8           header[32];
    u16*         values;
    i32          count;
    u8           pad2C[12];
    JamWriteGuid guid;
    u8           has_guid;
};
static_assert(offsetof(JamU16ListOptGuidPacket, count) == 40);
static_assert(offsetof(JamU16ListOptGuidPacket, guid) == 56);
static_assert(offsetof(JamU16ListOptGuidPacket, has_guid) == 72);

struct JamU32TwoStrGuidPacket {
    u8           header[32];
    u32          id;
    char         str_a[306];
    char         str_b[514];
    JamWriteGuid guid;
};
static_assert(offsetof(JamU32TwoStrGuidPacket, str_a) == 36);
static_assert(offsetof(JamU32TwoStrGuidPacket, str_b) == 342);
static_assert(offsetof(JamU32TwoStrGuidPacket, guid) == 856);

struct JamFlagU16ListPacket {
    u8   header[32];
    u8   flag;
    u8   pad21[7];
    u16* values;
    i32  count;
};
static_assert(offsetof(JamFlagU16ListPacket, flag) == 32);
static_assert(offsetof(JamFlagU16ListPacket, values) == 40);
static_assert(offsetof(JamFlagU16ListPacket, count) == 48);

#pragma pack(pop)

} // namespace wow
