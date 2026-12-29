#include "wow/camera_update_frame.h"

#include <cfloat>
#include <cmath>
#include <cstring>

namespace wow {

extern uint32_t g_camObjectTypeFlags[64];
extern uint32_t g_camSwimPitchConfig;
extern float g_camAttachmentScaleFactor;
extern float g_camMinPitchLimit;
extern float g_camMaxPitchLimit;
extern uint32_t g_camPitchStepRetryCount;
extern float g_camPitchFadeMin;
extern float g_camPitchFadeMax;
extern float g_camPitchFadeScale;
extern float g_camLiquidProbeOffsets[4];
extern void* g_camSmoothCvar;
extern void* g_camShakeManagerVtable;

extern uint8_t g_camAboveKillPlane;
extern uint8_t g_camFreezeOnKillPlane;
extern CamVec3 g_camFrozenAnchorPos;

extern void CameraInitDefaults();
extern uint8_t TargetProxyIsValid(CamTargetProxy* target);
extern uint32_t CameraGetFrameTimeMs(CamFrame* camera);
extern void CinematicCtrlUpdate(CamCinematicCtrl* ctrl, uint32_t timeMs);
extern const CamGuid128* CinematicCtrlGetTargetGuid();
extern void* CamFindObject(const CamGuid128* guid, uint32_t typeMask, const char* file, int32_t line);
extern void* CamFindObjectByType(const CamGuid128* guid, uint32_t typeId, const char* file, int32_t line);
extern void UnitUpdateCameraData(CamUnitObj* unit);
extern uint8_t UnitMoveHasFlag(CamUnitMoveState* moveState, uint32_t flag);
extern void* WorldGetCurrentScene();
extern double WorldGetNearClipPlane(void* world);
extern void CameraEnterTransportMode(CamFrame* camera);
extern void CameraLeaveTransportMode(CamFrame* camera);
extern void CameraNotifyModeChanged(CamFrame* camera, uint32_t* config, void* extra);
extern void CinematicCtrlUpdateAnchor(CamCinematicCtrl* ctrl);
extern uint32_t TargetProxyHasHeadTrack(CamTargetProxy* target);
extern uint8_t CameraShouldTrackHead(CamFrame* camera, CamTargetProxy* target);
extern void* TargetProxyGetModel(CamTargetProxy* target);
extern void* UnitGetOverrideModel(CamTargetProxy* target);
extern uint8_t ModelHasAttachment(void* model, uint32_t attachId);
extern CamVec3* ModelGetAttachmentWorldPos(CamVec3* outPos, void* model, uint32_t attachId);
extern CamVec3* ModelGetOriginPos(CamVec3* outPos, void* model);
extern uint8_t ModelHasBonePoint(void* model, uint32_t boneId);
extern void ModelGetBonePointPos(CamVec3* outPos, void* model, uint32_t boneId);
extern void ModelGetBoundingSphere(CamVec4* outSphere, void* model);
extern void WorldQueryKillPlaneZ(void* world, const CamVec3* pos, float* outZ);
extern void CamDispatchFallEvent();
extern void CameraSnapBehindTarget(CamFrame* camera, uint32_t timeMs);
extern void CameraSnapPitchToHorizon(CamFrame* camera, uint32_t timeMs);
extern void CameraUpdateSmoothing(CamFrame* camera, uint32_t timeMs);
extern void CameraUpdateTargetVelocity(CamFrame* camera, CamTargetProxy* target);
extern void CameraUpdateOrbitState(CamFrame* camera, CamTargetProxy* target, uint32_t timeMs, uint8_t headTracked);
extern double CameraGetTargetYaw(CamFrame* camera, CamTargetProxy* target);
extern double CamWrapAngle(float angle);
extern void CameraRebuildBasis(CamFrame* camera);
extern void CameraApplyExternalOffsets(CamFrame* camera, CamTargetProxy* target, float* yaw, float* pitch, float* roll);
extern void CameraComputeTargetPivotOffset(CamFrame* camera, CamVec3* outPivot, CamTargetProxy* target);
extern void CamShakeReset(CamShakeTransform* shake);
extern uint32_t CamGetShakeOwnerType();
extern void CamBuildShakeQuery(void* queryBuf, const CamVec3* camPos, const CamVec3* forward, float fov);
extern void CamShakeEvalInit(void* evalBuf, const void* queryBuf);
extern void CamShakeManagerSample(void* mgr, void* evalBuf, CamShakeTransform* outShake);
extern void CameraApplyCollisionOffset(CamFrame* camera, CamVec3* shakePos);
extern void CameraApplyActionCam(CamFrame* camera, CamVec3* shakePos);
extern double CameraGetTargetRoll(CamFrame* camera, CamTargetProxy* target);
extern float CamCosineEase();
extern void CameraSolveCollision(
    CamFrame* camera,
    CamTargetProxy* target,
    const CamVec3* anchorPos,
    float* outDistance,
    float* outHeightOffset,
    CamVec3* ioPivotOffset,
    CamVec3* ioShakeOffset,
    uint32_t* ioFlags,
    float targetRoll,
    void* collisionState,
    uint8_t validTarget,
    float unitRadius);
extern void CameraApplyPitchStep(CamFrame* camera);
extern uint32_t CameraNeedsPitchSpring(CamFrame* camera);
extern void CameraStepPitchSpring(CamFrame* camera, uint32_t timeMs);
extern void CamBuildYawMatrix(float* mat4x4);
extern void WorldQueryLiquidHeight(void* world, const CamVec3* pos, uint32_t* outType, float* outZ);
extern uint8_t WorldIntersectRay(
    void* world,
    const CamVec3* start,
    const CamVec3* end,
    CamVec3* outHit,
    float* ioFrac,
    uint64_t hitFlags);
extern void CameraOrientAlongVector(CamFrame* camera, const CamVec3* dir);
extern double CameraComputePitchOffset(CamFrame* camera, CamTargetProxy* target);
extern void CamMat3SetPitch(CamMat3* basis);
extern void CamMat3RotateY(CamMat3* basis);
extern void CameraPostProcessLookAt(CamFrame* camera, const CamVec3* anchorPos, const CamVec3* focusPos);
extern void CamMat3FromQuat(CamMat3* outMat);
extern const CamMat3* CamMat3Multiply(CamMat3* outMat, const CamMat3* a, const CamMat3* b);
extern void CamHeightDamperUpdate(void* damper, float* ioHeight, float p1, float p2);
extern CamUnitObj* CamGetActivePlayer();
extern uint32_t UnitIsInVehicle(CamUnitObj* unit);
extern float TargetProxyGetFadeDistance(CamTargetProxy* target);
extern uint8_t UnitHasCustomFadeRange(CamUnitObj* unit);
extern void* UnitGetVehicleDisplayRec(CamUnitObj* unit);
extern uint32_t VehicleDisplayGetFlags(void* rec);
extern uint8_t ModelIsLoaded(void* model);
extern float ModelGetBoundsScale(void* model);
extern double VehicleDisplayGetMinFadeDist(void* rec);
extern float VehicleDisplayGetMaxFadeDist(void* rec);
extern uint8_t CameraIsFirstPersonSmooth(CamFrame* camera);
extern uint32_t UnitHasParentVehicle(CamUnitObj* unit);
extern uint32_t CamGetGlobalFrameCounter();
extern void* CamGetActiveController();
extern uint32_t CamControllerUsesDirectAnchor(void* ctrl);
extern CamVec3 CamControllerGetSmoothedAnchor(void* ctrl);

namespace {

static constexpr const char* kCameraSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";

static inline float Vec3Dist(const CamVec3& a, const CamVec3& b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

static inline float ApplyDeadzoneStep(float delta, float deadzone) {
    float absDelta = std::fabs(delta);
    if (absDelta <= deadzone) {
        return 0.0f;
    }
    if (delta > 0.0f) {
        return absDelta - deadzone;
    }
    return -(absDelta - deadzone);
}

static inline float FloatSign(float v) {
    if (v > 0.0f) {
        return 1.0f;
    }
    if (v < 0.0f) {
        return -1.0f;
    }
    return 0.0f;
}

} // namespace

uint32_t CameraUpdateFrame(CamFrame* camera, CamTargetProxy* targetProxy) {
    if ((camera->flags & 4u) == 0) {
        CameraInitDefaults();
    }

    uint8_t targetValid = (targetProxy != nullptr) ? TargetProxyIsValid(targetProxy) : 0u;
    uint32_t nowMs = CameraGetFrameTimeMs(camera);

    // Update scripted cinematic camera controller if active.
    if (camera->cinematicCtrl != nullptr) {
        CinematicCtrlUpdate(camera->cinematicCtrl, nowMs);
        if (camera->cinematicCtrl != nullptr) {
            CamGuid128 cinGuid = *CinematicCtrlGetTargetGuid();
            bool hasGuid = (cinGuid.hi >> 58) != 0;
            if (!hasGuid || CamFindObject(&cinGuid, 1u, kCameraSrcPath, 6561) != nullptr) {
                camera->lookTargetGuid = cinGuid;
            }
        }
    }

    // Resolve focused unit/player state and transport/collision radius.
    CamUnitObj* unit = nullptr;
    CamUnitObj* playerUnit = nullptr;
    uint32_t isMountedOrVehicle = 0;
    bool inTransportMode = false;
    float unitCollisionRadius = 0.0f;

    if (targetProxy != nullptr) {
        unit = static_cast<CamUnitObj*>(CamFindObject(&targetProxy->ownerGuid, 8u, kCameraSrcPath, 3750));
        if (unit != nullptr) {
            if ((g_camObjectTypeFlags[unit->objectTypeId] & 0x10u) != 0) {
                playerUnit = unit;
            }
            isMountedOrVehicle = (unit->unitFields->unitFlags2 >> 20) & 1u;
            UnitUpdateCameraData(unit);

            CamUnitMoveState* moveState = unit->moveState;
            if (moveState->transportObj != nullptr && !UnitMoveHasFlag(moveState, 128u)) {
                UnitMoveHasFlag(moveState, 512u);
            }
            bool flag23 = ((unit->unitFields->unitFlags2 >> 23) & 1u) != 0;
            bool onTransport = (moveState->transportObj != nullptr && !UnitMoveHasFlag(moveState, 128u));
            inTransportMode = (flag23 || onTransport) && (isMountedOrVehicle == 0);

            unit->vtable->updateCameraRadius(unit);
            if (unit->collisionRadius > 0.1f) {
                unitCollisionRadius = unit->collisionRadius * 0.70710677f;
            }
        }
    }

    void* world = WorldGetCurrentScene();
    float nearClip = (world != nullptr) ? static_cast<float>(WorldGetNearClipPlane(world)) : 0.1f;

    if (inTransportMode) {
        if ((camera->flags & 0x1000u) == 0) {
            camera->flags = (camera->flags & 0xFFFFAFFFu) | 0x1000u;
            CameraEnterTransportMode(camera);
        }
        CameraNotifyModeChanged(camera, &g_camSwimPitchConfig, nullptr);
    } else if ((camera->flags & 0x1000u) != 0) {
        CameraLeaveTransportMode(camera);
        camera->flags &= 0xFFFFAFFFu;
        CameraNotifyModeChanged(camera, &g_camSwimPitchConfig, nullptr);
    }

    // Acquire base camera anchor position.
    CamVec3 anchorPos{};
    if (camera->cinematicCtrl != nullptr) {
        if ((camera->cinematicCtrl->stateFlags & 0x40u) == 0) {
            CinematicCtrlUpdateAnchor(camera->cinematicCtrl);
        }
        anchorPos = camera->cinematicCtrl->targetPos;
    } else {
        (*targetProxy->movementCtrl)->getCameraAnchor(targetProxy->movementCtrl, &anchorPos);
    }

    // Optional head/eye attachment tracking with deadzone smoothing.
    uint8_t headTracked = 0;
    if (TargetProxyHasHeadTrack(targetProxy) != 0 && unit != nullptr &&
        CameraShouldTrackHead(camera, unit->targetProxy) != 0) {
        void* baseModel = TargetProxyGetModel(targetProxy);
        void* originModel = UnitGetOverrideModel(unit->targetProxy);
        if (originModel == nullptr) {
            originModel = baseModel;
        }
        uint8_t hasAttach55 = ModelHasAttachment(baseModel, 55u);
        uint8_t hasAttach17 = ModelHasAttachment(baseModel, 17u);
        if (hasAttach55 != 0 || hasAttach17 != 0) {
            CamVec3 targetHead{};
            if (hasAttach55 != 0 && hasAttach17 != 0) {
                CamVec3 p55{};
                CamVec3 p17{};
                ModelGetAttachmentWorldPos(&p55, baseModel, 55u);
                ModelGetAttachmentWorldPos(&p17, baseModel, 17u);
                targetHead.x = p17.x + (p55.x - p17.x) * 0.5f;
                targetHead.y = p17.y + (p55.y - p17.y) * 0.5f;
                targetHead.z = p17.z + (p55.z - p17.z) * 0.5f;
            } else {
                ModelGetAttachmentWorldPos(&targetHead, baseModel, (hasAttach55 != 0) ? 55u : 17u);
            }

            CamVec3 modelOrigin{};
            ModelGetOriginPos(&modelOrigin, originModel);
            float dx = (targetHead.x - modelOrigin.x) - camera->headFollowOffset.x;
            float dy = (targetHead.y - modelOrigin.y) - camera->headFollowOffset.y;
            float dz = (targetHead.z - modelOrigin.z) - (camera->basePivotHeight + camera->pivotHeightOffset) -
                       camera->headFollowOffset.z;
            float dzRadius = camera->headFollowDeadzone;
            camera->headFollowOffset.x += ApplyDeadzoneStep(dx, dzRadius);
            camera->headFollowOffset.y += ApplyDeadzoneStep(dy, dzRadius);
            camera->headFollowOffset.z += ApplyDeadzoneStep(dz, dzRadius);
        }
        headTracked = 1;
    }

    // Mode 8 (inspect/portrait close-up camera): auto-compute minimum framing distance from model bounds.
    if (camera->cameraMode == 8u && playerUnit != nullptr && playerUnit->targetProxy != nullptr) {
        void* model = TargetProxyGetModel(playerUnit->targetProxy);
        if (model != nullptr) {
            CamVec3 pivotPos{anchorPos.x, anchorPos.y, anchorPos.z + camera->pivotHeightOffset - 12.0f};
            if (ModelHasBonePoint(model, 12u) != 0) {
                CamVec3 bonePos{};
                ModelGetBonePointPos(&bonePos, model, 12u);
                camera->targetDistance = Vec3Dist(bonePos, pivotPos);
            } else {
                CamVec4 sphere{};
                ModelGetBoundingSphere(&sphere, model);
                CamVec3 center{sphere.x, sphere.y, sphere.z};
                camera->targetDistance = sphere.w + Vec3Dist(center, pivotPos) + nearClip;
            }

            if (ModelHasBonePoint(model, 21u) != 0) {
                CamVec3 bone21{};
                ModelGetBonePointPos(&bone21, model, 21u);
                float extraDist = Vec3Dist(bone21, pivotPos) * g_camAttachmentScaleFactor + nearClip;
                if ((playerUnit->moveState->moveFlags & 1u) != 0) {
                    extraDist += 0.16666667f;
                }
                camera->targetDistance = std::fmax(camera->targetDistance, extraDist);
            }
        }
    }

    // Kill-plane clamping & fall-below-world freeze guard.
    float killPlaneZ = -500.0f;
    if (world != nullptr) {
        WorldQueryKillPlaneZ(world, &anchorPos, &killPlaneZ);
    }
    bool freezeCameraFlag = (playerUnit != nullptr && (playerUnit->extraState->specialFlags & 0x4000u) != 0);
    if (killPlaneZ > anchorPos.z) {
        if (!g_camFreezeOnKillPlane) {
            anchorPos.x = camera->lastTargetPos.x;
            anchorPos.y = camera->lastTargetPos.y;
            anchorPos.z = killPlaneZ;
        } else {
            anchorPos = g_camFrozenAnchorPos;
        }
        if (g_camAboveKillPlane != 0) {
            CamDispatchFallEvent();
        }
        g_camAboveKillPlane = 0;
    } else if (freezeCameraFlag) {
        if (!g_camFreezeOnKillPlane) {
            g_camFrozenAnchorPos = camera->lastTargetPos;
            g_camFreezeOnKillPlane = 1;
        }
        anchorPos = g_camFrozenAnchorPos;
        if (g_camAboveKillPlane != 0) {
            CamDispatchFallEvent();
        }
        g_camAboveKillPlane = 0;
    } else {
        g_camFreezeOnKillPlane = 0;
        g_camAboveKillPlane = 1;
    }

    // Snap camera orientation on entering vehicle/mount if not already in that state.
    if (isMountedOrVehicle != 0 && camera->wasMountedOrVehicle == 0) {
        uint32_t snapTime = CameraGetFrameTimeMs(camera);
        CameraSnapBehindTarget(camera, snapTime);
        if (playerUnit != nullptr && (playerUnit->extraState->specialFlags & 0x20000u) != 0) {
            uint32_t pitchTime = CameraGetFrameTimeMs(camera);
            CameraSnapPitchToHorizon(camera, pitchTime);
        }
    }

    if (camera->smoothActive != 0) {
        CameraUpdateSmoothing(camera, nowMs);
    }
    CameraUpdateTargetVelocity(camera, targetProxy);
    CameraUpdateOrbitState(camera, targetProxy, nowMs, headTracked);

    // Combine yaw/pitch/roll with target facing & clamp pitch.
    float yaw = camera->yaw;
    float pitch = camera->pitch;
    float roll = camera->roll;
    if (targetProxy != nullptr) {
        float targetYaw = static_cast<float>(CameraGetTargetYaw(camera, targetProxy));
        camera->targetFacing = targetYaw;
        if (camera->yawLockCount <= 0) {
            yaw += targetYaw;
        }
        yaw += camera->yawOffset;
        if (camera->pitchLockCount <= 0) {
            pitch += camera->pitchOffset;
        }
        yaw = static_cast<float>(CamWrapAngle(yaw));
        if (pitch < g_camMinPitchLimit) {
            pitch = g_camMinPitchLimit;
        } else if (pitch > g_camMaxPitchLimit) {
            pitch = g_camMaxPitchLimit;
        }
        CameraRebuildBasis(camera);
    }

    CamVec3 pivotOffset{0.0f, 0.0f, 0.0f};
    CamVec3 shakeOffset{0.0f, 0.0f, 0.0f};
    CameraApplyExternalOffsets(camera, targetProxy, &yaw, &pitch, &roll);
    CameraComputeTargetPivotOffset(camera, &pivotOffset, targetProxy);
    CamShakeReset(&camera->shake);

    // Evaluate camera shake if owner object exists.
    if (CamFindObjectByType(&camera->shakeOwnerGuid, CamGetShakeOwnerType(), kCameraSrcPath, 3947) != nullptr) {
        CamVec3 forward{};
        camera->vtable->getForward(camera, &forward);
        CamVec3 queryPos{
            anchorPos.x - forward.x * camera->currentDistance,
            anchorPos.y - forward.y * camera->currentDistance,
            (camera->basePivotHeight + camera->pivotHeightOffset + anchorPos.z) -
                forward.z * camera->currentDistance
        };
        float fov = static_cast<float>(camera->vtable->getFov(camera));
        uint8_t queryBuf[96];
        uint8_t evalBuf[96];
        CamBuildShakeQuery(queryBuf, &queryPos, &forward, fov);
        CamShakeEvalInit(evalBuf, queryBuf);
        CamShakeManagerSample(g_camShakeManagerVtable, evalBuf, &camera->shake);
        shakeOffset = camera->shake.offset;
    }

    CameraApplyCollisionOffset(camera, &shakeOffset);
    CameraApplyActionCam(camera, &shakeOffset);

    float targetRoll = static_cast<float>(CameraGetTargetRoll(camera, targetProxy));

    // Smooth cosine blend for yaw override.
    if (camera->yawBlendStartMs != camera->yawBlendEndMs) {
        float t = static_cast<float>(static_cast<int32_t>(nowMs - camera->yawBlendStartMs)) /
                  static_cast<float>(static_cast<int32_t>(camera->yawBlendEndMs - camera->yawBlendStartMs));
        if (t <= 1.0f) {
            camera->yawBlendCurrent =
                (camera->yawBlendTo - camera->yawBlendFrom) * (0.5f - CamCosineEase() * 0.5f) +
                camera->yawBlendFrom;
        } else {
            camera->yawBlendCurrent = camera->yawBlendTo;
            camera->yawBlendStartMs = camera->yawBlendEndMs;
        }
    }

    // Solve camera collision (with iterative bisection if pendingPitchDelta < 0).
    uint32_t savedFlags = camera->flags;
    CamVec3 savedPivotOffset = pivotOffset;
    CamVec3 savedShakeOffset = shakeOffset;
    float solvedDist = 0.0f;
    float solvedHeight = 0.0f;
    CameraSolveCollision(
        camera, targetProxy, &anchorPos, &solvedDist, &solvedHeight,
        &pivotOffset, &shakeOffset, &camera->flags, targetRoll,
        &camera->wasMountedOrVehicle + 1, targetValid, unitCollisionRadius);
    if (solvedDist <= 0.0f) {
        solvedDist = 0.0f;
    }

    if (camera->pendingPitchDelta < -1.1920929e-7f) {
        uint32_t origFlags = camera->flags;
        CamMat3 origBasis = camera->basis;
        float origMinClamp = camera->pitchClampMin;
        float origMaxClamp = camera->pitchClampMax;
        float origPitch = camera->pitch;
        float origDist = solvedDist;
        float origHeight = solvedHeight;

        float scale = 1.0f;
        for (uint32_t attempt = 0; attempt < g_camPitchStepRetryCount; ++attempt) {
            float stepDelta = scale * camera->pendingPitchDelta;
            camera->flags = savedFlags;
            pivotOffset = savedPivotOffset;
            shakeOffset = savedShakeOffset;
            CameraApplyPitchStep(camera);
            if (targetProxy != nullptr) {
                camera->targetFacing = static_cast<float>(CameraGetTargetYaw(camera, targetProxy));
                CamWrapAngle(camera->targetFacing);
                CameraRebuildBasis(camera);
            }
            CameraSolveCollision(
                camera, targetProxy, &anchorPos, &solvedDist, &solvedHeight,
                &pivotOffset, &shakeOffset, &camera->flags, targetRoll,
                &camera->wasMountedOrVehicle + 1, targetValid, unitCollisionRadius);
            if (solvedDist - 1.1920929e-7f >= origDist) {
                if (stepDelta - 1.1920929e-7f > camera->targetPitchOffset) {
                    camera->targetPitchOffset -= stepDelta;
                } else {
                    camera->targetPitchOffset = 0.0f;
                }
                break;
            }
            camera->flags = origFlags;
            camera->basis = origBasis;
            camera->pitchClampMin = origMinClamp;
            camera->pitchClampMax = origMaxClamp;
            camera->pitch = origPitch;
            solvedDist = origDist;
            solvedHeight = origHeight;
            scale *= 0.5f;
        }
        camera->pendingPitchDelta = 0.0f;
    }

    CamVec3 focusPos{
        anchorPos.x + pivotOffset.x,
        anchorPos.y + pivotOffset.y,
        anchorPos.z + pivotOffset.z + solvedHeight
    };

    if ((camera->flags & 0x100008u) == 0) {
        if (CameraNeedsPitchSpring(camera) != 0) {
            CameraStepPitchSpring(camera, nowMs);
        } else {
            camera->flags &= ~0x4000000u;
            camera->storedPitchOffset = camera->targetPitchOffset;
            camera->pitchSpringLo = 0;
            camera->pitchSpringHi = 0;
        }
    }

    if ((camera->flags & 0x20000008u) == 8u) {
        solvedDist = 0.0f;
        camera->flags &= 0xFFFF7FFFu;
    } else if ((camera->flags & 0x20100000u) == 0x100000u) {
        camera->flags &= 0xFFEFFFFFu;
    }

    // Back camera away from focus point along forward vector (optionally yaw-blended).
    CamVec3 camPos = focusPos;
    if (std::fabs(solvedDist) >= 2.3841858e-7f) {
        CamVec3 forward{};
        camera->vtable->getForward(camera, &forward);
        CamVec3 dir = forward;
        if (camera->yawBlendCurrent != 0.0f) {
            float mat[16] = {
                1.0f, 0.0f, 0.0f, 0.0f,
                0.0f, 1.0f, 0.0f, 0.0f,
                0.0f, 0.0f, 1.0f, 0.0f,
                0.0f, 0.0f, 0.0f, 1.0f
            };
            CamBuildYawMatrix(mat);
            dir.x = forward.x * mat[0] + forward.y * mat[4] + forward.z * mat[8] + mat[12];
            dir.y = forward.x * mat[1] + forward.y * mat[5] + forward.z * mat[9] + mat[13];
            dir.z = forward.x * mat[2] + forward.y * mat[6] + forward.z * mat[10] + mat[14];
        }
        camPos.x -= dir.x * solvedDist;
        camPos.y -= dir.y * solvedDist;
        camPos.z -= dir.z * solvedDist;
    }

    camera->position.x = camPos.x + shakeOffset.x;
    camera->position.y = camPos.y + shakeOffset.y;
    camera->position.z = camPos.z + shakeOffset.z;

    // Liquid surface avoidance: nudge camera slightly above or below water line to prevent surface clipping.
    void* curWorld = WorldGetCurrentScene();
    if (curWorld != nullptr) {
        uint32_t liquidType = 0;
        float liquidZ = FLT_MAX;
        WorldQueryLiquidHeight(curWorld, &camera->position, &liquidType, &liquidZ);
        if (liquidZ != FLT_MAX &&
            (liquidZ - camera->position.z) > -0.30000001f &&
            (liquidZ - camera->position.z) < 0.30000001f) {
            int32_t pairIdx = (camera->position.z >= liquidZ) ? 1 : 0;
            for (int32_t attempt = 0; attempt < 2; ++attempt) {
                float candZ = liquidZ + g_camLiquidProbeOffsets[pairIdx * 2 + attempt];
                CamVec3 probeEnd{camera->position.x, camera->position.y, candZ - 0.1f};
                CamVec3 hitPos{};
                float hitFrac = 1.0f;
                if (!WorldIntersectRay(curWorld, &camera->position, &probeEnd, &hitPos, &hitFrac, 9437553ull)) {
                    camera->position.z = candZ;
                    if (std::fabs(camera->targetDistance) < 2.3841858e-7f) {
                        focusPos = camera->position;
                    }
                    break;
                }
            }
        }
    }

    // Re-aim camera basis toward focus point when not locked to a look target.
    bool hasLookTarget = (camera->lookTargetGuid.hi >> 58) != 0;
    bool shakeOwnerIsType20 = (camera->shakeOwnerGuid.hi >> 58) == 20u;
    int32_t smoothEnabled = *reinterpret_cast<const int32_t*>(static_cast<const uint8_t*>(g_camSmoothCvar) + 92);
    if (!hasLookTarget && (shakeOwnerIsType20 || smoothEnabled == 0) &&
        camera->yawBlendCurrent == 0.0f &&
        (unit == nullptr || (unit->moveState->moveFlags & 0x800000u) == 0)) {
        CamVec3 aim{
            (focusPos.x + shakeOffset.x) - camera->position.x,
            (focusPos.y + shakeOffset.y) - camera->position.y,
            (focusPos.z + shakeOffset.z) - camera->position.z
        };
        float lenSq = aim.x * aim.x + aim.y * aim.y + aim.z * aim.z;
        if (lenSq > 0.1f) {
            float invLen = 1.0f / std::sqrt(lenSq);
            aim.x *= invLen;
            aim.y *= invLen;
            aim.z *= invLen;
            CameraOrientAlongVector(camera, &aim);
        }
    }

    // Pitch blend & pitch offset rotation.
    float computedPitch = static_cast<float>(CameraComputePitchOffset(camera, targetProxy));
    if (camera->pitchBlendStartMs != camera->pitchBlendEndMs) {
        float t = static_cast<float>(static_cast<int32_t>(nowMs - camera->pitchBlendStartMs)) /
                  static_cast<float>(static_cast<int32_t>(camera->pitchBlendEndMs - camera->pitchBlendStartMs));
        if (t <= 1.0f) {
            camera->pitchBlendCurrent =
                (camera->pitchBlendTo - camera->pitchBlendFrom) * (0.5f - CamCosineEase() * 0.5f) +
                camera->pitchBlendFrom;
        } else {
            camera->pitchBlendCurrent = camera->pitchBlendTo;
            camera->pitchBlendStartMs = camera->pitchBlendEndMs;
        }
    }

    if (std::fabs((computedPitch - camera->pitchBlendCurrent) + camera->targetPitchOffset) >= 0.001f) {
        CamMat3SetPitch(&camera->basis);
        CamMat3RotateY(&camera->basis);
    }

    CameraPostProcessLookAt(camera, &anchorPos, &focusPos);

    // Apply camera shake quaternion rotation to basis matrix.
    if (camera->shake.quat.x != 0.0f || camera->shake.quat.y != 0.0f ||
        camera->shake.quat.z != 0.0f || camera->shake.quat.w != 1.0f) {
        float prevUpZ = camera->basis.m[8];
        CamMat3 shakeRot{};
        CamMat3 combined{};
        CamMat3FromQuat(&shakeRot);
        const CamMat3* res = CamMat3Multiply(&combined, &shakeRot, &camera->basis);
        camera->basis = *res;
        if (FloatSign(prevUpZ) != FloatSign(camera->basis.m[8])) {
            camera->shake.rollAngle += 3.1415927f;
        }
    }

    // Clamp current distance and pivot height damper if collision pulled them in sharply.
    if ((camera->currentDistance - solvedDist) > 0.11111111f) {
        float clampedDist = solvedDist + 0.11111111f + 9.5367432e-7f;
        if (std::fabs(clampedDist - camera->currentDistance) >= 2.3841858e-7f) {
            camera->currentDistance = clampedDist;
            camera->distVelocityLo = 0;
            camera->distVelocityHi = 0;
            camera->flags &= ~0x80000u;
            camera->distResetState = 0;
        }
    }

    if (((camera->basePivotHeight + camera->pivotHeightOffset) - solvedHeight) > 0.11111111f) {
        float clampedHeight = (solvedHeight + 0.11111111f + 9.5367432e-7f) - camera->basePivotHeight;
        CamHeightDamperUpdate(camera->heightDamper, &clampedHeight, 1.0f, 1.0f);
        camera->pivotHeightOffset = clampedHeight;
    }

    // Compute unit transparency fade alpha when camera zooms close to the character/vehicle.
    uint8_t fadeAlpha = 255u;
    CamUnitObj* activePlayer = CamGetActivePlayer();
    bool isPlayerVehicle = false;
    if (activePlayer != nullptr && unit != nullptr && UnitIsInVehicle(activePlayer) != 0) {
        if (activePlayer == unit ||
            (unit->guidPtr->lo == activePlayer->vehicleGuid.lo &&
             unit->guidPtr->hi == activePlayer->vehicleGuid.hi)) {
            isPlayerVehicle = true;
        }
    }

    CamUnitObj* fadeUnit = unit;
    float fadeTestDist = solvedDist;
    for (;;) {
        float fadeMax = ((targetProxy != nullptr) ? std::fmin(TargetProxyGetFadeDistance(targetProxy), 1.5f) : 1.5f) -
                        0.050000001f;
        float fadeMin = 0.0027777778f;

        if (fadeUnit != nullptr && (fadeUnit->vehicleSeatData != nullptr || UnitHasCustomFadeRange(fadeUnit) != 0) &&
            !isPlayerVehicle) {
            if (fadeUnit->vehicleSeatData == nullptr) {
                const CamGuid128* parentGuid = fadeUnit->vtable->getParentVehicleGuid(fadeUnit);
                fadeUnit = static_cast<CamUnitObj*>(CamFindObject(parentGuid, 8u, kCameraSrcPath, 4201));
            }
            if (fadeUnit != nullptr) {
                void* vehRec = UnitGetVehicleDisplayRec(fadeUnit);
                if (vehRec != nullptr && (VehicleDisplayGetFlags(vehRec) & 0x80000u) != 0) {
                    void* visModel = fadeUnit->vtable->getVisualModel(fadeUnit);
                    if (visModel != nullptr && ModelIsLoaded(visModel) != 0) {
                        float scale = ModelGetBoundsScale(visModel);
                        fadeMin = static_cast<float>(VehicleDisplayGetMinFadeDist(vehRec)) * scale;
                        fadeMax = VehicleDisplayGetMaxFadeDist(vehRec) * scale;
                        CamVec3 modelOrigin{};
                        ModelGetOriginPos(&modelOrigin, visModel);
                        fadeTestDist = Vec3Dist(camera->position, modelOrigin);
                    }
                }
            }
        }

        if (CameraIsFirstPersonSmooth(camera) != 0) {
            if (std::fabs(camera->targetDistance) >= 2.3841858e-7f) {
                float norm = (camera->pitch - g_camPitchFadeMin) / (g_camPitchFadeMax - g_camPitchFadeMin);
                float t = (norm >= 0.0f) ? std::fmin(norm, 1.0f) : 0.0f;
                fadeMax = (fadeMax * g_camPitchFadeScale) * t + (1.0f - t) * 0.1f;
            }
        } else {
            if (camera->cameraMode == 8u) {
                fadeMax = 0.0f;
            }
            if (fadeTestDist < (camera->pivotHeightOffset + camera->basePivotHeight) &&
                camera->pitch < -1.1868238f) {
                float pitchDiff = -1.5707964f - camera->pitch;
                if (std::fabs(pitchDiff * -2.6043537f) >= 2.3841858e-7f) {
                    fadeMax *= 0.14743483f / (pitchDiff * pitchDiff);
                }
            }
        }

        float effectiveDist = fadeTestDist - nearClip;
        if (effectiveDist < fadeMax) {
            if (effectiveDist <= fadeMin) {
                fadeAlpha = 0u;
                break;
            }
            float cosVal = std::cos(((effectiveDist - fadeMin) / (fadeMax - fadeMin)) * 3.1415927f);
            uint8_t candAlpha = static_cast<uint8_t>(static_cast<int32_t>((1.0f - cosVal) * 127.5f));
            if (fadeAlpha > candAlpha) {
                fadeAlpha = candAlpha;
            }
        }

        if (fadeUnit != nullptr && UnitHasParentVehicle(fadeUnit) != 0 && !isPlayerVehicle) {
            const CamGuid128* parentGuid = fadeUnit->vtable->getParentVehicleGuid(fadeUnit);
            fadeUnit = static_cast<CamUnitObj*>(CamFindObject(parentGuid, 8u, kCameraSrcPath, 4264));
            if (fadeUnit != nullptr) {
                continue;
            }
        }
        break;
    }

    camera->unitFadeAlpha = fadeAlpha;
    if ((camera->flags & 0x20000000u) != 0 && (camera->flags & 0x108000u) != 0) {
        float t = std::fmin(
            ((static_cast<float>(static_cast<int32_t>(nowMs - camera->fadeStartMs)) * 0.001f) /
             camera->fadeDurationSec) * 1.5f,
            1.0f);
        float curve = t * t;
        if ((camera->flags & 0x8000u) != 0) {
            curve = 1.0f - curve;
        }
        uint8_t transAlpha = static_cast<uint8_t>(static_cast<int32_t>(curve * 255.0f));
        if (fadeAlpha < transAlpha) {
            transAlpha = fadeAlpha;
        }
        camera->unitFadeAlpha = transAlpha;
    }

    // Store final target positions and frame tracking state.
    CamVec3 finalPos{};
    (*targetProxy->movementCtrl)->getPosition(targetProxy->movementCtrl, &finalPos);
    camera->lastTargetPos = finalPos;
    camera->lastUpdateTick = CamGetGlobalFrameCounter();

    void* activeCtrl = CamGetActiveController();
    if (CamControllerUsesDirectAnchor(activeCtrl) != 0) {
        camera->smoothedTargetPos = camera->lastTargetPos;
    } else {
        camera->smoothedTargetPos = CamControllerGetSmoothedAnchor(activeCtrl);
    }

    camera->wasMountedOrVehicle = isMountedOrVehicle;
    return isMountedOrVehicle;
}

} // namespace wow
