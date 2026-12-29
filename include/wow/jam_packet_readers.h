#pragma once
// Clean exact-layout packet structs for WowClassic 1.14.2 JAM Read(CDataStore&) deserializers.
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CDataStore;

struct DsHead {
    void* vtable;
    u8*   buf;
    u32   base;
    u32   alloc;
    u32   size;
    u32   read;
};

struct WowGuid {
    u64 low;
    u64 high;
};

template <typename T>
struct JamVec {
    T*  data;
    i32 count;
    i32 pad0C;
    u64 capacity;
};

#pragma pack(push, 1)

struct JamStr16Entry {
    u8  data[8];
    u32 len;
    u32 pad0C;
};

struct JamSubStr1025Packet {
    u32                   len1;
    char                  pad04[61];
    u32                   len2;
    char                  pad45[29];
    u32                   len3;
    char                  pad66[126];
    u32                   tag;
    JamVec<JamStr16Entry> entries;
};
static_assert(offsetof(JamSubStr1025Packet, len2) == 65);
static_assert(offsetof(JamSubStr1025Packet, len3) == 98);
static_assert(offsetof(JamSubStr1025Packet, tag) == 228);
static_assert(offsetof(JamSubStr1025Packet, entries) == 232);

struct JamTwoGuidStatsEnumPacket {
    WowGuid sender;
    WowGuid target;
    u32     flags;
    u32     pad24;
    u32     len1;
    char    pad2C[45];
    u32     len2;
    char    pad5D[511];
    u32     stat0;
    u32     stat1;
    u32     stat2;
    u32     stat3;
    u32     pad26C;
    u64     id0;
    u32     kind;
    u8      has_extra;
    u8      pad27D[3];
    u64     id1;
};
static_assert(offsetof(JamTwoGuidStatsEnumPacket, len2) == 89);
static_assert(offsetof(JamTwoGuidStatsEnumPacket, stat0) == 604);
static_assert(offsetof(JamTwoGuidStatsEnumPacket, id0) == 624);
static_assert(offsetof(JamTwoGuidStatsEnumPacket, kind) == 632);
static_assert(offsetof(JamTwoGuidStatsEnumPacket, has_extra) == 636);
static_assert(offsetof(JamTwoGuidStatsEnumPacket, id1) == 640);

struct JamFlagStr10StatsPacket {
    u8  flag;
    u8  pad01[3];
    u32 stat0;
    u32 stat1;
    u32 stat2;
    u32 stat3;
    u32 pad14;
    u64 timestamp;
    u32 text_len;
};
static_assert(offsetof(JamFlagStr10StatsPacket, timestamp) == 24);
static_assert(offsetof(JamFlagStr10StatsPacket, text_len) == 32);

struct JamDualVecOptSubPacket {
    u32         id;
    u32         pad04;
    u64         key0;
    u64         key1;
    JamVec<u32> list_a;
    u8          tag;
    u8          pad31[3];
    u32         val_a;
    u32         val_b;
    u8          pad3C[4];
    u8          sub_buf[21504];
    u8          has_sub;
    u8          pad5441[7];
    JamVec<u32> list_b;
    u32         tail;
};
static_assert(offsetof(JamDualVecOptSubPacket, has_sub) == 21568);
static_assert(offsetof(JamDualVecOptSubPacket, list_b) == 21576);
static_assert(offsetof(JamDualVecOptSubPacket, tail) == 21600);

struct JamBlobTextMsgPacket {
    u32  field0;
    u32  field4;
    u32  field8;
    u32  text_len;
    char pad10[3997];
    u8   tag;
    u8   padFDE[2];
};
static_assert(offsetof(JamBlobTextMsgPacket, tag) == 4013);
static_assert(sizeof(JamBlobTextMsgPacket) == 4016);

struct JamStr9BitsGuidPacket {
    u8      pad00[32];
    u32     text_len;
    char    pad24[302];
    u8      bits4;
    u8      bits6;
    u32     value;
    WowGuid guid;
};
static_assert(offsetof(JamStr9BitsGuidPacket, bits4) == 338);
static_assert(offsetof(JamStr9BitsGuidPacket, value) == 340);
static_assert(offsetof(JamStr9BitsGuidPacket, guid) == 344);

struct JamOptTextListPacket {
    u8                           pad00[32];
    u32                          id;
    u8                           present;
    u8                           pad25[3];
    JamVec<JamBlobTextMsgPacket> items;
};
static_assert(offsetof(JamOptTextListPacket, items) == 40);

struct JamTwoNibblesPacket {
    void* vtable;
    void* owner;
    void* ctx;
    i32   opcode;
    u32   pad1C;
    u32   nibble_hi;
    u32   nibble_lo;
};

struct JamU8GuidPacket {
    u8      pad00[32];
    u8      flag;
    u8      pad21[7];
    WowGuid guid;
};

struct JamGuidSubVecPacket {
    WowGuid    guid;
    JamVec<u8> entries;
};

struct JamVec208Entry {
    u8   sub_hdr[56];
    u32  len1;
    char pad3C[45];
    u32  len2;
    char pad6D[99];
};
static_assert(offsetof(JamVec208Entry, len2) == 105);
static_assert(sizeof(JamVec208Entry) == 208);

struct JamVec208FloatChkPacket {
    u32                    field0;
    u8                     flag;
    u8                     pad05[3];
    u32                    field8;
    u32                    fieldC;
    u64                    key0;
    u64                    key1;
    u32                    field20;
    u32                    pad24;
    JamVec<JamVec208Entry> entries;
    float                  amount;
    u32                    stats[4];
};
static_assert(offsetof(JamVec208FloatChkPacket, amount) == 64);
static_assert(offsetof(JamVec208FloatChkPacket, stats) == 68);

struct JamU32TwoStrPacket {
    u8   pad00[32];
    u32  id;
    u32  len1;
    char pad28[61];
    u32  len2;
};
static_assert(offsetof(JamU32TwoStrPacket, len2) == 101);

struct JamThreeStrTwoGuidPacket {
    u32     len1;
    char    pad04[100];
    WowGuid guid1;
    u32     val120;
    u32     pad7C;
    u64     id128;
    u32     val136;
    u32     val140;
    u32     len2;
    char    pad94[2045];
    u32     len3;
    char    pad895[47];
    u32     val2244;
    WowGuid guid2;
    u64     id2264;
    u64     id2272;
};
static_assert(offsetof(JamThreeStrTwoGuidPacket, len2) == 144);
static_assert(offsetof(JamThreeStrTwoGuidPacket, len3) == 2193);
static_assert(offsetof(JamThreeStrTwoGuidPacket, val2244) == 2244);
static_assert(offsetof(JamThreeStrTwoGuidPacket, guid2) == 2248);

struct JamTwoGuidTwoStrPacket {
    WowGuid guid1;
    WowGuid guid2;
    u32     id;
    u32     len1;
    char    pad28[45];
    u32     len2;
    char    pad59[253];
    u8      b0;
    u8      b1;
    u8      b2;
    u8      b3;
    u8      pad15A[6];
    u64     key;
    u32     tail;
};
static_assert(offsetof(JamTwoGuidTwoStrPacket, len2) == 85);
static_assert(offsetof(JamTwoGuidTwoStrPacket, b0) == 342);
static_assert(offsetof(JamTwoGuidTwoStrPacket, key) == 352);

struct JamGuidVec24Entry {
    u32     a;
    u32     b;
    WowGuid guid;
};
static_assert(sizeof(JamGuidVec24Entry) == 24);

struct JamGuidVec24Packet {
    u8                        pad00[32];
    JamVec<JamGuidVec24Entry> entries;
};

struct JamStr5Finite2FPacket {
    u32   text_len;
    char  pad04[28];
    u32   id;
    float x;
    float y;
};
static_assert(offsetof(JamStr5Finite2FPacket, x) == 36);

struct JamFiveU32Entry {
    u32 f0;
    u32 f1;
    u32 f2;
    u32 f3;
    u32 f4;
};
static_assert(sizeof(JamFiveU32Entry) == 20);

struct JamFiveU32ListPacket {
    u8                      pad00[32];
    JamVec<JamFiveU32Entry> entries;
};

struct JamStr6Str4Entry {
    u32  id;
    u32  flags;
    u32  name_len;
    char pad0C[60];
    u32  code_len;
    char pad4C[12];
};
static_assert(offsetof(JamStr6Str4Entry, name_len) == 8);
static_assert(offsetof(JamStr6Str4Entry, code_len) == 72);
static_assert(sizeof(JamStr6Str4Entry) == 88);

struct JamStr10ListPacket {
    u32                      id;
    u32                      sub_id;
    u8                       header_buf[8];
    u32                      text_len;
    u32                      pad14;
    JamVec<JamStr6Str4Entry> items;
};
static_assert(offsetof(JamStr10ListPacket, text_len) == 16);
static_assert(offsetof(JamStr10ListPacket, items) == 24);

struct JamGuidElem320Packet {
    u8         hdr[16];
    JamVec<u8> entries;
};

struct JamTwoU32Str12Packet {
    u32 field0;
    u32 field4;
    u32 text_len;
};

struct JamGuidStr11Packet {
    WowGuid guid;
    u32     text_len;
};

struct JamStr7Str12Packet {
    u32  len1;
    char pad04[124];
    u32  len2;
};
static_assert(offsetof(JamStr7Str12Packet, len2) == 128);

struct JamU32GuidStr10Packet {
    u8      pad00[32];
    u32     id;
    u32     text_len;
    char    pad28[1024];
    WowGuid guid;
};
static_assert(offsetof(JamU32GuidStr10Packet, text_len) == 36);
static_assert(offsetof(JamU32GuidStr10Packet, guid) == 1064);

struct JamDualU64ListPacket {
    u8          pad00[32];
    JamVec<u64> list_a;
    JamVec<u64> list_b;
};
static_assert(offsetof(JamDualU64ListPacket, list_b) == 56);

struct JamU64TwoU32Entry {
    u64 id;
    u32 a;
    u32 b;
};
static_assert(sizeof(JamU64TwoU32Entry) == 16);

struct JamU64TwoU32ListPacket {
    u8                        pad00[32];
    JamVec<JamU64TwoU32Entry> entries;
};

struct JamCheckedU32VecPacket {
    JamVec<u32> values;
    u32         tail;
};
static_assert(offsetof(JamCheckedU32VecPacket, tail) == 24);

struct JamGuidTwoVec3FloatPacket {
    WowGuid guid;
    u8      flag;
    u8      pad11[3];
    u32     id;
    u32     a;
    u32     b;
    float   pos_x;
    float   pos_y;
    float   pos_z;
    u32     c;
    u32     d;
    u32     e;
    float   vel_x;
    float   vel_y;
    float   vel_z;
};
static_assert(offsetof(JamGuidTwoVec3FloatPacket, flag) == 16);
static_assert(offsetof(JamGuidTwoVec3FloatPacket, pos_x) == 32);
static_assert(offsetof(JamGuidTwoVec3FloatPacket, vel_z) == 64);

struct JamEntry1168 {
    WowGuid guid;
    u32     id;
    u32     len1;
    char    pad18[96];
    u32     stat0;
    u32     stat1;
    u32     stat2;
    u32     stat3;
    u32     stat4;
    u32     len2;
    char    pad90[1024];
};
static_assert(offsetof(JamEntry1168, len1) == 20);
static_assert(offsetof(JamEntry1168, stat0) == 120);
static_assert(offsetof(JamEntry1168, len2) == 140);
static_assert(sizeof(JamEntry1168) == 1168);

struct JamEntry1168ListPacket {
    u8                   pad00[32];
    u32                  id;
    u32                  pad24;
    JamVec<JamEntry1168> entries;
};
static_assert(offsetof(JamEntry1168ListPacket, entries) == 40);

struct JamGuildStr68Entry {
    u32  id;
    u32  text_len;
    char pad08[60];
};
static_assert(sizeof(JamGuildStr68Entry) == 68);

struct JamGuildStr2048Entry {
    u32  len_a;
    char pad04[1020];
    u32  len_b;
    char pad404[1020];
};
static_assert(offsetof(JamGuildStr2048Entry, len_b) == 1024);
static_assert(sizeof(JamGuildStr2048Entry) == 2048);

struct JamBattlegroundInfoPacket {
    u8                           flag0;
    u8                           pad01[7];
    u64                          id8;
    WowGuid                      guid16;
    u32                          val32;
    u32                          main_len;
    u8                           pad28[1020];
    u32                          stats[10];
    u32                          pad44C;
    JamVec<JamGuildStr68Entry>   short_list;
    JamVec<JamGuildStr2048Entry> pair_list;
    u8                           opt_a_buf[192];
    u8                           has_opt_a;
    u8                           pad541[7];
    u8                           opt_b_buf[800];
    u8                           has_opt_b;
    u8                           pad869[7];
    u32                          opt_c_val;
    u32                          pad874;
    WowGuid                      opt_c_guid1;
    WowGuid                      opt_c_guid2;
    u32                          opt_c_stats[7];
    u8                           pad8B4[4];
    u8                           has_opt_c;
    u8                           pad8B9[7];
    JamVec<u8>                   sub264_list;
    JamVec<u8>                   sub448_list;
};
static_assert(offsetof(JamBattlegroundInfoPacket, main_len) == 36);
static_assert(offsetof(JamBattlegroundInfoPacket, stats) == 1060);
static_assert(offsetof(JamBattlegroundInfoPacket, short_list) == 1104);
static_assert(offsetof(JamBattlegroundInfoPacket, pair_list) == 1128);
static_assert(offsetof(JamBattlegroundInfoPacket, has_opt_a) == 1344);
static_assert(offsetof(JamBattlegroundInfoPacket, has_opt_b) == 2152);
static_assert(offsetof(JamBattlegroundInfoPacket, opt_c_val) == 2160);
static_assert(offsetof(JamBattlegroundInfoPacket, has_opt_c) == 2232);
static_assert(offsetof(JamBattlegroundInfoPacket, sub264_list) == 2240);
static_assert(offsetof(JamBattlegroundInfoPacket, sub448_list) == 2264);

struct JamInstanceUpdatePacket {
    u8         pad00[32];
    u32        id0;
    u32        id1;
    JamVec<u8> list200_a;
    JamVec<u8> list200_b;
    JamVec<u8> list144;
    JamVec<u8> list32;
    u32        opt0;
    u8         has_opt0;
    u8         pad8D[3];
    u32        opt1;
    u8         has_opt1;
    u8         pad95[3];
    u32        opt2;
    u8         has_opt2;
    u8         pad9D[3];
    JamVec<u32> u32_a;
    JamVec<u32> u32_b;
    JamVec<u8>  bits_vec;
};
static_assert(offsetof(JamInstanceUpdatePacket, list144) == 88);
static_assert(offsetof(JamInstanceUpdatePacket, list32) == 112);
static_assert(offsetof(JamInstanceUpdatePacket, has_opt0) == 140);
static_assert(offsetof(JamInstanceUpdatePacket, has_opt1) == 148);
static_assert(offsetof(JamInstanceUpdatePacket, has_opt2) == 156);
static_assert(offsetof(JamInstanceUpdatePacket, u32_a) == 160);
static_assert(offsetof(JamInstanceUpdatePacket, u32_b) == 184);
static_assert(offsetof(JamInstanceUpdatePacket, bits_vec) == 208);

struct JamSixStringRecordPacket {
    u32  id;
    u16  kind;
    u32  len1;
    char pad0A[396];
    u32  len2;
    char pad19A[396];
    u32  len3;
    char pad32A[96];
    u32  len4;
    char pad38E[396];
    u32  len5;
    char pad51E[1596];
    u32  len6;
    char padB5E[126];
    u32  stat0;
    u32  stat1;
    u32  opt_val;
    u8   has_opt;
    u8   padBE9[3];
    u32  stat2;
    u32  stat3;
    u32  stat4;
    u8   tag;
    u8   padBFD[3];
    u32  stat5;
    u8   sub_buf[136];
    u8   has_sub;
};
static_assert(offsetof(JamSixStringRecordPacket, len1) == 6);
static_assert(offsetof(JamSixStringRecordPacket, len2) == 406);
static_assert(offsetof(JamSixStringRecordPacket, len3) == 806);
static_assert(offsetof(JamSixStringRecordPacket, len4) == 906);
static_assert(offsetof(JamSixStringRecordPacket, len5) == 1306);
static_assert(offsetof(JamSixStringRecordPacket, len6) == 2906);
static_assert(offsetof(JamSixStringRecordPacket, opt_val) == 3044);
static_assert(offsetof(JamSixStringRecordPacket, has_opt) == 3048);
static_assert(offsetof(JamSixStringRecordPacket, sub_buf) == 3072);
static_assert(offsetof(JamSixStringRecordPacket, has_sub) == 3208);

struct JamBundleCheckPacket {
    u8         tag;
    u8         pad01[3];
    u32        id;
    u8         header_buf[120];
    JamVec<u8> list16;
    JamVec<u8> list128;
    u32        stats[4];
    u8         flag;
};
static_assert(offsetof(JamBundleCheckPacket, list16) == 128);
static_assert(offsetof(JamBundleCheckPacket, list128) == 152);
static_assert(offsetof(JamBundleCheckPacket, stats) == 176);
static_assert(offsetof(JamBundleCheckPacket, flag) == 192);

struct JamCalendarStr160Entry {
    u32  id;
    u32  name_len;
    char pad08[124];
    u32  s0;
    u32  s1;
    u32  s2;
    u32  s3;
    u32  s4;
    u32  s5;
    u16  flag;
    u16  pad9E;
};
static_assert(offsetof(JamCalendarStr160Entry, s0) == 132);
static_assert(offsetof(JamCalendarStr160Entry, flag) == 156);
static_assert(sizeof(JamCalendarStr160Entry) == 160);

struct JamCalendarStr204Entry {
    u32  id;
    u32  text_len;
    char pad08[196];
};
static_assert(sizeof(JamCalendarStr204Entry) == 204);

struct JamCalendarPairGuidEntry {
    WowGuid a;
    WowGuid b;
    u64     id0;
    u64     id1;
    u64     id2;
    u32     flags;
    u32     pad3C;
};
static_assert(sizeof(JamCalendarPairGuidEntry) == 64);

struct JamCalendarStatePacket {
    u32                              val0;
    u32                              val4;
    u32                              val8;
    u32                              valC;
    JamVec<u8>                       list848;
    u32                              val40;
    u32                              val44;
    u32                              val48;
    u32                              pad34;
    JamVec<JamCalendarStr160Entry>   list160;
    u32                              val80;
    u32                              name_len;
    char                             pad58[124];
    u8                               sub_buf[132];
    u32                              val344;
    u32                              len_a;
    char                             pad160[60];
    u32                              val412;
    u32                              len_b;
    char                             pad1A4[252];
    JamVec<u8>                       list1552;
    JamVec<u8>                       list2688;
    JamVec<JamCalendarStr204Entry>   list204;
    JamVec<JamCalendarPairGuidEntry> list64;
    u32                              stats3[3];
    u32                              stats5[5];
};
static_assert(offsetof(JamCalendarStatePacket, list848) == 16);
static_assert(offsetof(JamCalendarStatePacket, list160) == 56);
static_assert(offsetof(JamCalendarStatePacket, name_len) == 84);
static_assert(offsetof(JamCalendarStatePacket, sub_buf) == 212);
static_assert(offsetof(JamCalendarStatePacket, val344) == 344);
static_assert(offsetof(JamCalendarStatePacket, len_a) == 348);
static_assert(offsetof(JamCalendarStatePacket, val412) == 412);
static_assert(offsetof(JamCalendarStatePacket, len_b) == 416);
static_assert(offsetof(JamCalendarStatePacket, list1552) == 672);
static_assert(offsetof(JamCalendarStatePacket, list2688) == 696);
static_assert(offsetof(JamCalendarStatePacket, list204) == 720);
static_assert(offsetof(JamCalendarStatePacket, list64) == 744);
static_assert(offsetof(JamCalendarStatePacket, stats3) == 768);
static_assert(offsetof(JamCalendarStatePacket, stats5) == 780);

struct JamStats15FlagEntry {
    u32 vals[15];
    u8  flag;
    u8  pad3D[3];
};
static_assert(offsetof(JamStats15FlagEntry, flag) == 60);
static_assert(sizeof(JamStats15FlagEntry) == 64);

struct JamSixStatsBlockPacket {
    u8                  pad00[32];
    JamStats15FlagEntry blocks[6];
};
static_assert(offsetof(JamSixStatsBlockPacket, blocks) == 32);

struct JamU32OptSubWidePacket {
    u8  pad00[32];
    u32 id;
    u8  present;
    u8  pad25[3];
    u8  sub_buf[64];
};
static_assert(offsetof(JamU32OptSubWidePacket, sub_buf) == 40);

struct JamTreeNodePacket {
    u32         id_a;
    u32         id_b;
    JamVec<u32> list_a;
    JamVec<u32> list_b;
    JamVec<u8>  children;
};
static_assert(offsetof(JamTreeNodePacket, list_b) == 32);
static_assert(offsetof(JamTreeNodePacket, children) == 56);
static_assert(sizeof(JamTreeNodePacket) == 80);

struct JamOptPairU32Packet {
    u32 a;
    u32 b;
    u64 id;
    u32 c;
    u32 opt0;
    u32 opt1;
    u8  has_opt;
};
static_assert(offsetof(JamOptPairU32Packet, has_opt) == 28);

struct JamTwoBoundedSubStrPacket {
    u8  buf1[8];
    u32 len1;
    u32 pad0C;
    u8  buf2[8];
    u32 len2;
};
static_assert(offsetof(JamTwoBoundedSubStrPacket, len1) == 8);
static_assert(offsetof(JamTwoBoundedSubStrPacket, len2) == 24);

struct JamRawBlob24U32Packet {
    u8   pad00[32];
    u32* buf;
};
static_assert(offsetof(JamRawBlob24U32Packet, buf) == 32);

struct JamU32Vec4StatsTagPacket {
    u32         id;
    u32         pad04;
    JamVec<u32> values;
    u32         stats[4];
    u8          tag;
};
static_assert(offsetof(JamU32Vec4StatsTagPacket, stats) == 32);
static_assert(offsetof(JamU32Vec4StatsTagPacket, tag) == 48);

struct JamChatMessageRecordPacket {
    u8      pad00[32];
    u8      flag0;
    u8      pad21[7];
    WowGuid guid1;
    WowGuid guid2;
    u32     id;
    u32     text_len;
    char    pad50[509];
    u8      flag589;
    u8      pad24E[2];
    u32     stat0;
    u32     stat1;
    u32     stat2;
    u8      flag604;
};
static_assert(offsetof(JamChatMessageRecordPacket, guid1) == 40);
static_assert(offsetof(JamChatMessageRecordPacket, text_len) == 76);
static_assert(offsetof(JamChatMessageRecordPacket, flag589) == 589);
static_assert(offsetof(JamChatMessageRecordPacket, flag604) == 604);

struct JamTwoU64GuidStr12Packet {
    u64     id0;
    u64     id1;
    WowGuid guid;
    u32     text_len;
};
static_assert(offsetof(JamTwoU64GuidStr12Packet, guid) == 16);
static_assert(offsetof(JamTwoU64GuidStr12Packet, text_len) == 32);

struct JamGuidStatsTwoStrPacket {
    WowGuid guid;
    u32     id;
    u32     len1;
    char    pad18[96];
    u32     stats[5];
    u32     len2;
};
static_assert(offsetof(JamGuidStatsTwoStrPacket, len1) == 20);
static_assert(offsetof(JamGuidStatsTwoStrPacket, stats) == 120);
static_assert(offsetof(JamGuidStatsTwoStrPacket, len2) == 140);

struct JamOpt4GuidEntry {
    WowGuid guid;
    u32     id;
    u8      tag;
    u8      pad15[3];
    u64     opt_u64;
    u8      has_u64;
    u8      pad21[7];
    u32     opt_a;
    u8      has_a;
    u8      pad2D[3];
    u32     opt_b;
    u8      has_b;
    u8      pad35[3];
    u8      opt_u8;
    u8      has_u8;
    u8      pad3A[6];
};
static_assert(offsetof(JamOpt4GuidEntry, has_u64) == 32);
static_assert(offsetof(JamOpt4GuidEntry, has_a) == 44);
static_assert(offsetof(JamOpt4GuidEntry, has_b) == 52);
static_assert(offsetof(JamOpt4GuidEntry, has_u8) == 57);
static_assert(sizeof(JamOpt4GuidEntry) == 64);

struct JamOpt4GuidListPacket {
    u8                       pad00[32];
    u32                      id;
    u32                      pad24;
    u64                      opt_id;
    u8                       has_opt;
    u8                       pad31[7];
    JamVec<JamOpt4GuidEntry> entries;
};
static_assert(offsetof(JamOpt4GuidListPacket, opt_id) == 40);
static_assert(offsetof(JamOpt4GuidListPacket, has_opt) == 48);
static_assert(offsetof(JamOpt4GuidListPacket, entries) == 56);

#pragma pack(pop)

} // namespace wow
