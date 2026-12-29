#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct MissileGuid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(MissileGuid128) == 16, "MissileGuid128 must be 16 bytes");

struct MissileVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(MissileVec3) == 12, "MissileVec3 must be 12 bytes");

struct MissileImpactLocation {
    MissileVec3 primaryPos;
    u32 pad_0C;
    MissileGuid128 transportGuid;
    MissileVec3 worldPos;
    u8 pad_2C[12];
};
static_assert(sizeof(MissileImpactLocation) == 56, "MissileImpactLocation must be 56 bytes");
static_assert(offsetof(MissileImpactLocation, transportGuid) == 16, "MissileImpactLocation::transportGuid offset");
static_assert(offsetof(MissileImpactLocation, worldPos) == 32, "MissileImpactLocation::worldPos offset");

struct MissileObject {
    MissileGuid128 casterGuid;
    u8 pad_10[0xD0];
    u32 missileFlags;
    u8 pad_E4[0x24];
    u32 targetCount;
    u32 pad_10C;
    MissileGuid128* targetGuids;
    u32 pad_118[4];
    u32 impactLocCount;
    u32 pad_12C;
    MissileImpactLocation* impactLocations;
    u8 pad_138[0x10];
    u32 isHitResult;
    u32 pad_14C;
    u8* hitMissResults;
    u8 pad_158[0x80];
    u32 suppressHitFlags;
    u8 pad_1DC[0x30];
    u32 isCancelled;
};
static_assert(offsetof(MissileObject, missileFlags) == 224, "MissileObject::missileFlags offset");
static_assert(offsetof(MissileObject, targetCount) == 264, "MissileObject::targetCount offset");
static_assert(offsetof(MissileObject, targetGuids) == 272, "MissileObject::targetGuids offset");
static_assert(offsetof(MissileObject, impactLocCount) == 296, "MissileObject::impactLocCount offset");
static_assert(offsetof(MissileObject, impactLocations) == 304, "MissileObject::impactLocations offset");
static_assert(offsetof(MissileObject, isHitResult) == 328, "MissileObject::isHitResult offset");
static_assert(offsetof(MissileObject, hitMissResults) == 336, "MissileObject::hitMissResults offset");
static_assert(offsetof(MissileObject, suppressHitFlags) == 472, "MissileObject::suppressHitFlags offset");
static_assert(offsetof(MissileObject, isCancelled) == 524, "MissileObject::isCancelled offset");

int64_t __fastcall TriggerMissileSpellImpactVisuals(MissileObject* missile, u32 spellId, u32 spellVisualId);

}  // namespace wow
