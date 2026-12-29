#pragma once
// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 2 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct LuaSmallStr {
    char* data;
    u64   length;
    u64   capacity_bits;
};
static_assert(sizeof(LuaSmallStr) == 24, "LuaSmallStr size");

struct LuaOptI32 {
    i32 value;
    u8  has_value;
    u8  pad[3];
};
static_assert(sizeof(LuaOptI32) == 8, "LuaOptI32 size");

struct LuaOptU64 {
    u64 value;
    u8  has_value;
    u8  pad[7];
};
static_assert(sizeof(LuaOptU64) == 16, "LuaOptU64 size");

struct LuaOptFloat {
    float value;
    u8    has_value;
    u8    pad[3];
};
static_assert(sizeof(LuaOptFloat) == 8, "LuaOptFloat size");

struct LuaOptBool {
    u8 value;
    u8 has_value;
};
static_assert(sizeof(LuaOptBool) == 2, "LuaOptBool size");

struct LuaGuid128 {
    u64 low;
    u64 high;
};
static_assert(sizeof(LuaGuid128) == 16, "LuaGuid128 size");

// 1. ClubInfo (IDA 0x140D5B460 -> REAL ~0x140D5C060)
#pragma pack(push, 1)
struct ClubInfo {
    u64        clubId;                 // +0x00 (0)
    u8         name[40];               // +0x08 (8)
    u8         shortName[48];          // +0x30 (48)
    u8         description[40];        // +0x60 (96)
    u8         broadcast[40];          // +0x88 (136)
    u8         clubType;               // +0xB0 (176)
    u8         pad_B1[3];              // +0xB1..0xB3
    i32        avatarId;               // +0xB4 (180)
    LuaOptI32  memberCount;            // +0xB8 (184)
    LuaOptU64  favoriteTimeStamp;      // +0xC0 (192)
    LuaOptU64  joinTime;               // +0xD0 (208)
    LuaOptBool socialQueueingEnabled;  // +0xE0 (224)
};
#pragma pack(pop)
static_assert(offsetof(ClubInfo, clubType) == 176, "ClubInfo::clubType");
static_assert(offsetof(ClubInfo, avatarId) == 180, "ClubInfo::avatarId");
static_assert(offsetof(ClubInfo, memberCount) == 184, "ClubInfo::memberCount");
static_assert(offsetof(ClubInfo, favoriteTimeStamp) == 192, "ClubInfo::favoriteTimeStamp");
static_assert(offsetof(ClubInfo, joinTime) == 208, "ClubInfo::joinTime");
static_assert(offsetof(ClubInfo, socialQueueingEnabled) == 224, "ClubInfo::socialQueueingEnabled");
void lua_read_club_info_140D5C060(void* L, i32 tbl_idx, const char* err, ClubInfo* out);

// 2. ClubMemberInfo (IDA 0x140D5BFD0 -> REAL ~0x140D5CBD0)
#pragma pack(push, 1)
struct ClubMemberInfo {
    u8         isSelf;                 // +0x000 (0)
    u8         pad_01[3];              // +0x001..0x003
    i32        memberId;               // +0x004 (4)
    u8         name[48];               // +0x008 (8)
    LuaOptBool role;                   // +0x038 (56)
    u8         presence;               // +0x03A (58)
    LuaOptBool clubType;               // +0x03B (59)
    u8         pad_3D[3];              // +0x03D..0x03F
    u8         guid[24];               // +0x040 (64)
    LuaOptI32  bnetAccountId;          // +0x058 (88)
    u8         memberNote[48];         // +0x060 (96)
    u8         officerNote[48];        // +0x090 (144)
    LuaOptI32  classID;                // +0x0C0 (192)
    LuaOptI32  race;                   // +0x0C8 (200)
    LuaOptI32  level;                  // +0x0D0 (208)
    u8         zone[48];               // +0x0D8 (216)
    LuaOptI32  achievementPoints;      // +0x108 (264)
    LuaOptI32  profession1ID;          // +0x110 (272)
    LuaOptI32  profession1Rank;        // +0x118 (280)
    u8         profession1Name[48];    // +0x120 (288)
    LuaOptI32  profession2ID;          // +0x150 (336)
    LuaOptI32  profession2Rank;        // +0x158 (344)
    u8         profession2Name[48];    // +0x160 (352)
    LuaOptI32  lastOnlineYear;         // +0x190 (400)
    LuaOptI32  lastOnlineMonth;        // +0x198 (408)
    LuaOptI32  lastOnlineDay;          // +0x1A0 (416)
    LuaOptI32  lastOnlineHour;         // +0x1A8 (424)
    u8         guildRank[48];          // +0x1B0 (432)
    LuaOptI32  guildRankOrder;         // +0x1E0 (480)
    LuaOptBool isRemoteChat;           // +0x1E8 (488)
};
#pragma pack(pop)
static_assert(offsetof(ClubMemberInfo, role) == 56, "ClubMemberInfo::role");
static_assert(offsetof(ClubMemberInfo, presence) == 58, "ClubMemberInfo::presence");
static_assert(offsetof(ClubMemberInfo, clubType) == 59, "ClubMemberInfo::clubType");
static_assert(offsetof(ClubMemberInfo, guid) == 64, "ClubMemberInfo::guid");
static_assert(offsetof(ClubMemberInfo, bnetAccountId) == 88, "ClubMemberInfo::bnetAccountId");
static_assert(offsetof(ClubMemberInfo, classID) == 192, "ClubMemberInfo::classID");
static_assert(offsetof(ClubMemberInfo, guildRankOrder) == 480, "ClubMemberInfo::guildRankOrder");
static_assert(offsetof(ClubMemberInfo, isRemoteChat) == 488, "ClubMemberInfo::isRemoteChat");
void lua_read_club_member_info_140D5CBD0(void* L, i32 tbl_idx, const char* err, ClubMemberInfo* out);

// 3. ClubRoleInfo (IDA 0x140D5E810 -> REAL ~0x140D5F410)
#pragma pack(push, 1)
struct ClubRoleInfo {
    i32 roleId;      // +0x00 (0)
    u8  pad_04[4];
    u8  name[40];    // +0x08 (8)
    u8  required;    // +0x30 (48)
    u8  unique;      // +0x31 (49)
};
#pragma pack(pop)
static_assert(offsetof(ClubRoleInfo, name) == 8, "ClubRoleInfo::name");
static_assert(offsetof(ClubRoleInfo, required) == 48, "ClubRoleInfo::required");
static_assert(offsetof(ClubRoleInfo, unique) == 49, "ClubRoleInfo::unique");
void lua_read_club_role_info_140D5F410(void* L, i32 tbl_idx, const char* err, ClubRoleInfo* out);

// 4. CharacterInfo (IDA 0x140F70A80 -> REAL ~0x140F71680)
#pragma pack(push, 1)
struct CharacterInfo {
    u8          name[40];      // +0x00 (0)
    const char* className;     // +0x28 (40)
    const char* raceName;      // +0x30 (48)
    i32         level;         // +0x38 (56)
    u8          pad_3C[4];
    const char* classFileName; // +0x40 (64)
    const char* raceFileName;  // +0x48 (72)
    LuaGuid128  guid;          // +0x50 (80)
    LuaGuid128  wowAccount;    // +0x60 (96)
    i32         currentServer; // +0x70 (112)
    i32         faction;       // +0x74 (116)
    i32         sex;           // +0x78 (120)
};
#pragma pack(pop)
static_assert(offsetof(CharacterInfo, className) == 40, "CharacterInfo::className");
static_assert(offsetof(CharacterInfo, level) == 56, "CharacterInfo::level");
static_assert(offsetof(CharacterInfo, guid) == 80, "CharacterInfo::guid");
static_assert(offsetof(CharacterInfo, wowAccount) == 96, "CharacterInfo::wowAccount");
static_assert(offsetof(CharacterInfo, currentServer) == 112, "CharacterInfo::currentServer");
static_assert(offsetof(CharacterInfo, sex) == 120, "CharacterInfo::sex");
void lua_read_character_info_140F71680(void* L, i32 tbl_idx, const char* err, CharacterInfo* out);

// 5. GamePadAxisConfig (IDA 0x140E65AC0 -> REAL ~0x140E666C0)
#pragma pack(push, 1)
struct GamePadAxisConfig {
    u8          axis[40];        // +0x00 (0)
    LuaOptFloat shift;           // +0x28 (40)
    LuaOptFloat scale;           // +0x30 (48)
    LuaOptFloat deadzone;        // +0x38 (56)
    LuaOptFloat buttonThreshold; // +0x40 (64)
    u8          buttonPos[48];   // +0x48 (72)
    u8          buttonNeg[48];   // +0x78 (120)
    u8          comment[48];     // +0xA8 (168)
};
#pragma pack(pop)
static_assert(offsetof(GamePadAxisConfig, shift) == 40, "GamePadAxisConfig::shift");
static_assert(offsetof(GamePadAxisConfig, scale) == 48, "GamePadAxisConfig::scale");
static_assert(offsetof(GamePadAxisConfig, deadzone) == 56, "GamePadAxisConfig::deadzone");
static_assert(offsetof(GamePadAxisConfig, buttonThreshold) == 64, "GamePadAxisConfig::buttonThreshold");
static_assert(offsetof(GamePadAxisConfig, buttonPos) == 72, "GamePadAxisConfig::buttonPos");
static_assert(offsetof(GamePadAxisConfig, buttonNeg) == 120, "GamePadAxisConfig::buttonNeg");
static_assert(offsetof(GamePadAxisConfig, comment) == 168, "GamePadAxisConfig::comment");
void lua_read_gamepad_axis_config_140E666C0(void* L, i32 tbl_idx, const char* err, GamePadAxisConfig* out);

// 6. TextureAtlasInfo (IDA 0x140F98B40 -> REAL ~0x140F99740)
#pragma pack(push, 1)
struct TextureAtlasInfo {
    u8  width[8];           // +0x00 (0)
    u8  height[8];          // +0x08 (8)
    u8  leftTexCoord[8];    // +0x10 (16)
    u8  rightTexCoord[8];   // +0x18 (24)
    u8  topTexCoord[8];     // +0x20 (32)
    u8  bottomTexCoord[8];  // +0x28 (40)
    u8  tilesHorizontally;  // +0x30 (48)
    u8  tilesVertically;    // +0x31 (49)
    u8  pad_32[2];          // +0x32..0x33
    u8  file[12];           // +0x34 (52)
    u8  filename[48];       // +0x40 (64)
};
#pragma pack(pop)
static_assert(offsetof(TextureAtlasInfo, tilesHorizontally) == 48, "TextureAtlasInfo::tilesHorizontally");
static_assert(offsetof(TextureAtlasInfo, file) == 52, "TextureAtlasInfo::file");
static_assert(offsetof(TextureAtlasInfo, filename) == 64, "TextureAtlasInfo::filename");
void lua_read_texture_atlas_info_140F99740(void* L, i32 tbl_idx, const char* err, TextureAtlasInfo* out);

// 7. UiMapLinkInfo (IDA 0x140F955A0 -> REAL ~0x140F961A0)
#pragma pack(push, 1)
struct UiMapLinkInfo {
    i32         nodeID;             // +0x00 (0)
    u8          position[12];       // +0x04 (4)
    const char* name;               // +0x10 (16)
    const char* atlasName;          // +0x18 (24)
    u8          faction[8];         // +0x20 (32)
    u8          textureKitPrefix[48]; // +0x28 (40)
};
#pragma pack(pop)
static_assert(offsetof(UiMapLinkInfo, name) == 16, "UiMapLinkInfo::name");
static_assert(offsetof(UiMapLinkInfo, atlasName) == 24, "UiMapLinkInfo::atlasName");
static_assert(offsetof(UiMapLinkInfo, faction) == 32, "UiMapLinkInfo::faction");
static_assert(offsetof(UiMapLinkInfo, textureKitPrefix) == 40, "UiMapLinkInfo::textureKitPrefix");
void lua_read_ui_map_link_info_140F961A0(void* L, i32 tbl_idx, const char* err, UiMapLinkInfo* out);

// 8. StoreProductInfo (IDA 0x140F6FCD0 -> REAL 0x140F708D0)
#pragma pack(push, 1)
struct StoreProductInfo {
    double      normalDollars;        // +0x000 (0)
    double      normalCents;          // +0x008 (8)
    double      currentDollars;       // +0x010 (16)
    double      currentCents;         // +0x018 (24)
    u8          buyableHere;          // +0x020 (32)
    u8          pad_21[7];            // +0x021..0x027
    const char* name;                 // +0x028 (40)
    const char* description;          // +0x030 (48)
    const char* tooltip;              // +0x038 (56)
    u8          flags[4];             // +0x040 (64)
    u8          eligibility[4];       // +0x044 (68)
    u8          canChangeAccount;     // +0x048 (72)
    u8          canChangeBNetAccount; // +0x049 (73)
    u8          pad_4A[2];            // +0x04A..0x04B
    LuaOptI32   texture;              // +0x04C (76)
    u8          productDecorator[4];  // +0x054 (84)
    u8          boostType[8];         // +0x058 (88)
    u8          itemID[8];            // +0x060 (96)
    LuaOptBool  vasServiceType;       // +0x068 (104)
    u8          pad_6A[6];            // +0x06A..0x06F
    u8          overrideBackground[48]; // +0x070 (112)
    u8          overrideTextColor[8]; // +0x0A0 (160)
    u8          overrideTexture[48];  // +0x0A8 (168)
    u8          modelSceneID[8];      // +0x0D8 (216)
    u8          cards[24];            // +0x0E0 (224)
    u8          deliverables[24];     // +0x0F8 (248)
    u8          bannerType[4];        // +0x110 (272)
    i32         itemQuantity;         // +0x114 (276)
};
#pragma pack(pop)
static_assert(offsetof(StoreProductInfo, buyableHere) == 32, "StoreProductInfo::buyableHere");
static_assert(offsetof(StoreProductInfo, flags) == 64, "StoreProductInfo::flags");
static_assert(offsetof(StoreProductInfo, texture) == 76, "StoreProductInfo::texture");
static_assert(offsetof(StoreProductInfo, vasServiceType) == 104, "StoreProductInfo::vasServiceType");
static_assert(offsetof(StoreProductInfo, overrideBackground) == 112, "StoreProductInfo::overrideBackground");
static_assert(offsetof(StoreProductInfo, deliverables) == 248, "StoreProductInfo::deliverables");
static_assert(offsetof(StoreProductInfo, itemQuantity) == 276, "StoreProductInfo::itemQuantity");
void lua_read_store_product_info_140F708D0(void* L, i32 tbl_idx, const char* err, StoreProductInfo* out);

// 9. CurrencyInfo (IDA 0x140E07D80 -> REAL 0x140E08980)
#pragma pack(push, 1)
struct CurrencyInfo {
    const char* name;                   // +0x00 (0)
    u8          isHeader;               // +0x08 (8)
    u8          isHeaderExpanded;       // +0x09 (9)
    u8          isTypeUnused;           // +0x0A (10)
    u8          isShowInBackpack;       // +0x0B (11)
    i32         quantity;               // +0x0C (12)
    i32         trackedQuantity;        // +0x10 (16)
    i32         iconFileID;             // +0x14 (20)
    i32         maxQuantity;            // +0x18 (24)
    u8          canEarnPerWeek;         // +0x1C (28)
    u8          pad_1D[3];              // +0x1D..0x1F
    i32         quantityEarnedThisWeek; // +0x20 (32)
    u8          isTradeable;            // +0x24 (36)
    u8          quality;                // +0x25 (37)
    u8          pad_26[2];              // +0x26..0x27
    i32         maxWeeklyQuantity;      // +0x28 (40)
    i32         totalEarned;            // +0x2C (44)
    u8          discovered;             // +0x30 (48)
    u8          useTotalEarnedForMaxQty; // +0x31 (49)
};
#pragma pack(pop)
static_assert(offsetof(CurrencyInfo, quantity) == 12, "CurrencyInfo::quantity");
static_assert(offsetof(CurrencyInfo, canEarnPerWeek) == 28, "CurrencyInfo::canEarnPerWeek");
static_assert(offsetof(CurrencyInfo, isTradeable) == 36, "CurrencyInfo::isTradeable");
static_assert(offsetof(CurrencyInfo, quality) == 37, "CurrencyInfo::quality");
static_assert(offsetof(CurrencyInfo, maxWeeklyQuantity) == 40, "CurrencyInfo::maxWeeklyQuantity");
static_assert(offsetof(CurrencyInfo, useTotalEarnedForMaxQty) == 49, "CurrencyInfo::useTotalEarnedForMaxQty");
void lua_read_currency_info_140E08980(void* L, i32 tbl_idx, const char* err, CurrencyInfo* out);

// 10. CalendarEventInfo (IDA 0x140CD6E10 -> REAL 0x140CD7A10)
#pragma pack(push, 1)
struct CalendarEventInfo {
    u8          title[40];         // +0x00 (0)
    u8          isCustomTitle;     // +0x28 (40)
    u8          pad_29[3];         // +0x29..0x2B
    u8          startTime[28];     // +0x2C (44)
    u8          endTime[32];       // +0x48 (72)
    const char* calendarType;      // +0x68 (104)
    const char* sequenceType;      // +0x70 (112)
    u8          eventType[4];      // +0x78 (120)
    LuaOptI32   iconTexture;       // +0x7C (124)
    u8          pad_84[4];         // +0x84..0x87
    const char* modStatus;         // +0x88 (136)
    i32         inviteStatus;      // +0x90 (144)
    u8          pad_94[4];         // +0x94..0x97
    u8          invitedBy[40];     // +0x98 (152)
    u8          difficulty[4];     // +0xC0 (192)
    i32         inviteType;        // +0xC4 (196)
    i32         sequenceIndex;     // +0xC8 (200)
    u8          numSequenceDays[4];// +0xCC (204)
    const char* difficultyName;    // +0xD0 (208)
    u8          dontDisplayBanner; // +0xD8 (216)
    u8          dontDisplayEnd;    // +0xD9 (217)
};
#pragma pack(pop)
static_assert(offsetof(CalendarEventInfo, isCustomTitle) == 40, "CalendarEventInfo::isCustomTitle");
static_assert(offsetof(CalendarEventInfo, startTime) == 44, "CalendarEventInfo::startTime");
static_assert(offsetof(CalendarEventInfo, endTime) == 72, "CalendarEventInfo::endTime");
static_assert(offsetof(CalendarEventInfo, iconTexture) == 124, "CalendarEventInfo::iconTexture");
static_assert(offsetof(CalendarEventInfo, modStatus) == 136, "CalendarEventInfo::modStatus");
static_assert(offsetof(CalendarEventInfo, inviteStatus) == 144, "CalendarEventInfo::inviteStatus");
static_assert(offsetof(CalendarEventInfo, invitedBy) == 152, "CalendarEventInfo::invitedBy");
static_assert(offsetof(CalendarEventInfo, difficultyName) == 208, "CalendarEventInfo::difficultyName");
static_assert(offsetof(CalendarEventInfo, dontDisplayEnd) == 217, "CalendarEventInfo::dontDisplayEnd");
void lua_read_calendar_event_info_140CD7A10(void* L, i32 tbl_idx, const char* err, CalendarEventInfo* out);

// 11. LfgSearchResultData (IDA 0x140EBC6A0 -> REAL 0x140EBD2A0)
#pragma pack(push, 1)
struct LfgSearchResultData {
    u8          searchResultID[8];     // +0x00 (0)
    u8          activityIDs[24];       // +0x08 (8)
    u8          leaderName[48];        // +0x20 (32)
    const char* name;                  // +0x50 (80)
    const char* comment;               // +0x58 (88)
    const char* voiceChat;             // +0x60 (96)
    u8          requiredItemLevel[4];  // +0x68 (104)
    u8          requiredHonorLevel[4]; // +0x6C (108)
    u8          numMembers[4];         // +0x70 (112)
    u8          numBNetFriends[4];     // +0x74 (116)
    u8          numCharFriends[4];     // +0x78 (120)
    u8          numGuildMates[4];      // +0x7C (124)
    u8          isDelisted;            // +0x80 (128)
    u8          autoAccept;            // +0x81 (129)
    u8          isWarMode;             // +0x82 (130)
    u8          pad_83[5];             // +0x83..0x87
    u8          age[8];                // +0x88 (136)
};
#pragma pack(pop)
static_assert(offsetof(LfgSearchResultData, activityIDs) == 8, "LfgSearchResultData::activityIDs");
static_assert(offsetof(LfgSearchResultData, leaderName) == 32, "LfgSearchResultData::leaderName");
static_assert(offsetof(LfgSearchResultData, name) == 80, "LfgSearchResultData::name");
static_assert(offsetof(LfgSearchResultData, requiredItemLevel) == 104, "LfgSearchResultData::requiredItemLevel");
static_assert(offsetof(LfgSearchResultData, isDelisted) == 128, "LfgSearchResultData::isDelisted");
static_assert(offsetof(LfgSearchResultData, isWarMode) == 130, "LfgSearchResultData::isWarMode");
static_assert(offsetof(LfgSearchResultData, age) == 136, "LfgSearchResultData::age");
void lua_read_lfg_search_result_140EBD2A0(void* L, i32 tbl_idx, const char* err, LfgSearchResultData* out);

// 12. CombatConditionInfo (IDA 0x140E251A0 -> REAL 0x140E25DA0)
#pragma pack(push, 1)
struct CombatConditionInfo {
    u8 inCombat;          // +0x00 (0)
    u8 canMelee;          // +0x01 (1)
    u8 canRanged;         // +0x02 (2)
    u8 pad_03[5];         // +0x03..0x07
    u8 castableTypes[24]; // +0x08 (8)
    u8 combatState[4];    // +0x20 (32)
};
#pragma pack(pop)
static_assert(offsetof(CombatConditionInfo, castableTypes) == 8, "CombatConditionInfo::castableTypes");
static_assert(offsetof(CombatConditionInfo, combatState) == 32, "CombatConditionInfo::combatState");
void lua_read_combat_condition_info_140E25DA0(void* L, i32 tbl_idx, const char* err, CombatConditionInfo* out);

} // namespace wow
