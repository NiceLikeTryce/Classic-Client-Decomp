#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct JamPktDataStore {
    u8 pad_00[0x18];
    u32 size;
    u32 readPos;
};
static_assert(offsetof(JamPktDataStore, size) == 24, "JamPktDataStore::size offset");
static_assert(offsetof(JamPktDataStore, readPos) == 28, "JamPktDataStore::readPos offset");

struct JamPktGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(JamPktGuid) == 16, "JamPktGuid must be 16 bytes");

struct JamPktU32Pair {
    u32 first;
    u32 second;
};
static_assert(sizeof(JamPktU32Pair) == 8, "JamPktU32Pair must be 8 bytes");

struct JamPktU32PairArray {
    JamPktU32Pair* data;
    i32 count;
    u32 pad_0C;
    u64 capacity;
};
static_assert(sizeof(JamPktU32PairArray) == 24, "JamPktU32PairArray must be 24 bytes");

struct JamPktBattlegroundStats {
    JamPktGuid guid0;
    JamPktGuid guid1;
    JamPktGuid guid2;
    u32 field48;
    u32 field52;
    u32 field56;
    u32 field60;
    JamPktGuid guid3;
    JamPktGuid guid4;
    u32 field96;
    u32 field100;
    JamPktGuid guid5;
    JamPktGuid guid6;
    JamPktGuid guid7;
    JamPktGuid guid8;
    JamPktGuid guid9;
    JamPktGuid guid10;
    u32 stats[15];
    u32 pad_104;
    JamPktGuid guid11;
    JamPktGuid guid12;
    JamPktGuid guid13;
    u32 extraStats[6];
    u32 tailStats[3];
    u32 pad_15C;
    JamPktGuid guid14;
    u32 field368;
    u32 pad_174;
    JamPktU32PairArray listA;
    JamPktU32PairArray listB;
    u32 field424;
    u32 pad_1AC;
    u8 optBlock[240];
    u8 hasOptBlock;
    u8 pad_2A1[7];
    u32 pairTwo[2];
    JamPktU32Pair pairFour[2];
};
static_assert(offsetof(JamPktBattlegroundStats, field48) == 48, "JamPktBattlegroundStats::field48 offset");
static_assert(offsetof(JamPktBattlegroundStats, guid3) == 64, "JamPktBattlegroundStats::guid3 offset");
static_assert(offsetof(JamPktBattlegroundStats, guid5) == 104, "JamPktBattlegroundStats::guid5 offset");
static_assert(offsetof(JamPktBattlegroundStats, stats) == 200, "JamPktBattlegroundStats::stats offset");
static_assert(offsetof(JamPktBattlegroundStats, guid11) == 264, "JamPktBattlegroundStats::guid11 offset");
static_assert(offsetof(JamPktBattlegroundStats, extraStats) == 312, "JamPktBattlegroundStats::extraStats offset");
static_assert(offsetof(JamPktBattlegroundStats, tailStats) == 336, "JamPktBattlegroundStats::tailStats offset");
static_assert(offsetof(JamPktBattlegroundStats, guid14) == 352, "JamPktBattlegroundStats::guid14 offset");
static_assert(offsetof(JamPktBattlegroundStats, listA) == 376, "JamPktBattlegroundStats::listA offset");
static_assert(offsetof(JamPktBattlegroundStats, listB) == 400, "JamPktBattlegroundStats::listB offset");
static_assert(offsetof(JamPktBattlegroundStats, field424) == 424, "JamPktBattlegroundStats::field424 offset");
static_assert(offsetof(JamPktBattlegroundStats, optBlock) == 432, "JamPktBattlegroundStats::optBlock offset");
static_assert(offsetof(JamPktBattlegroundStats, hasOptBlock) == 672, "JamPktBattlegroundStats::hasOptBlock offset");
static_assert(offsetof(JamPktBattlegroundStats, pairTwo) == 680, "JamPktBattlegroundStats::pairTwo offset");
static_assert(offsetof(JamPktBattlegroundStats, pairFour) == 688, "JamPktBattlegroundStats::pairFour offset");

struct JamPktMoveSplineDir {
    i32 timeMs;
    u32 flags;
    float dirX;
    float dirY;
    float speed;
    u8 hasVelocity;
    u8 pad_15[3];
};
static_assert(offsetof(JamPktMoveSplineDir, dirX) == 8, "JamPktMoveSplineDir::dirX offset");
static_assert(offsetof(JamPktMoveSplineDir, speed) == 16, "JamPktMoveSplineDir::speed offset");
static_assert(offsetof(JamPktMoveSplineDir, hasVelocity) == 20, "JamPktMoveSplineDir::hasVelocity offset");

struct JamPktRosterEntry {
    u8 payload[120];
    u32 entryFlags;
    u32 pad_7C;
};
static_assert(sizeof(JamPktRosterEntry) == 128, "JamPktRosterEntry must be 128 bytes");

struct JamPktGuildRosterList {
    JamPktRosterEntry* entries;
    i32 entryCount;
    u32 pad_0C;
    u64 entryCap;
    JamPktU32PairArray pairs;
    u64 timestamp;
    u32 modeFlag;
    u32 pad_3C;
};
static_assert(offsetof(JamPktGuildRosterList, entryCount) == 8, "JamPktGuildRosterList::entryCount offset");
static_assert(offsetof(JamPktGuildRosterList, pairs) == 24, "JamPktGuildRosterList::pairs offset");
static_assert(offsetof(JamPktGuildRosterList, timestamp) == 48, "JamPktGuildRosterList::timestamp offset");
static_assert(offsetof(JamPktGuildRosterList, modeFlag) == 56, "JamPktGuildRosterList::modeFlag offset");

struct JamPktGroupMemberItem {
    u32 field0;
    u32 field4;
    u32 field8;
    u32 field12;
    u8 flag16;
    u8 pad_11[3];
    u32 roleBits;
};
static_assert(sizeof(JamPktGroupMemberItem) == 24, "JamPktGroupMemberItem must be 24 bytes");

struct JamPktGroupMemberFlags {
    u32 groupId;
    u32 leaderId;
    u8 flag8;
    u8 flag9;
    u8 flag10;
    u8 pad_0B[5];
    JamPktGroupMemberItem* items;
    i32 itemCount;
    u32 pad_1C;
};
static_assert(offsetof(JamPktGroupMemberFlags, flag8) == 8, "JamPktGroupMemberFlags::flag8 offset");
static_assert(offsetof(JamPktGroupMemberFlags, items) == 16, "JamPktGroupMemberFlags::items offset");
static_assert(offsetof(JamPktGroupMemberFlags, itemCount) == 24, "JamPktGroupMemberFlags::itemCount offset");

struct JamPktNameEntryList {
    char nameBuf[49];
    u8 attr49;
    u8 attr50;
    u8 attr51;
    u32 pad_34;
    u64* items;
    i32 itemCount;
    u32 pad_44;
};
static_assert(offsetof(JamPktNameEntryList, attr49) == 49, "JamPktNameEntryList::attr49 offset");
static_assert(offsetof(JamPktNameEntryList, items) == 56, "JamPktNameEntryList::items offset");
static_assert(offsetof(JamPktNameEntryList, itemCount) == 64, "JamPktNameEntryList::itemCount offset");

u8 __fastcall ReadJamBattlegroundStats(JamPktBattlegroundStats* out, JamPktDataStore* ds, u8 mode);
bool __fastcall ReadJamMoveSplineDir(JamPktMoveSplineDir* out, JamPktDataStore* ds);
u8 __fastcall ReadJamGuildRosterList(JamPktGuildRosterList* out, JamPktDataStore* ds, u8 mode);
u8 __fastcall ReadJamGroupMemberFlags(JamPktGroupMemberFlags* out, JamPktDataStore* ds);
u8 __fastcall ReadJamNameEntryList(JamPktNameEntryList* out, JamPktDataStore* ds, u8 mode);

}  // namespace wow
