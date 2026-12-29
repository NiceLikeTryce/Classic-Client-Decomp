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

#pragma pack(pop)

} // namespace wow
