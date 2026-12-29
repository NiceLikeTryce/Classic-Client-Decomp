#pragma once
// WoW Classic auto-generated Lua table-to-struct deserializers (WowClassic.exe 1.14.2).
// 100% byte-exact MSVC 14.28 (/O2 /Oi /Gy /GS- /std:c++17) with real named field structs.
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct LuaTableReadCtx {
    void* state;
};

#pragma pack(push, 1)
struct LuaTableSpec_140CB7FC0 {
    u8 itemID;
    u8 pad_0[3];
    u8 itemLevel;
    u8 pad_1[1];
    u8 itemSuffix;
    u8 pad_2[1];
    u8 battlePetSpeciesID;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140CB7FC0, itemID) == 0, "LuaTableSpec_140CB7FC0::itemID");
static_assert(offsetof(LuaTableSpec_140CB7FC0, itemLevel) == 4, "LuaTableSpec_140CB7FC0::itemLevel");
static_assert(offsetof(LuaTableSpec_140CB7FC0, itemSuffix) == 6, "LuaTableSpec_140CB7FC0::itemSuffix");
static_assert(offsetof(LuaTableSpec_140CB7FC0, battlePetSpeciesID) == 8, "LuaTableSpec_140CB7FC0::battlePetSpeciesID");
void lua_read_table_140CB7FC0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CB7FC0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140CD8600 {
    i32 offsetMonths;
    i32 monthDay;
    i32 eventIndex;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140CD8600, offsetMonths) == 0, "LuaTableSpec_140CD8600::offsetMonths");
static_assert(offsetof(LuaTableSpec_140CD8600, monthDay) == 4, "LuaTableSpec_140CD8600::monthDay");
static_assert(offsetof(LuaTableSpec_140CD8600, eventIndex) == 8, "LuaTableSpec_140CD8600::eventIndex");
void lua_read_table_140CD8600(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CD8600* out);

#pragma pack(push, 1)
struct LuaTableSpec_140CD9660 {
    i32 optionIndex;
    u8 pad_0[4];
    u8 statusString;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140CD9660, optionIndex) == 0, "LuaTableSpec_140CD9660::optionIndex");
static_assert(offsetof(LuaTableSpec_140CD9660, statusString) == 8, "LuaTableSpec_140CD9660::statusString");
void lua_read_table_140CD9660(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CD9660* out);

#pragma pack(push, 1)
struct LuaTableSpec_140CD9A80 {
    u8 displayString;
    u8 pad_0[39];
    u8 eventType;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140CD9A80, displayString) == 0, "LuaTableSpec_140CD9A80::displayString");
static_assert(offsetof(LuaTableSpec_140CD9A80, eventType) == 40, "LuaTableSpec_140CD9A80::eventType");
void lua_read_table_140CD9A80(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CD9A80* out);

#pragma pack(push, 1)
struct LuaTableSpec_140CDA150 {
    i32 minLevel;
    i32 maxLevel;
    u8 rank;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140CDA150, minLevel) == 0, "LuaTableSpec_140CDA150::minLevel");
static_assert(offsetof(LuaTableSpec_140CDA150, maxLevel) == 4, "LuaTableSpec_140CDA150::maxLevel");
static_assert(offsetof(LuaTableSpec_140CDA150, rank) == 8, "LuaTableSpec_140CDA150::rank");
void lua_read_table_140CDA150(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CDA150* out);

#pragma pack(push, 1)
struct LuaTableSpec_140CDA6D0 {
    i32 month;
    i32 year;
    u8 numDays;
    u8 pad_0[3];
    i32 firstWeekday;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140CDA6D0, month) == 0, "LuaTableSpec_140CDA6D0::month");
static_assert(offsetof(LuaTableSpec_140CDA6D0, year) == 4, "LuaTableSpec_140CDA6D0::year");
static_assert(offsetof(LuaTableSpec_140CDA6D0, numDays) == 8, "LuaTableSpec_140CDA6D0::numDays");
static_assert(offsetof(LuaTableSpec_140CDA6D0, firstWeekday) == 12, "LuaTableSpec_140CDA6D0::firstWeekday");
void lua_read_table_140CDA6D0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140CDA6D0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140D10580 {
    i32 boostType;
    i32 icon;
    i32 level;
    i32 expansion;
    u8 tooltipTitle;
    u8 pad_0[39];
    u8 tooltipDescription;
    u8 pad_1[39];
    u8 flowTitle;
    u8 pad_2[39];
    u8 flags;
    u8 pad_3[3];
    i32 professionLevel;
    u8 popupInfo;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140D10580, boostType) == 0, "LuaTableSpec_140D10580::boostType");
static_assert(offsetof(LuaTableSpec_140D10580, icon) == 4, "LuaTableSpec_140D10580::icon");
static_assert(offsetof(LuaTableSpec_140D10580, level) == 8, "LuaTableSpec_140D10580::level");
static_assert(offsetof(LuaTableSpec_140D10580, expansion) == 12, "LuaTableSpec_140D10580::expansion");
static_assert(offsetof(LuaTableSpec_140D10580, tooltipTitle) == 16, "LuaTableSpec_140D10580::tooltipTitle");
static_assert(offsetof(LuaTableSpec_140D10580, tooltipDescription) == 56, "LuaTableSpec_140D10580::tooltipDescription");
static_assert(offsetof(LuaTableSpec_140D10580, flowTitle) == 96, "LuaTableSpec_140D10580::flowTitle");
static_assert(offsetof(LuaTableSpec_140D10580, flags) == 136, "LuaTableSpec_140D10580::flags");
static_assert(offsetof(LuaTableSpec_140D10580, professionLevel) == 140, "LuaTableSpec_140D10580::professionLevel");
static_assert(offsetof(LuaTableSpec_140D10580, popupInfo) == 144, "LuaTableSpec_140D10580::popupInfo");
void lua_read_table_140D10580(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D10580* out);

#pragma pack(push, 1)
struct LuaTableSpec_140D10B40 {
    u8 title;
    u8 pad_0[39];
    u8 description;
    u8 pad_1[39];
    u8 textureKitPrefix;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140D10B40, title) == 0, "LuaTableSpec_140D10B40::title");
static_assert(offsetof(LuaTableSpec_140D10B40, description) == 40, "LuaTableSpec_140D10B40::description");
static_assert(offsetof(LuaTableSpec_140D10B40, textureKitPrefix) == 80, "LuaTableSpec_140D10B40::textureKitPrefix");
void lua_read_table_140D10B40(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D10B40* out);

#pragma pack(push, 1)
struct LuaTableSpec_140D5C710 {
    i32 memberId;
    u8 pad_0[4];
    u8 name;
    u8 pad_1[39];
    i32 priority;
    u8 status;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140D5C710, memberId) == 0, "LuaTableSpec_140D5C710::memberId");
static_assert(offsetof(LuaTableSpec_140D5C710, name) == 8, "LuaTableSpec_140D5C710::name");
static_assert(offsetof(LuaTableSpec_140D5C710, priority) == 48, "LuaTableSpec_140D5C710::priority");
static_assert(offsetof(LuaTableSpec_140D5C710, status) == 52, "LuaTableSpec_140D5C710::status");
void lua_read_table_140D5C710(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D5C710* out);

#pragma pack(push, 1)
struct LuaTableSpec_140D5CAE0 {
    i32 maximumNumberOfStreams;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140D5CAE0, maximumNumberOfStreams) == 0, "LuaTableSpec_140D5CAE0::maximumNumberOfStreams");
void lua_read_table_140D5CAE0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D5CAE0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140D5DBE0 {
    u8 oldestMessageId;
    u8 pad_0[15];
    u8 newestMessageId;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140D5DBE0, oldestMessageId) == 0, "LuaTableSpec_140D5DBE0::oldestMessageId");
static_assert(offsetof(LuaTableSpec_140D5DBE0, newestMessageId) == 16, "LuaTableSpec_140D5DBE0::newestMessageId");
void lua_read_table_140D5DBE0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D5DBE0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140D5F410 {
    i32 roleId;
    u8 pad_0[4];
    u8 name;
    u8 pad_1[39];
    u8 required;
    u8 unique;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140D5F410, roleId) == 0, "LuaTableSpec_140D5F410::roleId");
static_assert(offsetof(LuaTableSpec_140D5F410, name) == 8, "LuaTableSpec_140D5F410::name");
static_assert(offsetof(LuaTableSpec_140D5F410, required) == 48, "LuaTableSpec_140D5F410::required");
static_assert(offsetof(LuaTableSpec_140D5F410, unique) == 49, "LuaTableSpec_140D5F410::unique");
void lua_read_table_140D5F410(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140D5F410* out);

#pragma pack(push, 1)
struct LuaTableSpec_140DA30A0 {
    u8 originalName;
    u8 pad_0[39];
    u8 newName;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140DA30A0, originalName) == 0, "LuaTableSpec_140DA30A0::originalName");
static_assert(offsetof(LuaTableSpec_140DA30A0, newName) == 40, "LuaTableSpec_140DA30A0::newName");
void lua_read_table_140DA30A0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA30A0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140DA31A0 {
    u8 unitToken;
    u8 pad_0[39];
    u8 name;
    u8 pad_1[39];
    u8 faction;
    u8 pad_2[3];
    u8 specialization;
    u8 pad_3[3];
    u8 damageDone;
    u8 pad_4[3];
    u8 damageTaken;
    u8 pad_5[3];
    u8 healingDone;
    u8 pad_6[3];
    u8 healingTaken;
    u8 pad_7[3];
    u8 kills;
    u8 pad_8[3];
    u8 deaths;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140DA31A0, unitToken) == 0, "LuaTableSpec_140DA31A0::unitToken");
static_assert(offsetof(LuaTableSpec_140DA31A0, name) == 40, "LuaTableSpec_140DA31A0::name");
static_assert(offsetof(LuaTableSpec_140DA31A0, faction) == 80, "LuaTableSpec_140DA31A0::faction");
static_assert(offsetof(LuaTableSpec_140DA31A0, specialization) == 84, "LuaTableSpec_140DA31A0::specialization");
static_assert(offsetof(LuaTableSpec_140DA31A0, damageDone) == 88, "LuaTableSpec_140DA31A0::damageDone");
static_assert(offsetof(LuaTableSpec_140DA31A0, damageTaken) == 92, "LuaTableSpec_140DA31A0::damageTaken");
static_assert(offsetof(LuaTableSpec_140DA31A0, healingDone) == 96, "LuaTableSpec_140DA31A0::healingDone");
static_assert(offsetof(LuaTableSpec_140DA31A0, healingTaken) == 100, "LuaTableSpec_140DA31A0::healingTaken");
static_assert(offsetof(LuaTableSpec_140DA31A0, kills) == 104, "LuaTableSpec_140DA31A0::kills");
static_assert(offsetof(LuaTableSpec_140DA31A0, deaths) == 108, "LuaTableSpec_140DA31A0::deaths");
void lua_read_table_140DA31A0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA31A0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140DA3690 {
    u8 name;
    u8 pad_0[39];
    u8 score;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140DA3690, name) == 0, "LuaTableSpec_140DA3690::name");
static_assert(offsetof(LuaTableSpec_140DA3690, score) == 40, "LuaTableSpec_140DA3690::score");
void lua_read_table_140DA3690(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA3690* out);

#pragma pack(push, 1)
struct LuaTableSpec_140DA3790 {
    u8 playerName;
    u8 pad_0[39];
    u8 teamName;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140DA3790, playerName) == 0, "LuaTableSpec_140DA3790::playerName");
static_assert(offsetof(LuaTableSpec_140DA3790, teamName) == 40, "LuaTableSpec_140DA3790::teamName");
void lua_read_table_140DA3790(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA3790* out);

#pragma pack(push, 1)
struct LuaTableSpec_140DA3890 {
    u8 healthMax;
    u8 pad_0[3];
    u8 health;
    u8 pad_1[3];
    u8 absorbTotal;
    u8 pad_2[3];
    u8 isDeadOrGhost;
    u8 isFeignDeath;
    u8 pad_3[2];
    u8 powerTypeToken;
    u8 pad_4[39];
    u8 power;
    u8 pad_5[3];
    u8 powerMax;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140DA3890, healthMax) == 0, "LuaTableSpec_140DA3890::healthMax");
static_assert(offsetof(LuaTableSpec_140DA3890, health) == 4, "LuaTableSpec_140DA3890::health");
static_assert(offsetof(LuaTableSpec_140DA3890, absorbTotal) == 8, "LuaTableSpec_140DA3890::absorbTotal");
static_assert(offsetof(LuaTableSpec_140DA3890, isDeadOrGhost) == 12, "LuaTableSpec_140DA3890::isDeadOrGhost");
static_assert(offsetof(LuaTableSpec_140DA3890, isFeignDeath) == 13, "LuaTableSpec_140DA3890::isFeignDeath");
static_assert(offsetof(LuaTableSpec_140DA3890, powerTypeToken) == 16, "LuaTableSpec_140DA3890::powerTypeToken");
static_assert(offsetof(LuaTableSpec_140DA3890, power) == 56, "LuaTableSpec_140DA3890::power");
static_assert(offsetof(LuaTableSpec_140DA3890, powerMax) == 60, "LuaTableSpec_140DA3890::powerMax");
void lua_read_table_140DA3890(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA3890* out);

#pragma pack(push, 1)
struct LuaTableSpec_140DA3C60 {
    u8 originalName;
    u8 pad_0[39];
    u8 overrideName;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140DA3C60, originalName) == 0, "LuaTableSpec_140DA3C60::originalName");
static_assert(offsetof(LuaTableSpec_140DA3C60, overrideName) == 40, "LuaTableSpec_140DA3C60::overrideName");
void lua_read_table_140DA3C60(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DA3C60* out);

#pragma pack(push, 1)
struct LuaTableSpec_140DF9340 {
    u8 className;
    u8 pad_0[39];
    u8 classFile;
    u8 pad_1[39];
    u8 classID;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140DF9340, className) == 0, "LuaTableSpec_140DF9340::className");
static_assert(offsetof(LuaTableSpec_140DF9340, classFile) == 40, "LuaTableSpec_140DF9340::classFile");
static_assert(offsetof(LuaTableSpec_140DF9340, classID) == 80, "LuaTableSpec_140DF9340::classID");
void lua_read_table_140DF9340(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DF9340* out);

#pragma pack(push, 1)
struct LuaTableSpec_140DF9710 {
    u8 raceName;
    u8 pad_0[39];
    u8 clientFileString;
    u8 pad_1[39];
    u8 raceID;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140DF9710, raceName) == 0, "LuaTableSpec_140DF9710::raceName");
static_assert(offsetof(LuaTableSpec_140DF9710, clientFileString) == 40, "LuaTableSpec_140DF9710::clientFileString");
static_assert(offsetof(LuaTableSpec_140DF9710, raceID) == 80, "LuaTableSpec_140DF9710::raceID");
void lua_read_table_140DF9710(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140DF9710* out);

#pragma pack(push, 1)
struct LuaTableSpec_140E086E0 {
    u8 name;
    u8 pad_0[39];
    u8 description;
    u8 pad_1[39];
    u8 icon;
    u8 pad_2[3];
    u8 quality;
    u8 pad_3[3];
    u8 displayAmount;
    u8 pad_4[3];
    u8 actualAmount;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140E086E0, name) == 0, "LuaTableSpec_140E086E0::name");
static_assert(offsetof(LuaTableSpec_140E086E0, description) == 40, "LuaTableSpec_140E086E0::description");
static_assert(offsetof(LuaTableSpec_140E086E0, icon) == 80, "LuaTableSpec_140E086E0::icon");
static_assert(offsetof(LuaTableSpec_140E086E0, quality) == 84, "LuaTableSpec_140E086E0::quality");
static_assert(offsetof(LuaTableSpec_140E086E0, displayAmount) == 88, "LuaTableSpec_140E086E0::displayAmount");
static_assert(offsetof(LuaTableSpec_140E086E0, actualAmount) == 92, "LuaTableSpec_140E086E0::actualAmount");
void lua_read_table_140E086E0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E086E0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140E188F0 {
    u8 name;
    u8 pad_0[39];
    u8 optionType;
    u8 pad_1[3];
    u8 id;
    u8 pad_2[3];
    u8 canUse;
    u8 isLimited;
    u8 pad_3[2];
    u8 priority;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140E188F0, name) == 0, "LuaTableSpec_140E188F0::name");
static_assert(offsetof(LuaTableSpec_140E188F0, optionType) == 40, "LuaTableSpec_140E188F0::optionType");
static_assert(offsetof(LuaTableSpec_140E188F0, id) == 44, "LuaTableSpec_140E188F0::id");
static_assert(offsetof(LuaTableSpec_140E188F0, canUse) == 48, "LuaTableSpec_140E188F0::canUse");
static_assert(offsetof(LuaTableSpec_140E188F0, isLimited) == 49, "LuaTableSpec_140E188F0::isLimited");
static_assert(offsetof(LuaTableSpec_140E188F0, priority) == 52, "LuaTableSpec_140E188F0::priority");
void lua_read_table_140E188F0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E188F0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140E25A90 {
    i32 spellID;
    u8 pad_0[4];
    u8 spellTypes;
    u8 pad_1[23];
    u8 cooldownRemaining;
    u8 pad_2[3];
    u8 cooldownDuration;
    u8 pad_3[3];
    u8 readyStatus;
    u8 pad_4[3];
    u8 wrongType;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140E25A90, spellID) == 0, "LuaTableSpec_140E25A90::spellID");
static_assert(offsetof(LuaTableSpec_140E25A90, spellTypes) == 8, "LuaTableSpec_140E25A90::spellTypes");
static_assert(offsetof(LuaTableSpec_140E25A90, cooldownRemaining) == 32, "LuaTableSpec_140E25A90::cooldownRemaining");
static_assert(offsetof(LuaTableSpec_140E25A90, cooldownDuration) == 36, "LuaTableSpec_140E25A90::cooldownDuration");
static_assert(offsetof(LuaTableSpec_140E25A90, readyStatus) == 40, "LuaTableSpec_140E25A90::readyStatus");
static_assert(offsetof(LuaTableSpec_140E25A90, wrongType) == 44, "LuaTableSpec_140E25A90::wrongType");
void lua_read_table_140E25A90(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E25A90* out);

#pragma pack(push, 1)
struct LuaTableSpec_140E25DA0 {
    u8 inCombat;
    u8 canMelee;
    u8 canRanged;
    u8 pad_0[5];
    u8 castableTypes;
    u8 pad_1[23];
    u8 combatState;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140E25DA0, inCombat) == 0, "LuaTableSpec_140E25DA0::inCombat");
static_assert(offsetof(LuaTableSpec_140E25DA0, canMelee) == 1, "LuaTableSpec_140E25DA0::canMelee");
static_assert(offsetof(LuaTableSpec_140E25DA0, canRanged) == 2, "LuaTableSpec_140E25DA0::canRanged");
static_assert(offsetof(LuaTableSpec_140E25DA0, castableTypes) == 8, "LuaTableSpec_140E25DA0::castableTypes");
static_assert(offsetof(LuaTableSpec_140E25DA0, combatState) == 32, "LuaTableSpec_140E25DA0::combatState");
void lua_read_table_140E25DA0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E25DA0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140E43BF0 {
    u8 fogOfWarID;
    u8 pad_0[3];
    u8 backgroundAtlas;
    u8 pad_1[3];
    u8 maskAtlas;
    u8 pad_2[3];
    u8 maskScalar;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140E43BF0, fogOfWarID) == 0, "LuaTableSpec_140E43BF0::fogOfWarID");
static_assert(offsetof(LuaTableSpec_140E43BF0, backgroundAtlas) == 4, "LuaTableSpec_140E43BF0::backgroundAtlas");
static_assert(offsetof(LuaTableSpec_140E43BF0, maskAtlas) == 8, "LuaTableSpec_140E43BF0::maskAtlas");
static_assert(offsetof(LuaTableSpec_140E43BF0, maskScalar) == 12, "LuaTableSpec_140E43BF0::maskScalar");
void lua_read_table_140E43BF0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E43BF0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140E4B9C0 {
    u8 connected;
    u8 pad_0[7];
    u8 name;
    u8 pad_1[39];
    u8 className;
    u8 pad_2[47];
    u8 area;
    u8 pad_3[47];
    u8 notes;
    u8 pad_4[47];
    u8 guid;
    u8 pad_5[15];
    u8 level;
    u8 pad_6[3];
    u8 dnd;
    u8 afk;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140E4B9C0, connected) == 0, "LuaTableSpec_140E4B9C0::connected");
static_assert(offsetof(LuaTableSpec_140E4B9C0, name) == 8, "LuaTableSpec_140E4B9C0::name");
static_assert(offsetof(LuaTableSpec_140E4B9C0, className) == 48, "LuaTableSpec_140E4B9C0::className");
static_assert(offsetof(LuaTableSpec_140E4B9C0, area) == 96, "LuaTableSpec_140E4B9C0::area");
static_assert(offsetof(LuaTableSpec_140E4B9C0, notes) == 144, "LuaTableSpec_140E4B9C0::notes");
static_assert(offsetof(LuaTableSpec_140E4B9C0, guid) == 192, "LuaTableSpec_140E4B9C0::guid");
static_assert(offsetof(LuaTableSpec_140E4B9C0, level) == 208, "LuaTableSpec_140E4B9C0::level");
static_assert(offsetof(LuaTableSpec_140E4B9C0, dnd) == 212, "LuaTableSpec_140E4B9C0::dnd");
static_assert(offsetof(LuaTableSpec_140E4B9C0, afk) == 213, "LuaTableSpec_140E4B9C0::afk");
void lua_read_table_140E4B9C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E4B9C0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140E4BE30 {
    u8 fullName;
    u8 pad_0[39];
    u8 fullGuildName;
    u8 pad_1[39];
    u8 level;
    u8 pad_2[7];
    u8 raceStr;
    u8 pad_3[39];
    u8 classStr;
    u8 pad_4[39];
    u8 area;
    u8 pad_5[39];
    u8 filename;
    u8 pad_6[47];
    u8 gender;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140E4BE30, fullName) == 0, "LuaTableSpec_140E4BE30::fullName");
static_assert(offsetof(LuaTableSpec_140E4BE30, fullGuildName) == 40, "LuaTableSpec_140E4BE30::fullGuildName");
static_assert(offsetof(LuaTableSpec_140E4BE30, level) == 80, "LuaTableSpec_140E4BE30::level");
static_assert(offsetof(LuaTableSpec_140E4BE30, raceStr) == 88, "LuaTableSpec_140E4BE30::raceStr");
static_assert(offsetof(LuaTableSpec_140E4BE30, classStr) == 128, "LuaTableSpec_140E4BE30::classStr");
static_assert(offsetof(LuaTableSpec_140E4BE30, area) == 168, "LuaTableSpec_140E4BE30::area");
static_assert(offsetof(LuaTableSpec_140E4BE30, filename) == 208, "LuaTableSpec_140E4BE30::filename");
static_assert(offsetof(LuaTableSpec_140E4BE30, gender) == 256, "LuaTableSpec_140E4BE30::gender");
void lua_read_table_140E4BE30(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E4BE30* out);

#pragma pack(push, 1)
struct LuaTableSpec_140E674F0 {
    i32 rawIndex;
    u8 pad_0[4];
    u8 axis;
    u8 pad_1[47];
    u8 comment;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140E674F0, rawIndex) == 0, "LuaTableSpec_140E674F0::rawIndex");
static_assert(offsetof(LuaTableSpec_140E674F0, axis) == 8, "LuaTableSpec_140E674F0::axis");
static_assert(offsetof(LuaTableSpec_140E674F0, comment) == 56, "LuaTableSpec_140E674F0::comment");
void lua_read_table_140E674F0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140E674F0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140EB20F0 {
    u8 name;
    u8 pad_0[39];
    u8 iconID;
    u8 pad_1[7];
    u8 link;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140EB20F0, name) == 0, "LuaTableSpec_140EB20F0::name");
static_assert(offsetof(LuaTableSpec_140EB20F0, iconID) == 40, "LuaTableSpec_140EB20F0::iconID");
static_assert(offsetof(LuaTableSpec_140EB20F0, link) == 48, "LuaTableSpec_140EB20F0::link");
void lua_read_table_140EB20F0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EB20F0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140EBDC10 {
    u8 enUS;
    u8 koKR;
    u8 frFR;
    u8 deDE;
    u8 zhCN;
    u8 zhTW;
    u8 esES;
    u8 esMX;
    u8 ruRU;
    u8 ptBR;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140EBDC10, enUS) == 0, "LuaTableSpec_140EBDC10::enUS");
static_assert(offsetof(LuaTableSpec_140EBDC10, koKR) == 1, "LuaTableSpec_140EBDC10::koKR");
static_assert(offsetof(LuaTableSpec_140EBDC10, frFR) == 2, "LuaTableSpec_140EBDC10::frFR");
static_assert(offsetof(LuaTableSpec_140EBDC10, deDE) == 3, "LuaTableSpec_140EBDC10::deDE");
static_assert(offsetof(LuaTableSpec_140EBDC10, zhCN) == 4, "LuaTableSpec_140EBDC10::zhCN");
static_assert(offsetof(LuaTableSpec_140EBDC10, zhTW) == 5, "LuaTableSpec_140EBDC10::zhTW");
static_assert(offsetof(LuaTableSpec_140EBDC10, esES) == 6, "LuaTableSpec_140EBDC10::esES");
static_assert(offsetof(LuaTableSpec_140EBDC10, esMX) == 7, "LuaTableSpec_140EBDC10::esMX");
static_assert(offsetof(LuaTableSpec_140EBDC10, ruRU) == 8, "LuaTableSpec_140EBDC10::ruRU");
static_assert(offsetof(LuaTableSpec_140EBDC10, ptBR) == 9, "LuaTableSpec_140EBDC10::ptBR");
void lua_read_table_140EBDC10(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EBDC10* out);

#pragma pack(push, 1)
struct LuaTableSpec_140EDDE60 {
    u8 fileDataID;
    u8 pad_0[3];
    u8 atlasID;
    u8 pad_1[3];
    u8 texturePercentageX;
    u8 pad_2[3];
    u8 texturePercentageY;
    u8 pad_3[3];
    u8 textureX;
    u8 pad_4[3];
    u8 textureY;
    u8 pad_5[3];
    u8 scrollChildX;
    u8 pad_6[3];
    u8 scrollChildY;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140EDDE60, fileDataID) == 0, "LuaTableSpec_140EDDE60::fileDataID");
static_assert(offsetof(LuaTableSpec_140EDDE60, atlasID) == 4, "LuaTableSpec_140EDDE60::atlasID");
static_assert(offsetof(LuaTableSpec_140EDDE60, texturePercentageX) == 8, "LuaTableSpec_140EDDE60::texturePercentageX");
static_assert(offsetof(LuaTableSpec_140EDDE60, texturePercentageY) == 12, "LuaTableSpec_140EDDE60::texturePercentageY");
static_assert(offsetof(LuaTableSpec_140EDDE60, textureX) == 16, "LuaTableSpec_140EDDE60::textureX");
static_assert(offsetof(LuaTableSpec_140EDDE60, textureY) == 20, "LuaTableSpec_140EDDE60::textureY");
static_assert(offsetof(LuaTableSpec_140EDDE60, scrollChildX) == 24, "LuaTableSpec_140EDDE60::scrollChildX");
static_assert(offsetof(LuaTableSpec_140EDDE60, scrollChildY) == 28, "LuaTableSpec_140EDDE60::scrollChildY");
void lua_read_table_140EDDE60(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EDDE60* out);

#pragma pack(push, 1)
struct LuaTableSpec_140EDE1C0 {
    i32 layerWidth;
    i32 layerHeight;
    i32 tileWidth;
    i32 tileHeight;
    u8 minScale;
    u8 pad_0[3];
    u8 maxScale;
    u8 pad_1[3];
    i32 additionalZoomSteps;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140EDE1C0, layerWidth) == 0, "LuaTableSpec_140EDE1C0::layerWidth");
static_assert(offsetof(LuaTableSpec_140EDE1C0, layerHeight) == 4, "LuaTableSpec_140EDE1C0::layerHeight");
static_assert(offsetof(LuaTableSpec_140EDE1C0, tileWidth) == 8, "LuaTableSpec_140EDE1C0::tileWidth");
static_assert(offsetof(LuaTableSpec_140EDE1C0, tileHeight) == 12, "LuaTableSpec_140EDE1C0::tileHeight");
static_assert(offsetof(LuaTableSpec_140EDE1C0, minScale) == 16, "LuaTableSpec_140EDE1C0::minScale");
static_assert(offsetof(LuaTableSpec_140EDE1C0, maxScale) == 20, "LuaTableSpec_140EDE1C0::maxScale");
static_assert(offsetof(LuaTableSpec_140EDE1C0, additionalZoomSteps) == 24, "LuaTableSpec_140EDE1C0::additionalZoomSteps");
void lua_read_table_140EDE1C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EDE1C0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140EEE170 {
    u8 top;
    u8 pad_0[3];
    u8 bottom;
    u8 pad_1[3];
    u8 left;
    u8 pad_2[3];
    u8 right;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140EEE170, top) == 0, "LuaTableSpec_140EEE170::top");
static_assert(offsetof(LuaTableSpec_140EEE170, bottom) == 4, "LuaTableSpec_140EEE170::bottom");
static_assert(offsetof(LuaTableSpec_140EEE170, left) == 8, "LuaTableSpec_140EEE170::left");
static_assert(offsetof(LuaTableSpec_140EEE170, right) == 12, "LuaTableSpec_140EEE170::right");
void lua_read_table_140EEE170(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140EEE170* out);

#pragma pack(push, 1)
struct LuaTableSpec_140F1B010 {
    u8 id;
    u8 pad_0[3];
    u8 quantity;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140F1B010, id) == 0, "LuaTableSpec_140F1B010::id");
static_assert(offsetof(LuaTableSpec_140F1B010, quantity) == 4, "LuaTableSpec_140F1B010::quantity");
void lua_read_table_140F1B010(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F1B010* out);

#pragma pack(push, 1)
struct LuaTableSpec_140F1B3C0 {
    i32 honor;
    i32 experience;
    u8 itemRewards;
    u8 pad_0[31];
    u8 currencyRewards;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140F1B3C0, honor) == 0, "LuaTableSpec_140F1B3C0::honor");
static_assert(offsetof(LuaTableSpec_140F1B3C0, experience) == 4, "LuaTableSpec_140F1B3C0::experience");
static_assert(offsetof(LuaTableSpec_140F1B3C0, itemRewards) == 8, "LuaTableSpec_140F1B3C0::itemRewards");
static_assert(offsetof(LuaTableSpec_140F1B3C0, currencyRewards) == 40, "LuaTableSpec_140F1B3C0::currencyRewards");
void lua_read_table_140F1B3C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F1B3C0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140F1C900 {
    u8 canQueue;
    u8 pad_0[3];
    i32 bgID;
    u8 hasRandomWinToday;
    u8 pad_1[3];
    i32 minLevel;
    i32 maxLevel;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140F1C900, canQueue) == 0, "LuaTableSpec_140F1C900::canQueue");
static_assert(offsetof(LuaTableSpec_140F1C900, bgID) == 4, "LuaTableSpec_140F1C900::bgID");
static_assert(offsetof(LuaTableSpec_140F1C900, hasRandomWinToday) == 8, "LuaTableSpec_140F1C900::hasRandomWinToday");
static_assert(offsetof(LuaTableSpec_140F1C900, minLevel) == 12, "LuaTableSpec_140F1C900::minLevel");
static_assert(offsetof(LuaTableSpec_140F1C900, maxLevel) == 16, "LuaTableSpec_140F1C900::maxLevel");
void lua_read_table_140F1C900(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F1C900* out);

#pragma pack(push, 1)
struct LuaTableSpec_140F25130 {
    u8 questID;
    u8 pad_0[3];
    u8 x;
    u8 pad_1[3];
    u8 y;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140F25130, questID) == 0, "LuaTableSpec_140F25130::questID");
static_assert(offsetof(LuaTableSpec_140F25130, x) == 4, "LuaTableSpec_140F25130::x");
static_assert(offsetof(LuaTableSpec_140F25130, y) == 8, "LuaTableSpec_140F25130::y");
void lua_read_table_140F25130(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F25130* out);

#pragma pack(push, 1)
struct LuaTableSpec_140F2E210 {
    u8 name;
    u8 pad_0[39];
    u8 guid;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140F2E210, name) == 0, "LuaTableSpec_140F2E210::name");
static_assert(offsetof(LuaTableSpec_140F2E210, guid) == 40, "LuaTableSpec_140F2E210::guid");
void lua_read_table_140F2E210(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F2E210* out);

#pragma pack(push, 1)
struct LuaTableSpec_140F47FF0 {
    u8 TOASTS_DISABLED;
    u8 pad_0[3];
    u8 TOAST_DURATION;
    u8 pad_1[3];
    u8 DELAY_DURATION;
    u8 pad_2[3];
    u8 QUEUE_MULTIPLIER;
    u8 pad_3[3];
    u8 PLAYER_MULTIPLIER;
    u8 pad_4[3];
    u8 PLAYER_FRIEND_VALUE;
    u8 pad_5[3];
    u8 PLAYER_GUILD_VALUE;
    u8 pad_6[3];
    u8 THROTTLE_INITIAL_THRESHOLD;
    u8 pad_7[3];
    u8 THROTTLE_DECAY_TIME;
    u8 pad_8[3];
    u8 THROTTLE_PRIORITY_SPIKE;
    u8 pad_9[3];
    u8 THROTTLE_MIN_THRESHOLD;
    u8 pad_10[3];
    u8 THROTTLE_PVP_PRIORITY_NORMAL;
    u8 pad_11[3];
    u8 THROTTLE_PVP_PRIORITY_LOW;
    u8 pad_12[3];
    u8 THROTTLE_PVP_HONOR_THRESHOLD;
    u8 pad_13[3];
    u8 THROTTLE_LFGLIST_PRIORITY_DEFAULT;
    u8 pad_14[3];
    u8 THROTTLE_LFGLIST_PRIORITY_ABOVE;
    u8 pad_15[3];
    u8 THROTTLE_LFGLIST_PRIORITY_BELOW;
    u8 pad_16[3];
    u8 THROTTLE_LFGLIST_ILVL_SCALING_ABOVE;
    u8 pad_17[3];
    u8 THROTTLE_LFGLIST_ILVL_SCALING_BELOW;
    u8 pad_18[3];
    u8 THROTTLE_RF_PRIORITY_ABOVE;
    u8 pad_19[3];
    u8 THROTTLE_RF_ILVL_SCALING_ABOVE;
    u8 pad_20[3];
    u8 THROTTLE_DF_MAX_ITEM_LEVEL;
    u8 pad_21[3];
    u8 THROTTLE_DF_BEST_PRIORITY;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140F47FF0, TOASTS_DISABLED) == 0, "LuaTableSpec_140F47FF0::TOASTS_DISABLED");
static_assert(offsetof(LuaTableSpec_140F47FF0, TOAST_DURATION) == 4, "LuaTableSpec_140F47FF0::TOAST_DURATION");
static_assert(offsetof(LuaTableSpec_140F47FF0, DELAY_DURATION) == 8, "LuaTableSpec_140F47FF0::DELAY_DURATION");
static_assert(offsetof(LuaTableSpec_140F47FF0, QUEUE_MULTIPLIER) == 12, "LuaTableSpec_140F47FF0::QUEUE_MULTIPLIER");
static_assert(offsetof(LuaTableSpec_140F47FF0, PLAYER_MULTIPLIER) == 16, "LuaTableSpec_140F47FF0::PLAYER_MULTIPLIER");
static_assert(offsetof(LuaTableSpec_140F47FF0, PLAYER_FRIEND_VALUE) == 20, "LuaTableSpec_140F47FF0::PLAYER_FRIEND_VALUE");
static_assert(offsetof(LuaTableSpec_140F47FF0, PLAYER_GUILD_VALUE) == 24, "LuaTableSpec_140F47FF0::PLAYER_GUILD_VALUE");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_INITIAL_THRESHOLD) == 28, "LuaTableSpec_140F47FF0::THROTTLE_INITIAL_THRESHOLD");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_DECAY_TIME) == 32, "LuaTableSpec_140F47FF0::THROTTLE_DECAY_TIME");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_PRIORITY_SPIKE) == 36, "LuaTableSpec_140F47FF0::THROTTLE_PRIORITY_SPIKE");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_MIN_THRESHOLD) == 40, "LuaTableSpec_140F47FF0::THROTTLE_MIN_THRESHOLD");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_PVP_PRIORITY_NORMAL) == 44, "LuaTableSpec_140F47FF0::THROTTLE_PVP_PRIORITY_NORMAL");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_PVP_PRIORITY_LOW) == 48, "LuaTableSpec_140F47FF0::THROTTLE_PVP_PRIORITY_LOW");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_PVP_HONOR_THRESHOLD) == 52, "LuaTableSpec_140F47FF0::THROTTLE_PVP_HONOR_THRESHOLD");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_LFGLIST_PRIORITY_DEFAULT) == 56, "LuaTableSpec_140F47FF0::THROTTLE_LFGLIST_PRIORITY_DEFAULT");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_LFGLIST_PRIORITY_ABOVE) == 60, "LuaTableSpec_140F47FF0::THROTTLE_LFGLIST_PRIORITY_ABOVE");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_LFGLIST_PRIORITY_BELOW) == 64, "LuaTableSpec_140F47FF0::THROTTLE_LFGLIST_PRIORITY_BELOW");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_LFGLIST_ILVL_SCALING_ABOVE) == 68, "LuaTableSpec_140F47FF0::THROTTLE_LFGLIST_ILVL_SCALING_ABOVE");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_LFGLIST_ILVL_SCALING_BELOW) == 72, "LuaTableSpec_140F47FF0::THROTTLE_LFGLIST_ILVL_SCALING_BELOW");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_RF_PRIORITY_ABOVE) == 76, "LuaTableSpec_140F47FF0::THROTTLE_RF_PRIORITY_ABOVE");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_RF_ILVL_SCALING_ABOVE) == 80, "LuaTableSpec_140F47FF0::THROTTLE_RF_ILVL_SCALING_ABOVE");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_DF_MAX_ITEM_LEVEL) == 84, "LuaTableSpec_140F47FF0::THROTTLE_DF_MAX_ITEM_LEVEL");
static_assert(offsetof(LuaTableSpec_140F47FF0, THROTTLE_DF_BEST_PRIORITY) == 88, "LuaTableSpec_140F47FF0::THROTTLE_DF_BEST_PRIORITY");
void lua_read_table_140F47FF0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F47FF0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140F6FD40 {
    i32 productID;
    i32 groupID;
    i32 bannerType;
    u8 alreadyOwned;
    u8 pad_0[3];
    u8 sharedData;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140F6FD40, productID) == 0, "LuaTableSpec_140F6FD40::productID");
static_assert(offsetof(LuaTableSpec_140F6FD40, groupID) == 4, "LuaTableSpec_140F6FD40::groupID");
static_assert(offsetof(LuaTableSpec_140F6FD40, bannerType) == 8, "LuaTableSpec_140F6FD40::bannerType");
static_assert(offsetof(LuaTableSpec_140F6FD40, alreadyOwned) == 12, "LuaTableSpec_140F6FD40::alreadyOwned");
static_assert(offsetof(LuaTableSpec_140F6FD40, sharedData) == 16, "LuaTableSpec_140F6FD40::sharedData");
void lua_read_table_140F6FD40(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F6FD40* out);

#pragma pack(push, 1)
struct LuaTableSpec_140F703C0 {
    i32 productID;
    u8 pad_0[4];
    u8 sharedData;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140F703C0, productID) == 0, "LuaTableSpec_140F703C0::productID");
static_assert(offsetof(LuaTableSpec_140F703C0, sharedData) == 8, "LuaTableSpec_140F703C0::sharedData");
void lua_read_table_140F703C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140F703C0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBD520 {
    u8 shownState;
    u8 pad_0[3];
    u8 barPercent;
    u8 pad_1[3];
    u8 neutralPercent;
    u8 pad_2[3];
    u8 textureKitID;
    u8 pad_3[3];
    u8 orderIndex;
    u8 pad_4[7];
    u8 widgetTag;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBD520, shownState) == 0, "LuaTableSpec_140FBD520::shownState");
static_assert(offsetof(LuaTableSpec_140FBD520, barPercent) == 4, "LuaTableSpec_140FBD520::barPercent");
static_assert(offsetof(LuaTableSpec_140FBD520, neutralPercent) == 8, "LuaTableSpec_140FBD520::neutralPercent");
static_assert(offsetof(LuaTableSpec_140FBD520, textureKitID) == 12, "LuaTableSpec_140FBD520::textureKitID");
static_assert(offsetof(LuaTableSpec_140FBD520, orderIndex) == 16, "LuaTableSpec_140FBD520::orderIndex");
static_assert(offsetof(LuaTableSpec_140FBD520, widgetTag) == 24, "LuaTableSpec_140FBD520::widgetTag");
void lua_read_table_140FBD520(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBD520* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBD7C0 {
    u8 shownState;
    u8 pad_0[7];
    u8 label;
    u8 pad_1[39];
    u8 leftText;
    u8 pad_2[39];
    u8 leftTooltip;
    u8 pad_3[39];
    u8 rightText;
    u8 pad_4[39];
    u8 rightTooltip;
    u8 pad_5[39];
    u8 textureKitID;
    u8 pad_6[3];
    u8 orderIndex;
    u8 pad_7[3];
    u8 widgetTag;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBD7C0, shownState) == 0, "LuaTableSpec_140FBD7C0::shownState");
static_assert(offsetof(LuaTableSpec_140FBD7C0, label) == 8, "LuaTableSpec_140FBD7C0::label");
static_assert(offsetof(LuaTableSpec_140FBD7C0, leftText) == 48, "LuaTableSpec_140FBD7C0::leftText");
static_assert(offsetof(LuaTableSpec_140FBD7C0, leftTooltip) == 88, "LuaTableSpec_140FBD7C0::leftTooltip");
static_assert(offsetof(LuaTableSpec_140FBD7C0, rightText) == 128, "LuaTableSpec_140FBD7C0::rightText");
static_assert(offsetof(LuaTableSpec_140FBD7C0, rightTooltip) == 168, "LuaTableSpec_140FBD7C0::rightTooltip");
static_assert(offsetof(LuaTableSpec_140FBD7C0, textureKitID) == 208, "LuaTableSpec_140FBD7C0::textureKitID");
static_assert(offsetof(LuaTableSpec_140FBD7C0, orderIndex) == 212, "LuaTableSpec_140FBD7C0::orderIndex");
static_assert(offsetof(LuaTableSpec_140FBD7C0, widgetTag) == 216, "LuaTableSpec_140FBD7C0::widgetTag");
void lua_read_table_140FBD7C0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBD7C0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBDB90 {
    u8 shownState;
    u8 pad_0[3];
    u8 leftBarMin;
    u8 pad_1[3];
    u8 leftBarMax;
    u8 pad_2[3];
    u8 leftBarValue;
    u8 pad_3[3];
    u8 rightBarMin;
    u8 pad_4[3];
    u8 rightBarMax;
    u8 pad_5[3];
    u8 rightBarValue;
    u8 pad_6[7];
    u8 text;
    u8 pad_7[39];
    u8 textureKitID;
    u8 pad_8[3];
    u8 orderIndex;
    u8 pad_9[3];
    u8 widgetTag;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBDB90, shownState) == 0, "LuaTableSpec_140FBDB90::shownState");
static_assert(offsetof(LuaTableSpec_140FBDB90, leftBarMin) == 4, "LuaTableSpec_140FBDB90::leftBarMin");
static_assert(offsetof(LuaTableSpec_140FBDB90, leftBarMax) == 8, "LuaTableSpec_140FBDB90::leftBarMax");
static_assert(offsetof(LuaTableSpec_140FBDB90, leftBarValue) == 12, "LuaTableSpec_140FBDB90::leftBarValue");
static_assert(offsetof(LuaTableSpec_140FBDB90, rightBarMin) == 16, "LuaTableSpec_140FBDB90::rightBarMin");
static_assert(offsetof(LuaTableSpec_140FBDB90, rightBarMax) == 20, "LuaTableSpec_140FBDB90::rightBarMax");
static_assert(offsetof(LuaTableSpec_140FBDB90, rightBarValue) == 24, "LuaTableSpec_140FBDB90::rightBarValue");
static_assert(offsetof(LuaTableSpec_140FBDB90, text) == 32, "LuaTableSpec_140FBDB90::text");
static_assert(offsetof(LuaTableSpec_140FBDB90, textureKitID) == 72, "LuaTableSpec_140FBDB90::textureKitID");
static_assert(offsetof(LuaTableSpec_140FBDB90, orderIndex) == 76, "LuaTableSpec_140FBDB90::orderIndex");
static_assert(offsetof(LuaTableSpec_140FBDB90, widgetTag) == 80, "LuaTableSpec_140FBDB90::widgetTag");
void lua_read_table_140FBDB90(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBDB90* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBE220 {
    u8 state;
    u8 pad_0[7];
    u8 text;
    u8 pad_1[39];
    u8 tooltip;
    u8 pad_2[39];
    u8 dynamicTooltip;
    u8 pad_3[39];
    u8 textureKitID;
    u8 pad_4[3];
    u8 hasTimer;
    u8 pad_5[3];
    u8 orderIndex;
    u8 pad_6[7];
    u8 widgetTag;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBE220, state) == 0, "LuaTableSpec_140FBE220::state");
static_assert(offsetof(LuaTableSpec_140FBE220, text) == 8, "LuaTableSpec_140FBE220::text");
static_assert(offsetof(LuaTableSpec_140FBE220, tooltip) == 48, "LuaTableSpec_140FBE220::tooltip");
static_assert(offsetof(LuaTableSpec_140FBE220, dynamicTooltip) == 88, "LuaTableSpec_140FBE220::dynamicTooltip");
static_assert(offsetof(LuaTableSpec_140FBE220, textureKitID) == 128, "LuaTableSpec_140FBE220::textureKitID");
static_assert(offsetof(LuaTableSpec_140FBE220, hasTimer) == 132, "LuaTableSpec_140FBE220::hasTimer");
static_assert(offsetof(LuaTableSpec_140FBE220, orderIndex) == 136, "LuaTableSpec_140FBE220::orderIndex");
static_assert(offsetof(LuaTableSpec_140FBE220, widgetTag) == 144, "LuaTableSpec_140FBE220::widgetTag");
void lua_read_table_140FBE220(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBE220* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBE5D0 {
    u8 shownState;
    u8 pad_0[3];
    u8 value;
    u8 pad_1[3];
    u8 textureKitID;
    u8 pad_2[3];
    u8 orderIndex;
    u8 pad_3[3];
    u8 widgetTag;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBE5D0, shownState) == 0, "LuaTableSpec_140FBE5D0::shownState");
static_assert(offsetof(LuaTableSpec_140FBE5D0, value) == 4, "LuaTableSpec_140FBE5D0::value");
static_assert(offsetof(LuaTableSpec_140FBE5D0, textureKitID) == 8, "LuaTableSpec_140FBE5D0::textureKitID");
static_assert(offsetof(LuaTableSpec_140FBE5D0, orderIndex) == 12, "LuaTableSpec_140FBE5D0::orderIndex");
static_assert(offsetof(LuaTableSpec_140FBE5D0, widgetTag) == 16, "LuaTableSpec_140FBE5D0::widgetTag");
void lua_read_table_140FBE5D0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBE5D0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBF150 {
    u8 shownState;
    u8 pad_0[3];
    u8 barMin;
    u8 pad_1[3];
    u8 barMax;
    u8 pad_2[3];
    u8 barValue;
    u8 pad_3[3];
    u8 text;
    u8 pad_4[39];
    u8 barWidth;
    u8 pad_5[3];
    u8 barValueInSeconds;
    u8 pad_6[3];
    u8 frameTextureKitID;
    u8 pad_7[3];
    u8 fillTextureKitID;
    u8 pad_8[3];
    u8 orderIndex;
    u8 pad_9[7];
    u8 widgetTag;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBF150, shownState) == 0, "LuaTableSpec_140FBF150::shownState");
static_assert(offsetof(LuaTableSpec_140FBF150, barMin) == 4, "LuaTableSpec_140FBF150::barMin");
static_assert(offsetof(LuaTableSpec_140FBF150, barMax) == 8, "LuaTableSpec_140FBF150::barMax");
static_assert(offsetof(LuaTableSpec_140FBF150, barValue) == 12, "LuaTableSpec_140FBF150::barValue");
static_assert(offsetof(LuaTableSpec_140FBF150, text) == 16, "LuaTableSpec_140FBF150::text");
static_assert(offsetof(LuaTableSpec_140FBF150, barWidth) == 56, "LuaTableSpec_140FBF150::barWidth");
static_assert(offsetof(LuaTableSpec_140FBF150, barValueInSeconds) == 60, "LuaTableSpec_140FBF150::barValueInSeconds");
static_assert(offsetof(LuaTableSpec_140FBF150, frameTextureKitID) == 64, "LuaTableSpec_140FBF150::frameTextureKitID");
static_assert(offsetof(LuaTableSpec_140FBF150, fillTextureKitID) == 68, "LuaTableSpec_140FBF150::fillTextureKitID");
static_assert(offsetof(LuaTableSpec_140FBF150, orderIndex) == 72, "LuaTableSpec_140FBF150::orderIndex");
static_assert(offsetof(LuaTableSpec_140FBF150, widgetTag) == 80, "LuaTableSpec_140FBF150::widgetTag");
void lua_read_table_140FBF150(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBF150* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBF5E0 {
    u8 shownState;
    u8 enabledState;
    u8 pad_0[6];
    u8 text;
    u8 pad_1[39];
    u8 widgetWidth;
    u8 pad_2[3];
    u8 orderIndex;
    u8 pad_3[3];
    u8 widgetTag;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBF5E0, shownState) == 0, "LuaTableSpec_140FBF5E0::shownState");
static_assert(offsetof(LuaTableSpec_140FBF5E0, enabledState) == 1, "LuaTableSpec_140FBF5E0::enabledState");
static_assert(offsetof(LuaTableSpec_140FBF5E0, text) == 8, "LuaTableSpec_140FBF5E0::text");
static_assert(offsetof(LuaTableSpec_140FBF5E0, widgetWidth) == 48, "LuaTableSpec_140FBF5E0::widgetWidth");
static_assert(offsetof(LuaTableSpec_140FBF5E0, orderIndex) == 52, "LuaTableSpec_140FBF5E0::orderIndex");
static_assert(offsetof(LuaTableSpec_140FBF5E0, widgetTag) == 56, "LuaTableSpec_140FBF5E0::widgetTag");
void lua_read_table_140FBF5E0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBF5E0* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBF880 {
    u8 shownState;
    u8 pad_0[7];
    u8 name;
    u8 pad_1[39];
    u8 backgroundTextureKitID;
    u8 pad_2[3];
    u8 portraitTextureKitID;
    u8 pad_3[3];
    u8 orderIndex;
    u8 pad_4[7];
    u8 widgetTag;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBF880, shownState) == 0, "LuaTableSpec_140FBF880::shownState");
static_assert(offsetof(LuaTableSpec_140FBF880, name) == 8, "LuaTableSpec_140FBF880::name");
static_assert(offsetof(LuaTableSpec_140FBF880, backgroundTextureKitID) == 48, "LuaTableSpec_140FBF880::backgroundTextureKitID");
static_assert(offsetof(LuaTableSpec_140FBF880, portraitTextureKitID) == 52, "LuaTableSpec_140FBF880::portraitTextureKitID");
static_assert(offsetof(LuaTableSpec_140FBF880, orderIndex) == 56, "LuaTableSpec_140FBF880::orderIndex");
static_assert(offsetof(LuaTableSpec_140FBF880, widgetTag) == 64, "LuaTableSpec_140FBF880::widgetTag");
void lua_read_table_140FBF880(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBF880* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBFB20 {
    u8 iconFileID;
    u8 pad_0[7];
    u8 leadingText;
    u8 pad_1[39];
    u8 text;
    u8 pad_2[39];
    u8 tooltip;
    u8 pad_3[39];
    u8 isCurrencyMaxed;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBFB20, iconFileID) == 0, "LuaTableSpec_140FBFB20::iconFileID");
static_assert(offsetof(LuaTableSpec_140FBFB20, leadingText) == 8, "LuaTableSpec_140FBFB20::leadingText");
static_assert(offsetof(LuaTableSpec_140FBFB20, text) == 48, "LuaTableSpec_140FBFB20::text");
static_assert(offsetof(LuaTableSpec_140FBFB20, tooltip) == 88, "LuaTableSpec_140FBFB20::tooltip");
static_assert(offsetof(LuaTableSpec_140FBFB20, isCurrencyMaxed) == 128, "LuaTableSpec_140FBFB20::isCurrencyMaxed");
void lua_read_table_140FBFB20(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBFB20* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBFD90 {
    u8 widgetID;
    u8 pad_0[3];
    u8 widgetSetID;
    u8 pad_1[3];
    u8 widgetType;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBFD90, widgetID) == 0, "LuaTableSpec_140FBFD90::widgetID");
static_assert(offsetof(LuaTableSpec_140FBFD90, widgetSetID) == 4, "LuaTableSpec_140FBFD90::widgetSetID");
static_assert(offsetof(LuaTableSpec_140FBFD90, widgetType) == 8, "LuaTableSpec_140FBFD90::widgetType");
void lua_read_table_140FBFD90(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBFD90* out);

#pragma pack(push, 1)
struct LuaTableSpec_140FBFF00 {
    u8 text;
    u8 pad_0[39];
    u8 tooltip;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_140FBFF00, text) == 0, "LuaTableSpec_140FBFF00::text");
static_assert(offsetof(LuaTableSpec_140FBFF00, tooltip) == 40, "LuaTableSpec_140FBFF00::tooltip");
void lua_read_table_140FBFF00(void* L, i32 tbl_idx, const char* err, LuaTableSpec_140FBFF00* out);

#pragma pack(push, 1)
struct LuaTableSpec_14100FAA0 {
    u8 voiceID;
    u8 pad_0[7];
    u8 name;
};
#pragma pack(pop)
static_assert(offsetof(LuaTableSpec_14100FAA0, voiceID) == 0, "LuaTableSpec_14100FAA0::voiceID");
static_assert(offsetof(LuaTableSpec_14100FAA0, name) == 8, "LuaTableSpec_14100FAA0::name");
void lua_read_table_14100FAA0(void* L, i32 tbl_idx, const char* err, LuaTableSpec_14100FAA0* out);

struct ClubPrivilegeInfo {
    u8 canDestroy;
    u8 canSetAttribute;
    u8 canSetName;
    u8 canSetDescription;
    u8 canSetAvatar;
    u8 canSetBroadcast;
    u8 canSetPrivacyLevel;
    u8 canSetOwnMemberAttribute;
    u8 canSetOtherMemberAttribute;
    u8 canSetOwnMemberNote;
    u8 canSetOtherMemberNote;
    u8 canSetOwnVoiceState;
    u8 canSetOwnPresenceLevel;
    u8 canUseVoice;
    u8 canVoiceMuteMemberForAll;
    u8 canGetInvitation;
    u8 canSendInvitation;
    u8 canSendGuestInvitation;
    u8 canRevokeOwnInvitation;
    u8 canRevokeOtherInvitation;
    u8 canGetBan;
    u8 canGetSuggestion;
    u8 canSuggestMember;
    u8 canGetTicket;
    u8 canCreateTicket;
    u8 canDestroyTicket;
    u8 canAddBan;
    u8 canRemoveBan;
    u8 canCreateStream;
    u8 canDestroyStream;
    u8 canSetStreamPosition;
    u8 canSetStreamAttribute;
    u8 canSetStreamName;
    u8 canSetStreamSubject;
    u8 canSetStreamAccess;
    u8 canSetStreamVoiceLevel;
    u8 canCreateMessage;
    u8 canDestroyOwnMessage;
    u8 canDestroyOtherMessage;
    u8 canEditOwnMessage;
    u8 canPinMessage;
    u8 pad_29[7];
    u8 kickableRoleIds[24];
};
static_assert(offsetof(ClubPrivilegeInfo, canDestroy) == 0, "ClubPrivilegeInfo::canDestroy");
static_assert(offsetof(ClubPrivilegeInfo, canVoiceMuteMemberForAll) == 14, "ClubPrivilegeInfo::canVoiceMuteMemberForAll");
static_assert(offsetof(ClubPrivilegeInfo, canDestroyOtherMessage) == 38, "ClubPrivilegeInfo::canDestroyOtherMessage");
static_assert(offsetof(ClubPrivilegeInfo, canEditOwnMessage) == 39, "ClubPrivilegeInfo::canEditOwnMessage");
static_assert(offsetof(ClubPrivilegeInfo, canPinMessage) == 40, "ClubPrivilegeInfo::canPinMessage");
static_assert(offsetof(ClubPrivilegeInfo, kickableRoleIds) == 48, "ClubPrivilegeInfo::kickableRoleIds");
void lua_read_club_privilege_info_140D5DCC0(void* L, i32 tbl_idx, const char* err, ClubPrivilegeInfo* out);

} // namespace wow
