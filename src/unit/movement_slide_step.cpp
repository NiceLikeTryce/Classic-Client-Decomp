#include "wow/movement_slide_step.h"

#include <cmath>

namespace wow {

extern uint64_t g_moveTransportGuidHi;
extern void* g_moveTransportOverrideVtable;

extern int32_t MovementSweepCapsule(
    MovementSlideState* state,
    int32_t timestampMs,
    MovementSlideVec3* inOutDelta,
    float* inOutStepLen,
    float* outSlideHoriz2,
    MovementSlideGuid* outHitGuid,
    uint8_t* outBlocked,
    uint8_t* outLanded,
    bool ignoreDynamic);
extern void MovementApplyStepCollisionFallback(MovementSlideState* state, uint32_t remainingMs, uint64_t mode);
extern double MovementGetJumpApexTimeSec(MovementSlideState* state);
extern double MovementSolveVerticalImpactTimeSec(MovementSlideState* state, uint64_t reserved, bool descending);
extern void MovementAdvancePositionDelta(MovementSlideState* state, const MovementSlideVec3* delta);
extern void MovementClampStoppedVelocity(MovementSlideState* state);
extern void MovementCommitWorldPosition(MovementSlideState* state, const MovementSlideVec3* pos);
extern void MovementAttachTransport(MovementSlideState* state, uint32_t eventTimeMs, void* transportObj);
extern void MovementOnCollisionStateChange(MovementSlideState* state, uint64_t flags, bool notify);
extern void MovementUpdateSurfaceNormal(MovementSlideState* state, uint32_t eventTimeMs, bool force);
extern void MovementFinishLanding(MovementSlideState* state);
extern void MovementNotifyHitObject(MovementSlideState* state, const MovementSlideGuid* hitGuid);
extern bool MovementCheckLiquidTransition(MovementSlideState* state);

namespace {

constexpr float kMoveMinLen = 9.5367432e-7f;
constexpr float kMoveTargetZEps = 0.0013888889f;
constexpr float kMoveSmallDtSec = 0.00050000002f;
constexpr float kMoveSlopeSqLimit = 1.4081765f;
constexpr float kMoveFallFarMargin = 0.11111111f;

} // namespace

uint32_t MovementSlideAndCollideStep(
    MovementSlideState* state,
    int32_t timestampMs,
    int32_t deltaTimeMs,
    MovementSlideVec3* inOutDelta,
    bool commitLanding,
    bool ignoreDynamic)
{
    const float targetZ = inOutDelta->z + state->position.z;
    const float absInitialZ = std::fabs(inOutDelta->z);
    const float totalDtSec = static_cast<float>(deltaTimeMs) * 0.001f;
    const float initialFallSec = static_cast<float>(state->fallTimeMs) * 0.001f;

    const MovementSlideVec3 savedPos = state->position;
    const MovementSlideVec3 savedVelDir = state->velocityDir;
    const float savedMoveDirX = state->moveDirX;
    const float savedMoveDirY = state->moveDirY;
    const float savedHorizSpeed = state->horizSpeed;

    float dx = inOutDelta->x;
    float dy = inOutDelta->y;
    const float initHorizLen = std::sqrt(dx * dx + dy * dy);
    float horizLen = initHorizLen;
    float stepLen = std::sqrt(inOutDelta->z * inOutDelta->z + dx * dx + dy * dy);

    float accumX = 0.0f;
    float accumY = 0.0f;
    float accumZ = 0.0f;
    float elapsedSec = 0.0f;

    bool hitWall = false;
    uint8_t landed = 0;
    uint8_t blocked = 0;
    bool strippedHoriz = false;
    int32_t stallCount = 0;
    int32_t iterCount = 0;
    MovementSlideGuid hitGuid{0, 0};

    if (std::fabs(stepLen) >= kMoveMinLen) {
        while (true) {
            const float curFallTime = initialFallSec + elapsedSec;
            float sweepLen = stepLen;
            const float invStep = 1.0f / stepLen;
            const float unitX = dx * invStep;
            const float unitY = dy * invStep;

            float slideHoriz[2]{0.0f, 0.0f};
            const int32_t sweepRes = MovementSweepCapsule(
                state,
                timestampMs,
                inOutDelta,
                &sweepLen,
                slideHoriz,
                &hitGuid,
                &blocked,
                &landed,
                ignoreDynamic);

            float iterDt = totalDtSec - elapsedSec;
            if (sweepRes == 2) {
                const uint32_t remMs = static_cast<uint32_t>(static_cast<int32_t>(iterDt * 1000.0f));
                state->jumpStartTimeMs -= static_cast<int32_t>(remMs);
                state->fallTimeMs -= remMs;
                MovementApplyStepCollisionFallback(state, remMs, 3);
                elapsedSec = totalDtSec;
                break;
            }

            float movedLen = sweepLen;
            if (sweepRes != 0) {
                bool checkDescending = false;
                if (landed) {
                    checkDescending = true;
                } else if (state->verticalVelocity < 0.0f) {
                    const float apexTime = static_cast<float>(MovementGetJumpApexTimeSec(state));
                    const float dtToApex = apexTime - curFallTime;
                    const float maxHoriz = dtToApex * state->horizSpeed;
                    const float deltaHorizSq = inOutDelta->x * inOutDelta->x + inOutDelta->y * inOutDelta->y;
                    checkDescending = ((iterDt + curFallTime) < apexTime)
                        || (curFallTime <= apexTime && (maxHoriz * maxHoriz) > deltaHorizSq);
                }

                float horizFractionDt = 0.0f;
                if (horizLen > kMoveMinLen) {
                    const float curHoriz = std::sqrt(inOutDelta->x * inOutDelta->x + inOutDelta->y * inOutDelta->y);
                    horizFractionDt = (curHoriz / horizLen) * iterDt;
                }

                const float impactTime = static_cast<float>(MovementSolveVerticalImpactTimeSec(state, 0, checkDescending));
                if (impactTime > curFallTime) {
                    const float dtImpact = impactTime - curFallTime;
                    if (dtImpact <= iterDt) {
                        if (dtImpact < horizFractionDt) {
                            const float ratio = dtImpact / horizFractionDt;
                            inOutDelta->x *= ratio;
                            inOutDelta->y *= ratio;
                            movedLen = std::sqrt(
                                inOutDelta->x * inOutDelta->x
                                + inOutDelta->y * inOutDelta->y
                                + inOutDelta->z * inOutDelta->z);
                        }
                        iterDt = dtImpact;
                    }
                } else {
                    movedLen = 0.0f;
                    inOutDelta->x = 0.0f;
                    inOutDelta->y = 0.0f;
                    inOutDelta->z = 0.0f;
                    iterDt = 0.0f;
                }
                hitWall = (sweepRes == 3);
            }

            accumX += inOutDelta->x;
            accumY += inOutDelta->y;
            accumZ += inOutDelta->z;
            MovementAdvancePositionDelta(state, inOutDelta);
            elapsedSec += iterDt;

            if (g_moveTransportGuidHi != 0 || landed) {
                break;
            }
            if (blocked) {
                state->moveFlags2 |= 0x200u;
                MovementClampStoppedVelocity(state);
                break;
            }

            const float curZ = state->position.z;
            if (std::fabs(curZ - targetZ) < kMoveTargetZEps) {
                elapsedSec = totalDtSec;
                break;
            }

            const float remainLen = stepLen - movedLen;
            if (iterDt <= kMoveSmallDtSec) {
                if (++stallCount > 5) {
                    if (strippedHoriz || std::fabs(horizLen) < kMoveMinLen) {
                        MovementClampStoppedVelocity(state);
                        break;
                    }
                    state->horizSpeed = 0.0f;
                    inOutDelta->x = 0.0f;
                    inOutDelta->y = 0.0f;
                    inOutDelta->z = targetZ - curZ;
                    dx = 0.0f;
                    dy = 0.0f;
                    stallCount = 0;
                    strippedHoriz = true;
                    stepLen = std::fabs(targetZ - curZ);
                    ++iterCount;
                    if (std::fabs(stepLen) < kMoveMinLen) {
                        elapsedSec = totalDtSec;
                        break;
                    }
                    continue;
                }
            } else {
                stallCount = 1;
            }

            const float remZ = targetZ - curZ;
            dx = unitX * remainLen + slideHoriz[0];
            dy = unitY * remainLen + slideHoriz[1];
            inOutDelta->x = dx;
            inOutDelta->y = dy;
            inOutDelta->z = remZ;

            if (iterCount != 0) {
                const float totX = dx + accumX;
                const float totY = dy + accumY;
                const float totHorizSq = totX * totX + totY * totY;
                const float initLimit = initHorizLen + kMoveMinLen;
                if (totHorizSq > initLimit * initLimit && totHorizSq > absInitialZ * absInitialZ * kMoveSlopeSqLimit) {
                    MovementClampStoppedVelocity(state);
                    break;
                }
            }

            const float newHorizSq = dx * dx + dy * dy;
            horizLen = std::sqrt(newHorizSq);

            if ((state->moveFlags2 & 0x400u) == 0) {
                float dirX = dx;
                float dirY = dy;
                if (std::fabs(horizLen) < kMoveMinLen) {
                    state->horizSpeed = 0.0f;
                } else {
                    const float invH = 1.0f / horizLen;
                    dirX = dx * invH;
                    dirY = dy * invH;
                    const float projSpeed = (dirX * state->moveDirX + dirY * state->moveDirY) * state->horizSpeed;
                    state->horizSpeed = (projSpeed < 0.0f) ? 0.0f : projSpeed;
                }
                state->moveDirX = dirX;
                state->moveDirY = dirY;
            }

            state->velocityDir.x = state->moveDirX;
            state->velocityDir.y = state->moveDirY;
            state->velocityDir.z = 0.0f;
            stepLen = std::sqrt(remZ * remZ + newHorizSq);

            ++iterCount;
            if (std::fabs(stepLen) < kMoveMinLen) {
                elapsedSec = totalDtSec;
                break;
            }
        }
    } else {
        elapsedSec = totalDtSec;
    }

    const uint32_t elapsedMs = static_cast<uint32_t>(static_cast<int32_t>(elapsedSec * 1000.0f));
    if (elapsedMs != 0) {
        const MovementSlideVec3 finalPos{
            savedPos.x + accumX,
            savedPos.y + accumY,
            savedPos.z + accumZ
        };
        MovementCommitWorldPosition(state, &finalPos);
        state->fallTimeMs += elapsedMs;
    } else {
        MovementCommitWorldPosition(state, &savedPos);
    }

    if (!commitLanding) {
        if (hitWall || g_moveTransportGuidHi != 0) {
            MovementOnCollisionStateChange(state, 0, true);
        }
        return elapsedMs;
    }

    const uint32_t eventTimeMs = elapsedMs + static_cast<uint32_t>(timestampMs);
    if (g_moveTransportGuidHi != 0) {
        if (!landed && (state->moveFlags & 0x800u) != 0) {
            state->horizSpeed = savedHorizSpeed;
        }
        MovementAttachTransport(state, eventTimeMs, &g_moveTransportOverrideVtable);
    }

    if (landed) {
        MovementOnCollisionStateChange(state, 0, true);
        if ((state->moveFlags2 & 0x20000000u) != 0) {
            MovementUpdateSurfaceNormal(state, eventTimeMs, true);
        }
        MovementFinishLanding(state);
    }

    uint32_t flags = state->moveFlags;
    if ((flags & 0x800u) != 0) {
        const bool fellFar = (state->verticalVelocity == 0.0f)
            ? (state->fallTimeMs >= 500u)
            : ((state->fallStartZ - kMoveFallFarMargin) >= state->position.z);
        if ((flags & 0x8001000u) == 0 && fellFar) {
            flags |= 0x1000u;
            state->moveFlags = flags;
        }
        if ((flags & 0x800u) != 0 && state->verticalVelocity != 0.0f && (flags & 0xFu) != 0) {
            state->moveDirX = savedMoveDirX;
            state->moveDirY = savedMoveDirY;
            state->velocityDir = savedVelDir;
            state->horizSpeed = savedHorizSpeed;
        }
        if ((hitGuid.hi >> 58) != 0) {
            MovementNotifyHitObject(state, &hitGuid);
        }
        if (hitWall || g_moveTransportGuidHi != 0) {
            MovementOnCollisionStateChange(state, 0, true);
        }
        return elapsedMs;
    }

    if ((hitGuid.hi >> 58) != 0) {
        MovementNotifyHitObject(state, &hitGuid);
    }
    if (!MovementCheckLiquidTransition(state) && (hitWall || g_moveTransportGuidHi != 0)) {
        MovementOnCollisionStateChange(state, 0, true);
    }
    return elapsedMs;
}

} // namespace wow
