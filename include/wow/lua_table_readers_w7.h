#pragma once
// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 7 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w2.h"
#include <cstddef>
#include <cstdint>

namespace wow {

// 1. SpellVisualEffectInfo (IDA 0x140F3FA40 -> REAL 0x140F40640, ~4.0KB!)
#pragma pack(push, 1)
struct SpellVisualEffectInfo {
    i32         id;                     // +0x00 (0)
    i32         visual;                 // +0x04 (4)
    float       visualScale;            // +0x08 (8)
    float       duration;               // +0x0C (12)
    u32         trajectory;             // +0x10 (16)
    float       yawRadians;             // +0x14 (20)
    float       pitchRadians;           // +0x18 (24)
    float       rollRadians;            // +0x1C (28)
    float       offsetX;                // +0x20 (32)
    float       offsetY;                // +0x24 (36)
    float       offsetZ;                // +0x28 (40)
    i32         animation;              // +0x2C (44)
    float       animationSpeed;         // +0x30 (48)
    float       alpha;                  // +0x34 (52)
    u8          useTargetAsSource;      // +0x38 (56)
    u8          pad_39[3];              // +0x39..0x3B
    u8          startBehavior[8];       // +0x3C (60)
    u8          startSoundKitID[8];     // +0x44 (68)
    u8          finishEffectID[8];      // +0x4C (76)
    u8          finishBehavior[8];      // +0x54 (84)
    u8          finishSoundKitID[8];    // +0x5C (92)
    LuaOptFloat startAlphaFade;         // +0x64 (100)
    LuaOptFloat startAlphaFadeDuration; // +0x6C (108)
    LuaOptFloat endAlphaFade;           // +0x74 (116)
    LuaOptFloat endAlphaFadeDuration;   // +0x7C (124)
    LuaOptFloat animationStartOffset;   // +0x84 (132)
    u8          loopingSoundKitID[8];   // +0x8C (140)
    LuaOptFloat particleOverrideScale;  // +0x94 (148)
};
#pragma pack(pop)
static_assert(offsetof(SpellVisualEffectInfo, trajectory) == 16, "SpellVisualEffectInfo::trajectory");
static_assert(offsetof(SpellVisualEffectInfo, offsetX) == 32, "SpellVisualEffectInfo::offsetX");
static_assert(offsetof(SpellVisualEffectInfo, animation) == 44, "SpellVisualEffectInfo::animation");
static_assert(offsetof(SpellVisualEffectInfo, useTargetAsSource) == 56, "SpellVisualEffectInfo::useTargetAsSource");
static_assert(offsetof(SpellVisualEffectInfo, startBehavior) == 60, "SpellVisualEffectInfo::startBehavior");
static_assert(offsetof(SpellVisualEffectInfo, startAlphaFade) == 100, "SpellVisualEffectInfo::startAlphaFade");
static_assert(offsetof(SpellVisualEffectInfo, animationStartOffset) == 132, "SpellVisualEffectInfo::animationStartOffset");
static_assert(offsetof(SpellVisualEffectInfo, loopingSoundKitID) == 140, "SpellVisualEffectInfo::loopingSoundKitID");
static_assert(offsetof(SpellVisualEffectInfo, particleOverrideScale) == 148, "SpellVisualEffectInfo::particleOverrideScale");
void lua_read_spell_visual_effect_140F40640(void* L, i32 tbl_idx, const char* err, SpellVisualEffectInfo* out);

// 2. MapPoiSeqItem (IDA 0x140F0A940 -> REAL 0x140F0B540)
#pragma pack(push, 1)
struct MapPoiSeqItem {
    i32       field_00;     // +0x00 (0)
    u8        vec_04[12];   // +0x04 (4)
    u8        field_10[8];  // +0x10 (16)
    u8        str_18[48];   // +0x18 (24)
    LuaOptI32 opt_48;       // +0x48 (72)
};
#pragma pack(pop)
static_assert(offsetof(MapPoiSeqItem, vec_04) == 4, "MapPoiSeqItem::vec_04");
static_assert(offsetof(MapPoiSeqItem, field_10) == 16, "MapPoiSeqItem::field_10");
static_assert(offsetof(MapPoiSeqItem, str_18) == 24, "MapPoiSeqItem::str_18");
static_assert(offsetof(MapPoiSeqItem, opt_48) == 72, "MapPoiSeqItem::opt_48");
void lua_read_map_poi_seq_140F0B540(void* L, i32* idx, const char* err, MapPoiSeqItem* out);

} // namespace wow
