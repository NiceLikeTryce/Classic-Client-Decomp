#pragma once
// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 5 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w2.h"
#include <cstddef>
#include <cstdint>

namespace wow {

// 1. UiMapDetails (IDA 0x140EDCC30 -> REAL 0x140EDD830)
#pragma pack(push, 1)
struct UiMapDetails {
    i32         mapID;       // +0x00 (0)
    u8          pad_04[4];   // +0x04..0x07
    const char* name;        // +0x08 (8)
    i32         mapType;     // +0x10 (16)
    i32         parentMapID; // +0x14 (20)
};
#pragma pack(pop)
static_assert(offsetof(UiMapDetails, name) == 8, "UiMapDetails::name");
static_assert(offsetof(UiMapDetails, mapType) == 16, "UiMapDetails::mapType");
static_assert(offsetof(UiMapDetails, parentMapID) == 20, "UiMapDetails::parentMapID");
void lua_read_ui_map_details_140EDD830(void* L, i32 tbl_idx, const char* err, UiMapDetails* out);

// 2. ScoreboardEntry + Vector (IDA 0x140D90E90 -> REAL 0x140D91A90)
struct ScoreboardSmallStr {
    char* data;
    u64   length;
    u64   capacity_bits;
    char  inline_buf[16];
};
static_assert(sizeof(ScoreboardSmallStr) == 40, "ScoreboardSmallStr size");

struct ScoreboardEntry {
    ScoreboardSmallStr name;  // +0x00 (40B)
    i32                score; // +0x28 (40)
    u32                pad_2C;// +0x2C (44)
};
static_assert(sizeof(ScoreboardEntry) == 48, "ScoreboardEntry size");
static_assert(offsetof(ScoreboardEntry, score) == 40, "ScoreboardEntry::score");

struct ScoreboardVec {
    ScoreboardEntry* data;
    u64              count;
    u64              capacity_bits;
};
void lua_read_scoreboard_vec_140D91A90(LuaTableReadCtx* ctx, i32* idx, const char* err, ScoreboardVec* out);

// 3. CalendarInviteSeqItem (IDA 0x140CDCC50 -> REAL 0x140CDD850)
#pragma pack(push, 1)
struct CalendarInviteSeqItem {
    i32 field_00;     // +0x00 (0)
    u8  pad_04[4];
    u8  text_08[40];  // +0x08 (8)
    i32 field_30;     // +0x30 (48)
    u8  enum_34[4];   // +0x34 (52)
    u8  tbl_38[24];   // +0x38 (56)
    u8  field_50[4];  // +0x50 (80)
    u8  flag_54;      // +0x54 (84)
};
#pragma pack(pop)
static_assert(offsetof(CalendarInviteSeqItem, text_08) == 8, "CalendarInviteSeqItem::text_08");
static_assert(offsetof(CalendarInviteSeqItem, field_30) == 48, "CalendarInviteSeqItem::field_30");
static_assert(offsetof(CalendarInviteSeqItem, tbl_38) == 56, "CalendarInviteSeqItem::tbl_38");
static_assert(offsetof(CalendarInviteSeqItem, flag_54) == 84, "CalendarInviteSeqItem::flag_54");
void lua_read_calendar_invite_seq_140CDD850(void* L, i32* idx, const char* err, CalendarInviteSeqItem* out);

} // namespace wow
