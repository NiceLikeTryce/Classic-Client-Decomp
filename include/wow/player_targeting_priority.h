#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PlayerTargetGuid {
    uint64_t low;
    uint64_t high;

    bool IsEmpty() const {
        return (high >> 58) == 0;
    }

    bool operator==(const PlayerTargetGuid& rhs) const {
        return low == rhs.low && high == rhs.high;
    }

    bool operator!=(const PlayerTargetGuid& rhs) const {
        return !(*this == rhs);
    }
};

static_assert(sizeof(PlayerTargetGuid) == 16, "PlayerTargetGuid size mismatch");

struct PlayerTargetCandidate {
    PlayerTargetGuid guid;
    uint32_t flags;
    uint32_t pad14[5];
};

static_assert(sizeof(PlayerTargetCandidate) == 40, "PlayerTargetCandidate size mismatch");

struct PlayerTargetGuidArray {
    uint32_t count;
    uint32_t pad04;
    PlayerTargetGuid* data;
    uint32_t capacity;
    uint32_t pad14;
};

static_assert(sizeof(PlayerTargetGuidArray) == 24, "PlayerTargetGuidArray size mismatch");

struct PlayerTargetingCvar {
    uint8_t pad00[92];
    int32_t intValue;
};

static_assert(offsetof(PlayerTargetingCvar, intValue) == 92, "PlayerTargetingCvar::intValue offset mismatch");

struct PlayerTargetUnitData {
    uint8_t pad00[645];
    uint8_t combatFlags;
};

struct PlayerTargetUnit {
    uint8_t pad00[392];
    const PlayerTargetUnitData* unitData;
};

struct PlayerTargetPosition {
    float x;
    float y;
    float z;
};

struct PlayerTargetingContext {
    uint64_t pad00;
    uint32_t candidateCount;
    uint32_t pad0C;
    const PlayerTargetCandidate* candidates;
    uint8_t pad18[16];
    PlayerTargetGuidArray committedHistory;
    uint64_t pad40;
    PlayerTargetGuidArray previewHistory;
    uint64_t pad60;
    PlayerTargetGuid anchorUnitGuid;
    PlayerTargetPosition anchorPosition;
    uint32_t pad84;
    uint8_t stickyCombatLock;
    uint8_t pad89[3];
    uint32_t requiredFlags;
    uint32_t excludedFlags;
    int32_t cachedCombatMode;
    int32_t cachedPvpMode;
    uint8_t cycleActive;
    uint8_t pad9D[3];
    int32_t cycleResetTimeMs;
};

static_assert(offsetof(PlayerTargetingContext, candidateCount) == 8, "PlayerTargetingContext::candidateCount offset mismatch");
static_assert(offsetof(PlayerTargetingContext, candidates) == 16, "PlayerTargetingContext::candidates offset mismatch");
static_assert(offsetof(PlayerTargetingContext, committedHistory) == 40, "PlayerTargetingContext::committedHistory offset mismatch");
static_assert(offsetof(PlayerTargetingContext, previewHistory) == 72, "PlayerTargetingContext::previewHistory offset mismatch");
static_assert(offsetof(PlayerTargetingContext, anchorUnitGuid) == 104, "PlayerTargetingContext::anchorUnitGuid offset mismatch");
static_assert(offsetof(PlayerTargetingContext, anchorPosition) == 120, "PlayerTargetingContext::anchorPosition offset mismatch");
static_assert(offsetof(PlayerTargetingContext, stickyCombatLock) == 136, "PlayerTargetingContext::stickyCombatLock offset mismatch");
static_assert(offsetof(PlayerTargetingContext, requiredFlags) == 140, "PlayerTargetingContext::requiredFlags offset mismatch");
static_assert(offsetof(PlayerTargetingContext, excludedFlags) == 144, "PlayerTargetingContext::excludedFlags offset mismatch");
static_assert(offsetof(PlayerTargetingContext, cycleActive) == 156, "PlayerTargetingContext::cycleActive offset mismatch");
static_assert(offsetof(PlayerTargetingContext, cycleResetTimeMs) == 160, "PlayerTargetingContext::cycleResetTimeMs offset mismatch");

PlayerTargetGuid* PlayerTargetingSelectNextTarget(PlayerTargetingContext* ctx,
                                                  PlayerTargetGuid* outGuid,
                                                  const PlayerTargetGuid* currentGuid,
                                                  uint8_t reverseDir,
                                                  int32_t extraRequiredFlags,
                                                  uint8_t commitSelection);

} // namespace wow
