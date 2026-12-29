#pragma once

#include <wow/lua_table_readers_w8.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct AreaPoiInfoLua {
    i32 areaPoiID;
    float posX;
    float posY;
    u32 pad_0C;
    const char* name;
    const char* description;
    u8 hasDescription;
    u8 pad_21[7];
    LuaOptI32 textureIndex;
    LuaOptI32 widgetSetID;
    LuaInlineStr40 atlasName;
    u8 pad_60[8];
    u8 shouldGlow;
    u8 pad_69[7];
};
static_assert(offsetof(AreaPoiInfoLua, posX) == 4, "AreaPoiInfoLua::posX offset");
static_assert(offsetof(AreaPoiInfoLua, name) == 16, "AreaPoiInfoLua::name offset");
static_assert(offsetof(AreaPoiInfoLua, description) == 24, "AreaPoiInfoLua::description offset");
static_assert(offsetof(AreaPoiInfoLua, hasDescription) == 32, "AreaPoiInfoLua::hasDescription offset");
static_assert(offsetof(AreaPoiInfoLua, textureIndex) == 40, "AreaPoiInfoLua::textureIndex offset");
static_assert(offsetof(AreaPoiInfoLua, widgetSetID) == 48, "AreaPoiInfoLua::widgetSetID offset");
static_assert(offsetof(AreaPoiInfoLua, atlasName) == 56, "AreaPoiInfoLua::atlasName offset");
static_assert(offsetof(AreaPoiInfoLua, shouldGlow) == 104, "AreaPoiInfoLua::shouldGlow offset");

struct UnitHealthPowerLua {
    i32 healthMax;
    i32 health;
    i32 absorbTotal;
    u8 isDeadOrGhost;
    u8 isFeignDeath;
    u8 pad_0E[2];
    LuaInlineStr40 powerTypeToken;
    i32 power;
    i32 powerMax;
};
static_assert(offsetof(UnitHealthPowerLua, absorbTotal) == 8, "UnitHealthPowerLua::absorbTotal offset");
static_assert(offsetof(UnitHealthPowerLua, isDeadOrGhost) == 12, "UnitHealthPowerLua::isDeadOrGhost offset");
static_assert(offsetof(UnitHealthPowerLua, isFeignDeath) == 13, "UnitHealthPowerLua::isFeignDeath offset");
static_assert(offsetof(UnitHealthPowerLua, powerTypeToken) == 16, "UnitHealthPowerLua::powerTypeToken offset");
static_assert(offsetof(UnitHealthPowerLua, power) == 56, "UnitHealthPowerLua::power offset");
static_assert(offsetof(UnitHealthPowerLua, powerMax) == 60, "UnitHealthPowerLua::powerMax offset");

struct CalendarLevelRangeLua {
    i32 minLevel;
    i32 maxLevel;
    i32 rank;
};
static_assert(offsetof(CalendarLevelRangeLua, maxLevel) == 4, "CalendarLevelRangeLua::maxLevel offset");
static_assert(offsetof(CalendarLevelRangeLua, rank) == 8, "CalendarLevelRangeLua::rank offset");

struct VoiceChannelTupleLua {
    u64 channelId;
    LuaInlineStr40 name;
    LuaInlineStr40 streamId;
    LuaInlineStr40 extra;
    u8 active;
    u8 pad_81[7];
};
static_assert(offsetof(VoiceChannelTupleLua, name) == 8, "VoiceChannelTupleLua::name offset");
static_assert(offsetof(VoiceChannelTupleLua, streamId) == 48, "VoiceChannelTupleLua::streamId offset");
static_assert(offsetof(VoiceChannelTupleLua, extra) == 88, "VoiceChannelTupleLua::extra offset");
static_assert(offsetof(VoiceChannelTupleLua, active) == 128, "VoiceChannelTupleLua::active offset");

void __fastcall ReadAreaPoiInfoLua(void* L, i32 tblIdx, const char* err, AreaPoiInfoLua* out);
void __fastcall ReadUnitHealthPowerLua(void* L, i32 tblIdx, const char* err, UnitHealthPowerLua* out);
void __fastcall ReadCalendarLevelRangeLua(void* L, i32 tblIdx, const char* err, CalendarLevelRangeLua* out);
u8 __fastcall ReadVoiceChannelTupleLua(void* L, i32* argIdx, const char* err, VoiceChannelTupleLua* out);

}  // namespace wow
