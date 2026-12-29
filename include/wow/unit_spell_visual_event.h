#pragma once

#include <wow/types.h>
#include <wow/positioner_orient.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitSpellVisualEvent {
    u8 pad00[32];
    PosGuid16 casterGuid;
    PosGuid16 targetGuid;
    PosQuat4 targetOrientation;
    PosVec3 targetPosition;
    u32 spellId;
    float missileSpeed;
    u16 pad64;
    u8 targetAttachByte;
    u8 pad67;
    u8 targetSlotByte;
    u8 pad69;
    u8 useFixedArcParams;
    u8 pad6B;
    float arcParamA;
    float arcParamB;
};
static_assert(offsetof(UnitSpellVisualEvent, casterGuid) == 32, "casterGuid offset");
static_assert(offsetof(UnitSpellVisualEvent, targetGuid) == 48, "targetGuid offset");
static_assert(offsetof(UnitSpellVisualEvent, targetOrientation) == 64, "targetOrientation offset");
static_assert(offsetof(UnitSpellVisualEvent, targetPosition) == 80, "targetPosition offset");
static_assert(offsetof(UnitSpellVisualEvent, spellId) == 92, "spellId offset");
static_assert(offsetof(UnitSpellVisualEvent, missileSpeed) == 96, "missileSpeed offset");
static_assert(offsetof(UnitSpellVisualEvent, targetAttachByte) == 102, "targetAttachByte offset");
static_assert(offsetof(UnitSpellVisualEvent, targetSlotByte) == 104, "targetSlotByte offset");
static_assert(offsetof(UnitSpellVisualEvent, useFixedArcParams) == 106, "useFixedArcParams offset");
static_assert(offsetof(UnitSpellVisualEvent, arcParamA) == 108, "arcParamA offset");
static_assert(offsetof(UnitSpellVisualEvent, arcParamB) == 112, "arcParamB offset");

struct UnitVisualEventIter {
    int32_t currentIdx;
    u32 pad04;
    void* bufferPtr;
    u64 pad10;
    u64 capFlags;
    u8 inlineStorage[8192];
    void* db2Table;
};
static_assert(offsetof(UnitVisualEventIter, db2Table) == 8224, "db2Table offset");

struct UnitVisualEventRange {
    int32_t startIdx;
    u32 filterKey;
    void* bufferPtr;
    u64 count;
    u64 capFlags;
    u8 inlineStorage[8192];
    void* db2Table;
    u32 secondaryKey;
};

int64_t UnitHandleSpellVisualEvent(const UnitSpellVisualEvent* evt);

} // namespace wow
