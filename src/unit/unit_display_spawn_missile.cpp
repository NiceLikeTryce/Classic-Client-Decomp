#include "wow/unit_display_spawn_missile.h"

#include <cmath>

namespace wow {

extern void* g_unitMissileEffectDb2;
extern void* g_unitMissileItemDb2;
extern void* g_unitMissileItemSubClassDb2;
extern void* g_unitMissileDisplayInfoDb2;
extern void* g_unitMissileMotionDb2;
extern void* g_unitMissileSpellVisualDb2;

extern void* UnitMissileDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* scratch);
extern uint8_t UnitMissileDb2HasRecord(void* db2, uint32_t id);
extern void UnitMissileApplyCachedModelTransform(void* model, const uint64_t* cacheData);
extern uint16_t UnitMissileReadDisplayId(const void* payload);
extern void* UnitMissileGetSpellMisc(uint32_t spellId);
extern uint8_t UnitMissileSpellHasAttribute(void* spellMisc, uint64_t group, uint64_t mask);
extern uint32_t UnitMissileItemReadSubClassId(const void* itemRec);
extern uint32_t UnitMissileSubClassReadAmmoDisplayId(const void* subClassRec);
extern uint32_t UnitMissileReadFlags(const void* payload);
extern void* UnitMissileLoadDisplayModel(
    uint32_t displayId,
    UnitMissileGuid* unitGuid,
    void** outExtraData,
    uint32_t a4,
    uint32_t a5,
    uint32_t itemId,
    bool isFlag18,
    float* outScale,
    int32_t* outScaleFlags);
extern void* UnitMissileLoadItemModel(uint32_t itemId, uint32_t a2, uint32_t a3, uint32_t a4);
extern void* UnitMissileLoadFallbackModel(uint64_t fileDataId);
extern void UnitMissileModelAddRef(void* model);
extern uint32_t UnitMissileDisplayHasScale(const void* displayRec);
extern float UnitMissileDisplayGetScale(const void* displayRec);
extern void* UnitMissileGetModelInstance(UnitMissileDisplayHost* host);
extern uint8_t UnitMissileModelIsLoaded(void* modelInst);
extern uint32_t UnitMissileResolveAnimSeq(void* animComp, uint32_t animId, uint64_t a3, uint64_t a4);
extern void* UnitMissileGetAnimData(uint32_t seqId);
extern uint32_t UnitMissileAnimGetFlags(void* animData, uint64_t a2);
extern void UnitMissileModelEnableGroundAlign(void* model);
extern UnitMissileVisual* UnitMissileAllocVisual(
    const uint32_t* castKey,
    uint32_t spellId,
    uint32_t visualKitId,
    UnitMissileGuid* unitGuid);
extern uint8_t UnitMissileHasOwnerVisual(UnitMissileDisplayHost* host);
extern void UnitMissilePrepareSceneEntity(void* sceneEntity);
extern void UnitMissileModelAttachScene(void* model);
extern UnitMissileWorldObject* UnitMissileLookupObject(
    const UnitMissileGuid* guid,
    uint64_t typeMask,
    const char* file,
    uint64_t line);
extern void UnitMissileBindSpellLink(UnitMissileWorldObject* obj, UnitMissileVisual* vis, uint32_t spellId, void* linkSlot);
extern void* UnitMissileGetSpellMissileData(uint32_t spellId);
extern float UnitMissileReadDefaultSpeed(const void* rec);
extern float UnitMissileReadDefaultGravity(const void* rec);
extern float UnitMissileReadDefaultArc(const void* rec);
extern uint32_t UnitMissileReadMotionParam0(const void* payload);
extern uint32_t UnitMissileReadMotionParam1(const void* payload);
extern float UnitMissileDisplayGetRadius(const void* displayRec);
extern int32_t UnitMissileReadMinTravelMs(const void* payload);
extern int32_t UnitMissileReadMaxTravelMs(const void* payload);
extern uint16_t UnitMissileReadProgressClamp(const void* payload);
extern void UnitMissileSetExtraParam(UnitMissileVisual* vis, uint32_t param);
extern uint64_t UnitMissileGetClockHandle();
extern void UnitMissileQueryTimeMs(int32_t* outMs, uint64_t clockHandle);
extern uint8_t UnitMissileReadAttachPointFlag(const void* payload);
extern uint16_t UnitMissileReadAttachPointId(const void* payload);
extern void UnitMissileSetAttachment(UnitMissileVisual* vis, uint16_t attachId, uint8_t attachFlag);
extern int64_t UnitMissileAbortWithoutTarget(UnitMissileVisual* vis, uint16_t attachId, bool hasLocalOffset);
extern void UnitMissileGetHostWorldMatrix(UnitMissileDisplayHost* host, UnitMissileMat4* outMat);
extern void UnitMissileExtractVec3(UnitMissileVec3* outVec, const UnitMissileFloat4* src);
extern void UnitMissileCopyTargetList(void* dstArray, uint32_t count, void* srcData);
extern void UnitMissileCopyChainList(void* dstArray, uint32_t count, void* srcData);
extern void UnitMissileCopyPathList(void* dstArray, uint32_t count, void* srcData);
extern uint16_t UnitMissileReadMotionId(const void* payload);
extern void UnitMissileAttachMotion(UnitMissileVisual* vis, uint16_t motionId);
extern uint8_t UnitMissileMotionGetShotCount(const void* motionPayload);
extern void UnitMissileLinkToList(UnitMissileVisual* vis, uint64_t* listHead);
extern void UnitMissileSetupArcTiming(UnitMissileVisual* vis);
extern UnitMissileVisual* UnitMissileCloneVisual(UnitMissileVisual* src);
extern uint32_t UnitMissileSpellVisualGetFlags(const void* svPayload);
extern int64_t UnitMissileForceDisplayRefresh(UnitMissileDisplayHost* host);

namespace {

constexpr char kUnitDisplaySrcPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplay.cpp";

} // namespace

int64_t UnitDisplaySpawnMissileVisual(
    UnitMissileDisplayHost* host,
    const UnitMissileSpawnParams* params,
    int32_t castIndex) {
    char dbScratch0 = 0;
    char dbScratch1 = 0;
    int32_t dbScratch2 = 0;

    uint8_t* missileRec = static_cast<uint8_t*>(
        UnitMissileDb2GetRecord(&g_unitMissileEffectDb2, params->missileEffectId, 0, &dbScratch0));
    void* modelHandle = nullptr;
    float modelScale = 1.0f;
    int32_t modelScaleFlags = 1065353216; // 1.0f bits
    void* extraModelData = nullptr;

    if ((host->displayFlags & 0x80u) == 0) {
        UnitMissileCachedModel* end = host->cachedModels + host->cachedModelCount;
        for (UnitMissileCachedModel* it = host->cachedModels; it != end; ++it) {
            if (it->kitEffectId == params->missileEffectId) {
                modelHandle = it->modelHandle;
                UnitMissileApplyCachedModelTransform(modelHandle, it->cacheData);
                break;
            }
        }
    }

    const uint8_t* recPayload = missileRec + 24;
    uint32_t displayId = UnitMissileReadDisplayId(recPayload);
    if (params->spellId != 0) {
        void* spellMisc = UnitMissileGetSpellMisc(params->spellId);
        if (spellMisc &&
            (UnitMissileSpellHasAttribute(spellMisc, 0, 2ULL) ||
             UnitMissileSpellHasAttribute(spellMisc, 10, 4ULL))) {
            uint32_t rangedItemId = host->equipProv->vtable->getEquipSlotItem(host->equipProv, 2);
            void* itemRec = UnitMissileDb2GetRecord(&g_unitMissileItemDb2, rangedItemId, 0, &dbScratch1);
            if (itemRec) {
                uint32_t subClassId = UnitMissileItemReadSubClassId(itemRec);
                void* subClassRec = UnitMissileDb2GetRecord(&g_unitMissileItemSubClassDb2, subClassId, 0, &dbScratch1);
                if (subClassRec) {
                    uint32_t ammoDisplayId = UnitMissileSubClassReadAmmoDisplayId(subClassRec);
                    if (ammoDisplayId != 0) {
                        displayId = ammoDisplayId;
                    }
                }
            }
        }
    }

    void* displayInfoRec = UnitMissileDb2GetRecord(&g_unitMissileDisplayInfoDb2, displayId, 0, &dbScratch1);

    if (modelHandle) {
        UnitMissileModelAddRef(modelHandle);
        host->displayFlags |= 0x80u;
        if (displayInfoRec && UnitMissileDisplayHasScale(displayInfoRec)) {
            modelScale = UnitMissileDisplayGetScale(displayInfoRec);
        } else {
            modelScale = 1.0f;
        }
    } else {
        if (displayId != 0) {
            bool isFlag18 = (UnitMissileReadFlags(recPayload) & 0x40000u) != 0;
            modelHandle = UnitMissileLoadDisplayModel(
                displayId, &host->unitGuid, &extraModelData, 0, 0,
                params->itemId, isFlag18, &modelScale, &modelScaleFlags);
        } else if (params->itemId != 0 && UnitMissileDb2HasRecord(&g_unitMissileItemDb2, params->itemId)) {
            uint32_t appA = 0;
            uint32_t appB = 0;
            uint64_t appC = 0;
            host->equipProv->vtable->getItemAppearanceParams(host->equipProv, &appA, &appB, &appC);
            modelHandle = UnitMissileLoadItemModel(params->itemId, appA, appB, static_cast<uint32_t>(appC));
        }

        if (!modelHandle) {
            modelHandle = UnitMissileLoadFallbackModel(166046);
        }
    }

    modelScale *= params->scaleMult;

    uint32_t animSeq = static_cast<uint32_t>(-1);
    void* hostModelInst = UnitMissileGetModelInstance(host);
    if (hostModelInst && UnitMissileModelIsLoaded(hostModelInst)) {
        if (host->animId == static_cast<uint32_t>(-1) ||
            (animSeq = UnitMissileResolveAnimSeq(host->animComponent, host->animId, 1, 1)) == static_cast<uint32_t>(-1)) {
            animSeq = UnitMissileResolveAnimSeq(host->animComponent, static_cast<uint32_t>(-1), 1, 1);
        }
    }
    void* animData = UnitMissileGetAnimData(animSeq);
    if (animData && (UnitMissileAnimGetFlags(animData, 0) & 0x40000u) != 0) {
        UnitMissileModelEnableGroundAlign(modelHandle);
    }

    bool isPathMode = (params->missileFlags & 1u) != 0;
    UnitMissileVisual* vis = UnitMissileAllocVisual(
        params->castKey, params->spellId, params->visualKitId, &host->unitGuid);
    vis->modelHandle = modelHandle;
    vis->extraModelData = extraModelData;
    vis->casterGuid = host->unitGuid;
    vis->sourceGuid = host->unitGuid;
    vis->targetGuid = isPathMode ? UnitMissileGuid{0, 0} : params->targetGuid;
    vis->spellId = params->spellId;
    vis->visualKitId = params->visualKitId;
    vis->castIndex = castIndex;
    vis->missileEffectId = params->missileEffectId;

    if ((params->missileFlags & 0x10u) != 0) {
        vis->flags1 |= 0x20u;
    }

    if (UnitMissileHasOwnerVisual(host)) {
        UnitMissilePrepareSceneEntity(host->ownerVisual->sceneEntity);
        UnitMissileModelAttachScene(vis->modelHandle);
    }

    if (UnitMissileSpellHasAttribute(UnitMissileGetSpellMisc(params->spellId), 8, 0x1000000ULL)) {
        UnitMissileWorldObject* targetObj = UnitMissileLookupObject(&vis->targetGuid, 8, kUnitDisplaySrcPath, 5658);
        if (targetObj) {
            UnitMissileBindSpellLink(targetObj, vis, vis->spellId, &vis->pad58);
        }
    }

    float speed = 0.0f;
    float gravity = 0.0f;
    float arc = 0.0f;
    if (params->hasOverrideSpeed) {
        speed = params->overrideSpeed;
    } else if ((params->missileFlags & 4u) != 0 && params->hasAltSpeed) {
        speed = params->altSpeed;
        if (params->hasAltGravity) {
            gravity = params->altGravity;
        }
        if (params->hasAltArc) {
            arc = params->altArc;
        }
    } else if (params->spellId != 0) {
        void* spellMissileRec = UnitMissileGetSpellMissileData(params->spellId);
        if (spellMissileRec) {
            speed = UnitMissileReadDefaultSpeed(spellMissileRec);
            gravity = UnitMissileReadDefaultGravity(spellMissileRec);
            arc = UnitMissileReadDefaultArc(spellMissileRec);
        }
    }

    if (!UnitMissileSpellHasAttribute(UnitMissileGetSpellMisc(params->spellId), 6, 16ULL)) {
        UnitMissileWorldObject* casterObj = UnitMissileLookupObject(&host->unitGuid, 8, kUnitDisplaySrcPath, 5690);
        if (casterObj) {
            float unitScale = casterObj->scaleData->objectScale;
            if (UnitMissileSpellHasAttribute(UnitMissileGetSpellMisc(params->spellId), 9, 16ULL)) {
                speed *= unitScale;
            } else {
                speed /= unitScale;
            }
            gravity *= unitScale;
            arc *= unitScale;
        }
    }

    vis->speed0 = speed;
    vis->speed1 = speed;
    vis->speed2 = speed;
    vis->gravity = gravity;
    vis->arc = arc;

    if (isPathMode) {
        vis->attachSlotA = 0;
        vis->attachSlotB = 0;
        vis->flags0 |= 1u;
    } else {
        vis->attachSlotA = params->attachSlotA;
        vis->attachSlotB = params->attachSlotB;
        if (params->targetSlotFlag != 0) {
            vis->flags0 |= 1u;
        }
    }

    uint32_t recFlags = UnitMissileReadFlags(recPayload);
    if (params->spellId != 0) {
        if ((recFlags & 0x200000u) != 0) {
            vis->flags0 |= 4u;
        }
        if (!isPathMode && params->attachSlotA == 11 &&
            UnitMissileSpellHasAttribute(UnitMissileGetSpellMisc(params->spellId), 7, 0x20000000ULL)) {
            vis->flags0 |= 0x4000000u;
        }
    }

    vis->motionParam0 = UnitMissileReadMotionParam0(recPayload);
    vis->motionParam1 = UnitMissileReadMotionParam1(recPayload);
    vis->modelScale = modelScale;
    vis->modelScaleFlags = static_cast<uint32_t>(modelScaleFlags);
    vis->soundOrImpactParam = params->soundOrImpactParam;
    vis->displayRadius = displayInfoRec ? UnitMissileDisplayGetRadius(displayInfoRec) : 0.0f;

    float minTravel = static_cast<float>(UnitMissileReadMinTravelMs(recPayload)) * 0.001f;
    vis->minTravelTime = (minTravel > 0.25f) ? minTravel : 0.25f;

    float maxTravel = static_cast<float>(UnitMissileReadMaxTravelMs(recPayload)) * 0.001f;
    vis->maxTravelTime = (maxTravel > 0.0099999998f) ? maxTravel : 0.0099999998f;

    float progClamp = static_cast<float>(UnitMissileReadProgressClamp(recPayload)) * 0.001f;
    vis->progressClamp = (progClamp >= 0.0f) ? std::fmin(progClamp, 1.0f) : 0.0f;

    if ((recFlags & 1u) != 0) {
        vis->flags0 |= 0x4800u;
    }
    if ((recFlags & 0x20000u) != 0) {
        vis->renderFlags |= 2u;
    }
    if ((recFlags & 0x80000u) != 0) {
        UnitMissileSetExtraParam(vis, params->extraParam18);
    }
    if ((recFlags & 0x20u) != 0) {
        vis->flags1 |= 2u;
    }
    if ((recFlags & 0x100000u) != 0) {
        vis->flags0 |= 0x400000u;
    }

    int32_t nowMs = 0;
    UnitMissileQueryTimeMs(&nowMs, UnitMissileGetClockHandle());

    if ((recFlags & 0x40000u) != 0) {
        vis->flags1 |= 1u;
    }

    uint8_t attachFlag = UnitMissileReadAttachPointFlag(recPayload);
    uint16_t attachId = UnitMissileReadAttachPointId(recPayload);
    float rawOffX = *reinterpret_cast<const float*>(missileRec + 12);
    float rawOffY = -*reinterpret_cast<const float*>(missileRec + 16);
    float rawOffZ = *reinterpret_cast<const float*>(missileRec + 20);
    UnitMissileVec3 localOffset{rawOffX, rawOffY, rawOffZ};
    bool hasLocalOffset = std::fabs(rawOffX * rawOffX + rawOffY * rawOffY + rawOffZ * rawOffZ) >= 0.00000023841858f;

    auto applyLocalOffsetToDst = [&]() {
        if (!hasLocalOffset) {
            return;
        }
        UnitMissileMat4 hostMat{};
        hostMat.rows[0] = {1.0f, 0.0f, 0.0f, 0.0f};
        hostMat.rows[1] = {0.0f, 1.0f, 0.0f, 0.0f};
        hostMat.rows[2] = {0.0f, 0.0f, 1.0f, 0.0f};
        hostMat.rows[3] = {0.0f, 0.0f, 0.0f, 1.0f};
        UnitMissileGetHostWorldMatrix(host, &hostMat);
        UnitMissileFloat4 rotOff{
            hostMat.rows[0].x * rawOffX + hostMat.rows[1].x * rawOffY + hostMat.rows[2].x * rawOffZ,
            hostMat.rows[0].y * rawOffX + hostMat.rows[1].y * rawOffY + hostMat.rows[2].y * rawOffZ,
            hostMat.rows[0].z * rawOffX + hostMat.rows[1].z * rawOffY + hostMat.rows[2].z * rawOffZ,
            hostMat.rows[0].w * rawOffX + hostMat.rows[1].w * rawOffY + hostMat.rows[2].w * rawOffZ
        };
        UnitMissileVec3 worldDelta{};
        UnitMissileExtractVec3(&worldDelta, &rotOff);
        vis->dstPos.x += worldDelta.x;
        vis->dstPos.y += worldDelta.y;
        vis->dstPos.z += worldDelta.z;
    };

    if (isPathMode) {
        const auto* pathSpec = reinterpret_cast<const UnitMissilePathSpec*>(params->targetGuid.hi);
        if (pathSpec) {
            const UnitMissileTargetPosBlock* pt = pathSpec->points;
            vis->dstPos = pt->targetPos;
            vis->dstOffset = pt->targetOffset;
            vis->flags0 |= 1u;
            vis->destGuid = pt->targetGuid;
            UnitMissileSetAttachment(vis, attachId, attachFlag);
            vis->localAttachOff = localOffset;
            UnitMissileCopyPathList(vis->pathArray, pathSpec->pointCount, pathSpec->points);
            vis->flags0 |= 0x200u;
        } else {
            const auto* fallbackPt = reinterpret_cast<const UnitMissileTargetPosBlock*>(params->targetGuid.lo);
            vis->dstPos = fallbackPt->targetPos;
            vis->dstOffset = fallbackPt->targetOffset;
            vis->flags0 |= 1u;
            vis->destGuid = fallbackPt->targetGuid;
            applyLocalOffsetToDst();
            vis->flags0 &= ~0x200u;
        }
    } else {
        auto resolveObjectTarget = [&](const UnitMissileGuid* targetGuid, uint64_t line) {
            UnitMissileWorldObject* obj = UnitMissileLookupObject(targetGuid, 1, kUnitDisplaySrcPath, line);
            if (obj) {
                UnitMissileVec3 scratchPos{};
                const UnitMissileVec3* pos = obj->vtable->getPosition(obj, &scratchPos);
                vis->dstPos = *pos;
                vis->destGuid = *obj->vtable->getTransportGuid(obj);
            }
        };

        if ((params->targetGuid.hi >> 58) != 0) {
            UnitMissileSetAttachment(vis, attachId, attachFlag);
            vis->localAttachOff = localOffset;
            resolveObjectTarget(&params->targetGuid, 5792);
        } else {
            uint8_t tf = static_cast<uint8_t>(params->targetFlags);
            if ((tf & 3u) == 3u) {
                vis->srcPos = params->srcWorldPos;
                vis->dstPos = params->dstWorldPos;
                vis->flags0 |= 1u;
                vis->destGuid = *reinterpret_cast<const UnitMissileGuid*>(
                    reinterpret_cast<const uint8_t*>(params) + 128);
                applyLocalOffsetToDst();
            } else if ((tf & 2u) != 0) {
                vis->dstPos = params->dstWorldPos;
                vis->flags0 |= 1u;
                vis->destGuid = *reinterpret_cast<const UnitMissileGuid*>(
                    reinterpret_cast<const uint8_t*>(params) + 128);
                applyLocalOffsetToDst();
            } else if ((tf & 1u) != 0) {
                vis->dstPos = params->srcWorldPos;
                vis->flags0 |= 1u;
                vis->destGuid = *reinterpret_cast<const UnitMissileGuid*>(
                    reinterpret_cast<const uint8_t*>(params) + 112);
                applyLocalOffsetToDst();
            } else {
                if (!params->targetList || params->targetList->count == 0) {
                    return UnitMissileAbortWithoutTarget(vis, attachId, hasLocalOffset);
                }
                const auto* firstGuid = static_cast<const UnitMissileGuid*>(params->targetList->data);
                vis->targetGuid = *firstGuid;
                UnitMissileSetAttachment(vis, attachId, attachFlag);
                vis->localAttachOff = localOffset;
                resolveObjectTarget(firstGuid, 5828);
            }
        }

        bool multiTargetAttr = UnitMissileSpellHasAttribute(UnitMissileGetSpellMisc(params->spellId), 4, 0x40000ULL) != 0;
        if ((params->targetGuid.hi >> 58) == 0 && params->targetList && params->targetList->count != 0) {
            if (multiTargetAttr || (params->targetFlags & 3u) != 0) {
                if (reinterpret_cast<const void*>(vis->targetArray) != params->targetList) {
                    UnitMissileCopyTargetList(vis->targetArray, params->targetList->count, params->targetList->data);
                }
                if (params->chainListA && params->chainListA->count != 0) {
                    UnitMissileCopyChainList(vis->chainArrayA, params->chainListA->count, params->chainListA->data);
                }
                if (params->chainListB && params->chainListB->count != 0) {
                    UnitMissileCopyChainList(vis->chainArrayB, params->chainListB->count, params->chainListB->data);
                }
            }
        }

        if (multiTargetAttr) {
            vis->flags0 |= 0x200u;
        } else {
            vis->flags0 &= ~0x200u;
        }
    }

    vis->stateStep = 0;
    uint32_t shotCount = 1;
    uint16_t motionId = UnitMissileReadMotionId(recPayload);
    if (motionId != 0) {
        vis->flags0 |= 0x800u;
        UnitMissileAttachMotion(vis, motionId);
        uint8_t* motionRec = static_cast<uint8_t*>(
            UnitMissileDb2GetRecord(&g_unitMissileMotionDb2, motionId, 0, &dbScratch2));
        if (motionRec) {
            uint8_t cnt = UnitMissileMotionGetShotCount(motionRec + 8);
            shotCount = (cnt != 0) ? cnt : 1u;
        }
    }

    vis->startTimeMs = nowMs;
    if ((params->missileFlags & 4u) != 0) {
        vis->flags1 |= 4u;
    }
    if ((params->missileFlags & 8u) != 0) {
        vis->flags1 |= 8u;
    }

    if (params->launchDelayMs != 0) {
        vis->delayedLaunchMs = nowMs + static_cast<int32_t>(params->launchDelayMs);
        UnitMissileLinkToList(vis, &host->delayedMissileList);
    } else {
        UnitMissileLinkToList(vis, &host->activeMissileList);
    }
    host->lastLaunchTimeMs = vis->startTimeMs;

    if ((params->targetFlags & 4u) != 0) {
        const auto* rawWords = reinterpret_cast<const uint32_t*>(params);
        vis->extraParam43 = rawWords[43];
        vis->extraParam44 = rawWords[44];
        vis->endTimeMs = vis->startTimeMs + static_cast<int32_t>(params->travelDurationMs);
        UnitMissileSetupArcTiming(vis);
        vis->flags0 |= 0x10800u;
    }

    if ((params->missileFlags & 2u) != 0) {
        vis->flags0 |= 0x100000u;
    }

    vis->shotCount = shotCount;
    if (shotCount > 1u) {
        vis->shotIndex = 0;
        UnitMissileVisual* curClone = vis;
        for (uint32_t shot = 1; shot < shotCount; ++shot) {
            curClone = UnitMissileCloneVisual(curClone);
            curClone->shotIndex = static_cast<int32_t>(shot);
            UnitMissileLinkToList(curClone, &host->activeMissileList);
        }
    }

    uint8_t* svRec = static_cast<uint8_t*>(
        UnitMissileDb2GetRecord(&g_unitMissileSpellVisualDb2, params->spellVisualId, 0, &dbScratch2));
    if (svRec) {
        uint32_t svFlags = UnitMissileSpellVisualGetFlags(svRec + 24);
        if ((svFlags & 4u) != 0 || (svFlags & 0x10000000u) != 0) {
            return UnitMissileForceDisplayRefresh(host);
        }
    }
    return reinterpret_cast<int64_t>(svRec);
}

} // namespace wow
