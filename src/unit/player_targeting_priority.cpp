#include "wow/player_targeting_priority.h"

#include <cmath>

namespace wow {

extern "C" uint32_t PlayerTargetingGetTimeMs();
extern void PlayerTargetingSetHistoryAlloc(PlayerTargetGuidArray* arr, uint32_t newCap, const char* typeName, void* caller);
extern PlayerTargetUnit* PlayerTargetingResolveUnit(const PlayerTargetGuid* guid,
                                                    uint64_t typeMask,
                                                    const char* file,
                                                    uint64_t line);
extern PlayerTargetUnit* PlayerTargetingGetActivePlayer();
extern bool PlayerTargetingUnitsShareCombat(PlayerTargetUnit* player, PlayerTargetUnit* target);
extern bool PlayerTargetingIsUnitPvpHostile(PlayerTargetUnit* target);
extern bool PlayerTargetingIsUnitPvpFlagged(PlayerTargetUnit* player);
extern PlayerTargetGuid* PlayerTargetingFindNextCandidate(PlayerTargetingContext* ctx,
                                                          PlayerTargetGuid* outGuid,
                                                          uint32_t startIdx,
                                                          uint8_t includeStart,
                                                          PlayerTargetGuidArray* history,
                                                          uint32_t historyLimit,
                                                          uint8_t reverseDir,
                                                          uint32_t requiredFlags,
                                                          uint32_t excludedFlags);
extern PlayerTargetGuid* PlayerTargetingFindInHistory(PlayerTargetingContext* ctx,
                                                      PlayerTargetGuid* outGuid,
                                                      PlayerTargetGuidArray* history,
                                                      uint32_t historyIndex,
                                                      uint8_t wrap,
                                                      uint8_t reverseDir,
                                                      uint32_t requiredFlags,
                                                      uint32_t excludedFlags);
extern PlayerTargetGuid* PlayerTargetingGetFallbackGuid(void* targetingState);
extern void PlayerTargetingTouchCycleTimestamp(uint32_t nowMs);
extern int32_t PlayerTargetingGetLastActionTimeMs();
extern float PlayerTargetingGetCameraYawDelta();
extern const PlayerTargetPosition* PlayerTargetingGetPlayerPosition(uint64_t mode);
extern void PlayerTargetingInsertHistory(PlayerTargetingContext* ctx,
                                         PlayerTargetGuidArray* history,
                                         const PlayerTargetGuid* guid,
                                         uint32_t insertIndex);
extern int32_t PlayerTargetingGetResetGraceTimeMs();
extern void PlayerTargetingRecordSelection(void* targetingState, const PlayerTargetGuid* guid, uint64_t mode);
extern const PlayerTargetGuid* PlayerTargetingGetActivePlayerGuid();
extern void PlayerTargetingUpdateAnchorPosition(const PlayerTargetPosition* pos);
extern const PlayerTargetPosition* PlayerTargetingGetUnitPosition(PlayerTargetUnit* unit, PlayerTargetPosition* outPos);

extern int32_t g_targetPriorityOverrideUntilMs;
extern const PlayerTargetingCvar* g_cvarTargetPriorityCombatLock;
extern const PlayerTargetingCvar* g_cvarTargetPriorityCombatLockOverride;
extern const PlayerTargetingCvar* g_cvarTargetPriorityPvp;
extern const PlayerTargetingCvar* g_cvarTargetPriorityPvpOverride;
extern const PlayerTargetingCvar* g_cvarTargetPriorityPresetMode;
extern const PlayerTargetingCvar* g_cvarTargetPriorityPvpStrict;
extern const PlayerTargetingCvar* g_cvarTargetPriorityRelaxLevel;
extern const PlayerTargetingCvar* g_cvarTargetPriorityCombatUnlock;
extern const PlayerTargetingCvar* g_cvarTargetPriorityGracePeriod;
extern const float g_targetPriorityPresetTable[];
extern void* g_targetPriorityGlobalState;

namespace {

constexpr const char* kTargetingSourceFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\PlayerTargetingPriority.cpp";
constexpr float kDegToRad = 0.017453292f;

uint32_t GetPresetIndex() {
    const int32_t now = static_cast<int32_t>(PlayerTargetingGetTimeMs());
    if (g_targetPriorityOverrideUntilMs != 0 && (now - g_targetPriorityOverrideUntilMs) >= 0) {
        return 2u;
    }
    if (!g_cvarTargetPriorityPresetMode) {
        return 1u;
    }
    const uint32_t val = static_cast<uint32_t>(g_cvarTargetPriorityPresetMode->intValue);
    return (val > 2u) ? 1u : val;
}

void RefreshUnitPriorityFlags(PlayerTargetingContext* ctx,
                              const PlayerTargetGuid* guid,
                              int32_t combatLockMode,
                              int32_t pvpMode,
                              uint32_t& requiredFlags,
                              uint32_t& excludedFlags) {
    ctx->requiredFlags &= 0xFFFFCFFFu;
    ctx->excludedFlags |= 0x40000u;

    const uint32_t presetIdx = GetPresetIndex();
    if (static_cast<int32_t>(g_targetPriorityPresetTable[presetIdx + 48]) != 0) {
        ctx->excludedFlags &= ~0x40000u;
    }

    if ((requiredFlags & 0x100u) != 0) {
        ctx->requiredFlags &= ~0x20000u;
        requiredFlags &= ~0x20000u;
    } else {
        PlayerTargetUnit* unit = PlayerTargetingResolveUnit(guid, 8, kTargetingSourceFile, 1325);
        if (unit) {
            PlayerTargetingGetTimeMs();
            PlayerTargetUnit* player = PlayerTargetingGetActivePlayer();
            if (combatLockMode != 0 && player && PlayerTargetingUnitsShareCombat(player, unit)) {
                ctx->requiredFlags |= 0x2000u;
            }
            if (pvpMode != 0) {
                PlayerTargetUnit* pvpPlayer = PlayerTargetingGetActivePlayer();
                if (pvpPlayer && PlayerTargetingIsUnitPvpFlagged(pvpPlayer)) {
                    const bool isHostile = PlayerTargetingIsUnitPvpHostile(unit);
                    if (g_cvarTargetPriorityPvpStrict &&
                        g_cvarTargetPriorityPvpStrict->intValue == 2 &&
                        (isHostile || (unit->unitData->combatFlags & 1u) != 0)) {
                        ctx->requiredFlags |= 0x1000u;
                    }
                }
            }
        }
    }

    requiredFlags = ctx->requiredFlags | (requiredFlags & 0xFFFFCFFFu);
    excludedFlags = ctx->excludedFlags | (excludedFlags & 0xFFFBFFFFu);
}

bool RelaxPriorityMasks(uint32_t& requiredFlags, uint32_t& excludedFlags, int32_t relaxLevel) {
    const uint32_t prevReq = requiredFlags;
    requiredFlags &= 0xFFFFCFFFu;
    if (requiredFlags != prevReq) {
        return true;
    }
    if (relaxLevel > 1) {
        const uint32_t prevExcl = excludedFlags;
        requiredFlags &= ~0x20000u;
        excludedFlags &= ~0x40000u;
        return (prevReq != requiredFlags) || (prevExcl != excludedFlags);
    }
    return false;
}

PlayerTargetGuid ScanCandidatesRaw(const PlayerTargetingContext* ctx,
                                   uint32_t startIdx,
                                   bool includeStart,
                                   bool reverseDir,
                                   uint32_t requiredFlags,
                                   uint32_t excludedFlags) {
    const int32_t count = static_cast<int32_t>(ctx->candidateCount);
    if (count <= 0) {
        return {0, 0};
    }

    int32_t idx = static_cast<int32_t>(startIdx);
    int32_t remaining = count;
    if (!includeStart || idx >= count) {
        idx = reverseDir ? (idx - 1) : (idx + 1);
        if (idx < 0) {
            idx = count - 1;
        } else if (idx >= count) {
            idx = 0;
        }
        remaining = count - 1;
        if (idx >= count || count == 1) {
            return {0, 0};
        }
    }

    while (remaining > 0) {
        const uint32_t cFlags = ctx->candidates[idx].flags;
        if ((cFlags & excludedFlags) == 0 && (cFlags & requiredFlags) == requiredFlags) {
            return ctx->candidates[idx].guid;
        }
        idx = reverseDir ? (idx - 1) : (idx + 1);
        if (idx < 0) {
            idx = count - 1;
        } else if (idx >= count) {
            idx = 0;
        }
        --remaining;
    }

    return {0, 0};
}

} // namespace

PlayerTargetGuid* PlayerTargetingSelectNextTarget(PlayerTargetingContext* ctx,
                                                  PlayerTargetGuid* outGuid,
                                                  const PlayerTargetGuid* currentGuid,
                                                  uint8_t reverseDir,
                                                  int32_t extraRequiredFlags,
                                                  uint8_t commitSelection) {
    const uint32_t nowMs = PlayerTargetingGetTimeMs();
    const bool resetExpired = (ctx->cycleResetTimeMs != 0) &&
                              (static_cast<int32_t>(nowMs - static_cast<uint32_t>(ctx->cycleResetTimeMs)) >= 0);

    uint32_t requiredFlags = ctx->requiredFlags | static_cast<uint32_t>(extraRequiredFlags);
    uint32_t excludedFlags = ctx->excludedFlags;
    const bool overrideActive = (g_targetPriorityOverrideUntilMs != 0) &&
                                (static_cast<int32_t>(nowMs - static_cast<uint32_t>(g_targetPriorityOverrideUntilMs)) >= 0);

    const PlayerTargetingCvar* combatCvar = overrideActive
        ? g_cvarTargetPriorityCombatLockOverride
        : g_cvarTargetPriorityCombatLock;
    const int32_t combatLockMode = combatCvar ? combatCvar->intValue : 0;

    const PlayerTargetingCvar* pvpCvar = overrideActive
        ? g_cvarTargetPriorityPvpOverride
        : g_cvarTargetPriorityPvp;
    const int32_t pvpMode = pvpCvar ? pvpCvar->intValue : 0;

    const int32_t softResetTimeMs = static_cast<int32_t>(g_targetPriorityPresetTable[GetPresetIndex() + 9]);
    const int32_t hardResetTimeMs = static_cast<int32_t>(g_targetPriorityPresetTable[GetPresetIndex() + 18]);
    const float softResetAngleRad = g_targetPriorityPresetTable[GetPresetIndex() + 12] * kDegToRad;
    const float hardResetAngleRad = g_targetPriorityPresetTable[GetPresetIndex() + 21] * kDegToRad;
    const float softResetDist = g_targetPriorityPresetTable[GetPresetIndex() + 15];
    const float hardResetDist = g_targetPriorityPresetTable[GetPresetIndex() + 24];

    PlayerTargetGuidArray* history = &ctx->committedHistory;
    if (!commitSelection) {
        if (resetExpired) {
            const uint32_t srcCount = ctx->committedHistory.count;
            if (ctx->previewHistory.capacity < ctx->committedHistory.capacity) {
                const uint32_t growCap = ctx->committedHistory.capacity + ctx->previewHistory.count - ctx->previewHistory.capacity;
                if (growCap > ctx->previewHistory.capacity) {
                    PlayerTargetingSetHistoryAlloc(&ctx->previewHistory, growCap,
                                                   ".?AV?$TSGrowableArray@VWOWGUID@@$07@@", nullptr);
                }
            }
            ctx->previewHistory.count = srcCount;
            for (uint32_t i = 0; i < srcCount; ++i) {
                ctx->previewHistory.data[i] = ctx->committedHistory.data[i];
            }
        } else {
            ctx->previewHistory.count = 0;
        }
        history = &ctx->previewHistory;
    }

    uint32_t historyCount = history->count;
    uint32_t historyCursor = historyCount;
    uint32_t historyFoundIdx = 0;
    bool foundInHistory = false;
    int32_t relaxationSteps = 0;
    PlayerTargetGuid selected{0, 0};
    bool includeStartCandidate = true;
    uint32_t candidateStartIdx = 0;

    if (currentGuid->IsEmpty()) {
        const PlayerTargetGuid zeroGuid{0, 0};
        RefreshUnitPriorityFlags(ctx, &zeroGuid, combatLockMode, pvpMode, requiredFlags, excludedFlags);
        ctx->cycleActive = 0;

        if (ctx->candidateCount != 0) {
            PlayerTargetGuid firstPick{};
            selected = *PlayerTargetingFindNextCandidate(
                ctx, &firstPick, 0, static_cast<uint8_t>(reverseDir ^ 1u),
                history, historyCount, reverseDir, requiredFlags, excludedFlags);
            if (!selected.IsEmpty()) {
                RefreshUnitPriorityFlags(ctx, &selected, combatLockMode, pvpMode, requiredFlags, excludedFlags);
            }
        }
    } else {
        uint32_t currentCandIdx = 0;
        bool foundInCandidates = false;
        for (uint32_t i = 0; i < ctx->candidateCount; ++i) {
            if (ctx->candidates[i].guid == *currentGuid) {
                currentCandIdx = i;
                foundInCandidates = true;
                break;
            }
        }

        if (foundInCandidates) {
            if ((requiredFlags & 0x2000u) != 0 &&
                !ctx->stickyCombatLock &&
                g_cvarTargetPriorityCombatUnlock &&
                g_cvarTargetPriorityCombatUnlock->intValue != 0) {
                const int32_t relaxLvl = g_cvarTargetPriorityRelaxLevel ? g_cvarTargetPriorityRelaxLevel->intValue : 0;
                if (RelaxPriorityMasks(requiredFlags, excludedFlags, relaxLvl)) {
                    relaxationSteps = 1;
                }
            }

            if (g_cvarTargetPriorityRelaxLevel && g_cvarTargetPriorityRelaxLevel->intValue != 0) {
                const int32_t relaxLvl = g_cvarTargetPriorityRelaxLevel->intValue;
                const PlayerTargetGuid matched =
                    ScanCandidatesRaw(ctx, currentCandIdx, true, false, requiredFlags, excludedFlags);
                if (matched != *currentGuid) {
                    const int32_t maxSteps = (relaxLvl > 1) ? 2 : 1;
                    while (relaxationSteps < maxSteps) {
                        if (RelaxPriorityMasks(requiredFlags, excludedFlags, relaxLvl)) {
                            ++relaxationSteps;
                        } else {
                            break;
                        }
                    }
                }
            }
        }

        for (uint32_t i = 0; i < historyCount; ++i) {
            if (history->data[i] == *currentGuid) {
                historyFoundIdx = i;
                historyCursor = i + 1;
                foundInHistory = true;
                break;
            }
        }

        bool softReset = false;
        if (!reverseDir) {
            bool hardReset = false;
            bool flagsDirty = false;
            if (resetExpired) {
                PlayerTargetingTouchCycleTimestamp(nowMs);
            }
            if (!ctx->cycleActive || !commitSelection) {
                softReset = true;
            }
            if (softResetTimeMs != 0) {
                const int32_t deadline = softResetTimeMs + PlayerTargetingGetLastActionTimeMs();
                if (static_cast<int32_t>(PlayerTargetingGetTimeMs()) - deadline >= 0) {
                    flagsDirty = true;
                    softReset = true;
                }
            }
            if (hardResetTimeMs != 0) {
                const int32_t deadline = hardResetTimeMs + PlayerTargetingGetLastActionTimeMs();
                hardReset = (static_cast<int32_t>(PlayerTargetingGetTimeMs()) - deadline) >= 0;
            }

            const float yawDelta = std::fabs(PlayerTargetingGetCameraYawDelta());
            if (softResetAngleRad > 0.0f && yawDelta > softResetAngleRad) {
                softReset = true;
            }
            if (hardResetAngleRad > 0.0f && yawDelta > hardResetAngleRad) {
                hardReset = true;
            }

            const PlayerTargetPosition* playerPos = PlayerTargetingGetPlayerPosition(1);
            const float dx = playerPos->x - ctx->anchorPosition.x;
            const float dy = playerPos->y - ctx->anchorPosition.y;
            const float dz = playerPos->z - ctx->anchorPosition.z;
            const float movedDist = std::sqrt(dx * dx + dy * dy + dz * dz);
            if (softResetDist > 0.0f && movedDist > softResetDist) {
                softReset = true;
            }
            if (hardResetDist > 0.0f && movedDist > hardResetDist) {
                hardReset = true;
            }

            bool modeChanged = false;
            if (commitSelection || resetExpired) {
                if (combatLockMode != ctx->cachedCombatMode) {
                    ctx->cachedCombatMode = combatLockMode;
                    flagsDirty = true;
                }
                if (pvpMode != ctx->cachedPvpMode) {
                    ctx->cachedPvpMode = pvpMode;
                    modeChanged = true;
                }
            }

            if (modeChanged || flagsDirty || hardReset) {
                RefreshUnitPriorityFlags(ctx, currentGuid, combatLockMode, pvpMode, requiredFlags, excludedFlags);
                const int32_t relaxLvl = g_cvarTargetPriorityRelaxLevel ? g_cvarTargetPriorityRelaxLevel->intValue : 0;
                for (int32_t s = 0; s < relaxationSteps; ++s) {
                    RelaxPriorityMasks(requiredFlags, excludedFlags, relaxLvl);
                }
            }

            if (softReset) {
                ctx->cycleActive = 0;
            }
            if (hardReset) {
                history->count = 0;
                PlayerTargetingInsertHistory(ctx, history, currentGuid, 0);
                historyCount = history->count;
                foundInHistory = true;
                historyFoundIdx = 0;
                historyCursor = 1;
                ctx->cycleActive = 0;
            } else if (!commitSelection || resetExpired) {
                softReset = true;
                historyCursor = 0;
            }
        }

        candidateStartIdx = currentCandIdx;
        if (softReset) {
            if (candidateStartIdx != 0) {
                candidateStartIdx = 0;
            } else {
                softReset = false;
            }
        }

        includeStartCandidate = !foundInCandidates || softReset;
        const int32_t graceBase = PlayerTargetingGetResetGraceTimeMs();
        if (graceBase != 0 && !includeStartCandidate && g_cvarTargetPriorityGracePeriod) {
            const int32_t graceWindow = g_cvarTargetPriorityGracePeriod->intValue;
            if (graceWindow != 0) {
                includeStartCandidate =
                    static_cast<int32_t>(nowMs - static_cast<uint32_t>(graceWindow) - static_cast<uint32_t>(graceBase)) < 0;
            }
        }

        if (!foundInHistory) {
            const uint32_t insertAt = reverseDir ? 0u : historyCount;
            historyFoundIdx = insertAt;
            PlayerTargetingInsertHistory(ctx, history, currentGuid, insertAt);
            historyCount = history->count;
            foundInHistory = true;

            RefreshUnitPriorityFlags(ctx, currentGuid, combatLockMode, pvpMode, requiredFlags, excludedFlags);
            const int32_t relaxLvl = g_cvarTargetPriorityRelaxLevel ? g_cvarTargetPriorityRelaxLevel->intValue : 0;
            for (int32_t s = 0; s < relaxationSteps; ++s) {
                RelaxPriorityMasks(requiredFlags, excludedFlags, relaxLvl);
            }

            PlayerTargetGuid pick{};
            selected = *PlayerTargetingFindNextCandidate(
                ctx, &pick, candidateStartIdx, static_cast<uint8_t>(includeStartCandidate),
                history, historyCursor, reverseDir, requiredFlags, excludedFlags);
        }
    }

    while (selected.IsEmpty()) {
        if (reverseDir) {
            if (historyFoundIdx != 0) {
                PlayerTargetGuid histPick{};
                selected = *PlayerTargetingFindInHistory(
                    ctx, &histPick, history, historyFoundIdx, 0, reverseDir, requiredFlags, excludedFlags);
            } else if (historyCount == 0) {
                selected = *PlayerTargetingGetFallbackGuid(g_targetPriorityGlobalState);
            }
        }

        if (selected.IsEmpty()) {
            PlayerTargetGuid candPick{};
            selected = *PlayerTargetingFindNextCandidate(
                ctx, &candPick, candidateStartIdx, static_cast<uint8_t>(includeStartCandidate),
                history, historyCursor, reverseDir, requiredFlags, excludedFlags);
            if (selected.IsEmpty()) {
                PlayerTargetGuid histPick{};
                selected = *PlayerTargetingFindInHistory(
                    ctx, &histPick, history, historyFoundIdx, 0, reverseDir, requiredFlags, excludedFlags);
                if (selected.IsEmpty()) {
                    selected = ScanCandidatesRaw(ctx, candidateStartIdx, includeStartCandidate,
                                                 reverseDir != 0, requiredFlags, excludedFlags);
                }
            }
        }

        if (!selected.IsEmpty()) {
            break;
        }

        const int32_t relaxLvl = g_cvarTargetPriorityRelaxLevel ? g_cvarTargetPriorityRelaxLevel->intValue : 0;
        if (!RelaxPriorityMasks(requiredFlags, excludedFlags, relaxLvl)) {
            break;
        }
    }

    if (!selected.IsEmpty()) {
        if (commitSelection) {
            PlayerTargetingRecordSelection(g_targetPriorityGlobalState, &selected, 5);
            if (resetExpired) {
                ctx->cycleActive = 1;
            }
            const PlayerTargetGuid* playerGuid = PlayerTargetingGetActivePlayerGuid();
            if (*playerGuid != ctx->anchorUnitGuid) {
                PlayerTargetUnit* anchorUnit = PlayerTargetingResolveUnit(&ctx->anchorUnitGuid, 8, kTargetingSourceFile, 1164);
                PlayerTargetPosition pos{};
                PlayerTargetingUpdateAnchorPosition(PlayerTargetingGetUnitPosition(anchorUnit, &pos));
            }

            uint32_t insertAt = reverseDir ? 0u : history->count;
            if (foundInHistory) {
                insertAt = reverseDir ? historyFoundIdx : (historyFoundIdx + 1u);
            }
            const uint32_t checkCount = (insertAt < history->count) ? insertAt : history->count;
            bool alreadyPresent = false;
            for (uint32_t i = 0; i < checkCount; ++i) {
                if (history->data[i] == selected) {
                    alreadyPresent = true;
                    break;
                }
            }
            if (!alreadyPresent) {
                PlayerTargetingInsertHistory(ctx, history, &selected, insertAt);
            }
        }
        *outGuid = selected;
        return outGuid;
    }

    if (commitSelection) {
        *outGuid = *currentGuid;
    } else {
        outGuid->low = 0;
        outGuid->high = 0;
    }
    return outGuid;
}

} // namespace wow
