#pragma once
// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 6 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w2.h"
#include <cstddef>
#include <cstdint>

namespace wow {

// 1. CalendarEventDetails (IDA 0x140CD7C60 -> REAL 0x140CD8860)
#pragma pack(push, 1)
struct CalendarEventDetails {
    u8        title[40];         // +0x000 (0)
    u8        description[40];   // +0x028 (40)
    u8        creator[48];       // +0x050 (80)
    u8        eventType[4];      // +0x080 (128)
    i32       repeatOption;      // +0x084 (132)
    i32       maxSize;           // +0x088 (136)
    LuaOptI32 textureIndex;      // +0x08C (140)
    u8        time[28];          // +0x094 (148)
    u8        lockoutTime[28];   // +0x0B0 (176)
    u8        isLocked;          // +0x0CC (204)
    u8        isAutoApprove;     // +0x0CD (205)
    u8        hasPendingInvite;  // +0x0CE (206)
    u8        pad_CF;            // +0x0CF
    LuaOptI32 inviteStatus;      // +0x0D0 (208)
    LuaOptI32 inviteType;        // +0x0D8 (216)
    u8        calendarType[40];  // +0x0E0 (224)
    u8        communityName[48]; // +0x108 (264)
};
#pragma pack(pop)
static_assert(offsetof(CalendarEventDetails, creator) == 80, "CalendarEventDetails::creator");
static_assert(offsetof(CalendarEventDetails, eventType) == 128, "CalendarEventDetails::eventType");
static_assert(offsetof(CalendarEventDetails, textureIndex) == 140, "CalendarEventDetails::textureIndex");
static_assert(offsetof(CalendarEventDetails, time) == 148, "CalendarEventDetails::time");
static_assert(offsetof(CalendarEventDetails, lockoutTime) == 176, "CalendarEventDetails::lockoutTime");
static_assert(offsetof(CalendarEventDetails, isLocked) == 204, "CalendarEventDetails::isLocked");
static_assert(offsetof(CalendarEventDetails, inviteStatus) == 208, "CalendarEventDetails::inviteStatus");
static_assert(offsetof(CalendarEventDetails, inviteType) == 216, "CalendarEventDetails::inviteType");
static_assert(offsetof(CalendarEventDetails, calendarType) == 224, "CalendarEventDetails::calendarType");
static_assert(offsetof(CalendarEventDetails, communityName) == 264, "CalendarEventDetails::communityName");
void lua_read_calendar_event_details_140CD8860(void* L, i32 tbl_idx, const char* err, CalendarEventDetails* out);

// 2. CalendarInviteMember (IDA 0x140CD8540 -> REAL 0x140CD9140)
#pragma pack(push, 1)
struct CalendarInviteMember {
    u8        name[48];          // +0x00 (0)
    i32       level;             // +0x30 (48)
    u8        pad_34[4];         // +0x34..0x37
    u8        className[48];     // +0x38 (56)
    u8        classFilename[48]; // +0x68 (104)
    LuaOptI32 inviteStatus;      // +0x98 (152)
    u8        modStatus[48];     // +0xA0 (160)
    u8        inviteIsMine;      // +0xD0 (208)
    u8        pad_D1[3];         // +0xD1..0xD3
    i32       type;              // +0xD4 (212)
    u8        notes[40];         // +0xD8 (216)
};
#pragma pack(pop)
static_assert(offsetof(CalendarInviteMember, level) == 48, "CalendarInviteMember::level");
static_assert(offsetof(CalendarInviteMember, className) == 56, "CalendarInviteMember::className");
static_assert(offsetof(CalendarInviteMember, classFilename) == 104, "CalendarInviteMember::classFilename");
static_assert(offsetof(CalendarInviteMember, inviteStatus) == 152, "CalendarInviteMember::inviteStatus");
static_assert(offsetof(CalendarInviteMember, modStatus) == 160, "CalendarInviteMember::modStatus");
static_assert(offsetof(CalendarInviteMember, inviteIsMine) == 208, "CalendarInviteMember::inviteIsMine");
static_assert(offsetof(CalendarInviteMember, type) == 212, "CalendarInviteMember::type");
static_assert(offsetof(CalendarInviteMember, notes) == 216, "CalendarInviteMember::notes");
void lua_read_calendar_invite_member_140CD9140(void* L, i32 tbl_idx, const char* err, CalendarInviteMember* out);

// 3. LfgBoolFlags10 (IDA 0x140EBC120 -> REAL 0x140EBCD20)
struct LfgBoolFlags10 {
    u8 f[10];
};
void lua_read_lfg_bool_flags10_140EBCD20(void* L, i32* idx, const char* err, LfgBoolFlags10* out);

// 4. PvpBrawlInfo (IDA 0x140F1AFE0 -> REAL 0x140F1BBE0)
#pragma pack(push, 1)
struct PvpBrawlInfo {
    i32       brawlID;                 // +0x00 (0)
    u8        pad_04[4];               // +0x04..0x07
    u8        name[40];                // +0x08 (8)
    u8        shortDescription[40];    // +0x30 (48)
    u8        longDescription[40];     // +0x58 (88)
    u8        active;                  // +0x80 (128)
    u8        pad_81[3];               // +0x81..0x83
    LuaOptI32 timeLeftUntilNextChange; // +0x84 (132)
    i32       lfgDungeonID;            // +0x8C (140)
    u8        brawlType[8];            // +0x90 (144)
    u8        mapNames[24];            // +0x98 (152)
    u8        includesAllArenas;       // +0xB0 (176)
};
#pragma pack(pop)
static_assert(offsetof(PvpBrawlInfo, name) == 8, "PvpBrawlInfo::name");
static_assert(offsetof(PvpBrawlInfo, shortDescription) == 48, "PvpBrawlInfo::shortDescription");
static_assert(offsetof(PvpBrawlInfo, longDescription) == 88, "PvpBrawlInfo::longDescription");
static_assert(offsetof(PvpBrawlInfo, active) == 128, "PvpBrawlInfo::active");
static_assert(offsetof(PvpBrawlInfo, timeLeftUntilNextChange) == 132, "PvpBrawlInfo::timeLeftUntilNextChange");
static_assert(offsetof(PvpBrawlInfo, lfgDungeonID) == 140, "PvpBrawlInfo::lfgDungeonID");
static_assert(offsetof(PvpBrawlInfo, brawlType) == 144, "PvpBrawlInfo::brawlType");
static_assert(offsetof(PvpBrawlInfo, mapNames) == 152, "PvpBrawlInfo::mapNames");
static_assert(offsetof(PvpBrawlInfo, includesAllArenas) == 176, "PvpBrawlInfo::includesAllArenas");
void lua_read_pvp_brawl_info_140F1BBE0(void* L, i32 tbl_idx, const char* err, PvpBrawlInfo* out);

} // namespace wow
