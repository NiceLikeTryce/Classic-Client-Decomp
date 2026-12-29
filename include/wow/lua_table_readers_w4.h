#pragma once
// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 4 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w2.h"
#include <cstddef>
#include <cstdint>

namespace wow {

// 1. SelectCharacterInfo (IDA 0x140D06B50 -> REAL 0x140D07750)
#pragma pack(push, 1)
struct SelectCharacterInfo {
    const char* name;                      // +0x00 (0)
    const char* raceName;                  // +0x08 (8)
    const char* raceFilename;              // +0x10 (16)
    const char* className;                 // +0x18 (24)
    const char* classFilename;             // +0x20 (32)
    i32         classID;                   // +0x28 (40)
    i32         experienceLevel;           // +0x2C (44)
    const char* areaName;                  // +0x30 (48)
    u8          hasAreaName;               // +0x38 (56)
    u8          pad_39[7];                 // +0x39..0x3F
    i32         genderEnum;                // +0x40 (64)
    u8          isGhost;                   // +0x44 (68)
    u8          hasCustomize;              // +0x45 (69)
    u8          hasRaceChange;             // +0x46 (70)
    u8          hasFactionChange;          // +0x47 (71)
    u8          raceChangeDisabled;        // +0x48 (72)
    u8          pad_49[7];                 // +0x49..0x4F
    LuaGuid128  guid;                      // +0x50 (80)
    i32         profession0;               // +0x60 (96)
    i32         profession1;               // +0x64 (100)
    i32         genderID;                  // +0x68 (104)
    u8          boostInProgress;           // +0x6C (108)
    u8          hasNameChange;             // +0x6D (109)
    u8          isLocked;                  // +0x6E (110)
    u8          isTrialBoost;              // +0x6F (111)
    u8          isTrialBoostCompleted;     // +0x70 (112)
    u8          isRevokedCharacterUpgrade; // +0x71 (113)
    u8          vasServiceInProgress;      // +0x72 (114)
    u8          pad_73;                    // +0x73
    i32         lastLoginBuild;            // +0x74 (116)
    i32         specID;                    // +0x78 (120)
    u8          isExpansionTrialCharacter; // +0x7C (124)
    u8          pad_7D[3];                 // +0x7D..0x7F
    i32         eraChoiceState;            // +0x80 (128)
    i32         lastActiveDay;             // +0x84 (132)
    i32         lastActiveMonth;           // +0x88 (136)
    i32         lastActiveYear;            // +0x8C (140)
};
#pragma pack(pop)
static_assert(offsetof(SelectCharacterInfo, classID) == 40, "SelectCharacterInfo::classID");
static_assert(offsetof(SelectCharacterInfo, areaName) == 48, "SelectCharacterInfo::areaName");
static_assert(offsetof(SelectCharacterInfo, hasAreaName) == 56, "SelectCharacterInfo::hasAreaName");
static_assert(offsetof(SelectCharacterInfo, genderEnum) == 64, "SelectCharacterInfo::genderEnum");
static_assert(offsetof(SelectCharacterInfo, guid) == 80, "SelectCharacterInfo::guid");
static_assert(offsetof(SelectCharacterInfo, boostInProgress) == 108, "SelectCharacterInfo::boostInProgress");
static_assert(offsetof(SelectCharacterInfo, lastLoginBuild) == 116, "SelectCharacterInfo::lastLoginBuild");
static_assert(offsetof(SelectCharacterInfo, eraChoiceState) == 128, "SelectCharacterInfo::eraChoiceState");
static_assert(offsetof(SelectCharacterInfo, lastActiveYear) == 140, "SelectCharacterInfo::lastActiveYear");
void lua_read_select_char_info_140D07750(void* L, i32 tbl_idx, const char* err, SelectCharacterInfo* out);

// 2. LuaVec3 (IDA 0x140FA5470 -> REAL 0x140FA6070)
struct LuaVec3 {
    float x, y, z;
};
static_assert(sizeof(LuaVec3) == 12, "LuaVec3 size");
void lua_read_vec3_140FA6070(LuaTableReadCtx* ctx, i32* idx, const char* err, i32 optional, LuaVec3* out);

// 3. LfgDungeonInfo (IDA 0x140F33DA0 -> REAL 0x140F34A90)
#pragma pack(push, 1)
struct LfgDungeonInfo {
    i32       field_00;    // +0x00 (0)
    i32       field_04;    // +0x04 (4)
    i32       field_08;    // +0x08 (8)
    u8        flag_0C;     // +0x0C (12)
    u8        pad_0D[3];
    i32       field_10;    // +0x10 (16)
    i32       field_14;    // +0x14 (20)
    u8        flag_18;     // +0x18 (24)
    u8        flag_19;     // +0x19 (25)
    u8        flag_1A;     // +0x1A (26)
    u8        pad_1B;
    LuaOptI32 opt_1C;      // +0x1C (28)
};
#pragma pack(pop)
static_assert(offsetof(LfgDungeonInfo, flag_0C) == 12, "LfgDungeonInfo::flag_0C");
static_assert(offsetof(LfgDungeonInfo, flag_18) == 24, "LfgDungeonInfo::flag_18");
static_assert(offsetof(LfgDungeonInfo, opt_1C) == 28, "LfgDungeonInfo::opt_1C");
void lua_read_lfg_dungeon_info_140F34A90(void* L, i32* idx, const char* err, LfgDungeonInfo* out);

} // namespace wow
