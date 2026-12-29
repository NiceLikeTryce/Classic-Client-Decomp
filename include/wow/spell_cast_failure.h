#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellCastGuid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(SpellCastGuid128) == 16, "SpellCastGuid128 must be 16 bytes");

struct SpellCastInfo {
    u8 pad_00[0x18];
    SpellCastGuid128 targetGuid;
    u8 pad_28[0x20];
    u32 spellId;
};
static_assert(offsetof(SpellCastInfo, targetGuid) == 24, "SpellCastInfo::targetGuid offset");
static_assert(offsetof(SpellCastInfo, spellId) == 72, "SpellCastInfo::spellId offset");

struct SpellFailPlayerStats {
    u8 pad_00[0xB7];
    int8_t genderId;
    int8_t classId;
};
static_assert(offsetof(SpellFailPlayerStats, genderId) == 183, "SpellFailPlayerStats::genderId offset");
static_assert(offsetof(SpellFailPlayerStats, classId) == 184, "SpellFailPlayerStats::classId offset");

struct SpellFailPlayerExtra {
    u8 pad_00[0x738];
    u32 factionOrRaceId;
};
static_assert(offsetof(SpellFailPlayerExtra, factionOrRaceId) == 1848, "SpellFailPlayerExtra::factionOrRaceId offset");

struct SpellFailPlayerUnit {
    u8 pad_00[0x188];
    SpellFailPlayerStats* stats;
    u8 pad_190[0xE810];
    SpellFailPlayerExtra* extra;
};
static_assert(offsetof(SpellFailPlayerUnit, stats) == 392, "SpellFailPlayerUnit::stats offset");
static_assert(offsetof(SpellFailPlayerUnit, extra) == 59808, "SpellFailPlayerUnit::extra offset");

void* __fastcall HandleSpellCastFailure(const i32* failCode, const SpellCastInfo* castInfo,
                                        u32* outUiErrorId, u32 paramA, i32 paramB);

}  // namespace wow
