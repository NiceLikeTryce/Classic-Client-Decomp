#include "wow/missile_fire.h"

#include <cmath>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kMissileSourceFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp";

struct MissileSoundParams {
    uint8_t soundChannel;
    uint8_t pad01[11];
    int32_t priorityBase;
    uint32_t pad10;
    int32_t rolloffMode;
    uint8_t pad18[8];
    int32_t volumePriority;
    uint8_t pad24[16];
    int32_t audibleRadius;
    uint32_t pad38;
    int32_t maxDistanceMs;
    uint8_t pad40[240];
};

struct MissileSoundCallArgs {
    MissileFireVec3* position;
    MissileSoundParams* params;
    uint32_t* activeSoundHandle;
    const char* debugTag;
    uint64_t reserved0;
    uint64_t reserved1;
    uint32_t playFlags;
    uint32_t pad34;
};

} // namespace

extern uint64_t MissileGetCurrentFrameClock();
extern void MissileClockToMs(int32_t* outMs, uint64_t frameClock);
extern void* MissileLockVisualSlot(void* visualSlot);
extern void MissileStopActiveVisual(void* visualHandle);
extern uint32_t MissileGetObjectLookupMask();
extern MissileWorldEntity* MissileResolveObject(const MissileFireGuid* guid, uint32_t mask, const char* file, uint64_t line);
extern MissileWorldEntity* MissileResolveUnit(const MissileFireGuid* guid, uint64_t mask, const char* file, uint64_t line);
extern uint32_t MissileResolveSpellVisualId(uint32_t spellId, uint32_t visualId, MissileFireObject* missile, uint64_t flags);
extern const void* MissileLookupSpellVisual(uint32_t visualId, MissileWorldEntity* caster, uint32_t* outVisualId);
extern const void* MissileLookupDb2Record(void* db, uint32_t id, uint64_t unused, int32_t* outStatus);
extern void MissileDetachModelEffect(MissileModelEffect* eff, uint64_t flags);
extern void MissileResetModelEffect();
extern uint32_t MissileDbGetFlags(const void* spellMissileRec);
extern uint8_t MissileDbGetAttachmentSlot(const void* spellMissileRec);
extern uint16_t MissileDbGetAttachmentId(const void* spellMissileRec);
extern void MissileSetAttachment(MissileFireObject* missile, uint32_t attachmentId, uint8_t slot);
extern void MissileRefreshEndpoints(MissileFireObject* missile, uint8_t recalc);
extern const MissileFireVec3* MissileComputeDestination(MissileFireObject* missile, MissileFireVec3* outDest);
extern void MissileClearAttachmentCache(void* cache);
extern const MissileFireVec3* MissileGetEntityPosition(MissileWorldEntity* entity, MissileFireVec3* outPos);
extern const MissileFireGuid* MissileGetTransportGuid(MissileWorldEntity* caster);
extern bool MissileGetTransportMatrix(const MissileFireGuid* transportGuid, float outMat[16]);
extern void MissileInvertTransformMatrix(const float srcMat[16], float outInvMat[16]);
extern int32_t MissileResolveDefaultAttachment(const MissileFireGuid* targetGuid, uint32_t mask);
extern void* MissileGetEntityModel(MissileWorldEntity* entity);
extern bool MissileModelHasAttachments(void* model);
extern bool MissileModelHasAttachmentSlot(void* model, uint64_t slot);
extern void MissileUpdateIndirectState(MissileFireObject* missile);
extern void* MissileGetSpellInfo(uint32_t spellId);
extern bool MissileSpellHasAttribute(void* spellInfo, uint64_t attrGroup, uint64_t attrBit);
extern void MissileResetTrajectoryTimer(void* track);
extern MissileIndirectOrientation* MissileAllocIndirectOrientation(void* pool, int32_t zero, const char* typeName, int32_t line, int32_t flags);
extern uint32_t MissileNextRandomU32(void* rngState);
extern void MissileStepFlight(MissileFireObject* missile, uint64_t dt, uint64_t commitVisual);
extern void MissileSetModelGroundLock(void* sceneNode, uint8_t lock);
extern void MissileDestroySoundEmitter();
extern void* MissileCreateSoundEmitter();
extern void MissileAttachSoundEmitter(MissileModelEffect* eff, void* emitter, uint64_t flags);
extern void* MissileStartLoopSound(void* emitter, uint32_t kitId, uint64_t flags);
extern void MissileUpdateModelTransform(MissileFireObject* missile);
extern void MissileApplySpeedScale(MissileModelEffect* eff);
extern void MissileFinalizeLaunch(MissileFireObject* missile);
extern bool MissileShouldTriggerVisualEvents(MissileFireObject* missile, const MissileFireGuid* targetGuid, const void* spellVisualRec);
extern void MissileSpawnLaunchVisualEvents(MissileFireObject* missile,
                                           MissileWorldEntity* caster,
                                           MissileWorldEntity* target,
                                           const MissileFireGuid* targetGuid,
                                           const void* spellVisualRec,
                                           uint32_t visualId);
extern bool MissileIsSoundHandleActive(uint32_t handle);
extern void MissileInitSoundParams(MissileSoundParams* params);
extern void MissileEvaluateGuidSoundPriority(const MissileFireGuid* guid, int32_t* inOutPriority);
extern uint8_t MissileResolveSoundChannel(uint64_t category, uint32_t priority);
extern int64_t MissilePlayLaunchSound(MissileFireObject* missile, uint32_t soundId, const MissileSoundCallArgs* args);
extern void MissileDestroySoundParams(MissileSoundParams* params);

extern void* g_missileSpellVisualDb;
extern void* g_missileSpellMissileDb;
extern MissileFireObject* g_activeMissileListHead;
extern void* g_missileIndirectPool;
extern MissileFireGuid g_activePlayerMissileFireGuid;

int64_t MissileFireMissiles(MissileFireObject* missile, const MissileFireVec3* launchPos) {
    int32_t nowMs = 0;
    MissileClockToMs(&nowMs, MissileGetCurrentFrameClock());

    if (void* activeVisual = MissileLockVisualSlot(missile->visualSlot)) {
        MissileStopActiveVisual(activeVisual);
    }

    uint32_t flags = missile->flags;
    bool updateStateFlags = false;
    uint8_t stateByte = 0;
    if ((flags & 0x600u) == 0x200u) {
        if (missile->currentSubIndex < missile->multiStateCount) {
            stateByte = missile->multiStateArray[missile->currentSubIndex];
            if (stateByte != 0) {
                updateStateFlags = true;
            }
        } else {
            stateByte = 0;
            updateStateFlags = true;
        }
    } else if ((flags & 1u) == 0) {
        stateByte = missile->trajectoryState;
        updateStateFlags = true;
    }

    if (updateStateFlags) {
        switch (stateByte) {
            case 1:
            case 3:
            case 6:
                missile->flags = flags | 0x8u;
                break;
            case 2:
            case 7:
            case 8:
                missile->flags = flags | 0x20u;
                break;
            case 4:
                missile->flags = flags | 0x40u;
                if ((missile->flags & 0x600u) == 0x200u && missile->currentSubIndex < missile->multiStateCount) {
                    missile->multiStateArray[missile->currentSubIndex] = 9;
                } else {
                    missile->trajectoryState = 9;
                }
                break;
            case 5:
                missile->flags = flags | 0x10u;
                break;
            case 11:
                if ((flags & 0x4000000u) != 0) {
                    missile->flags = (flags & ~0x4000000u) | 0x40u;
                } else {
                    missile->flags = flags | 0x80u;
                }
                break;
            default:
                missile->trajectoryState = 9;
                missile->flags = flags | 0x40u;
                break;
        }
    }

    uint32_t resolvedVisualId = 0;
    MissileWorldEntity* caster = MissileResolveObject(&missile->casterGuid, MissileGetObjectLookupMask(), kMissileSourceFile, 853);
    const void* spellVisualRec = nullptr;
    int32_t dbStatus = 0;
    if (missile->spellId != 0) {
        const uint32_t kitId = MissileResolveSpellVisualId(missile->spellId, missile->spellVisualId, missile, 0);
        spellVisualRec = MissileLookupSpellVisual(kitId, caster, &resolvedVisualId);
    } else {
        resolvedVisualId = missile->fallbackVisualId;
        spellVisualRec = MissileLookupDb2Record(g_missileSpellVisualDb, resolvedVisualId, 0, &dbStatus);
    }

    MissileFireVec3 startPos = *launchPos;
    if (missile->modelEffect) {
        if (missile->modelEffect->attachmentParent) {
            MissileDetachModelEffect(missile->modelEffect, 0);
        } else {
            MissileResetModelEffect();
        }
    }

    bool hasArcFlag1 = false;
    bool hasArcFlag8 = false;
    bool lockGround = false;
    const void* spellMissileRec = MissileLookupDb2Record(g_missileSpellMissileDb, missile->spellMissileId, 0, &dbStatus);
    if (spellMissileRec) {
        const uint8_t* recData = static_cast<const uint8_t*>(spellMissileRec) + 24;
        const uint32_t missileDbFlags = MissileDbGetFlags(recData);
        if ((missileDbFlags & 0x4000u) != 0) {
            MissileSetAttachment(missile, static_cast<uint32_t>(missile->targetAttachmentId), 0xFFu);
            missile->currentPos = startPos;
            missile->prevPos = startPos;
            MissileRefreshEndpoints(missile, 1);

            MissileFireVec3 reversedStart{};
            startPos = *MissileComputeDestination(missile, &reversedStart);
            missile->transportGuid = {0, 0};
            missile->destinationPos = *launchPos;
            const MissileFireGuid tmpGuid = missile->sourceUnitGuid;
            missile->sourceUnitGuid = missile->targetGuid;
            missile->targetGuid = tmpGuid;

            MissileClearAttachmentCache(missile->targetAttachmentCache);
            const uint8_t attSlot = MissileDbGetAttachmentSlot(recData);
            const uint16_t attId = MissileDbGetAttachmentId(recData);
            MissileSetAttachment(missile, attId, attSlot);
            missile->extraFlags |= 0x40u;
        }
        hasArcFlag1 = (missileDbFlags & 1u) != 0;
        hasArcFlag8 = (missileDbFlags & 8u) != 0;
        lockGround = (missileDbFlags & 0x2000u) != 0;
        if ((missileDbFlags & 0x10000u) != 0) {
            missile->flags |= 0x80000000u;
        }
    }

    missile->launchPos = startPos;
    missile->currentPos = startPos;
    missile->prevPos = startPos;
    missile->arcVelocity = {0.0f, 0.0f, (hasArcFlag1 && hasArcFlag8) ? missile->arcHeight : 0.0f};

    if (MissileWorldEntity* sourceObj = MissileResolveUnit(&missile->sourceUnitGuid, 1, kMissileSourceFile, 916)) {
        MissileFireVec3 sourcePos{};
        const MissileFireVec3* sp = MissileGetEntityPosition(sourceObj, &sourcePos);
        missile->casterRelativeLaunchPos = {
            missile->launchPos.x - sp->x,
            missile->launchPos.y - sp->y,
            missile->launchPos.z - sp->z,
        };
    }

    if (missile->targetGuid.IsEmpty() && missile->transportGuid.IsEmpty() && caster && (missile->flags & 0x10000u) == 0) {
        const MissileFireGuid* casterTransport = MissileGetTransportGuid(caster);
        if (casterTransport && casterTransport->GetHighType() == 6u) {
            float mat[16] = {
                1.0f, 0.0f, 0.0f, 0.0f,
                0.0f, 1.0f, 0.0f, 0.0f,
                0.0f, 0.0f, 1.0f, 0.0f,
                0.0f, 0.0f, 0.0f, 1.0f,
            };
            if (MissileGetTransportMatrix(casterTransport, mat)) {
                const float scaleSq = mat[0] * mat[0] + mat[1] * mat[1] + mat[2] * mat[2];
                if (scaleSq > 0.00000011920929f) {
                    float invMat[16];
                    MissileInvertTransformMatrix(mat, invMat);
                    const MissileFireVec3& d = missile->destinationPos;
                    missile->destinationPos = {
                        d.x * invMat[0] + d.y * invMat[4] + d.z * invMat[8] + invMat[12],
                        d.x * invMat[1] + d.y * invMat[5] + d.z * invMat[9] + invMat[13],
                        d.x * invMat[2] + d.y * invMat[6] + d.z * invMat[10] + invMat[14],
                    };
                    missile->transportGuid = *casterTransport;
                }
            }
        }
    }

    if (missile->prevLinkPtr) {
        *missile->prevLinkPtr = missile->nextMissile;
    }
    if (missile->nextMissile) {
        missile->nextMissile->prevLinkPtr = missile->prevLinkPtr;
    }
    missile->prevLinkPtr = &g_activeMissileListHead;
    missile->nextMissile = g_activeMissileListHead;
    g_activeMissileListHead = missile;
    if (missile->nextMissile) {
        missile->nextMissile->prevLinkPtr = &missile->nextMissile;
    }

    int32_t targetAttach = 0;
    if ((missile->flags & 0x10u) != 0) {
        MissileClearAttachmentCache(missile->targetAttachmentCache);
        missile->targetAttachmentId = 2;
        targetAttach = 2;
    } else {
        targetAttach = missile->targetAttachmentId;
        if (targetAttach == 0) {
            targetAttach = MissileResolveDefaultAttachment(&missile->targetGuid, 255);
            if (targetAttach == 0) {
                targetAttach = 21;
                if (MissileWorldEntity* tgtObj =
                        MissileResolveObject(&missile->targetGuid, MissileGetObjectLookupMask(), kMissileSourceFile, 4097)) {
                    if (void* mdl = MissileGetEntityModel(tgtObj)) {
                        if (MissileModelHasAttachments(mdl) && MissileModelHasAttachmentSlot(mdl, 15)) {
                            targetAttach = 17;
                        }
                    }
                }
            }
        }
    }
    if (targetAttach != missile->targetAttachmentId) {
        MissileClearAttachmentCache(missile->targetAttachmentCache);
        missile->targetAttachmentId = targetAttach;
    }

    MissileWorldEntity* targetObj =
        MissileResolveObject(&missile->targetGuid, MissileGetObjectLookupMask(), kMissileSourceFile, 949);
    const MissileFireGuid resolvedTargetGuid = targetObj ? targetObj->guid : MissileFireGuid{0, 0};

    MissileRefreshEndpoints(missile, 1);
    if ((missile->flags & 0x10000u) != 0) {
        MissileUpdateIndirectState(missile);
    }

    if (missile->targetGuid.IsEmpty() ||
        MissileSpellHasAttribute(MissileGetSpellInfo(missile->spellId), 9, 16) ||
        (missile->extraFlags & 4u) != 0) {
        missile->flags |= 0x20000u;
    }

    MissileResetTrajectoryTimer(missile->trajectoryStateBlock);
    missile->elapsedTrack = 0;

    MissileFireVec3 destPos{};
    const MissileFireVec3* dp = MissileComputeDestination(missile, &destPos);
    const float dx0 = dp->x - missile->currentPos.x;
    const float dy0 = dp->y - missile->currentPos.y;
    const float dz0 = dp->z - missile->currentPos.z;

    if ((missile->flags & 0x800u) != 0) {
        MissileIndirectOrientation* orient = missile->indirectOrientation;
        if (!orient) {
            orient = MissileAllocIndirectOrientation(g_missileIndirectPool, 0, ".?AVMissileIndirectOrientation@@", -2, 1);
            std::memset(orient, 0, sizeof(MissileIndirectOrientation));
            missile->indirectOrientation = orient;
        }
        const MissileFireVec3 mirrorOrigin{
            missile->currentPos.x - dx0,
            missile->currentPos.y - dy0,
            missile->currentPos.z - dz0,
        };
        for (int i = 0; i < 4; ++i) {
            orient->controlPoints[i] = mirrorOrigin;
        }
        orient->velocity = {0.0f, 0.0f, 0.0f};
        orient->flags &= ~1u;
    }

    missile->launchExpireTimeMs = nowMs + static_cast<int32_t>(missile->delaySeconds * 1000.0f);
    auto nextUnitFloat = [missile]() -> float {
        const uint32_t bits = (MissileNextRandomU32(missile->rngState) & 0x007FFFFFu) | 0x3F800000u;
        float f = 0.0f;
        std::memcpy(&f, &bits, sizeof(float));
        return f - 1.0f;
    };
    missile->jitterX = nextUnitFloat();
    missile->jitterY = nextUnitFloat();
    missile->jitterZ = nextUnitFloat();

    MissileStepFlight(missile, 0, 0);
    const MissileFireVec3* dpAfter = MissileComputeDestination(missile, &destPos);
    const float distSq =
        (dpAfter->x - missile->currentPos.x) * (dpAfter->x - missile->currentPos.x) +
        (dpAfter->y - missile->currentPos.y) * (dpAfter->y - missile->currentPos.y) +
        (dpAfter->z - missile->currentPos.z) * (dpAfter->z - missile->currentPos.z);
    missile->flightDistance = (distSq <= 0.00000023841858f) ? 0.0f : std::sqrt(distSq);

    MissileStepFlight(missile, 0, 1);

    if (missile->modelEffect) {
        if (lockGround) {
            MissileSetModelGroundLock(missile->modelEffect->sceneNode, 1);
        }
        if (missile->loopSoundKitId != 0) {
            if (missile->soundEmitter) {
                MissileDestroySoundEmitter();
            }
            missile->soundEmitter = MissileCreateSoundEmitter();
            if (missile->soundEmitter) {
                MissileAttachSoundEmitter(missile->modelEffect, missile->soundEmitter, 0);
                missile->activeSoundInstance = MissileStartLoopSound(missile->soundEmitter, missile->loopSoundKitId, 0xFFFFFFFFu);
            }
        }
        MissileUpdateModelTransform(missile);
        if (missile->modelEffect && missile->modelScale >= 0.00000011920929f) {
            const bool useAltSpeed = MissileSpellHasAttribute(MissileGetSpellInfo(missile->spellId), 9, 16) ||
                                     (missile->extraFlags & 4u) != 0;
            const float speed = useAltSpeed ? missile->alternateSpeed : missile->baseSpeed;
            if (speed >= 0.00000011920929f) {
                MissileApplySpeedScale(missile->modelEffect);
            }
        }
    }

    MissileFinalizeLaunch(missile);

    if (spellVisualRec && MissileShouldTriggerVisualEvents(missile, &resolvedTargetGuid, spellVisualRec)) {
        MissileSpawnLaunchVisualEvents(missile, caster, targetObj, &resolvedTargetGuid, spellVisualRec, resolvedVisualId);
    }

    if (!MissileIsSoundHandleActive(missile->activeSoundHandle) && missile->launchSoundId != 0) {
        MissileSoundParams params{};
        MissileInitSoundParams(&params);
        params.priorityBase = -1;
        params.rolloffMode = 1;
        params.volumePriority =
            (missile->casterGuid == g_activePlayerMissileFireGuid || missile->targetGuid == g_activePlayerMissileFireGuid)
                ? 110
                : 128;
        params.audibleRadius = 1;
        params.maxDistanceMs = 1000;

        int32_t casterPrio = 7;
        int32_t targetPrio = 7;
        MissileEvaluateGuidSoundPriority(&missile->casterGuid, &casterPrio);
        MissileEvaluateGuidSoundPriority(&missile->targetGuid, &targetPrio);
        if (targetPrio > 7) {
            targetPrio = 7;
        }
        const uint32_t bestPrio = static_cast<uint32_t>((targetPrio < casterPrio) ? targetPrio : casterPrio);
        uint8_t channel = MissileResolveSoundChannel(17, bestPrio);
        if (channel == 0xFFu) {
            channel = 22;
        }
        params.soundChannel = channel;

        MissileSoundCallArgs callArgs{};
        callArgs.position = &missile->currentPos;
        callArgs.params = &params;
        callArgs.activeSoundHandle = &missile->activeSoundHandle;
        callArgs.debugTag = "CMissile::FireMissiles";
        callArgs.playFlags = 1;

        const int64_t soundResult = MissilePlayLaunchSound(missile, missile->launchSoundId, &callArgs);
        MissileDestroySoundParams(&params);
        return soundResult;
    }

    return 0;
}

} // namespace wow
