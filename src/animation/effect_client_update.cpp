#include "wow/effect_client_update.h"

#include <cstring>

namespace wow {

extern "C" {
void*    EffectGetGlobalClock();
bool     EffectGetCurrentTimeMs(int32_t* outMs, void* clock);
bool     EffectClockIsReady(void* clock, uint64_t a2);
void     EffectStartDelayed(EffectClient* effect, uint64_t a2, uint64_t a3, uint64_t a4);
bool     EffectActivate(EffectClient* effect);
bool     EffectUpdateSubEmitter(void* subEmitter, uint64_t a2, uint64_t a3);
uint8_t  EffectGetObjectMask();
uint8_t  EffectGetUnitMask();
uint8_t  EffectGetPlayerMask();
void*    EffectLookupObjectByGuid(const EffectGuid128* guid, uint32_t mask, const char* file, uint64_t line);
void*    EffectLookupObjectTyped(const EffectGuid128* guid, uint64_t kind, const char* file, uint64_t line);
void     EffectRefreshAttachmentState(EffectClient* effect);
void     EffectPositionerSetMatrix(EffectPositioner* pos, const EffectMat4* mat);
void     EffectUpdateOwnerTracking(EffectClient* effect, void* ownerObj);
bool     EffectObjectIsVisible(void* obj);
void     EffectObjectTouchVisibility(void* objState);
void     EffectBeamMarkDirty(void* beam);
void     EffectBeamSetMatrix(void* beam, const EffectMat4* mat);
void     EffectVisualSetVisibility(EffectVisualNode* vis, uint64_t visible, uint64_t immediate);
void     EffectVisualSyncState(EffectVisualNode* vis);
void     EffectPositionerSetPosRot(EffectPositioner* pos, const EffectVec3* p, const EffectQuat* q);
void     EffectPositionerSetMatrixFlags(EffectPositioner* pos, const EffectMat4* m, uint64_t flags);
bool     EffectPositionerIsExpired(EffectPositioner* pos);
void     EffectAudioNotifyBeacon(const void* beaconPacket);
void*    EffectGetActiveCamera();
const EffectMat4* EffectCameraGetMatrix(void* camSub, EffectMat4* outMat);
int32_t  EffectUpdateSpecialPositioner(EffectClient* effect);
void     EffectRefreshTransform(EffectClient* effect);
bool     EffectUpdateVisualAlpha(EffectClient* effect, void* ownerObj);
bool     EffectVisualBindBone(EffectVisualNode* vis, void* boneSource, bool alreadyBound);
void*    EffectFindModelComponent(void* container, const void* compKey);
void*    EffectGetAnimController(void* objOrSub);
bool     EffectAnimControllerValid(void* ctrl);
const EffectVec3* EffectAnimGetBonePos(EffectVec3* outPos, void* ctrl, uint64_t boneTag);
bool     EffectSoundIsPlaying(uint32_t soundHandle);
void     EffectSoundUpdatePos(uint32_t soundHandle);
void     EffectInterpolateScale();
void     EffectVisualApplyAlpha(EffectVisualNode* vis);
void     EffectStopAndCleanup(EffectClient* effect);
bool     EffectUnitHasMountVisual(void* unit);
void*    EffectUnitGetMountedTarget(EffectClient* effect, void* unit);
bool     EffectUnitHasWeaponVisual(EffectClient* effect, void* unit);
void     EffectClearVisualSlot(void* slot);
int32_t  EffectAnimGetCurrentSeq(void* ctrl, uint32_t filter, int32_t* outFrame);
void     EffectAnimTriggerEvent(void* ctrl, uint64_t eventKey, const void* eventDesc);
void     EffectAnimAdvanceFade(void* ctrl);
void     EffectUnitGetAttachPoint(
             void* unit, uint8_t attachType, uint32_t subSlot, uint8_t boneIdx, bool isStart, void* outPos);
void     EffectTrailUpdateEndpoints(uint32_t trailId, const void* trailDesc);

extern const uint8_t g_effectCompKey[];
}

namespace effect_update_detail {

constexpr const char* kEffectSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";

struct ObjectHeader {
    void**  vtable;         // +0x000
    void*   animOwner;      // +0x008
    uint8_t pad10[32];
    void*   movementObj;    // +0x030 (48)
    uint8_t pad38[8];
    uint8_t visState[16];   // +0x040 (64)
    float   alphaScale;     // +0x050 (80)
    uint8_t pad54[244];
    float   heightScale;    // +0x148 (328 = float[82])
    uint8_t pad14C[108];
    void*   boneBindTarget; // +0x1B8 (440)
    uint8_t pad1C0[24];
    void*   mountVisual;    // +0x1D8 (472)
    uint8_t pad1E0[32];
    void*   combatInfo;     // +0x200 (512)
};
static_assert(offsetof(ObjectHeader, movementObj) == 48, "movementObj");
static_assert(offsetof(ObjectHeader, alphaScale) == 80, "alphaScale");
static_assert(offsetof(ObjectHeader, heightScale) == 328, "heightScale");
static_assert(offsetof(ObjectHeader, boneBindTarget) == 440, "boneBindTarget");
static_assert(offsetof(ObjectHeader, mountVisual) == 472, "mountVisual");
static_assert(offsetof(ObjectHeader, combatInfo) == 512, "combatInfo");

struct TargetComponent {
    uint8_t       pad00[16];
    EffectVec3    targetPos;  // +0x10 (16)
    uint32_t      pad1C;
    EffectGuid128 targetGuid; // +0x20 (32)
};

struct BeaconPacket {
    EffectVec3 pos;
    uint32_t   paramA;
    uint32_t   paramB;
    uint8_t    flag;
    uint8_t    pad[27];
};

struct AnimEventDesc {
    int32_t       seqFilter;
    int32_t       currentSeq;
    int32_t       currentFrame;
    uint64_t      reserved;
    uint32_t      pad14;
    uint64_t      effectPtr;
    uint64_t      pad20;
    uint32_t      flag;
    uint32_t      pad2C;
};

struct TrailEndpointDesc {
    void*    ownerCtx;
    uint64_t startEndA[2];
    uint64_t startEndB[2];
    uint64_t extra;
};

struct TrailOwnerCtx {
    void*    animCtrl;
    uint64_t flags;
};

static EffectMat4 IdentityMat4() {
    EffectMat4 m{};
    m.m[0] = 1.0f;
    m.m[5] = 1.0f;
    m.m[10] = 1.0f;
    m.m[15] = 1.0f;
    return m;
}

static void MovementGetPos(void* moveObj, EffectVec3* outPos) {
    using Fn = void(__fastcall*)(void*, EffectVec3*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(moveObj))[2])(moveObj, outPos);
}

static void MovementGetCenterPos(void* moveObj, EffectVec3* outPos) {
    using Fn = void(__fastcall*)(void*, EffectVec3*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(moveObj))[1])(moveObj, outPos);
}

static const EffectQuat* MovementGetOrientation(void* moveObj) {
    using Fn = const EffectQuat*(__fastcall*)(void*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(moveObj))[0])(moveObj);
}

static void MovementGetMatrix(void* moveObj, EffectMat4* outMat) {
    using Fn = void(__fastcall*)(void*, EffectMat4*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(moveObj))[9])(moveObj, outMat);
}

static void CombatInfoUpdatePos(void* combatInfo, const EffectVec3* pos) {
    using Fn = void(__fastcall*)(void*, const EffectVec3*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(combatInfo))[3])(combatInfo, pos);
}

} // namespace effect_update_detail

bool EffectClientUpdate(EffectClient* effect) {
    void* clock = EffectGetGlobalClock();
    int32_t nowMs = 0;
    bool res = EffectGetCurrentTimeMs(&nowMs, clock);

    bool justActivated = false;
    if ((effect->stateFlagsA & 0x900U) == 0 && effect->deferredHandle == 0) {
        if (effect->startTimeMs != 0) {
            if (nowMs - effect->startTimeMs < 0) {
                return res;
            }
            if ((effect->stateFlagsA & 0x10U) != 0) {
                EffectStartDelayed(effect, 0, 0, 0);
            }
        }
        res = EffectActivate(effect);
        justActivated = res;
    }

    EffectPositioner* pos = nullptr;
    if (effect->visualNode != nullptr) {
        pos = effect->visualNode->positioner;
    } else if ((effect->stateFlagsB & 0x4000000U) != 0) {
        pos = effect->attachment.positioner;
    }

    if (effect->subEmitter != nullptr) {
        res = EffectUpdateSubEmitter(effect->subEmitter, 0, 0);
    }

    if ((effect->stateFlagsB & 1U) != 0) {
        return res;
    }

    auto* ownerObj = static_cast<effect_update_detail::ObjectHeader*>(
        EffectLookupObjectByGuid(&effect->ownerGuid, EffectGetObjectMask(), effect_update_detail::kEffectSrc, 3813));

    if ((effect->stateFlagsA & 0x8000000U) != 0) {
        EffectRefreshAttachmentState(effect);
    }

    if ((effect->stateFlagsB & 0x20U) != 0 && effect->attachment.positioner != nullptr) {
        effect->attachment.positioner->extraFlags |= 0x800U;
        EffectMat4 mat{};
        effect_update_detail::MovementGetMatrix(ownerObj->movementObj, &mat);
        EffectPositionerSetMatrix(effect->attachment.positioner, &mat);
    }

    if (static_cast<int8_t>(effect->stateFlagsC & 0xFFU) < 0) {
        EffectUpdateOwnerTracking(effect, ownerObj);
    }

    if (effect->beamController != nullptr && ownerObj != nullptr && EffectObjectIsVisible(ownerObj)) {
        EffectObjectTouchVisibility(ownerObj->visState);
        EffectBeamMarkDirty(effect->beamController);
    }

    if (effect->visualNode != nullptr) {
        auto* targetObj = static_cast<effect_update_detail::ObjectHeader*>(
            EffectLookupObjectByGuid(
                &effect->targetGuid, EffectGetObjectMask(), effect_update_detail::kEffectSrc, 3838));
        if (targetObj != nullptr && EffectObjectIsVisible(targetObj)) {
            EffectVisualSetVisibility(effect->visualNode, 1, 1);
            EffectObjectTouchVisibility(targetObj->visState);
        } else {
            EffectVisualSetVisibility(effect->visualNode, 0, 1);
        }
        EffectVisualSyncState(effect->visualNode);
    }

    bool needTransformRefresh = false;
    bool trackOwnerPos = (effect->stateFlagsA & 0x2000000U) != 0;
    bool hasTrackData = false;
    if (pos != nullptr && (pos->modeBits & 7U) != 0 && pos->trackData != nullptr) {
        const auto* td = static_cast<const uint64_t*>(pos->trackData);
        hasTrackData = (td[16] != 0 || td[17] != 0);
    }

    if (trackOwnerPos ||
        ((effect->stateFlagsA & 2U) != 0 && (effect->cachedTargetGuid.hi >> 58) != 0) ||
        hasTrackData) {
        if (ownerObj != nullptr && trackOwnerPos) {
            if (effect->visualNode != nullptr && effect->visualNode->modelHandle != nullptr) {
                effect_update_detail::MovementGetPos(ownerObj->movementObj, &effect->cachedPos);
                effect->cachedRot = *effect_update_detail::MovementGetOrientation(ownerObj->movementObj);

                auto* unitObj = static_cast<effect_update_detail::ObjectHeader*>(
                    EffectLookupObjectByGuid(
                        &effect->ownerGuid, EffectGetUnitMask(), effect_update_detail::kEffectSrc, 3866));
                if (unitObj != nullptr) {
                    effect_update_detail::CombatInfoUpdatePos(unitObj->combatInfo, &effect->cachedPos);
                }
                if (pos != nullptr) {
                    EffectPositionerSetPosRot(pos, &effect->cachedPos, &effect->cachedRot);
                }
            }
            needTransformRefresh = true;
        }
    }

    if ((effect->stateFlagsC & 0x10U) != 0) {
        EffectGuid128 audioGuid{effect->attachment.guidLo, effect->attachment.guidHi};
        auto* audioObj = static_cast<effect_update_detail::ObjectHeader*>(
            EffectLookupObjectByGuid(&audioGuid, EffectGetObjectMask(), effect_update_detail::kEffectSrc, 3883));
        if (audioObj != nullptr) {
            effect_update_detail::BeaconPacket pkt{};
            effect_update_detail::MovementGetCenterPos(audioObj->movementObj, &pkt.pos);
            pkt.paramA = effect->attachment.soundHandle;
            pkt.paramB = effect->attachment.soundParam;
            pkt.flag = 0;
            EffectAudioNotifyBeacon(&pkt);
        }
    }

    if ((effect->stateFlagsB & 0x4000000U) != 0 &&
        effect->attachment.positioner != nullptr &&
        !justActivated) {
        res = EffectPositionerIsExpired(effect->attachment.positioner);
        if (!res) {
            return res;
        }
    }

    if (effect->spellVisualKitId == 81927U &&
        effect->visualNode != nullptr &&
        effect->visualNode->modelHandle != nullptr) {
        EffectMat4 mat = effect_update_detail::IdentityMat4();
        bool validKit = false;
        if (effect->subEffectId == 29987U) {
            void* cam = EffectGetActiveCamera();
            EffectMat4 tmp{};
            mat = *EffectCameraGetMatrix(static_cast<uint8_t*>(cam) + 48, &tmp);
            validKit = true;
        } else if (effect->subEffectId == 29986U) {
            effect_update_detail::MovementGetMatrix(ownerObj->movementObj, &mat);
            auto* unitObj = static_cast<effect_update_detail::ObjectHeader*>(
                EffectLookupObjectByGuid(
                    &effect->ownerGuid, EffectGetUnitMask(), effect_update_detail::kEffectSrc, 3925));
            if (unitObj != nullptr) {
                effect_update_detail::CombatInfoUpdatePos(unitObj->combatInfo, &effect->cachedPos);
            }
            validKit = true;
        }
        if (validKit) {
            effect->cachedPos.x = mat.m[12];
            effect->cachedPos.y = mat.m[13];
            effect->cachedPos.z = mat.m[14];
            effect->cachedRot = EffectQuat{0.0f, 0.0f, 0.0f, 0.0f};
            if (pos != nullptr) {
                EffectPositionerSetMatrixFlags(pos, &mat, 0);
            }
            needTransformRefresh = true;
        }
    }

    if (pos != nullptr) {
        if ((pos->flags & 0x10000000U) != 0) {
            needTransformRefresh = true;
        }
        if ((pos->flags & 0x20000000U) != 0) {
            if (EffectUpdateSpecialPositioner(effect) == 0) {
                return false;
            }
        }
    }

    if (needTransformRefresh && ownerObj != nullptr) {
        if (effect->beamController != nullptr) {
            EffectMat4 mat{};
            effect_update_detail::MovementGetMatrix(ownerObj->movementObj, &mat);
            EffectBeamSetMatrix(effect->beamController, &mat);
        }
        EffectRefreshTransform(effect);
    }

    bool alphaChanged = EffectUpdateVisualAlpha(effect, ownerObj);

    if (effect->visualNode != nullptr && (effect->stateFlagsB & 0x100000U) != 0) {
        auto* playerObj = static_cast<effect_update_detail::ObjectHeader*>(
            EffectLookupObjectByGuid(
                &effect->ownerGuid, EffectGetPlayerMask(), effect_update_detail::kEffectSrc, 3972));
        if (playerObj != nullptr && playerObj->boneBindTarget != nullptr) {
            bool alreadyBound = (effect->stateFlagsC & 0x40U) != 0;
            if (EffectVisualBindBone(effect->visualNode, playerObj->boneBindTarget, alreadyBound)) {
                effect->stateFlagsC |= 0x40U;
            }
        }
    }

    if ((effect->stateFlagsB & 0x200U) != 0 && effect->attachment.positioner != nullptr) {
        auto* comp = static_cast<effect_update_detail::TargetComponent*>(
            EffectFindModelComponent(effect->attachment.positioner, g_effectCompKey));
        if (comp != nullptr) {
            comp->targetGuid = effect->secondaryGuid;
            auto* secObj = static_cast<effect_update_detail::ObjectHeader*>(
                EffectLookupObjectTyped(&effect->secondaryGuid, 1, effect_update_detail::kEffectSrc, 895));
            if (secObj != nullptr) {
                void* ctrl = (secObj->animOwner != nullptr) ? EffectGetAnimController(secObj->animOwner) : nullptr;
                if (ctrl != nullptr && EffectAnimControllerValid(ctrl)) {
                    EffectVec3 bonePos{};
                    comp->targetPos = *EffectAnimGetBonePos(&bonePos, ctrl, 1212367652ULL);
                } else {
                    using GetPosFn = const EffectVec3*(__fastcall*)(void*, EffectVec3*);
                    using GetScaleFn = float(__fastcall*)(void*);
                    EffectVec3 tmpPos{};
                    comp->targetPos = *reinterpret_cast<GetPosFn>(secObj->vtable[56])(secObj, &tmpPos);
                    float scale = reinterpret_cast<GetScaleFn>(secObj->vtable[63])(secObj);
                    comp->targetPos.z += (scale * secObj->heightScale) * 0.02f;
                }
            } else {
                comp->targetPos = EffectVec3{0.0f, 0.0f, 0.0f};
            }
        }
    }

    if ((effect->stateFlagsA & 0x80000U) != 0 &&
        (effect->attachment.guidHi >> 58) != 0 &&
        EffectSoundIsPlaying(effect->attachment.soundHandle)) {
        EffectGuid128 sndGuid{effect->attachment.guidLo, effect->attachment.guidHi};
        auto* sndObj = static_cast<effect_update_detail::ObjectHeader*>(
            EffectLookupObjectByGuid(&sndGuid, EffectGetObjectMask(), effect_update_detail::kEffectSrc, 4001));
        if (sndObj != nullptr) {
            EffectVec3 sndPos{};
            effect_update_detail::MovementGetCenterPos(sndObj->movementObj, &sndPos);
        }
        EffectSoundUpdatePos(effect->attachment.soundHandle);
    }

    if ((effect->stateFlagsB & 0x20000U) != 0 &&
        effect->visualNode != nullptr &&
        effect->scaleStartTimeMs != 0 &&
        effect->scaleEndTimeMs != 0 &&
        nowMs - effect->scaleStartTimeMs >= 0) {
        if (nowMs - effect->scaleEndTimeMs < 0) {
            EffectInterpolateScale();
        }
        EffectVisualApplyAlpha(effect->visualNode);
    }

    bool runTrailUpdate = true;
    if ((effect->stateFlagsB & 0x20000000U) != 0) {
        if (effect->endTimeMs != 0 &&
            nowMs - (effect->endTimeMs + 1000) >= 0 &&
            (EffectClockIsReady(clock, 0) || (effect->stateFlagsB & 0x1000000U) != 0)) {
            effect->endTimeMs = 0;
            if (ownerObj != nullptr) {
                using OnEffectEndFn = void(__fastcall*)(void*, EffectClient*, uint64_t);
                reinterpret_cast<OnEffectEndFn>(ownerObj->vtable[19])(ownerObj, effect, 0);
            } else {
                EffectStopAndCleanup(effect);
            }
        }
    } else {
        if ((effect->stateFlagsA & 4U) != 0 &&
            effect->endTimeMs != 0 &&
            nowMs - effect->endTimeMs >= 0) {
            auto* unitObj = static_cast<effect_update_detail::ObjectHeader*>(
                EffectLookupObjectByGuid(
                    &effect->ownerGuid, EffectGetUnitMask(), effect_update_detail::kEffectSrc, 4066));
            if (unitObj == nullptr) {
                return false;
            }
            if ((effect->stateFlagsB & 8U) != 0 && EffectUnitHasMountVisual(unitObj)) {
                if (unitObj->mountVisual != nullptr) {
                    EffectClearVisualSlot(unitObj->mountVisual);
                }
                effect->stateFlagsB &= ~8U;
            }
            if ((effect->stateFlagsB & 4U) != 0 && EffectUnitHasWeaponVisual(effect, unitObj)) {
                void* slot = EffectUnitGetMountedTarget(effect, unitObj);
                EffectClearVisualSlot(slot);
                effect->stateFlagsB &= ~4U;
            }
            EffectStopAndCleanup(effect);
        } else if (effect->fadeCompleteTimeMs != 0 && nowMs - effect->fadeCompleteTimeMs >= 0) {
            if (ownerObj == nullptr) {
                return true;
            }
            ownerObj->alphaScale = 1.0f;
            EffectStopAndCleanup(effect);
        } else if (effect->endTimeMs != 0) {
            int32_t curTimeMs = 0;
            EffectGetCurrentTimeMs(&curTimeMs, EffectGetGlobalClock());
            if (curTimeMs - effect->endTimeMs >= 0) {
                if ((effect->stateFlagsA & 0x20U) == 0) {
                    EffectStopAndCleanup(effect);
                } else if ((effect->stateFlagsB & 0x10000000U) == 0) {
                    runTrailUpdate = false;
                } else if (effect->attachment.deferredFlag != 0) {
                    EffectStopAndCleanup(effect);
                }
            }
        }
    }

    if (runTrailUpdate &&
        (effect->stateFlagsB & 0x10000000U) != 0 &&
        effect->attachment.trailSoundId != 0) {
        auto* unitObj = static_cast<effect_update_detail::ObjectHeader*>(
            EffectLookupObjectByGuid(
                &effect->ownerGuid, EffectGetUnitMask(), effect_update_detail::kEffectSrc, 4113));
        if (unitObj != nullptr) {
            using GetAttachTypeFn = const uint8_t*(__fastcall*)(void*, uint32_t, uint64_t);
            const uint8_t* attachInfo = reinterpret_cast<GetAttachTypeFn>(
                (*reinterpret_cast<void***>(unitObj->combatInfo))[1])(
                unitObj->combatInfo, effect->attachment.attachFlags & 7U, 0);
            uint8_t attachType = (attachInfo != nullptr && attachInfo[0] == 2U) ? attachInfo[1] : 21U;

            effect_update_detail::TrailEndpointDesc trailDesc{};
            effect_update_detail::TrailOwnerCtx ownerCtx{};
            uint32_t packed = effect->attachment.attachPacked;
            uint8_t startBone = static_cast<uint8_t>(packed & 0xFFU);
            if ((packed & 0x80000U) == 0) {
                ownerCtx.animCtrl = EffectGetAnimController(unitObj);
                ownerCtx.flags = 0x400000002ULL;
                trailDesc.ownerCtx = &ownerCtx;
                packed = effect->attachment.attachPacked;
                startBone = effect->attachment.attachSlotA;
            }
            EffectUnitGetAttachPoint(unitObj, attachType, (packed >> 16) & 7U, startBone, true, trailDesc.startEndA);
            EffectUnitGetAttachPoint(
                unitObj, attachType, effect->attachment.attachFlags & 7U, effect->attachment.attachSlotB, false,
                trailDesc.startEndB);
            EffectTrailUpdateEndpoints(effect->attachment.trailSoundId, &trailDesc);
        }
    }

    if (effect->animTriggerTimeMs != 0 && nowMs - effect->animTriggerTimeMs >= 0) {
        effect->stateFlagsB |= 0x1000000U;
        int32_t seq = 0;
        int32_t frame = 0;
        if (effect->visualNode != nullptr && EffectAnimControllerValid(effect->visualNode->animController)) {
            seq = EffectAnimGetCurrentSeq(effect->visualNode->animController, 0xFFFFFFFFU, &frame);
        }
        effect_update_detail::AnimEventDesc evDesc{};
        evDesc.seqFilter = -1;
        evDesc.currentSeq = seq;
        evDesc.currentFrame = frame;
        evDesc.effectPtr = reinterpret_cast<uint64_t>(effect);
        evDesc.flag = 1;
        if (effect->visualNode != nullptr) {
            EffectAnimTriggerEvent(effect->visualNode->animController, effect->animEventKey, &evDesc);
        }
        effect->animTriggerTimeMs = 0;
    }

    if ((effect->stateFlagsA & 0x80000U) != 0 && !EffectSoundIsPlaying(effect->attachment.soundHandle)) {
        EffectStopAndCleanup(effect);
    }

    if (effect->fadeDurationSec > 0.0f && effect->visualNode != nullptr && effect->endTimeMs != 0) {
        EffectAnimAdvanceFade(effect->visualNode->animController);
        if (static_cast<float>(effect->endTimeMs - nowMs) * 0.001f > 0.0f) {
            EffectVisualApplyAlpha(effect->visualNode);
        } else {
            EffectStopAndCleanup(effect);
        }
    }

    if ((effect->stateFlagsA & 0x100U) == 0 && (effect->stateFlagsB & 0x40U) != 0) {
        EffectStopAndCleanup(effect);
    }

    if (alphaChanged) {
        effect->visualNode->renderFlags = (effect->visualNode->renderFlags & ~1U) | 2U;
        effect->visualNode->renderFlags = (effect->visualNode->renderFlags & ~4U) | 8U;
    }

    if (effect->startTimeMs != 0 && nowMs - effect->startTimeMs >= 0 && effect->visualNode != nullptr) {
        res = EffectAnimControllerValid(effect->visualNode->animController);
        if (res && (effect->stateFlagsA & 0x100U) == 0 && effect->deferredHandle == 0) {
            effect->startTimeMs = 0;
        }
    }

    if (effect->endTimeMs != 0 && (effect->stateFlagsB & 0x20000000U) == 0) {
        int32_t finalTimeMs = 0;
        EffectGetCurrentTimeMs(&finalTimeMs, EffectGetGlobalClock());
        res = (finalTimeMs - effect->endTimeMs >= 0);
        if (res) {
            EffectStopAndCleanup(effect);
        }
    }

    return res;
}

} // namespace wow
