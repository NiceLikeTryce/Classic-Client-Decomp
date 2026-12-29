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

struct JamTwoBitTwoU32Packet {
    u32 bit_val;
    u32 a;
    u32 b;
};

struct JamDualTextGuidPacket {
    u8           header[32];
    char         str_a[306];
    char         str_b[258];
    u32          id;
    JamWriteGuid guid;
    u32          tail;
};
static_assert(offsetof(JamDualTextGuidPacket, str_b) == 338);
static_assert(offsetof(JamDualTextGuidPacket, id) == 596);
static_assert(offsetof(JamDualTextGuidPacket, guid) == 600);
static_assert(offsetof(JamDualTextGuidPacket, tail) == 616);

struct JamOptTextBufPacket {
    u8  header[32];
    u8* ptr;
    u32 len_minus_one;
};
static_assert(offsetof(JamOptTextBufPacket, ptr) == 32);
static_assert(offsetof(JamOptTextBufPacket, len_minus_one) == 40);

struct JamDualOptTextBufPacket {
    u8  header[32];
    u8* ptr_a;
    u32 len_a_minus_one;
    u32 pad2C;
    u8* ptr_b;
    u32 len_b_minus_one;
};
static_assert(offsetof(JamDualOptTextBufPacket, ptr_a) == 32);
static_assert(offsetof(JamDualOptTextBufPacket, ptr_b) == 48);
static_assert(offsetof(JamDualOptTextBufPacket, len_b_minus_one) == 56);

struct JamGuidStringPacket {
    u8           header[32];
    JamWriteGuid guid;
    char         text[128];
};
static_assert(offsetof(JamGuidStringPacket, guid) == 32);
static_assert(offsetof(JamGuidStringPacket, text) == 48);

struct JamGuidSubU32U64FlagPacket {
    u8           header[32];
    JamWriteGuid guid;
    u8           sub_buf[40];
    u8           flag;
    u8           pad59[7];
    u32          id;
    u32          pad64;
    u64          key;
};
static_assert(offsetof(JamGuidSubU32U64FlagPacket, guid) == 32);
static_assert(offsetof(JamGuidSubU32U64FlagPacket, sub_buf) == 48);
static_assert(offsetof(JamGuidSubU32U64FlagPacket, flag) == 88);
static_assert(offsetof(JamGuidSubU32U64FlagPacket, id) == 96);
static_assert(offsetof(JamGuidSubU32U64FlagPacket, key) == 104);

struct JamU32ThreeFloatFlagSubPacket {
    u32 id;
    f32 x;
    f32 y;
    f32 z;
    u8  flag;
    u8  bits3;
    u8  pad12[6];
    u8  sub_buf[32];
};
static_assert(offsetof(JamU32ThreeFloatFlagSubPacket, flag) == 16);
static_assert(offsetof(JamU32ThreeFloatFlagSubPacket, bits3) == 17);
static_assert(offsetof(JamU32ThreeFloatFlagSubPacket, sub_buf) == 24);

struct JamDualTextOnlyPacket {
    u8   header[32];
    char str_a[306];
    char str_b[256];
};
static_assert(offsetof(JamDualTextOnlyPacket, str_b) == 338);

struct JamGuidTwoU32TextPacket {
    u8           header[32];
    JamWriteGuid guid;
    u32          a;
    u32          b;
    char         text[128];
};
static_assert(offsetof(JamGuidTwoU32TextPacket, guid) == 32);
static_assert(offsetof(JamGuidTwoU32TextPacket, a) == 48);
static_assert(offsetof(JamGuidTwoU32TextPacket, b) == 52);
static_assert(offsetof(JamGuidTwoU32TextPacket, text) == 56);

struct JamThreeGuidTextPacket {
    JamWriteGuid guid_a;
    JamWriteGuid guid_b;
    JamWriteGuid guid_c;
    char         text[128];
};
static_assert(offsetof(JamThreeGuidTextPacket, guid_b) == 16);
static_assert(offsetof(JamThreeGuidTextPacket, guid_c) == 32);
static_assert(offsetof(JamThreeGuidTextPacket, text) == 48);

struct JamSevenU32SubFlagPacket {
    u32 vals[7];
    u32 pad1C;
    u8  sub_buf[120];
    u8  flag;
};
static_assert(offsetof(JamSevenU32SubFlagPacket, sub_buf) == 32);
static_assert(offsetof(JamSevenU32SubFlagPacket, flag) == 152);

struct JamTwoGuidU32TextFlagU32Packet {
    u8           header[32];
    JamWriteGuid guid_a;
    JamWriteGuid guid_b;
    u32          id;
    char         text[256];
    u8           flag;
    u8           pad145[3];
    u32          tail;
};
static_assert(offsetof(JamTwoGuidU32TextFlagU32Packet, guid_a) == 32);
static_assert(offsetof(JamTwoGuidU32TextFlagU32Packet, guid_b) == 48);
static_assert(offsetof(JamTwoGuidU32TextFlagU32Packet, id) == 64);
static_assert(offsetof(JamTwoGuidU32TextFlagU32Packet, text) == 68);
static_assert(offsetof(JamTwoGuidU32TextFlagU32Packet, flag) == 324);
static_assert(offsetof(JamTwoGuidU32TextFlagU32Packet, tail) == 328);

struct JamTextThreeU32Packet {
    char text[516];
    u32  a;
    u32  b;
    u32  c;
};
static_assert(offsetof(JamTextThreeU32Packet, a) == 516);
static_assert(offsetof(JamTextThreeU32Packet, b) == 520);
static_assert(offsetof(JamTextThreeU32Packet, c) == 524);

struct JamU32TextSixU32Packet {
    u32  head;
    char text[100];
    u32  tail[6];
};
static_assert(offsetof(JamU32TextSixU32Packet, text) == 4);
static_assert(offsetof(JamU32TextSixU32Packet, tail) == 104);

struct JamTextTwoU8SubListPacket {
    char text[49];
    u8   a;
    u8   b;
    u8   pad33[5];
    u8*  items;
    i32  count;
};
static_assert(offsetof(JamTextTwoU8SubListPacket, a) == 49);
static_assert(offsetof(JamTextTwoU8SubListPacket, b) == 50);
static_assert(offsetof(JamTextTwoU8SubListPacket, items) == 56);
static_assert(offsetof(JamTextTwoU8SubListPacket, count) == 64);

struct JamTripleU32 {
    u32 x;
    u32 y;
    u32 z;
};
static_assert(sizeof(JamTripleU32) == 12);

struct JamU64ThreeU32Vec3ListPacket {
    u64           key;
    u32           a;
    u32           b;
    u32           c;
    u32           pad14;
    JamTripleU32* items;
    i32           count;
};
static_assert(offsetof(JamU64ThreeU32Vec3ListPacket, a) == 8);
static_assert(offsetof(JamU64ThreeU32Vec3ListPacket, b) == 12);
static_assert(offsetof(JamU64ThreeU32Vec3ListPacket, c) == 16);
static_assert(offsetof(JamU64ThreeU32Vec3ListPacket, items) == 24);
static_assert(offsetof(JamU64ThreeU32Vec3ListPacket, count) == 32);

struct JamThreeU16U32SixU8Packet {
    u16 a;
    u16 b;
    u16 c;
    u16 pad06;
    u32 bits4;
    u8  d;
    u8  e;
    u8  f;
    u8  g;
    u8  h;
    u8  flag;
};
static_assert(offsetof(JamThreeU16U32SixU8Packet, bits4) == 8);
static_assert(offsetof(JamThreeU16U32SixU8Packet, d) == 12);
static_assert(offsetof(JamThreeU16U32SixU8Packet, flag) == 17);

struct JamGuidFloatGuidListTwoFlagPacket {
    u8            header[32];
    JamWriteGuid  guid;
    f32           value;
    u32           pad34;
    JamWriteGuid* guids;
    i32           count;
    u8            pad44[12];
    u8            flag1;
    u8            flag2;
};
static_assert(offsetof(JamGuidFloatGuidListTwoFlagPacket, guid) == 32);
static_assert(offsetof(JamGuidFloatGuidListTwoFlagPacket, value) == 48);
static_assert(offsetof(JamGuidFloatGuidListTwoFlagPacket, guids) == 56);
static_assert(offsetof(JamGuidFloatGuidListTwoFlagPacket, count) == 64);
static_assert(offsetof(JamGuidFloatGuidListTwoFlagPacket, flag1) == 80);
static_assert(offsetof(JamGuidFloatGuidListTwoFlagPacket, flag2) == 81);

struct JamU32ListBitFlagSubListPacket {
    u8   header[32];
    u32* values;
    i32  count;
    u8   pad2C[12];
    u32  bits3;
    u8   flag;
    u8   pad3D[3];
    u8*  items;
    i32  item_count;
};
static_assert(offsetof(JamU32ListBitFlagSubListPacket, values) == 32);
static_assert(offsetof(JamU32ListBitFlagSubListPacket, count) == 40);
static_assert(offsetof(JamU32ListBitFlagSubListPacket, bits3) == 56);
static_assert(offsetof(JamU32ListBitFlagSubListPacket, flag) == 60);
static_assert(offsetof(JamU32ListBitFlagSubListPacket, items) == 64);
static_assert(offsetof(JamU32ListBitFlagSubListPacket, item_count) == 72);

#pragma pack(pop)

} // namespace wow
