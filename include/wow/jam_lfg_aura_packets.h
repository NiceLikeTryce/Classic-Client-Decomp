#pragma once

#include <wow/jam_bg_roster_packets.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct JamLfgU32Array {
    u32* data;
    i32 count;
    u32 pad_0C;
    u64 capacity;
};
static_assert(sizeof(JamLfgU32Array) == 24, "JamLfgU32Array must be 24 bytes");

struct JamLfgGuidTag {
    JamPktGuid guid;
    u32 tag;
    u32 pad_14;
};
static_assert(sizeof(JamLfgGuidTag) == 24, "JamLfgGuidTag must be 24 bytes");

struct JamLfgGuidTagArray {
    JamLfgGuidTag* data;
    i32 count;
    u32 pad_0C;
    u64 capacity;
};

struct JamLfgSubEntry80 {
    u8 opaque[80];
};

struct JamLfgSubEntryArray {
    JamLfgSubEntry80* data;
    i32 count;
    u32 pad_0C;
    u64 capacity;
};

struct JamLfgItem7 {
    u32 id;
    u16 count;
    u8 flags;
    u8 pad_07;
};
static_assert(sizeof(JamLfgItem7) == 8, "JamLfgItem7 must be 8 bytes");

struct JamLfgItem6 {
    u32 id;
    u8 flagA;
    u8 flagB;
    u8 pad_06[2];
};
static_assert(sizeof(JamLfgItem6) == 8, "JamLfgItem6 must be 8 bytes");

struct JamLfgTriple {
    u32 a;
    u32 b;
    u32 c;
};
static_assert(sizeof(JamLfgTriple) == 12, "JamLfgTriple must be 12 bytes");

struct JamLfgPartyState {
    JamPktGuid partyGuid;
    u8 partyType;
    u8 pad_11[7];
    JamLfgU32Array list24;
    JamLfgU32Array list48;
    JamLfgGuidTagArray guidTags72;
    u32 field96;
    u32 field100;
    u32 field104;
    u32 field108;
    u32 field112;
    u32 pad_74;
    JamLfgU32Array list120;
    JamLfgU32Array list144;
    JamLfgSubEntryArray subEntries168;
    JamLfgItem7* optItemsA;
    i32 optItemsACount;
    u32 pad_CC;
    u64 optItemsACap;
    JamLfgItem6* optItemsB;
    i32 optItemsBCount;
    u32 pad_E4;
    u64 optItemsBCap;
    u8 hasOptSectionA;
    u8 pad_F1[7];
    u32 optField248;
    u32 optField252;
    JamLfgU32Array optList256;
    JamPktU32Pair* optPairs280;
    i32 optPairs280Count;
    u32 pad_124;
    u64 optPairs280Cap;
    JamLfgTriple* optTriples304;
    i32 optTriples304Count;
    u32 pad_13C;
    u64 optTriples304Cap;
    u8 hasOptSectionB;
    u8 pad_149[7];
};
static_assert(offsetof(JamLfgPartyState, partyType) == 16, "JamLfgPartyState::partyType offset");
static_assert(offsetof(JamLfgPartyState, list24) == 24, "JamLfgPartyState::list24 offset");
static_assert(offsetof(JamLfgPartyState, guidTags72) == 72, "JamLfgPartyState::guidTags72 offset");
static_assert(offsetof(JamLfgPartyState, field96) == 96, "JamLfgPartyState::field96 offset");
static_assert(offsetof(JamLfgPartyState, list120) == 120, "JamLfgPartyState::list120 offset");
static_assert(offsetof(JamLfgPartyState, subEntries168) == 168, "JamLfgPartyState::subEntries168 offset");
static_assert(offsetof(JamLfgPartyState, optItemsA) == 192, "JamLfgPartyState::optItemsA offset");
static_assert(offsetof(JamLfgPartyState, hasOptSectionA) == 240, "JamLfgPartyState::hasOptSectionA offset");
static_assert(offsetof(JamLfgPartyState, optField248) == 248, "JamLfgPartyState::optField248 offset");
static_assert(offsetof(JamLfgPartyState, optList256) == 256, "JamLfgPartyState::optList256 offset");
static_assert(offsetof(JamLfgPartyState, optPairs280) == 280, "JamLfgPartyState::optPairs280 offset");
static_assert(offsetof(JamLfgPartyState, optTriples304) == 304, "JamLfgPartyState::optTriples304 offset");
static_assert(offsetof(JamLfgPartyState, hasOptSectionB) == 328, "JamLfgPartyState::hasOptSectionB offset");

struct JamLfgUpdateStatus {
    u32 optVal0;
    u8 hasVal0;
    u8 pad_05[3];
    u32 optVal8;
    u8 hasVal8;
    u8 pad_0D[3];
    u32 optVec16[3];
    u8 hasVec16;
    u8 pad_1D[3];
    u8 optBool32;
    u8 hasBool32;
    u8 pad_22[2];
    u32 optVal36;
    u8 hasVal36;
    u8 pad_29[3];
    u32 optVal44;
    u8 hasVal44;
    u8 pad_31[3];
    u32 optVal52;
    u8 hasVal52;
    u8 pad_39[7];
    JamPktGuid optGuid64;
    u8 hasGuid64;
    u8 pad_51[7];
    u8 optBool88;
    u8 hasBool88;
    u8 optBool90;
    u8 hasBool90;
    u8 optBool92;
    u8 hasBool92;
    u8 optBool94;
    u8 hasBool94;
    JamLfgU32Array list96;
    JamLfgU32Array list120;
    JamPktGuid ticketGuid144;
    JamLfgU32Array list160;
    JamLfgU32Array list184;
    JamLfgU32Array list208;
    u32 optVal232;
    u8 hasVal232;
    u8 pad_ED[3];
    u32 statusField240;
    u8 flag244;
    u8 flag245;
    u8 flag246;
    u8 flag247;
};
static_assert(offsetof(JamLfgUpdateStatus, hasVal0) == 4, "JamLfgUpdateStatus::hasVal0 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasVal8) == 12, "JamLfgUpdateStatus::hasVal8 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasVec16) == 28, "JamLfgUpdateStatus::hasVec16 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasBool32) == 33, "JamLfgUpdateStatus::hasBool32 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasVal36) == 40, "JamLfgUpdateStatus::hasVal36 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasVal44) == 48, "JamLfgUpdateStatus::hasVal44 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasVal52) == 56, "JamLfgUpdateStatus::hasVal52 offset");
static_assert(offsetof(JamLfgUpdateStatus, optGuid64) == 64, "JamLfgUpdateStatus::optGuid64 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasGuid64) == 80, "JamLfgUpdateStatus::hasGuid64 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasBool88) == 89, "JamLfgUpdateStatus::hasBool88 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasBool94) == 95, "JamLfgUpdateStatus::hasBool94 offset");
static_assert(offsetof(JamLfgUpdateStatus, list96) == 96, "JamLfgUpdateStatus::list96 offset");
static_assert(offsetof(JamLfgUpdateStatus, ticketGuid144) == 144, "JamLfgUpdateStatus::ticketGuid144 offset");
static_assert(offsetof(JamLfgUpdateStatus, list208) == 208, "JamLfgUpdateStatus::list208 offset");
static_assert(offsetof(JamLfgUpdateStatus, hasVal232) == 236, "JamLfgUpdateStatus::hasVal232 offset");
static_assert(offsetof(JamLfgUpdateStatus, statusField240) == 240, "JamLfgUpdateStatus::statusField240 offset");
static_assert(offsetof(JamLfgUpdateStatus, flag247) == 247, "JamLfgUpdateStatus::flag247 offset");

int64_t __fastcall ReadJamLfgPartyState(JamLfgPartyState* out, JamPktDataStore* ds, u8 mode);
int64_t __fastcall ReadJamLfgUpdateStatus(JamLfgUpdateStatus* out, JamPktDataStore* ds);

}  // namespace wow
