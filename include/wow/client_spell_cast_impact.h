#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellImpactGuid128 {
    uint64_t lo;
    uint64_t hi;
};

static_assert(sizeof(SpellImpactGuid128) == 16, "SpellImpactGuid128 size");

struct SpellImpactVec3 {
    float x;
    float y;
    float z;
};

static_assert(sizeof(SpellImpactVec3) == 12, "SpellImpactVec3 size");

struct SpellImpactMissInfo {
    uint8_t missType;
    uint8_t reflectStatus;
};

static_assert(sizeof(SpellImpactMissInfo) == 2, "SpellImpactMissInfo size");

struct SpellImpactPointEntry {
    uint64_t rawPosLo;
    uint32_t rawPosZ;
    uint32_t pad12;
    SpellImpactGuid128 transportGuid;
    SpellImpactVec3 worldPos;
    uint32_t pad44;
    uint32_t flags48;
    float scale52;
};

static_assert(sizeof(SpellImpactPointEntry) == 56, "SpellImpactPointEntry size");
static_assert(offsetof(SpellImpactPointEntry, transportGuid) == 16, "transportGuid offset");
static_assert(offsetof(SpellImpactPointEntry, worldPos) == 32, "worldPos offset");
static_assert(offsetof(SpellImpactPointEntry, scale52) == 52, "scale52 offset");

struct SpellImpactVisualTarget {
    SpellImpactGuid128 targetGuid;
    void* activeVisual;
    uint64_t extra[6];
};

static_assert(sizeof(SpellImpactVisualTarget) == 72, "SpellImpactVisualTarget size");

struct SpellImpactGoData {
    uint8_t pad0[32];
    uint8_t targetData[80];
    uint32_t castSequenceId;
    uint32_t pad116;
    SpellImpactGuid128* hitTargets;
    uint64_t hitTargetCount;
    uint8_t pad136[520];
    SpellImpactGuid128* missTargets;
    uint64_t missTargetCount;
    uint8_t pad672[520];
    SpellImpactMissInfo* missReasons;
    uint32_t missReasonCount;
    uint8_t pad1204[404];
    uint32_t visualTimeOrId;
    uint8_t pad1612[20];
    uint32_t targetPointCount;
    uint8_t pad1636[44];
    uint32_t missileSpeedOrTime;
    uint8_t hasMissileTrajectory;
    uint8_t pad1685[3];
    uint32_t missilePitchOrDelay;
    uint8_t hasMissilePitch;
    uint8_t pad1693[3];
};

static_assert(offsetof(SpellImpactGoData, targetData) == 32, "targetData offset");
static_assert(offsetof(SpellImpactGoData, castSequenceId) == 112, "castSequenceId offset");
static_assert(offsetof(SpellImpactGoData, hitTargets) == 120, "hitTargets offset");
static_assert(offsetof(SpellImpactGoData, missTargets) == 656, "missTargets offset");
static_assert(offsetof(SpellImpactGoData, missReasons) == 1192, "missReasons offset");
static_assert(offsetof(SpellImpactGoData, visualTimeOrId) == 1608, "visualTimeOrId offset");
static_assert(offsetof(SpellImpactGoData, targetPointCount) == 1632, "targetPointCount offset");
static_assert(offsetof(SpellImpactGoData, missileSpeedOrTime) == 1680, "missileSpeedOrTime offset");
static_assert(offsetof(SpellImpactGoData, hasMissileTrajectory) == 1684, "hasMissileTrajectory offset");
static_assert(offsetof(SpellImpactGoData, missilePitchOrDelay) == 1688, "missilePitchOrDelay offset");

struct SpellImpactCasterVtable {
    uint8_t pad0[448];
    const SpellImpactVec3* (*getWorldPosition)(void* self, void* scratch);
};

struct SpellImpactObject {
    SpellImpactCasterVtable* vtable;
    void* displayObj;
    uint8_t* syncFlags;
    uint8_t pad24[8];
    uint8_t objectTypeId;
};

static_assert(offsetof(SpellImpactObject, displayObj) == 8, "displayObj offset");
static_assert(offsetof(SpellImpactObject, syncFlags) == 16, "syncFlags offset");
static_assert(offsetof(SpellImpactObject, objectTypeId) == 32, "objectTypeId offset");

struct ClientSpellCastState {
    uint8_t pad0[24];
    SpellImpactGuid128 castGuid;
    SpellImpactGuid128 casterGuid;
    uint8_t pad56[16];
    uint32_t spellId;
    uint8_t pad76[12];
    SpellImpactGuid128 castItemOrAreaGuid;
    uint8_t pad104[20];
    uint32_t castFlags;
    SpellImpactGuid128 unitTargetGuid;
    uint8_t pad144[196];
    uint32_t targetFlags;
    uint8_t pad344[8];
    float groundParam1;
    float groundParam2;
    uint8_t pad360[504];
    uint8_t stateFlags864;
    uint8_t stateFlags865;
    uint8_t pad866[2];
    uint32_t extraFlags868;
    uint8_t pad872[72];
    SpellImpactGoData* goData;
    SpellImpactVisualTarget* visualTargets;
    uint64_t visualTargetCount;
};

static_assert(offsetof(ClientSpellCastState, castGuid) == 24, "castGuid offset");
static_assert(offsetof(ClientSpellCastState, casterGuid) == 40, "casterGuid offset");
static_assert(offsetof(ClientSpellCastState, spellId) == 72, "spellId offset");
static_assert(offsetof(ClientSpellCastState, castItemOrAreaGuid) == 88, "castItemOrAreaGuid offset");
static_assert(offsetof(ClientSpellCastState, castFlags) == 124, "castFlags offset");
static_assert(offsetof(ClientSpellCastState, unitTargetGuid) == 128, "unitTargetGuid offset");
static_assert(offsetof(ClientSpellCastState, targetFlags) == 340, "targetFlags offset");
static_assert(offsetof(ClientSpellCastState, groundParam1) == 352, "groundParam1 offset");
static_assert(offsetof(ClientSpellCastState, stateFlags864) == 864, "stateFlags864 offset");
static_assert(offsetof(ClientSpellCastState, goData) == 944, "goData offset");
static_assert(offsetof(ClientSpellCastState, visualTargets) == 952, "visualTargets offset");

void ClientSpellCastTriggerImpactAndVisuals(ClientSpellCastState* cast);

} // namespace wow
