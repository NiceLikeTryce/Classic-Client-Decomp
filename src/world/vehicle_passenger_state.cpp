#include "wow/vehicle_passenger_state.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kVehPassSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehiclePassenger_C.cpp";

bool GuidNonZero(const VehPassGuid& g) {
    return g.lo != 0 || g.hi != 0;
}

bool GuidEqual(const VehPassGuid& a, const VehPassGuid& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

} // namespace

// VehiclePassengerSetTransitionState (REAL 0x1413CC5C0, 3048B)
// Original source: Classic/Source/Object/ObjectClient/VehiclePassenger_C.cpp
int64_t VehiclePassengerSetTransitionState(
    VehPassStateObj* self,
    int32_t newState,
    VehPassUnit* vehicleUnit,
    uint8_t seatIndex,
    const uint8_t* seatRecord,
    uint32_t timeMs,
    const VehPassGuid* overrideAnchorGuid,
    uint32_t animFlags,
    const VehPassEnv* env) {
    if (self == nullptr || self->passenger == nullptr || env == nullptr) {
        return 0;
    }

    if ((self->flags & 0x8800u) != 0) {
        env->ClearAttachedAnimFlags(self, 1);
    }

    if (newState == 1 || newState == 4) {
        self->targetAnchorGuid = *overrideAnchorGuid;
    } else {
        self->targetAnchorGuid = *self->passenger->vtable->GetDefaultAnchorGuid(self->passenger);
    }

    if (newState == 1 || newState == 2 || newState == 5) {
        float mat[16]{};
        env->GetUnitTransformMatrix(self->passenger, mat);
        self->savedPos = { mat[12], mat[13], mat[14] };
        self->savedFacing = env->ExtractYawFromMatrix(mat);
        env->GetUnitVelocity(self->passenger, &self->savedVel);

        const int32_t prevState = self->transitionState;
        if (prevState == 0) {
            const float facing = env->GetUnitFacing(self->passenger);
            self->savedYaw = facing;
            self->savedFacing = facing;
            self->savedPitch = self->passenger->savedPitchField;
        } else if (prevState == 1 || prevState == 2 || prevState == 5) {
            self->savedYaw = self->savedFacing;
            self->savedPitch = self->savedFacing;
        }
    } else if (newState == 3 || newState == 4) {
        const VehPassGuid vehGuid = (vehicleUnit != nullptr) ? *vehicleUnit->guidPtr : VehPassGuid{ 0, 0 };
        const int8_t seat = (vehicleUnit != nullptr) ? static_cast<int8_t>(seatIndex) : static_cast<int8_t>(-1);
        self->animVehicleGuid = vehGuid;
        self->animSeatIndex = seat;
        self->seatVehicleGuid = vehGuid;
        self->seatIndex = seat;
    }

    if (newState == 3 && seatRecord != nullptr &&
        ((env->ReadSeatFlagsA(seatRecord + 24) & 0x10000u) != 0 ||
         (env->ReadSeatFlagsB(seatRecord + 24) & 0x10u) != 0)) {
        const bool isSecondaryFlag = (env->ReadSeatFlagsB(seatRecord + 24) & 0x10u) != 0;
        if (static_cast<uint8_t>(self->animSeatIndex) < 8u) {
            VehPassUnit* animVeh = env->FindUnitByGuid(&self->animVehicleGuid, 8, kVehPassSrcPath, 2150);
            if (animVeh != nullptr && animVeh->vehicleComponent != nullptr) {
                env->SetVehicleSeatAnim(animVeh->vehicleComponent, static_cast<uint8_t>(self->animSeatIndex));
                self->flags |= isSecondaryFlag ? 0x8000u : 0x0800u;

                if (self->passenger->desc->health > 0) {
                    void* animCtrl = self->passenger->vtable->GetAnimController(self->passenger);
                    env->SetAnimFlag(animCtrl, 1, 1);
                    if (self->passenger->subObj->animSecondary != nullptr) {
                        env->SetAnimFlag(self->passenger->subObj->animPrimary, 0, 1);
                    }
                    VehPassUnit* linkVeh = env->FindUnitByGuid(&self->animVehicleGuid, 8, kVehPassSrcPath, 2222);
                    if (linkVeh != nullptr && linkVeh->vehicleComponent != nullptr) {
                        void* passAnim = self->passenger->vtable->GetAnimController(self->passenger);
                        void* vehAnim = linkVeh->vtable->GetAnimController(linkVeh);
                        env->LinkPassengerAnim(passAnim, vehAnim, self->flags & 0x8000u);
                    }
                } else {
                    env->SetAnimFlag(self->passenger->subObj->animPrimary, 0, 1);
                    if (self->passenger->subObj->animSecondary != nullptr) {
                        env->SetAnimFlag(self->passenger->subObj->animSecondary, 0, 1);
                    }
                }
            }
        }
    }

    self->flags &= ~8u;
    void* moveCtrl = self->passenger->vtable->GetMovementController(self->passenger);
    if ((self->passenger->movementFlags & 0x40000u) != 0 && moveCtrl != nullptr && env->IsMovementAttached(moveCtrl)) {
        self->flags = (self->flags & 0xFFFFFFCFu) | 0x10u;
    } else {
        self->flags &= 0xFFFFFFCFu;
    }

    if (moveCtrl != nullptr) {
        if (newState == 0) {
            if (env->HasMovementOverride(moveCtrl)) {
                env->ClearMovementOverride(moveCtrl, 1);
            }
            uint8_t quatBuf[16]{};
            env->ReadTransformQuat(self->passenger->transformState, quatBuf);
            self->passenger->subObj->vtable->SyncPhysicsState(self->passenger->subObj);
            self->passenger->vtable->GetWorldOrientation(self->passenger);
            VehPassGuid posTmp{};
            const int32_t posToken = self->passenger->vtable->GetWorldPosition(self->passenger, &posTmp);
            env->SyncMovementTransform(moveCtrl, posToken, 0, 0, quatBuf, -1);
        }

        const bool disableCol =
            ((self->passenger->desc->unitFlags2 & 0x2000000u) != 0) ||
            (seatRecord != nullptr && (env->ReadSeatFlagsC(seatRecord + 24) & 0x100000u) != 0) ||
            (newState == 0);
        env->SetMoveCollisionEnabled(moveCtrl, disableCol ? 0 : 1);

        const bool lockSeatMove =
            seatRecord != nullptr &&
            (env->ReadSeatFlagsB(seatRecord + 24) & 0x20u) != 0 &&
            (newState == 3 || newState == 4);
        env->SetMoveGravityDisabled(moveCtrl, lockSeatMove ? 1 : 0);
        env->SetMoveSplineLock(moveCtrl, lockSeatMove ? 1 : 0);
    }

    self->transitionTimeMs = timeMs;
    if (self->passenger->desc->health <= 0 && self->transitionState != 5 && (newState == 5 || newState == 0)) {
        if (self->animKitPrimary != nullptr) {
            env->ReleaseAnimKit(self->animKitPrimary, 1, 0);
        }
        if (self->animKitSecondary != nullptr) {
            env->ReleaseAnimKit(self->animKitSecondary, 1, 0);
        }
        env->RefreshUnitMountVisual(self->passenger);
    }

    if (self->transitionState == 5 && newState == 0 && self->passenger->desc->health > 0) {
        uint32_t exitAnim = 0xFFFFFFFFu;
        if (seatRecord != nullptr) {
            exitAnim = env->ReadSeatAnimId(seatRecord + 24);
            if (exitAnim == 39u && (self->passenger->extraDesc[88] & 0xFu) != 0) {
                exitAnim = 187u;
            }
        }
        const uint32_t releaseMode = env->PlayExitAnimKit(self->passenger, seatRecord, exitAnim, animFlags);
        if (self->animKitPrimary != nullptr) {
            env->ReleaseAnimKit(self->animKitPrimary, releaseMode, 0);
        }
        if (self->animKitSecondary != nullptr) {
            env->ReleaseAnimKit(self->animKitSecondary, releaseMode, 0);
        }
    }

    const int32_t oldState = self->transitionState;
    const bool isContinuationStep = (oldState == 1 && newState == 2) || (oldState == 4 && newState == 5);

    uint32_t immediateFlag = 0;
    if (newState == 3) {
        immediateFlag = (oldState == 1 || oldState == 2) ? 0u : 1u;
    } else if (newState == 0) {
        immediateFlag = (oldState == 3) ? 0u : 1u;
    } else if (newState == 4 || newState == 5) {
        immediateFlag = (oldState >= 3 && oldState <= 5) ? 0u : 1u;
    }

    if (seatRecord != nullptr && newState == 3) {
        env->OnEnterSeat(self, seatRecord, immediateFlag, seatIndex);
    } else if (newState == 0) {
        env->OnExitSeat(self, immediateFlag, 0);
    }

    self->transitionState = newState;

    void* newVehRoot = (vehicleUnit != nullptr) ? env->GetVehicleRoot(vehicleUnit) : nullptr;
    if (seatRecord != nullptr && (env->ReadSeatFlagsC(seatRecord + 24) & 0x200u) != 0) {
        if ((newState == 1 || newState == 2) && (self->flags & 0x400u) != 0) {
            VehPassUnit* curSeatVeh = env->FindUnitByGuid(&self->seatVehicleGuid, 8, kVehPassSrcPath, 643);
            void* curVehRoot = (curSeatVeh != nullptr) ? env->GetVehicleRoot(curSeatVeh) : nullptr;
            if (curVehRoot == newVehRoot) {
                self->flags |= 0x400u;
            } else {
                self->flags &= ~0x400u;
            }
        } else if (newState == 3 || newState == 4) {
            self->flags |= 0x400u;
        } else {
            self->flags &= ~0x400u;
        }
    } else {
        self->flags &= ~0x400u;
    }

    if (env->IsLocalPlayerUnit(self->passenger)) {
        env->RefreshPlayerControls(self->passenger);
    } else if (vehicleUnit != nullptr && env->IsLocalPlayerUnit(vehicleUnit)) {
        env->RefreshPlayerControls(vehicleUnit);
    }

    if ((env->objectTypeFlagTable[self->passenger->objectType] & 0x20u) != 0 &&
        (seatRecord == nullptr || static_cast<int32_t>(env->ReadSeatFlagsC(seatRecord + 24)) >= 0)) {
        env->NotifyActionBarUpdate();
    }

    VehPassCameraTarget* cam = env->GetActiveCamera();
    if (cam != nullptr && (env->objectTypeFlagTable[self->passenger->objectType] & 0x20u) != 0) {
        if (GuidEqual(*self->passenger->guidPtr, cam->targetGuid) ||
            GuidEqual(self->seatVehicleGuid, cam->targetGuid)) {
            VehPassUnit* camOwner = self->passenger;
            uint32_t camPreset = 4;
            if (newState >= 1 && newState <= 4 && seatRecord != nullptr) {
                const uint16_t seatCam = env->ReadSeatCameraId(seatRecord + 24);
                if (seatCam != 0) {
                    camPreset = static_cast<uint32_t>(static_cast<int16_t>(seatCam));
                } else if (vehicleUnit != nullptr && (env->ReadSeatFlagsC(seatRecord + 24) & 0x800u) != 0) {
                    camOwner = vehicleUnit;
                }
            }
            env->SetCameraTarget(cam, camOwner->subObj, 0);
            struct CamDesc {
                VehPassGuid subjectGuid;
                uint8_t extra[84];
            } camDesc{};
            env->InitCameraDesc(camDesc.extra);
            camDesc.subjectGuid = *self->passenger->guidPtr;
            env->ApplyCameraPreset(env->GetCameraController(), camPreset, &camDesc);
        }
    }

    self->flags &= ~1u;
    void* vehComp = (vehicleUnit != nullptr) ? vehicleUnit->vehicleComponent : nullptr;

    if (newState != 0) {
        if (vehComp != nullptr && seatRecord != nullptr) {
            env->NotifyVehicleAttach(self, vehicleUnit);
            int32_t animMode = -1;
            if (newState == 3) {
                if (env->SeatHasSwitchAnim(seatRecord)) {
                    animMode = 1;
                }
            } else if (newState == 1 || newState == 2) {
                if (env->SeatHasEnterAnim(seatRecord)) {
                    animMode = 0;
                }
            } else if ((newState == 4 || newState == 5) && !isContinuationStep) {
                if (env->SeatHasExitAnim(seatRecord, self->passenger)) {
                    animMode = 2;
                }
            }

            if (animMode >= 0) {
                const uint8_t isEntering = (newState == 1 || newState == 2) ? 1 : 0;
                void* ownerVeh = env->ResolveSeatOwnerVehicle(vehComp, isEntering, seatRecord, self->passenger);
                uint32_t animHandle = 0xFFFFFFFFu;
                if (ownerVeh != nullptr &&
                    env->StartSeatTransitionAnim(ownerVeh, animMode, seatIndex, seatRecord, &animHandle)) {
                    auto* ownerUnit = *reinterpret_cast<VehPassUnit**>(ownerVeh);
                    const VehPassGuid ownerGuid = *ownerUnit->guidPtr;
                    env->RegisterSeatAnimCallback(ownerVeh, self->passenger->guidPtr, animHandle, env->seatTransitionCallback);
                    self->callbackSeatHandle = animHandle;
                    self->callbackVehicleGuid = ownerGuid;
                    self->callbackMode = animMode;
                }
            }
        }
    } else if (GuidNonZero(self->callbackVehicleGuid)) {
        VehPassUnit* cbVeh = env->FindUnitByGuid(&self->callbackVehicleGuid, 8, kVehPassSrcPath, 705);
        void* cbComp = (cbVeh != nullptr) ? cbVeh->vehicleComponent : nullptr;
        if (self->callbackMode == 2 && seatRecord != nullptr && cbComp != nullptr) {
            self->flags |= 0x200u;
            auto* cbUnit = *reinterpret_cast<VehPassUnit**>(cbComp);
            self->exitVehicleGuid = *cbUnit->guidPtr;
            if ((env->ReadSeatFlagsC(seatRecord + 24) & 0x10000000u) != 0) {
                uint32_t durMs = static_cast<uint32_t>(static_cast<int32_t>(env->ReadSeatExitDuration(seatRecord + 24) * 1000.0f));
                if (durMs > 3000u) {
                    durMs = 3000u;
                }
                self->flags |= 0x80u;
                self->exitExpireTimeMs = env->GetCurrentTimeMs() + durMs;
            } else {
                self->flags &= 0xFFFFFE7Fu;
                self->exitExpireTimeMs = env->GetCurrentTimeMs() + 3000u;
            }
        } else {
            VehPassUnit* cancelVeh = env->FindUnitByGuid(&self->callbackVehicleGuid, 8, kVehPassSrcPath, 460);
            if (cancelVeh != nullptr && cancelVeh->vehicleComponent != nullptr) {
                bool shouldCancel = (vehicleUnit == nullptr);
                if (!shouldCancel) {
                    const uint8_t* seatRec = env->FindSeatRecord(vehicleUnit, static_cast<uint8_t>(self->seatIndex));
                    if (seatRec != nullptr &&
                        (static_cast<int16_t>(env->ReadSeatExitMode(seatRec + 24)) > 0 ||
                         (env->ReadSeatFlagsC(seatRec + 24) & 0x20000u) != 0)) {
                        shouldCancel = true;
                    }
                }
                if (shouldCancel) {
                    env->CancelSeatAnimCallback(cancelVeh->vehicleComponent, self->callbackSeatHandle, self->passenger->guidPtr);
                }
            }
            self->callbackVehicleGuid = { 0, 0 };
            if (vehicleUnit == nullptr) {
                self->flags &= ~0x200u;
            }
        }
    }

    if (env->IsControlledByPlayer(self->passenger) && (self->transitionState == 0 || self->transitionState == 3)) {
        env->PushPlayerEvent(env->playerEventRegistry, timeMs, 1, 1);
    }

    if (vehComp != nullptr && (oldState == 3 || newState == 3 || newState == 4)) {
        env->UpdateVehicleSeats(vehComp);
        vehicleUnit->vtable->NotifySeatChanged(vehicleUnit, 0);
    }

    if (self->transitionState == 3 && seatRecord != nullptr &&
        (env->ReadSeatFlagsA(seatRecord + 24) & 0x4000000u) != 0) {
        self->flags = (self->flags & 0xFFFF9FFFu) | 0x2000u;
    } else {
        self->flags &= ~0x2000u;
    }

    return env->FinalizeTransition(self, timeMs, seatRecord);
}

} // namespace wow
