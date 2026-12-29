#pragma once
// WoW Classic World & Graphics Quality CVar registration (Tier 2 Render/World, WowClassic.exe 1.14.2).
// Covers CWorldScene::RegisterCVars: IDA 0x141A5E200 -> REAL_VA 0x141A5EE00 (18,703B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldGraphicsCVar;
using WorldCVarCallback = u8 (*)(WorldGraphicsCVar* cvar, const char* old_val, const char* new_val, void* user_data);

struct WorldBlzString {
    char*  data;
    size_t length;
    size_t capacity_bits;
    char   inline_buf[16];
};
static_assert(sizeof(WorldBlzString) == 40, "WorldBlzString size");

struct WorldBlzStringVec {
    WorldBlzString* data;
    size_t          count;
    size_t          capacity;
};
static_assert(sizeof(WorldBlzStringVec) == 24, "WorldBlzStringVec size");

struct WorldQualityGroupEntry {
    WorldBlzString    group_name;
    WorldBlzStringVec member_cvars;
};
static_assert(sizeof(WorldQualityGroupEntry) == 64, "WorldQualityGroupEntry size");

WorldGraphicsCVar* world_scene_register_cvars_141A5EE00();

} // namespace wow
