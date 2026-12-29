#include "wow/client_spell_cast_impact.h"

#include <cmath>
#include <cstring>
#include <vector>

namespace wow {

extern void* g_spellCastSpellDb;
extern void* g_spellCastVisualDb;
extern void* g_spellCastVisualEventDb;
extern void* g_spellCastVisualKitDb;
extern uint32_t g_spellCastObjTypeFlags[64];

extern uint8_t SpellImpactDbHasRecord(void* db, uint32_t id);
extern void* SpellImpactDbGetRecord(void* db, uint32_t id, void* reserved, uint8_t* outStatus);
extern uint32_t SpellImpactGetTimeMs();
extern SpellImpactObject* SpellImpactFindObj(const SpellImpactGuid128* guid, uint32_t typeMask, const char* file, int32_t line);
extern SpellImpactObject* SpellImpactFindObjByType(const SpellImpactGuid128* guid, uint32_t typeId, const char* file, int32_t line);
extern void SpellImpactBuildTargetPoints(const void* targetData, SpellImpactPointEntry* points, uint32_t count);
extern uint32_t SpellImpactAllocVisualBatchId();
extern void* SpellImpactGetMiscRec(uint32_t spellId);
extern void SpellImpactResolveVisualContext(uint64_t* outCtx3, ClientSpellCastState* cast);
extern float SpellImpactMiscGetMissileSpeed(const void* miscRec);
extern float SpellImpactMiscGetMinDelaySec(const void* miscRec);
extern float SpellImpactMiscGetLaunchDelaySec(const void* miscRec);
extern uint8_t SpellImpactMiscHasAttr(const void* miscRec, uint32_t attrGroup, uint64_t mask);
extern void SpellImpactGetGroundTargetPos(ClientSpellCastState* cast, SpellImpactVec3* outPos, uint8_t* outValid);
extern void SpellImpactRegisterMissileArrival(
    const SpellImpactGuid128* casterGuid,
    uint32_t spellId,
    uint32_t castSeqId,
    uint32_t impactTimeMs,
    uint32_t batchId);
extern void SpellImpactDispatchCombatMiss(
    const SpellImpactGuid128* sourceGuid,
    const SpellImpactGuid128* targetGuid,
    uint32_t spellId,
    uint8_t missType,
    int32_t a5,
    int32_t a6,
    int32_t a7);
extern uint8_t SpellImpactUnitCanPlayImpactVisual(SpellImpactObject* unitObj);
extern uint32_t SpellImpactContextGetVisualId(const uint64_t* ctx, uint32_t stage, uint32_t fallbackStage);
extern void SpellImpactBuildVisualOnTarget(
    ClientSpellCastState* cast,
    void* visualRec,
    SpellImpactObject* casterObj,
    SpellImpactObject* targetObj,
    SpellImpactVisualTarget* visualSlot);
extern void SpellImpactPlayMissVisual(
    void* displayObj,
    const SpellImpactGuid128* sourceGuid,
    uint8_t missType,
    uint32_t spellId,
    void* activeVisual,
    int32_t a6,
    int32_t a7);
extern void SpellImpactReleaseVisualPtr(void** ptr);
extern void SpellImpactNotifyMissFeedback(const SpellImpactGuid128* targetGuid, uint8_t missType);
extern uint32_t SpellImpactGetObjectTypeForReflect();
extern void SpellImpactNotifyUnitDodgedOrMissed(SpellImpactObject* unitObj, uint8_t missType, const SpellImpactGuid128* sourceGuid);
extern void SpellImpactLaunchAreaVisual(
    ClientSpellCastState* cast,
    uint32_t visualId,
    uint32_t missileTime,
    uint32_t impactTimeMs,
    uint32_t batchId);
extern uint16_t SpellImpactVisualGetMissileModelId(const void* visualRec);
extern uint8_t SpellImpactVisualHasMissileOverride(uint32_t visualId);
extern void SpellImpactSpawnGameObjectGroundFx(const void* fxDesc, uint32_t batchId);
extern void SpellImpactVisualEventIterBegin(void* iterBuf, void* db, uint32_t visualId);
extern uint8_t SpellImpactVisualEventIterValid(void* iterBuf);
extern const void* SpellImpactVisualEventIterCurrent(void* iterBuf);
extern void SpellImpactVisualEventIterNext(void* iterBuf);
extern void SpellImpactVisualEventIterEnd(void* iterBuf);
extern uint8_t SpellImpactEventIsGroundTarget(const void* eventRec);
extern uint8_t SpellImpactEventIsImpactKit(const void* eventRec);
extern uint32_t SpellImpactEventGetTargetType(const void* eventRec);
extern uint32_t SpellImpactEventGetKitId(const void* eventRec);
extern uint32_t SpellImpactEventGetStartEvent(const void* eventRec);
extern uint32_t SpellImpactEventGetEndEvent(const void* eventRec);
extern uint32_t SpellImpactEventGetParam1(const void* eventRec);
extern uint32_t SpellImpactEventGetParam2(const void* eventRec);
extern uint32_t SpellImpactEventGetParam3(const void* eventRec);
extern uint32_t SpellImpactEventGetParam4(const void* eventRec);
extern uint32_t SpellImpactEventGetParam5(const void* eventRec);
extern uint32_t SpellImpactEventGetParam6(const void* eventRec);
extern uint8_t SpellImpactKitMatchesConditions(const SpellImpactGuid128* castGuid, void* scratch, void* kitRec);
extern void SpellImpactScheduleEventKit(
    ClientSpellCastState* cast,
    const SpellImpactGuid128* targetGuid,
    uint32_t visualId,
    uint32_t startEvent,
    const SpellImpactPointEntry* point,
    uint32_t missileTime,
    const uint32_t params[6]);
extern void SpellImpactPlayDelayedKitOnUnit(
    void* displayObj,
    ClientSpellCastState* cast,
    uint32_t visualId,
    uint32_t startEvent,
    const SpellImpactPointEntry* point,
    uint32_t missileTime,
    uint32_t impactTimeMs);
extern void SpellImpactTriggerInstantFinish(
    ClientSpellCastState* cast,
    uint32_t spellId,
    uint32_t visualId,
    SpellImpactObject* casterObj);
extern void SpellImpactResetDynamicGuid(SpellImpactGuid128* outGuid, const SpellImpactGuid128* inGuid);
extern void SpellImpactNotifyAreaTrigger(const SpellImpactGuid128* guid, uint32_t visualTimeOrId);
extern int32_t SpellImpactContextGetMissileVisual(const uint64_t* ctx, int32_t idx);
extern uint32_t SpellImpactContextHasNoCastAnim(const uint64_t* ctx);
extern void SpellImpactLaunchMultiMissiles(
    SpellImpactObject* casterObj,
    uint32_t spellId,
    int32_t missileVisual,
    uint32_t missileTime,
    uint32_t missilePitch,
    const SpellImpactGuid128* castGuid,
    const std::vector<SpellImpactGuid128>& hitList,
    const std::vector<SpellImpactGuid128>& missList,
    const std::vector<uint8_t>& missTypes,
    const std::vector<uint8_t>& reflectTypes,
    uint32_t visualTimeOrId);
extern void SpellImpactLaunchPointMissiles(
    SpellImpactObject* casterObj,
    uint32_t spellId,
    int32_t missileVisual,
    uint32_t missileTime,
    uint32_t missilePitch,
    const SpellImpactGuid128* castGuid,
    const SpellImpactPointEntry* points,
    uint32_t pointCount,
    uint32_t visualTimeOrId);
extern void SpellImpactLaunchStandardMissiles(
    SpellImpactObject* casterObj,
    uint32_t spellId,
    int32_t missileVisual,
    const void* targetData,
    ClientSpellCastState* cast,
    const SpellImpactPointEntry* points,
    uint32_t pointCount,
    const std::vector<uint8_t>& missTypes,
    const std::vector<uint8_t>& reflectTypes);
extern void SpellImpactEndCastAnimation(void* displayObj);

namespace {

static constexpr const char* kSpellCastSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp";

static inline float DistVec3(const SpellImpactVec3& a, const SpellImpactVec3& b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

static uint32_t ComputeImpactTimeMs(
    uint32_t nowMs,
    const void* miscRec,
    bool fixedDuration,
    float distance) {
    uint32_t travelMs = fixedDuration
        ? static_cast<uint32_t>(static_cast<int32_t>(SpellImpactMiscGetMissileSpeed(miscRec) * 1000.0f))
        : static_cast<uint32_t>(static_cast<int32_t>((distance / SpellImpactMiscGetMissileSpeed(miscRec)) * 1000.0f));
    uint32_t arrival = nowMs + travelMs;
    uint32_t minDelay = static_cast<uint32_t>(static_cast<int32_t>(SpellImpactMiscGetMinDelaySec(miscRec) * 1000.0f));
    if (arrival <= minDelay) {
        arrival = minDelay;
    }
    uint32_t launchDelay = static_cast<uint32_t>(static_cast<int32_t>(SpellImpactMiscGetLaunchDelaySec(miscRec) * 1000.0f));
    return arrival + launchDelay;
}

} // namespace

void ClientSpellCastTriggerImpactAndVisuals(ClientSpellCastState* cast) {
    if (!SpellImpactDbHasRecord(g_spellCastSpellDb, cast->spellId) || cast->goData == nullptr) {
        return;
    }

    uint32_t nowMs = SpellImpactGetTimeMs();
    SpellImpactObject* casterObj = SpellImpactFindObj(&cast->casterGuid, 8u, kSpellCastSrcPath, 1700);
    SpellImpactGoData* goData = cast->goData;

    // Unpack per-target miss and reflect codes.
    uint32_t missCount = goData->missReasonCount;
    std::vector<uint8_t> missTypes(missCount);
    std::vector<uint8_t> reflectTypes(missCount);
    for (uint32_t i = 0; i < missCount; ++i) {
        missTypes[i] = goData->missReasons[i].missType;
        reflectTypes[i] = goData->missReasons[i].reflectStatus;
    }

    // Build ground/trajectory target points.
    uint32_t pointCount = goData->targetPointCount;
    std::vector<SpellImpactPointEntry> targetPoints(pointCount);
    for (uint32_t i = 0; i < pointCount; ++i) {
        std::memset(&targetPoints[i], 0, sizeof(SpellImpactPointEntry));
        targetPoints[i].scale52 = 1.0f;
    }
    if ((cast->castFlags & 0x80000u) != 0 && pointCount > 0) {
        SpellImpactBuildTargetPoints(goData->targetData, targetPoints.data(), pointCount);
    }

    uint32_t batchId = SpellImpactAllocVisualBatchId();
    void* miscRec = SpellImpactGetMiscRec(cast->spellId);
    uint64_t visualCtx[3] = {0, 0, 0};
    SpellImpactResolveVisualContext(visualCtx, cast);

    bool hasMissileTravel = false;
    if ((goData->hasMissileTrajectory != 0) || (visualCtx[2] & 0x80000000000ull) != 0) {
        void* speedMisc = SpellImpactGetMiscRec(cast->spellId);
        if (speedMisc != nullptr && SpellImpactMiscGetMissileSpeed(speedMisc) > 0.0f) {
            hasMissileTravel = true;
        }
    }

    uint32_t impactTimeMs = nowMs;
    if (casterObj != nullptr && hasMissileTravel) {
        bool fixedDuration = SpellImpactMiscHasAttr(miscRec, 9u, 16ull) != 0;
        uint64_t posScratch[2];
        if ((cast->castFlags & 0x40u) != 0) {
            SpellImpactVec3 groundPos{};
            uint8_t groundValid = 0;
            SpellImpactGetGroundTargetPos(cast, &groundPos, &groundValid);
            if (!fixedDuration && groundValid == 0) {
                uint32_t minDelay = static_cast<uint32_t>(
                    static_cast<int32_t>(SpellImpactMiscGetMinDelaySec(miscRec) * 1000.0f));
                uint32_t launchDelay = static_cast<uint32_t>(
                    static_cast<int32_t>(SpellImpactMiscGetLaunchDelaySec(miscRec) * 1000.0f));
                impactTimeMs = minDelay + launchDelay;
            } else {
                float dist = 0.0f;
                if (!fixedDuration) {
                    const SpellImpactVec3* casterPos = casterObj->vtable->getWorldPosition(casterObj, posScratch);
                    dist = DistVec3(*casterPos, groundPos);
                }
                impactTimeMs = ComputeImpactTimeMs(nowMs, miscRec, fixedDuration, dist);
            }
            SpellImpactRegisterMissileArrival(
                &cast->casterGuid, cast->spellId, goData->castSequenceId, impactTimeMs, batchId);
        } else if (goData->hitTargetCount != 0) {
            SpellImpactObject* firstTarget = SpellImpactFindObj(goData->hitTargets, 1u, kSpellCastSrcPath, 1748);
            if (firstTarget != nullptr) {
                float dist = 0.0f;
                if (!fixedDuration) {
                    uint64_t posScratch2[2];
                    const SpellImpactVec3* tgtPos = firstTarget->vtable->getWorldPosition(firstTarget, posScratch);
                    const SpellImpactVec3* srcPos = casterObj->vtable->getWorldPosition(casterObj, posScratch2);
                    dist = DistVec3(*srcPos, *tgtPos);
                }
                impactTimeMs = ComputeImpactTimeMs(nowMs, miscRec, fixedDuration, dist);
                SpellImpactRegisterMissileArrival(
                    &cast->casterGuid, cast->spellId, goData->castSequenceId, impactTimeMs, batchId);
            }
        }

        if ((cast->castFlags & 0x80000u) != 0) {
            for (uint32_t i = 0; i < pointCount; ++i) {
                float dist = 0.0f;
                if (!fixedDuration) {
                    const SpellImpactVec3* srcPos = casterObj->vtable->getWorldPosition(casterObj, posScratch);
                    dist = DistVec3(*srcPos, targetPoints[i].worldPos);
                }
                impactTimeMs = ComputeImpactTimeMs(nowMs, miscRec, fixedDuration, dist);
                SpellImpactRegisterMissileArrival(
                    &cast->casterGuid, cast->spellId, goData->castSequenceId, impactTimeMs, batchId);
            }
        }
    }

    // Determine effective source GUID (cast item/object if unit/gameobject, else caster).
    const SpellImpactGuid128* sourceGuid = &cast->castGuid;
    SpellImpactObject* castObj = SpellImpactFindObj(&cast->castGuid, 1u, kSpellCastSrcPath, 1776);
    if (castObj == nullptr || (g_spellCastObjTypeFlags[castObj->objectTypeId] & 0x48u) == 0) {
        sourceGuid = &cast->casterGuid;
    }

    // Immediate miss / reflect feedback for non-missile spells.
    if (!hasMissileTravel && !SpellImpactMiscHasAttr(miscRec, 2u, 128ull)) {
        uint64_t missTargetCount = goData->missTargetCount;
        for (uint64_t i = 0; i < missTargetCount; ++i) {
            uint8_t mType = (i < missTypes.size()) ? missTypes[i] : 0u;
            uint8_t rType = (i < reflectTypes.size()) ? reflectTypes[i] : 0u;
            bool suppressedReflect = (SpellImpactMiscHasAttr(miscRec, 12u, 16ull) != 0 && mType == 11u && rType == 0);

            if (!suppressedReflect) {
                SpellImpactDispatchCombatMiss(sourceGuid, &goData->missTargets[i], cast->spellId, mType, 0, 0, 0);
            }

            if (!SpellImpactMiscHasAttr(miscRec, 0u, 256ull) && !suppressedReflect) {
                SpellImpactObject* missUnit = SpellImpactFindObj(&goData->missTargets[i], 8u, kSpellCastSrcPath, 1809);
                if (missUnit != nullptr && SpellImpactUnitCanPlayImpactVisual(missUnit) != 0) {
                    SpellImpactVisualTarget* foundSlot = nullptr;
                    for (uint64_t v = 0; v < cast->visualTargetCount; ++v) {
                        if (cast->visualTargets[v].targetGuid.lo == goData->missTargets[i].lo &&
                            cast->visualTargets[v].targetGuid.hi == goData->missTargets[i].hi) {
                            foundSlot = &cast->visualTargets[v];
                            break;
                        }
                    }

                    void* activeVisual = nullptr;
                    bool newlyCreated = false;
                    uint32_t visId = SpellImpactContextGetVisualId(visualCtx, 6u, 5u);
                    if (foundSlot != nullptr && visId != 0) {
                        uint8_t visStatus = 0;
                        void* visRec = SpellImpactDbGetRecord(g_spellCastVisualDb, visId, nullptr, &visStatus);
                        void* prevVisual = foundSlot->activeVisual;
                        SpellImpactBuildVisualOnTarget(cast, visRec, casterObj, missUnit, foundSlot);
                        activeVisual = foundSlot->activeVisual;
                        newlyCreated = (activeVisual != nullptr && prevVisual == nullptr);
                    }

                    SpellImpactPlayMissVisual(
                        missUnit->displayObj, sourceGuid, mType, cast->spellId, activeVisual, 0, 0);
                    if (mType == 11u && newlyCreated && foundSlot != nullptr) {
                        SpellImpactReleaseVisualPtr(&foundSlot->activeVisual);
                    }
                }
                SpellImpactNotifyMissFeedback(&goData->missTargets[i], mType);
            }

            if (mType == 11u && rType != 0) {
                SpellImpactDispatchCombatMiss(sourceGuid, &cast->casterGuid, cast->spellId, rType, 0, 0, 0);
                if (!SpellImpactMiscHasAttr(miscRec, 0u, 256ull)) {
                    SpellImpactObject* reflectTarget = SpellImpactFindObjByType(
                        &cast->casterGuid, SpellImpactGetObjectTypeForReflect(), kSpellCastSrcPath, 1853);
                    if (reflectTarget != nullptr) {
                        SpellImpactPlayMissVisual(reflectTarget, sourceGuid, rType, cast->spellId, nullptr, 0, 0);
                    }
                    SpellImpactNotifyMissFeedback(&cast->casterGuid, rType);
                }
            }

            SpellImpactObject* missUnit2 = SpellImpactFindObj(&goData->missTargets[i], 8u, kSpellCastSrcPath, 1861);
            if (missUnit2 != nullptr && !suppressedReflect) {
                SpellImpactNotifyUnitDodgedOrMissed(missUnit2, mType, sourceGuid);
            }
        }
    }

    // Check if caster or cast gameobject is suppressed from visual playback.
    SpellImpactObject* castGameObj = SpellImpactFindObj(&cast->castGuid, 64u, kSpellCastSrcPath, 1867);
    if (casterObj != nullptr) {
        uint32_t sFlags = *reinterpret_cast<const uint32_t*>(casterObj->syncFlags + 20);
        if ((sFlags & 1u) != 0 && (sFlags & 2u) == 0) {
            return;
        }
    } else if (castGameObj != nullptr) {
        uint32_t sFlags = *reinterpret_cast<const uint32_t*>(castGameObj->syncFlags + 20);
        if ((sFlags & 1u) != 0 && (sFlags & 2u) == 0) {
            return;
        }
    }

    // Trigger spell visual events and target-point area FX.
    uint32_t visualId = SpellImpactContextGetVisualId(visualCtx, 6u, 5u);
    uint8_t status = 0;
    void* visualRec = SpellImpactDbGetRecord(g_spellCastVisualDb, visualId, nullptr, &status);
    if (visualRec != nullptr) {
        if ((cast->castFlags & 0x40u) != 0) {
            uint32_t mTime = (goData->hasMissileTrajectory != 0) ? goData->missileSpeedOrTime : 0u;
            SpellImpactLaunchAreaVisual(cast, visualId, mTime, impactTimeMs, batchId);
        }

        if ((cast->castFlags & 0x80000u) != 0) {
            bool allowImpactEvents =
                !((SpellImpactVisualGetMissileModelId(visualRec) != 0 && miscRec != nullptr &&
                   SpellImpactMiscGetMissileSpeed(miscRec) > 0.0f) ||
                  SpellImpactVisualHasMissileOverride(visualId) != 0);

            for (uint32_t ptIdx = 0; ptIdx < pointCount; ++ptIdx) {
                const SpellImpactPointEntry& pt = targetPoints[ptIdx];
                if ((pt.transportGuid.hi >> 58) != 0 &&
                    SpellImpactFindObj(&pt.transportGuid, 1u, kSpellCastSrcPath, 1889) == nullptr) {
                    continue;
                }

                if (casterObj == nullptr) {
                    if (castGameObj != nullptr) {
                        struct GameObjGroundFxDesc {
                            SpellImpactGuid128 castGuid;
                            SpellImpactGuid128 zeroGuid;
                            uint32_t spellId;
                            uint32_t pad36;
                            SpellImpactVec3 posA;
                            SpellImpactVec3 posB;
                            float param1;
                            float param2;
                            uint32_t zeroFlags;
                            uint8_t zeroByte;
                            uint8_t pad77[3];
                            SpellImpactGuid128 itemOrAreaGuid;
                        };
                        GameObjGroundFxDesc fxDesc{};
                        fxDesc.castGuid = cast->castGuid;
                        fxDesc.spellId = cast->spellId;
                        fxDesc.posA = pt.worldPos;
                        fxDesc.posB = pt.worldPos;
                        fxDesc.param1 = cast->groundParam1;
                        fxDesc.param2 = cast->groundParam2;
                        fxDesc.itemOrAreaGuid = cast->castItemOrAreaGuid;
                        SpellImpactSpawnGameObjectGroundFx(&fxDesc, batchId);
                    }
                    continue;
                }

                uint8_t eventIter[256];
                SpellImpactVisualEventIterBegin(eventIter, g_spellCastVisualEventDb, visualId);
                while (SpellImpactVisualEventIterValid(eventIter)) {
                    const void* evRec = SpellImpactVisualEventIterCurrent(eventIter);
                    uint8_t isGround = SpellImpactEventIsGroundTarget(evRec);
                    uint8_t isImpact = SpellImpactEventIsImpactKit(evRec);
                    if (isGround != 0 || isImpact != 0) {
                        uint32_t tgtType = SpellImpactEventGetTargetType(evRec);
                        SpellImpactGuid128 evTargetGuid{0, 0};
                        if (tgtType == 1u) {
                            evTargetGuid = cast->casterGuid;
                        } else if (tgtType == 2u) {
                            evTargetGuid = cast->unitTargetGuid;
                        } else if (tgtType == 3u) {
                            if ((cast->castFlags & 0x40u) != 0) {
                                evTargetGuid = cast->casterGuid;
                            }
                        } else if (tgtType == 4u) {
                            if (cast->unitTargetGuid.lo != cast->casterGuid.lo ||
                                cast->unitTargetGuid.hi != cast->casterGuid.hi) {
                                evTargetGuid = cast->unitTargetGuid;
                            }
                        }

                        if ((evTargetGuid.hi >> 58) != 0) {
                            uint32_t kitId = SpellImpactEventGetKitId(evRec);
                            void* kitRec = SpellImpactDbGetRecord(g_spellCastVisualKitDb, kitId, nullptr, &status);
                            uint64_t condScratch[2] = {0, 0};
                            if (SpellImpactKitMatchesConditions(&cast->castGuid, condScratch, kitRec) != 0) {
                                uint32_t startEv = SpellImpactEventGetStartEvent(evRec);
                                uint32_t mTime = (goData->hasMissileTrajectory != 0) ? goData->missileSpeedOrTime : 0u;
                                bool hasSpeed = (miscRec != nullptr && SpellImpactMiscGetMissileSpeed(miscRec) > 0.0f);
                                if (isGround != 0 || (allowImpactEvents && isImpact != 0 && !hasSpeed)) {
                                    uint32_t evParams[6] = {
                                        SpellImpactEventGetParam6(evRec),
                                        SpellImpactEventGetParam5(evRec),
                                        SpellImpactEventGetParam4(evRec),
                                        SpellImpactEventGetParam3(evRec),
                                        SpellImpactEventGetParam2(evRec),
                                        SpellImpactEventGetParam1(evRec)
                                    };
                                    SpellImpactScheduleEventKit(
                                        cast, &evTargetGuid, visualId, startEv, &pt, mTime, evParams);
                                } else if (allowImpactEvents && isImpact != 0) {
                                    SpellImpactObject* evUnit = SpellImpactFindObj(&evTargetGuid, 8u, kSpellCastSrcPath, 1931);
                                    if (evUnit != nullptr) {
                                        SpellImpactPlayDelayedKitOnUnit(
                                            evUnit->displayObj, cast, visualId, startEv, &pt, mTime, impactTimeMs);
                                    }
                                }
                            }
                        }
                    }
                    SpellImpactVisualEventIterNext(eventIter);
                }
                SpellImpactVisualEventIterEnd(eventIter);
            }
        }
    }

    if (!hasMissileTravel) {
        SpellImpactTriggerInstantFinish(cast, cast->spellId, visualId, casterObj);
        return;
    }

    // Launch spell missiles or area trigger notification.
    if ((cast->stateFlags865 & 0x10u) == 0 && casterObj != nullptr) {
        if ((cast->stateFlags864 & 0x40u) != 0) {
            if ((cast->targetFlags & 0x20000u) != 0) {
                SpellImpactGuid128 areaGuid = cast->castItemOrAreaGuid;
                uint64_t highType = areaGuid.hi >> 58;
                if (highType != 47u && highType != 0) {
                    SpellImpactGuid128 zero{0, 0};
                    SpellImpactResetDynamicGuid(&areaGuid, &zero);
                }
                SpellImpactNotifyAreaTrigger(&areaGuid, goData->visualTimeOrId);
            }
        } else {
            int32_t missileVisual = SpellImpactContextGetMissileVisual(visualCtx, 0);
            if (SpellImpactMiscHasAttr(miscRec, 4u, 0x40000ull) != 0) {
                std::vector<SpellImpactGuid128> validHits;
                for (uint64_t i = 0; i < goData->hitTargetCount; ++i) {
                    if (SpellImpactFindObj(&goData->hitTargets[i], 1u, kSpellCastSrcPath, 2003) != nullptr) {
                        validHits.push_back(goData->hitTargets[i]);
                    }
                }
                std::vector<SpellImpactGuid128> validMisses;
                for (uint64_t i = 0; i < goData->missTargetCount; ++i) {
                    if (SpellImpactFindObj(&goData->missTargets[i], 1u, kSpellCastSrcPath, 2011) != nullptr) {
                        validMisses.push_back(goData->missTargets[i]);
                    }
                }
                uint32_t mTime = (goData->hasMissileTrajectory != 0) ? goData->missileSpeedOrTime : 0u;
                uint32_t mPitch = (goData->hasMissilePitch != 0) ? goData->missilePitchOrDelay : 0u;
                SpellImpactLaunchMultiMissiles(
                    casterObj, cast->spellId, missileVisual, mTime, mPitch, &cast->castGuid,
                    validHits, validMisses, missTypes, reflectTypes, goData->visualTimeOrId);
                SpellImpactLaunchPointMissiles(
                    casterObj, cast->spellId, missileVisual, mTime, mPitch, &cast->castGuid,
                    targetPoints.data(), pointCount, goData->visualTimeOrId);
            } else {
                SpellImpactLaunchStandardMissiles(
                    casterObj, cast->spellId, missileVisual, goData->targetData, cast,
                    targetPoints.data(), pointCount, missTypes, reflectTypes);
            }

            if (missileVisual != 0 && (cast->extraFlags868 != 0 || SpellImpactContextHasNoCastAnim(visualCtx) == 0)) {
                SpellImpactEndCastAnimation(casterObj->displayObj);
            }
        }
    }
}

} // namespace wow
