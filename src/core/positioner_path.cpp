#include <wow/positioner_path.h>
#include <cmath>

namespace wow {

struct PosPathUnitObj {
    u8 pad00[48];
    void** moveVtbl;
};

struct PosPathCreatureExt {
    u8 pad00[71];
    u8 radiusScaleA;
    u8 pad48[1768];
    u8 radiusScaleB;
};
static_assert(offsetof(PosPathCreatureExt, radiusScaleA) == 71, "radiusScaleA offset");
static_assert(offsetof(PosPathCreatureExt, radiusScaleB) == 1840, "radiusScaleB offset");

struct PosPathUnitWithExt {
    u8 pad00[59808];
    const PosPathCreatureExt* creatureExt;
};
static_assert(offsetof(PosPathUnitWithExt, creatureExt) == 59808, "creatureExt offset");

struct PosAsyncRayResult {
    float pad00[10];
    PosVec3 hitPos;
    float hitT;
    float hitCosAngle;
    float pad3C;
};
static_assert(offsetof(PosAsyncRayResult, hitPos) == 40, "hitPos offset");
static_assert(offsetof(PosAsyncRayResult, hitT) == 52, "hitT offset");
static_assert(offsetof(PosAsyncRayResult, hitCosAngle) == 56, "hitCosAngle offset");

struct PosAsyncRayLock {
    PosAsyncRayResult* result;
    volatile signed char* stateByte;
};

struct PosRayRequest {
    u8 opaque[64];
};

extern void PosInitPrngSeed(u64* outState, u32 seed);
extern u8 PosResolvePathUnit(const PosGuid16* guid, PosPathUnitObj** outUnit, void** outSceneObj,
                             u32 flags, u8 includeAll);
extern void PosGetUnitAttachmentTransform(PosMat44* outMat, PosPathUnitObj* unit, int8_t attach, u64 unused);
extern u8 PosGetUnitAttachTransformSimple(PosMat44* outMat, PosPathUnitObj* unit, u8 attach, u64 unused);
extern const PosPathUnitWithExt* PosLookupCreatureByGuid(const PosGuid16* guid, u64 typeMask,
                                                         const char* file, u64 line);
extern int32_t PosGetCurrentTimeMs();
extern u8 PosSceneObjSupportsAsyncRay(void* sceneObj);
extern float PosUnitGetScaleMultiplier(PosPathUnitObj* unit);
extern u8 PosComputeInitialPathPoint(PositionerPathHost* pos, PosMat44* outMat, const PosVec3* targetPos,
                                     PosPathUnitObj* unit, void* sceneObj, u8 attachSlot,
                                     u64* prngState, float radius);
extern u8 PosRayHandleIsActive(const float* handlePtr);
extern void PosRayHandleCancel(float* handlePtr);
extern void* PosSceneObjGetRayOwner(void* sceneObj);
extern void PosRayLockAcquire(PosAsyncRayLock* outLock, float* handlePtr, void* owner);
extern void PosMat44FromAxisAngle(PosMat44* outMat, float angle, const PosVec3* axis, u8 normalize);
extern void PosRayRequestInit(PosRayRequest* req, void* sceneObj, u8 flag);
extern void PosRayRequestSetSegment(PosRayRequest* req, const PosVec3* fromPos, const PosVec3* dir);
extern const float* PosRayRequestSubmit(float* outHandle, PosRayRequest* req);
extern signed char PosAtomicCmpXchg8(volatile signed char* target, signed char exchange, signed char comparand);

extern PosMat44 g_posIdentityMat44;

namespace pos_path_detail {

constexpr const char* kPositionerSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\Positioner.cpp";

static bool IsNonFinite(float v) {
    return !std::isfinite(v);
}

static void UnitGetPos(PosPathUnitObj* unit, PosVec3* outPos) {
    using Fn = void(__fastcall*)(void*, PosVec3*);
    auto* vtbl = reinterpret_cast<Fn*>(*unit->moveVtbl);
    vtbl[1](unit->moveVtbl, outPos);
}

static float UnitGetRadius(PosPathUnitObj* unit) {
    using Fn = double(__fastcall*)(void*);
    auto* vtbl = reinterpret_cast<Fn*>(*unit->moveVtbl);
    return static_cast<float>(vtbl[14](unit->moveVtbl));
}

static void ReleaseAsyncRayLock(PosAsyncRayLock* lock) {
    if (lock->result == nullptr || lock->stateByte == nullptr) {
        return;
    }
    signed char cur = *lock->stateByte;
    for (;;) {
        signed char next = cur;
        if (cur == 4) {
            next = 2;
        } else if (cur == 5) {
            next = 3;
        } else if (cur == 6 || cur == 7) {
            next = 1;
        } else {
            break;
        }
        const signed char prev = PosAtomicCmpXchg8(lock->stateByte, next, cur);
        if (prev == cur) {
            break;
        }
        cur = prev;
    }
}

} // namespace pos_path_detail

u8 PositionerEvaluatePathPosition(PositionerPathHost* pos,
                                  PosMat44* outTransform,
                                  const PosGuid16* sourceGuid,
                                  u8 attachSlot,
                                  float maxAngleRad,
                                  float maxDist) {
    PositionerPathTrack* track = pos->pathTrack;
    u64 prngState[2]{};
    PosInitPrngSeed(prngState, track->randomSeed);

    const bool snapImmediate = ((pos->extraFlags & 0x21U) != 0 || (pos->configFlags & 0x100000U) != 0);
    const u8 includeAll = ((pos->extraFlags & 0x10U) != 0 || (pos->configFlags & 0x4000000U) != 0) ? 1 : 0;

    PosPathUnitObj* srcUnit = nullptr;
    void* srcSceneObj = nullptr;
    if (!PosResolvePathUnit(sourceGuid, &srcUnit, &srcSceneObj, 0, includeAll)) {
        pos->stateFlags |= 0x1000000U;
        return 0;
    }

    PosVec3 srcPos{};
    pos_path_detail::UnitGetPos(srcUnit, &srcPos);

    PosVec3 targetPos{};
    bool rayUseDirect = true;
    if (track->hasFixedTarget == 0) {
        PosPathUnitObj* dstUnit = nullptr;
        if (!PosResolvePathUnit(&pos->targetGuid, &dstUnit, nullptr, 0, 0)) {
            pos->stateFlags |= 0x1000000U;
            return 0;
        }
        PosMat44 dstMat = g_posIdentityMat44;
        PosGetUnitAttachmentTransform(&dstMat, dstUnit, -1, 0);
        targetPos = PosVec3{dstMat.row3.x, dstMat.row3.y, dstMat.row3.z};
    } else {
        targetPos = track->fixedTargetPos;
        rayUseDirect = (track->useTargetPosDirect == 0);
    }

    const PosVec3 relTarget{
        targetPos.x - srcPos.x,
        targetPos.y - srcPos.y,
        targetPos.z - srcPos.z
    };

    float scaleFactor = 0.0f;
    if ((pos->targetGuid.hi >> 58) == 2ULL) {
        const PosPathUnitWithExt* unitExt = PosLookupCreatureByGuid(
            &pos->targetGuid, 16, pos_path_detail::kPositionerSrc, 1200);
        if (unitExt != nullptr && unitExt->creatureExt != nullptr) {
            u8 maxPct = unitExt->creatureExt->radiusScaleA;
            if (unitExt->creatureExt->radiusScaleB > maxPct) {
                maxPct = unitExt->creatureExt->radiusScaleB;
            }
            if (maxPct > 100U) {
                maxPct = 100U;
            }
            scaleFactor = static_cast<float>(maxPct) * 0.01f;
        }
    }

    bool shouldCastRay = (track->useAsyncRaycast != 0);
    float interpAlpha = 1.0f;
    const int32_t nowMs = PosGetCurrentTimeMs();
    PosVec3 rayDir{0.0f, 0.0f, 0.0f};
    u8 validPos = 0;

    if (track->isInitialized != 0) {
        if (track->lastUpdateMs != 0) {
            shouldCastRay = ((nowMs - track->lastUpdateMs) >= 100);
        }
        if (shouldCastRay) {
            track->prevRelPos = track->nextRelPos;
            track->curRelPos = track->nextRelPos;
        } else {
            float t = static_cast<float>(nowMs - track->lastUpdateMs) * 0.01f;
            if (t < 0.0f) t = 0.0f;
            if (t > 1.0f) t = 1.0f;
            interpAlpha = t;
            track->curRelPos.x = (track->nextRelPos.x - track->prevRelPos.x) * t + track->prevRelPos.x;
            track->curRelPos.y = (track->nextRelPos.y - track->prevRelPos.y) * t + track->prevRelPos.y;
            track->curRelPos.z = (track->nextRelPos.z - track->prevRelPos.z) * t + track->prevRelPos.z;
        }

        const float dx = track->nextRelPos.x - relTarget.x;
        const float dy = track->nextRelPos.y - relTarget.y;
        const float dz = track->nextRelPos.z - relTarget.z;
        const float lenSq = dx * dx + dy * dy + dz * dz;
        if (lenSq > 0.00000023841858f) {
            const float len = std::sqrt(lenSq);
            if (len >= 0.00000047683716f) {
                rayDir = PosVec3{dx / len, dy / len, dz / len};
            } else {
                shouldCastRay = false;
                track->prevRelPos = relTarget;
                track->nextRelPos = relTarget;
                track->curRelPos = relTarget;
                track->useAsyncRaycast = 0;
            }
        } else {
            shouldCastRay = false;
            track->prevRelPos = relTarget;
            track->nextRelPos = relTarget;
            track->curRelPos = relTarget;
            track->useAsyncRaycast = 0;
        }
        validPos = PosGetUnitAttachTransformSimple(outTransform, srcUnit, attachSlot, 0) & 1U;
    } else {
        float effectiveRadius = 9.0f;
        bool enableRay = false;
        if (maxAngleRad >= 0.0f && maxDist >= 0.0f && PosSceneObjSupportsAsyncRay(srcSceneObj)) {
            effectiveRadius = PosUnitGetScaleMultiplier(srcUnit) * pos_path_detail::UnitGetRadius(srcUnit);
            enableRay = (effectiveRadius > 9.0f);
        }
        track->useAsyncRaycast = enableRay ? 1 : 0;
        shouldCastRay = enableRay;
        track->snapToSurface = snapImmediate ? 1 : 0;

        float baseDist = std::fabs(maxDist);
        if (!enableRay) {
            baseDist *= 0.5f;
        }
        const float scaledDist = ((baseDist * 5.0f) + 0.05f) * scaleFactor + (1.0f - scaleFactor) * baseDist;
        validPos = PosComputeInitialPathPoint(pos, outTransform, &targetPos, srcUnit, srcSceneObj,
                                              attachSlot, prngState, scaledDist);

        PosVec3 relInit{
            outTransform->row3.x - srcPos.x,
            outTransform->row3.y - srcPos.y,
            outTransform->row3.z - srcPos.z
        };
        const float dx = relInit.x - relTarget.x;
        const float dy = relInit.y - relTarget.y;
        const float dz = relInit.z - relTarget.z;
        const float lenSq = dx * dx + dy * dy + dz * dz;
        if (lenSq > 0.00000023841858f) {
            const float len = std::sqrt(lenSq);
            if (len >= 0.00000047683716f) {
                rayDir = PosVec3{dx / len, dy / len, dz / len};
                if (!enableRay) {
                    const float pullBack = (1.0f - (effectiveRadius / 9.0f)) * 0.375f + (effectiveRadius / 9.0f) * 1.5f;
                    relInit.x -= pullBack * rayDir.x;
                    relInit.y -= pullBack * rayDir.y;
                    relInit.z -= pullBack * rayDir.z;
                }
            } else {
                relInit = relTarget;
                track->useAsyncRaycast = 0;
            }
        } else {
            relInit = relTarget;
            track->useAsyncRaycast = 0;
        }
        track->prevRelPos = relInit;
        track->nextRelPos = relInit;
        track->curRelPos = relInit;
        track->isInitialized = validPos;
    }

    if (pos_path_detail::IsNonFinite(track->prevRelPos.x)) {
        track->prevRelPos = PosVec3{0.0f, 0.0f, 0.0f};
        validPos = 0;
    }
    if (pos_path_detail::IsNonFinite(track->nextRelPos.x)) {
        track->nextRelPos = track->prevRelPos;
        validPos = 0;
    }
    if (pos_path_detail::IsNonFinite(track->curRelPos.x)) {
        track->curRelPos = track->prevRelPos;
        validPos = 0;
    }

    float curHandle = track->raycastHandle;
    if (PosRayHandleIsActive(&curHandle)) {
        if (track->useAsyncRaycast == 0) {
            PosRayHandleCancel(&track->raycastHandle);
        }
        void* rayOwner = (srcSceneObj != nullptr) ? PosSceneObjGetRayOwner(srcSceneObj) : nullptr;
        PosAsyncRayLock rayLock{};
        PosRayLockAcquire(&rayLock, &track->raycastHandle, rayOwner);
        if (rayLock.result != nullptr) {
            const PosAsyncRayResult res = *rayLock.result;
            if (res.hitT < 1.0f || res.hitCosAngle > -1.0f) {
                PosVec3 candidate{
                    res.hitPos.x - rayDir.x * 1.5f,
                    res.hitPos.y - rayDir.y * 1.5f,
                    res.hitPos.z - rayDir.z * 1.5f
                };
                if (pos_path_detail::IsNonFinite(candidate.x)) {
                    candidate = track->nextRelPos;
                    validPos = 0;
                }

                if (track->snapToSurface != 0) {
                    shouldCastRay = false;
                    track->prevRelPos = track->curRelPos;
                    track->nextRelPos = candidate;
                    track->useAsyncRaycast = 0;
                    if (snapImmediate) {
                        track->prevRelPos = candidate;
                    }
                } else {
                    const float candProj = (candidate.x + srcPos.x) * rayDir.x +
                                           (candidate.y + srcPos.y) * rayDir.y +
                                           (candidate.z + srcPos.z) * rayDir.z;
                    const float tgtProj = targetPos.x * rayDir.x + targetPos.y * rayDir.y + targetPos.z * rayDir.z;
                    if (candProj <= tgtProj) {
                        track->prevRelPos = relTarget;
                        track->nextRelPos = relTarget;
                        track->curRelPos = relTarget;
                    } else {
                        track->prevRelPos = track->curRelPos;
                        bool usedRotated = false;
                        if (res.hitCosAngle > -1.0f) {
                            const float absAng = std::fabs(maxAngleRad);
                            const float limAng = ((absAng * 2.5f) + 0.0043633231f) * scaleFactor +
                                                 (1.0f - scaleFactor) * absAng;
                            if (res.hitCosAngle < std::cos(limAng)) {
                                const PosVec3 a{
                                    candidate.x - relTarget.x,
                                    candidate.y - relTarget.y,
                                    candidate.z - relTarget.z
                                };
                                const PosVec3 b{
                                    track->curRelPos.x - relTarget.x,
                                    track->curRelPos.y - relTarget.y,
                                    track->curRelPos.z - relTarget.z
                                };
                                PosVec3 axis{
                                    a.z * b.y - a.y * b.z,
                                    a.x * b.z - a.z * b.x,
                                    a.y * b.x - a.x * b.y
                                };
                                const float axisLenSq = axis.x * axis.x + axis.y * axis.y + axis.z * axis.z;
                                if (axisLenSq > 0.00000023841858f) {
                                    const float invLen = 1.0f / std::sqrt(axisLenSq);
                                    axis.x *= invLen;
                                    axis.y *= invLen;
                                    axis.z *= invLen;
                                }
                                const float det = (axis.y * b.z - axis.z * b.y) * a.x +
                                                  (axis.z * b.x - axis.x * b.z) * a.y +
                                                  (axis.x * b.y - axis.y * b.x) * a.z;
                                const float sign = (det > 0.0f) ? 1.0f : ((det < 0.0f) ? -1.0f : 0.0f);
                                const float normSq = axis.x * axis.x + axis.y * axis.y + axis.z * axis.z;
                                if (std::fabs(sign * limAng) >= 0.00000095367432f &&
                                    std::fabs(normSq - 1.0f) < 0.00000095367432f) {
                                    PosMat44 rot{};
                                    PosMat44FromAxisAngle(&rot, sign * limAng, &axis, 1);
                                    PosVec3 rotated{
                                        rot.row0.x * b.x + rot.row0.w * b.y + rot.row1.z * b.z + relTarget.x,
                                        rot.row0.y * b.x + rot.row1.x * b.y + rot.row1.w * b.z + relTarget.y,
                                        rot.row0.z * b.x + rot.row1.y * b.y + rot.row2.x * b.z + relTarget.z
                                    };
                                    if (!pos_path_detail::IsNonFinite(rotated.x)) {
                                        track->nextRelPos = rotated;
                                        usedRotated = true;
                                    }
                                }
                            }
                        }
                        if (!usedRotated) {
                            track->nextRelPos = candidate;
                        }
                    }
                }
            }

            track->curRelPos.x = (track->nextRelPos.x - track->prevRelPos.x) * interpAlpha + track->prevRelPos.x;
            track->curRelPos.y = (track->nextRelPos.y - track->prevRelPos.y) * interpAlpha + track->prevRelPos.y;
            track->curRelPos.z = (track->nextRelPos.z - track->prevRelPos.z) * interpAlpha + track->prevRelPos.z;
            track->hasValidHit = 1;
            pos_path_detail::ReleaseAsyncRayLock(&rayLock);
        }
    }

    if (shouldCastRay && track->useAsyncRaycast != 0) {
        float h = track->raycastHandle;
        if (!PosRayHandleIsActive(&h)) {
            if (srcSceneObj == nullptr) {
                track->prevRelPos = track->curRelPos;
                PosVec3 fallbackPos{};
                pos_path_detail::UnitGetPos(srcUnit, &fallbackPos);
                track->nextRelPos = fallbackPos;
                track->lastUpdateMs = nowMs;
            } else {
                PosRayRequest req{};
                PosRayRequestInit(&req, srcSceneObj, rayUseDirect ? 1 : 0);
                PosRayRequestSetSegment(&req, &targetPos, &rayDir);
                float submittedHandle = 0.0f;
                const float* got = PosRayRequestSubmit(&submittedHandle, &req);
                track->raycastHandle = *got;
                float checkHandle = *got;
                if (PosRayHandleIsActive(&checkHandle)) {
                    track->lastUpdateMs = nowMs;
                }
            }
        }
    }

    if (pos_path_detail::IsNonFinite(track->nextRelPos.x)) {
        track->nextRelPos = track->prevRelPos;
        validPos = 0;
    }
    if (pos_path_detail::IsNonFinite(track->curRelPos.x)) {
        track->curRelPos = track->prevRelPos;
        validPos = 0;
    }

    outTransform->row3.x = srcPos.x + track->curRelPos.x;
    outTransform->row3.y = srcPos.y + track->curRelPos.y;
    outTransform->row3.z = srcPos.z + track->curRelPos.z;

    if (track->hasValidHit != 0 || track->useAsyncRaycast == 0) {
        return validPos & 1U;
    }
    return 0;
}

} // namespace wow
