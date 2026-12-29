#include "wow/movement_sweep_step.h"

#include <cmath>
#include <cstring>

namespace wow {

extern uint32_t g_moveSweepHitCount;
extern void* g_moveSweepHitListHeader;
extern MoveSweepContactPlane* g_moveSweepHitPlanes;
extern MoveSweepGuid* g_moveSweepHitGuids;
extern void* g_moveSweepLiquidTransitionHeader;
extern uint64_t g_moveSweepLiquidTransitionCount;
extern MoveSweepGuid g_moveSweepActivePlayerGuid;

extern uint8_t MoveSweepIsFalling(MoveSweepController* ctrl);
extern uint8_t MoveSweepCastCapsule(
    MoveSweepController* ctrl,
    void* hitListHeader,
    const MoveSweepVec3* moveDir,
    int32_t collisionMask,
    uint32_t* outHitIndex,
    void* contactScratch,
    uint32_t* outContactCount,
    float* outTravelDist,
    MoveSweepVec3* position,
    int32_t flags);
extern void MoveSweepApplyDelta(MoveSweepController* ctrl, const MoveSweepVec3* delta);
extern void MoveSweepCommitLiquidTransition(MoveSweepController* ctrl, int32_t timeMs, void* liquidHeader);
extern uint8_t MoveSweepCanStandOnSteepSlope(MoveSweepController* ctrl);
extern uint8_t MoveSweepIsSlideableHit(MoveSweepController* ctrl, uint32_t hitIndex, uint16_t* outSlideFlags);
extern uint8_t MoveSweepExtractSecondaryNormal(void* contactScratch, uint32_t contactCount, MoveSweepVec3* outNormal);
extern MoveSweepVec3* MoveSweepProjectSlideVelocity(
    MoveSweepController* ctrl,
    MoveSweepVec3* outVel,
    const MoveSweepVec3* curDir,
    float* ioRemainingDist,
    const MoveSweepVec3* planeNormal,
    uint8_t hasSecondary,
    const MoveSweepVec3* secondaryNormal);
extern uint8_t MoveSweepAttemptStepUp(
    MoveSweepController* ctrl,
    const float* dir2D,
    const MoveSweepVec3* planeNormal,
    MoveSweepVec3* ioAccumDelta);
extern uint8_t MoveSweepHasLiquidContext(MoveSweepController* ctrl);
extern void MoveSweepQueryLiquidCrossing(
    MoveSweepController* ctrl,
    const MoveSweepVec3* oldPos,
    const MoveSweepVec3* newPos,
    float* ioDist,
    void* liquidHeader);
extern double MoveSweepGetMaxStepUpHeight(MoveSweepController* ctrl);
extern double MoveSweepGetMaxStepDownHeight(MoveSweepController* ctrl);
extern MoveSweepVec3* MoveSweepProjectBlockedVelocity(
    MoveSweepController* ctrl,
    MoveSweepVec3* outVel,
    const MoveSweepVec3* curDir,
    int32_t a4,
    float remainingHoriz,
    const MoveSweepVec3* planeNormal);
extern void MoveSweepCommitPosition(MoveSweepController* ctrl, const MoveSweepVec3* finalPos);
extern void MoveSweepOnGroundLost(MoveSweepController* ctrl, uint64_t a2, uint8_t forceNotify);
extern void MoveSweepSetGroundObjectGuid(MoveSweepController* ctrl, const MoveSweepGuid* guid);

namespace {

constexpr float kMoveMinDist = 0.00000095367432f;
constexpr float kMoveEps = 0.00000023841858f;
constexpr float kMoveStopLen = 0.001f;
constexpr float kWalkableCos50Deg = 0.64278764f;
constexpr uint32_t kFlagWaterClamp = 0x2000000u;

struct MoveSweepPlaneScratch {
    uint64_t data[2];
};

} // namespace

uint32_t MovementSweepStepHorizontal(
    MoveSweepController* ctrl,
    int32_t startTimeMs,
    uint32_t deltaMs,
    int32_t collisionMask,
    const float* dir2D,
    float totalDistance) {
    MoveSweepVec3 startPos = ctrl->position;
    float accumX = 0.0f;
    float accumY = 0.0f;
    float accumZ = 0.0f;
    float stepDist = totalDistance;

    if (std::fabs(totalDistance) < kMoveMinDist) {
        return deltaMs;
    }

    if (g_moveSweepHitCount == 0) {
        return MoveSweepIsFalling(ctrl) ? 0u : deltaMs;
    }

    ctrl->moveFlags1 |= 0x200u;

    MoveSweepPlaneScratch contactScratch[7];
    for (int i = 0; i < 7; ++i) {
        contactScratch[i].data[0] = 0;
        contactScratch[i].data[1] = 1065353216ULL;
    }

    float maxVerticalBudget = totalDistance / ctrl->maxStepUpSlopeRatio;
    uint32_t stallCount = 0;
    bool hitObstruction = false;
    bool snappedToGround = false;
    uint16_t slideFlags = 0;
    MoveSweepGuid groundGuid{0, 0};

    float dirX = dir2D[0];
    float dirY = dir2D[1];
    float dirZ = 0.0f;
    float origDirX = dirX;
    float origDirY = dirY;
    float remainingMs = static_cast<float>(static_cast<int32_t>(deltaMs));
    float totalMsFloat = remainingMs;
    float elapsedMs = 0.0f;
    float remainingHorizDist = totalDistance;

    MoveSweepVec3 curDir{dirX, dirY, 0.0f};
    uint32_t hitIndex = 0;
    uint32_t contactCount = 0;
    float travelDist = 0.0f;

    if (!MoveSweepCastCapsule(
            ctrl, &g_moveSweepHitListHeader, &curDir, collisionMask,
            &hitIndex, contactScratch, &contactCount, &travelDist, &ctrl->position, 1)) {
        return deltaMs;
    }

    uint32_t outElapsedMs = deltaMs;

    while (true) {
        float dx = curDir.x * travelDist;
        float dy = curDir.y * travelDist;
        float dz = curDir.z * travelDist;
        float effTravel = travelDist;

        if (dz > maxVerticalBudget) {
            float scale = maxVerticalBudget / dz;
            hitObstruction = true;
            maxVerticalBudget = 0.0f;
            effTravel = travelDist * scale;
            travelDist = effTravel;
            dx *= scale;
            dy *= scale;
            dz *= scale;
        } else {
            maxVerticalBudget -= dz;
        }

        accumX += dx;
        accumY += dy;
        accumZ += dz;
        MoveSweepVec3 stepDelta{dx, dy, dz};
        MoveSweepApplyDelta(ctrl, &stepDelta);

        if (g_moveSweepLiquidTransitionCount != 0 && (ctrl->moveFlags0 & kFlagWaterClamp) == 0) {
            outElapsedMs = static_cast<uint32_t>(static_cast<int32_t>((effTravel / stepDist) * remainingMs + elapsedMs));
            MoveSweepCommitLiquidTransition(ctrl, startTimeMs + static_cast<int32_t>(outElapsedMs), &g_moveSweepLiquidTransitionHeader);
            break;
        }

        if (hitIndex >= g_moveSweepHitCount) {
            elapsedMs += remainingMs;
            remainingMs = totalMsFloat - elapsedMs;
            if (remainingMs >= 1.0f) {
                curDir.x = dir2D[0];
                curDir.y = dir2D[1];
                curDir.z = 0.0f;
                origDirX = curDir.x;
                origDirY = curDir.y;
                stepDist = (remainingMs / totalMsFloat) * totalDistance;
                if (!MoveSweepCastCapsule(
                        ctrl, &g_moveSweepHitListHeader, &curDir, collisionMask,
                        &hitIndex, contactScratch, &contactCount, &travelDist, &ctrl->position, 1)) {
                    return deltaMs;
                }
                continue;
            }

            MoveSweepVec3 downDir{0.0f, 0.0f, -1.0f};
            float downDist = 0.0f;
            if (!MoveSweepCastCapsule(
                    ctrl, &g_moveSweepHitListHeader, &downDir, collisionMask,
                    &hitIndex, contactScratch, &contactCount, &downDist, &ctrl->position, 1)) {
                return deltaMs;
            }

            MoveSweepVec3 downDelta{0.0f, 0.0f, -downDist};
            MoveSweepApplyDelta(ctrl, &downDelta);
            accumZ -= downDist;

            if (hitIndex == g_moveSweepHitCount) {
                groundGuid = {0, 0};
                if ((ctrl->moveFlags0 & kFlagWaterClamp) == 0) {
                    snappedToGround = true;
                }
                break;
            }

            groundGuid = g_moveSweepHitGuids[hitIndex];
            const MoveSweepContactPlane& groundPlane = g_moveSweepHitPlanes[hitIndex];
            if (groundPlane.nz <= kWalkableCos50Deg &&
                (!MoveSweepCanStandOnSteepSlope(ctrl) || (ctrl->moveFlags0 & kFlagWaterClamp) != 0)) {
                if ((ctrl->moveFlags0 & kFlagWaterClamp) == 0) {
                    snappedToGround = true;
                    break;
                }
                float dotHoriz = origDirY * groundPlane.ny + origDirX * groundPlane.nx;
                if (dotHoriz > -0.0000099999997f) {
                    snappedToGround = true;
                }
                break;
            }

            ctrl->moveFlags0 &= ~kFlagWaterClamp;
            break;
        }

        groundGuid = g_moveSweepHitGuids[hitIndex];
        float remDist = stepDist - effTravel;
        float usedMs = (effTravel / stepDist) * remainingMs;
        remainingHorizDist -= std::sqrt(dx * dx + dy * dy);

        if (usedMs < 1.0f) {
            if (++stallCount > 5u) {
                hitObstruction = true;
                break;
            }
        } else {
            stallCount = 1;
        }

        remainingMs -= usedMs;
        elapsedMs += usedMs;
        if ((totalMsFloat - elapsedMs) < 1.0f) {
            if (std::fabs(totalMsFloat - elapsedMs) >= kMoveMinDist) {
                hitObstruction = true;
            }
            break;
        }
        if (std::fabs(remDist) < kMoveEps) {
            hitObstruction = true;
            break;
        }

        MoveSweepVec3 hitNormal{
            g_moveSweepHitPlanes[hitIndex].nx,
            g_moveSweepHitPlanes[hitIndex].ny,
            g_moveSweepHitPlanes[hitIndex].nz
        };

        MoveSweepVec3 slideOffset{0.0f, 0.0f, 0.0f};
        float nextDist = remDist;
        bool needAbort = false;

        if (MoveSweepIsSlideableHit(ctrl, hitIndex, &slideFlags)) {
            snappedToGround = (slideFlags & 0xFFu) != 0;
            MoveSweepVec3 secNormal{0.0f, 0.0f, 0.0f};
            uint8_t hasSec = MoveSweepExtractSecondaryNormal(contactScratch, contactCount, &secNormal);
            MoveSweepVec3 outVel{};
            MoveSweepVec3* projected = MoveSweepProjectSlideVelocity(
                ctrl, &outVel, &curDir, &nextDist, &hitNormal, hasSec, &secNormal);
            slideOffset = *projected;
            remainingMs *= (nextDist / remDist);
        } else {
            hitObstruction = true;
            snappedToGround = (slideFlags & 0xFFu) != 0;
            if (snappedToGround) {
                break;
            }

            MoveSweepVec3 secNormal{0.0f, 0.0f, 0.0f};
            uint8_t hasSec = MoveSweepExtractSecondaryNormal(contactScratch, contactCount, &secNormal);
            bool wasWaterClamp = (ctrl->moveFlags0 & kFlagWaterClamp) != 0;
            MoveSweepVec3 preStepPos = ctrl->position;
            MoveSweepVec3 stepAccum{accumX, accumY, accumZ};

            if (!MoveSweepAttemptStepUp(ctrl, dir2D, &hitNormal, &stepAccum)) {
                return deltaMs;
            }

            if (ctrl->transportGuid->lo == g_moveSweepActivePlayerGuid.lo &&
                ctrl->transportGuid->hi == g_moveSweepActivePlayerGuid.hi &&
                (ctrl->liquidStatePtr != 0 || MoveSweepHasLiquidContext(ctrl))) {
                float moveLen = std::sqrt(
                    (ctrl->position.x - preStepPos.x) * (ctrl->position.x - preStepPos.x) +
                    (ctrl->position.y - preStepPos.y) * (ctrl->position.y - preStepPos.y) +
                    (ctrl->position.z - preStepPos.z) * (ctrl->position.z - preStepPos.z));
                MoveSweepQueryLiquidCrossing(ctrl, &preStepPos, &ctrl->position, &moveLen, &g_moveSweepLiquidTransitionHeader);
                if (g_moveSweepLiquidTransitionCount != 0) {
                    accumX = stepAccum.x;
                    accumY = stepAccum.y;
                    accumZ = stepAccum.z;
                    float totalMoved = std::sqrt(accumX * accumX + accumY * accumY + accumZ * accumZ);
                    outElapsedMs = static_cast<uint32_t>(static_cast<int32_t>((totalMoved / totalDistance) * totalMsFloat));
                    MoveSweepCommitLiquidTransition(ctrl, startTimeMs + static_cast<int32_t>(outElapsedMs), &g_moveSweepLiquidTransitionHeader);
                    break;
                }
            }

            if ((ctrl->moveFlags0 & kFlagWaterClamp) != 0) {
                MoveSweepVec3 n = hitNormal;
                if (hasSec && hitNormal.z <= kWalkableCos50Deg &&
                    std::fabs(secNormal.x * secNormal.x + secNormal.y * secNormal.y + secNormal.z * secNormal.z) >= kMoveEps) {
                    n = {-secNormal.x, -secNormal.y, -secNormal.z};
                }

                float maxUp = static_cast<float>(MoveSweepGetMaxStepUpHeight(ctrl));
                float negDot = -((curDir.x * n.x + curDir.y * n.y + curDir.z * n.z) * nextDist);
                float climbZ = 0.0f;
                float newScaleDist = 0.0f;

                if (std::fabs(n.z) < kMoveEps) {
                    nextDist = 0.0f;
                    climbZ = (negDot < 0.0f) ? -maxUp : maxUp;
                    newScaleDist = 0.0f;
                } else {
                    climbZ = negDot / n.z;
                    if ((ctrl->moveFlags0 & kFlagWaterClamp) != 0 && climbZ < 0.0f) {
                        nextDist = 0.0f;
                        climbZ = maxUp;
                        newScaleDist = 0.0f;
                    } else if (climbZ > maxUp) {
                        nextDist = (nextDist / climbZ) * maxUp;
                        climbZ = maxUp;
                        newScaleDist = nextDist;
                    } else {
                        float maxDown = static_cast<float>(MoveSweepGetMaxStepDownHeight(ctrl));
                        if (climbZ < -maxDown) {
                            nextDist = (maxDown * (-1.0f / climbZ)) * remDist;
                            climbZ = -maxDown;
                        }
                        newScaleDist = nextDist;
                    }
                }

                accumX = stepAccum.x;
                accumY = stepAccum.y;
                accumZ = stepAccum.z;
                slideOffset = {0.0f, 0.0f, climbZ};
                remainingMs *= (newScaleDist / remDist);
            } else {
                if (wasWaterClamp) {
                    accumX = stepAccum.x;
                    accumY = stepAccum.y;
                    accumZ = stepAccum.z;
                    snappedToGround = true;
                    break;
                }
                slideFlags |= 0x100u;
                MoveSweepVec3 outVel{};
                MoveSweepVec3* blocked = MoveSweepProjectBlockedVelocity(
                    ctrl, &outVel, &curDir, 0, remainingHorizDist, &hitNormal);
                accumX = stepAccum.x;
                accumY = stepAccum.y;
                accumZ = stepAccum.z;
                slideOffset = *blocked;
            }
        }

        float nextX = curDir.x * nextDist + slideOffset.x;
        float nextY = curDir.y * nextDist + slideOffset.y;
        float nextZ = curDir.z * nextDist + slideOffset.z;
        float horizSq = nextX * nextX + nextY * nextY;
        float nextLen = std::sqrt(horizSq + nextZ * nextZ);
        if (nextLen < kMoveStopLen) {
            hitObstruction = true;
            break;
        }

        float invLen = 1.0f / nextLen;
        curDir.x = nextX * invLen;
        curDir.y = nextY * invLen;
        curDir.z = nextZ * invLen;

        float horizLen = std::sqrt(horizSq);
        if (std::fabs(horizLen) >= kMoveEps) {
            origDirX = nextX / horizLen;
            origDirY = nextY / horizLen;
        }

        if ((remainingHorizDist - horizLen) > kMoveMinDist) {
            hitObstruction = true;
        }
        remainingHorizDist = horizLen;
        stepDist = nextLen;

        if ((ctrl->moveFlags0 & kFlagWaterClamp) != 0 && nextZ > kMoveMinDist) {
            float targetZ = nextZ + ctrl->position.z;
            float maxStepDown = static_cast<float>(MoveSweepGetMaxStepDownHeight(ctrl));
            float zCap = maxStepDown + ctrl->maxClimbHeightOffset;
            if (targetZ > zCap) {
                float allowedZ = zCap - ctrl->position.z;
                stepDist = (allowedZ / nextZ) * nextLen;
                if (std::fabs(allowedZ - nextZ) >= kMoveMinDist) {
                    hitObstruction = true;
                }
                if (stepDist < kMoveStopLen) {
                    snappedToGround = true;
                    needAbort = true;
                }
            }
        }

        if (needAbort) {
            break;
        }

        if (!MoveSweepCastCapsule(
                ctrl, &g_moveSweepHitListHeader, &curDir, collisionMask,
                &hitIndex, contactScratch, &contactCount, &travelDist, &ctrl->position, 1)) {
            return deltaMs;
        }
    }

    MoveSweepVec3 finalPos{startPos.x + accumX, startPos.y + accumY, startPos.z + accumZ};
    MoveSweepCommitPosition(ctrl, &finalPos);

    if ((!snappedToGround && (hitIndex < g_moveSweepHitCount || (ctrl->moveFlags0 & kFlagWaterClamp) != 0)) ||
        !MoveSweepIsFalling(ctrl)) {
        if (hitObstruction) {
            MoveSweepOnGroundLost(ctrl, 0, 1);
        }
        MoveSweepSetGroundObjectGuid(ctrl, &groundGuid);
    }

    if ((slideFlags & 0x100u) != 0) {
        MoveSweepEventPayload payload{};
        payload.eventKind = 0x10000;
        uint32_t endTimeBits = static_cast<uint32_t>(startTimeMs) + outElapsedMs;
        float endTimeArg = 0.0f;
        std::memcpy(&endTimeArg, &endTimeBits, sizeof(endTimeArg));
        uint64_t notifierAddr = reinterpret_cast<uint64_t>(&ctrl->notifierTagged);
        if ((ctrl->notifierTagged & 1ULL) != 0) {
            notifierAddr = ctrl->notifierTagged & ~1ULL;
        }
        auto* vtbl = *reinterpret_cast<MoveSweepNotifierVtable**>(notifierAddr);
        vtbl->onBlocked(reinterpret_cast<void*>(notifierAddr), &endTimeArg, &payload);
    }

    return outElapsedMs;
}

} // namespace wow
