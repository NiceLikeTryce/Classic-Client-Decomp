#pragma once

#include <wow/lua_table_readers_w4.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct LuaInlineStr40 {
    LuaSmallStr hdr;
    char inlineBuf[16];
};
static_assert(sizeof(LuaInlineStr40) == 40, "LuaInlineStr40 must be 40 bytes");

struct TaxiNodeInfoLua {
    u32 nodeID;
    float positionX;
    float positionY;
    u32 pad_0C;
    const char* name;
    const char* atlasName;
    u32 faction;
    u32 pad_24;
    LuaInlineStr40 textureKitPrefix;
};
static_assert(offsetof(TaxiNodeInfoLua, nodeID) == 0, "TaxiNodeInfoLua::nodeID offset");
static_assert(offsetof(TaxiNodeInfoLua, positionX) == 4, "TaxiNodeInfoLua::positionX offset");
static_assert(offsetof(TaxiNodeInfoLua, name) == 16, "TaxiNodeInfoLua::name offset");
static_assert(offsetof(TaxiNodeInfoLua, atlasName) == 24, "TaxiNodeInfoLua::atlasName offset");
static_assert(offsetof(TaxiNodeInfoLua, faction) == 32, "TaxiNodeInfoLua::faction offset");
static_assert(offsetof(TaxiNodeInfoLua, textureKitPrefix) == 40, "TaxiNodeInfoLua::textureKitPrefix offset");

struct GamePadStickConfigLua {
    LuaInlineStr40 stick;
    LuaInlineStr40 axisX;
    u8 pad_50[8];
    LuaInlineStr40 axisY;
    u8 pad_80[8];
    float deadzone;
    u8 hasDeadzone;
    u8 pad_8D[3];
    float deadzoneX;
    u8 hasDeadzoneX;
    u8 pad_95[3];
    float deadzoneY;
    u8 hasDeadzoneY;
    u8 pad_9D[3];
    LuaInlineStr40 comment;
};
static_assert(offsetof(GamePadStickConfigLua, stick) == 0, "GamePadStickConfigLua::stick offset");
static_assert(offsetof(GamePadStickConfigLua, axisX) == 40, "GamePadStickConfigLua::axisX offset");
static_assert(offsetof(GamePadStickConfigLua, axisY) == 88, "GamePadStickConfigLua::axisY offset");
static_assert(offsetof(GamePadStickConfigLua, deadzone) == 136, "GamePadStickConfigLua::deadzone offset");
static_assert(offsetof(GamePadStickConfigLua, hasDeadzone) == 140, "GamePadStickConfigLua::hasDeadzone offset");
static_assert(offsetof(GamePadStickConfigLua, deadzoneX) == 144, "GamePadStickConfigLua::deadzoneX offset");
static_assert(offsetof(GamePadStickConfigLua, deadzoneY) == 152, "GamePadStickConfigLua::deadzoneY offset");
static_assert(offsetof(GamePadStickConfigLua, comment) == 160, "GamePadStickConfigLua::comment offset");

struct SpellBookTupleLua {
    i32 spellId;
    i32 slotIndex;
    i32 bookType;
    u8 flag12;
    u8 pad_0D[3];
    i32 rankIndex;
    i32 overrideId;
    u8 flag24;
    u8 flag25;
    u8 flag26;
    u8 pad_1B;
    i32 optionalRank;
    u8 hasOptionalRank;
    u8 pad_21[3];
};
static_assert(offsetof(SpellBookTupleLua, slotIndex) == 4, "SpellBookTupleLua::slotIndex offset");
static_assert(offsetof(SpellBookTupleLua, bookType) == 8, "SpellBookTupleLua::bookType offset");
static_assert(offsetof(SpellBookTupleLua, flag12) == 12, "SpellBookTupleLua::flag12 offset");
static_assert(offsetof(SpellBookTupleLua, rankIndex) == 16, "SpellBookTupleLua::rankIndex offset");
static_assert(offsetof(SpellBookTupleLua, overrideId) == 20, "SpellBookTupleLua::overrideId offset");
static_assert(offsetof(SpellBookTupleLua, flag24) == 24, "SpellBookTupleLua::flag24 offset");
static_assert(offsetof(SpellBookTupleLua, optionalRank) == 28, "SpellBookTupleLua::optionalRank offset");
static_assert(offsetof(SpellBookTupleLua, hasOptionalRank) == 32, "SpellBookTupleLua::hasOptionalRank offset");

struct CharacterBannerOutLua {
    LuaInlineStr40 title;
    LuaInlineStr40 description;
    LuaInlineStr40 textureKitPrefix;
    u8 valid;
    u8 pad_79[7];
};
static_assert(offsetof(CharacterBannerOutLua, description) == 40, "CharacterBannerOutLua::description offset");
static_assert(offsetof(CharacterBannerOutLua, textureKitPrefix) == 80, "CharacterBannerOutLua::textureKitPrefix offset");
static_assert(offsetof(CharacterBannerOutLua, valid) == 120, "CharacterBannerOutLua::valid offset");

struct StoreArgsTupleLua {
    const char* productKey;
    u8 flagA;
    u8 flagB;
    u8 pad_0A[6];
};
static_assert(offsetof(StoreArgsTupleLua, flagA) == 8, "StoreArgsTupleLua::flagA offset");
static_assert(offsetof(StoreArgsTupleLua, flagB) == 9, "StoreArgsTupleLua::flagB offset");

void __fastcall ReadTaxiNodeInfoLua(void* L, i32 tblIdx, const char* err, TaxiNodeInfoLua* out);
void __fastcall ReadGamePadStickConfigLua(void* L, i32 tblIdx, const char* err, GamePadStickConfigLua* out);
void __fastcall ReadSpellBookTupleLua(void* L, i32* argIdx, const char* err, SpellBookTupleLua* out);
void __fastcall ReadCharacterBannerInfoLua(LuaTableReadCtx* ctx, i32* argIdx, const char* err, void* outBanner);
u8 __fastcall ReadStoreArgsTupleLua(void* L, i32* argIdx, const char* err, StoreArgsTupleLua* out);

}  // namespace wow
