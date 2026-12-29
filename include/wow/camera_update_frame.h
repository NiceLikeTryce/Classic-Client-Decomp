#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CamVec3 {
    float x;
    float y;
    float z;
};

static_assert(sizeof(CamVec3) == 12, "CamVec3 size");

struct CamVec4 {
    float x;
    float y;
    float z;
    float w;
};

static_assert(sizeof(CamVec4) == 16, "CamVec4 size");

struct CamMat3 {
    float m[9];
};

static_assert(sizeof(CamMat3) == 36, "CamMat3 size");

struct CamGuid128 {
    uint64_t lo;
    uint64_t hi;
};

static_assert(sizeof(CamGuid128) == 16, "CamGuid128 size");

struct CamShakeTransform {
    CamVec3 offset;
    CamVec4 quat;
    float rollAngle;
    uint32_t flags;
};

static_assert(sizeof(CamShakeTransform) == 36, "CamShakeTransform size");

struct CamCinematicCtrl {
    uint8_t pad0[8];
    uint8_t stateFlags;
    uint8_t pad9[51];
    CamVec3 targetPos;
};

static_assert(offsetof(CamCinematicCtrl, stateFlags) == 8, "stateFlags offset");
static_assert(offsetof(CamCinematicCtrl, targetPos) == 60, "targetPos offset");

struct CamFrame;

struct CamFrameVtable {
    double (*getFov)(CamFrame* self);
    CamVec3* (*getForward)(CamFrame* self, CamVec3* outForward);
};

struct CamFrame {
    CamFrameVtable* vtable;
    uint8_t pad8[8];
    CamVec3 position;
    CamMat3 basis;
    uint8_t pad64[88];
    CamGuid128 shakeOwnerGuid;
    uint32_t flags;
    uint32_t pad172;
    CamGuid128 lookTargetGuid;
    uint32_t pad192;
    int32_t yawLockCount;
    int32_t pitchLockCount;
    uint32_t cameraMode;
    uint8_t pad208[108];
    float yaw;
    float pitch;
    float roll;
    float yawOffset;
    float pitchOffset;
    uint8_t pad336[28];
    CamShakeTransform shake;
    uint8_t pad400[12];
    CamVec3 headFollowOffset;
    float headFollowDeadzone;
    uint8_t unitFadeAlpha;
    uint8_t pad429[3];
    uint32_t smoothActive;
    uint8_t pad436[96];
    CamVec3 lastTargetPos;
    CamVec3 smoothedTargetPos;
    uint32_t lastUpdateTick;
    float targetFacing;
    uint8_t pad564[8];
    float targetDistance;
    float currentDistance;
    uint32_t distVelocityLo;
    uint32_t distVelocityHi;
    uint32_t distResetState;
    uint8_t pad592[32];
    uint8_t heightDamper[24];
    float pivotHeightOffset;
    uint8_t pad652[8];
    float pitchClampMin;
    float pitchClampMax;
    uint8_t pad668[8];
    float targetPitchOffset;
    float pendingPitchDelta;
    uint32_t pitchSpringLo;
    uint32_t pitchSpringHi;
    float storedPitchOffset;
    uint8_t pad696[28];
    uint32_t fadeStartMs;
    float fadeDurationSec;
    uint8_t pad732[36];
    uint32_t wasMountedOrVehicle;
    uint8_t pad772[20];
    uint32_t yawBlendStartMs;
    uint32_t yawBlendEndMs;
    float yawBlendFrom;
    float yawBlendTo;
    float yawBlendCurrent;
    uint32_t pitchBlendStartMs;
    uint32_t pitchBlendEndMs;
    float pitchBlendFrom;
    float pitchBlendTo;
    float pitchBlendCurrent;
    uint8_t pad832[104];
    CamCinematicCtrl* cinematicCtrl;
    uint8_t pad944[16];
    float basePivotHeight;
};

static_assert(offsetof(CamFrame, position) == 16, "position offset");
static_assert(offsetof(CamFrame, basis) == 28, "basis offset");
static_assert(offsetof(CamFrame, shakeOwnerGuid) == 152, "shakeOwnerGuid offset");
static_assert(offsetof(CamFrame, flags) == 168, "flags offset");
static_assert(offsetof(CamFrame, lookTargetGuid) == 176, "lookTargetGuid offset");
static_assert(offsetof(CamFrame, yawLockCount) == 196, "yawLockCount offset");
static_assert(offsetof(CamFrame, cameraMode) == 204, "cameraMode offset");
static_assert(offsetof(CamFrame, yaw) == 316, "yaw offset");
static_assert(offsetof(CamFrame, shake) == 364, "shake offset");
static_assert(offsetof(CamFrame, headFollowOffset) == 412, "headFollowOffset offset");
static_assert(offsetof(CamFrame, unitFadeAlpha) == 428, "unitFadeAlpha offset");
static_assert(offsetof(CamFrame, lastTargetPos) == 532, "lastTargetPos offset");
static_assert(offsetof(CamFrame, targetDistance) == 572, "targetDistance offset");
static_assert(offsetof(CamFrame, pivotHeightOffset) == 648, "pivotHeightOffset offset");
static_assert(offsetof(CamFrame, targetPitchOffset) == 676, "targetPitchOffset offset");
static_assert(offsetof(CamFrame, pendingPitchDelta) == 680, "pendingPitchDelta offset");
static_assert(offsetof(CamFrame, fadeStartMs) == 724, "fadeStartMs offset");
static_assert(offsetof(CamFrame, wasMountedOrVehicle) == 768, "wasMountedOrVehicle offset");
static_assert(offsetof(CamFrame, yawBlendStartMs) == 792, "yawBlendStartMs offset");
static_assert(offsetof(CamFrame, pitchBlendStartMs) == 812, "pitchBlendStartMs offset");
static_assert(offsetof(CamFrame, cinematicCtrl) == 936, "cinematicCtrl offset");
static_assert(offsetof(CamFrame, basePivotHeight) == 960, "basePivotHeight offset");

struct CamTargetVtable {
    uint8_t pad0[8];
    void (*getPosition)(void* movementObj, CamVec3* outPos);
    uint8_t pad16[16];
    void (*getCameraAnchor)(void* movementObj, CamVec3* outPos);
};

struct CamTargetProxy {
    uint8_t pad0[8];
    CamGuid128 ownerGuid;
    uint8_t pad24[24];
    CamTargetVtable** movementCtrl;
};

static_assert(offsetof(CamTargetProxy, ownerGuid) == 8, "ownerGuid offset");
static_assert(offsetof(CamTargetProxy, movementCtrl) == 48, "movementCtrl offset");

struct CamUnitMoveState {
    uint8_t pad0[88];
    uint32_t moveFlags;
    uint8_t pad92[124];
    void* transportObj;
};

static_assert(offsetof(CamUnitMoveState, moveFlags) == 88, "moveFlags offset");
static_assert(offsetof(CamUnitMoveState, transportObj) == 216, "transportObj offset");

struct CamUnitFields {
    uint8_t pad0[356];
    uint32_t unitFlags2;
};

static_assert(offsetof(CamUnitFields, unitFlags2) == 356, "unitFlags2 offset");

struct CamUnitExtraState {
    uint8_t pad0[48];
    uint32_t specialFlags;
};

static_assert(offsetof(CamUnitExtraState, specialFlags) == 48, "specialFlags offset");

struct CamUnitObj;

struct CamUnitVtable {
    uint8_t pad0[528];
    const CamGuid128* (*getParentVehicleGuid)(CamUnitObj* self);
    uint8_t pad536[224];
    void* (*getVisualModel)(CamUnitObj* self);
    uint8_t pad768[232];
    void (*updateCameraRadius)(CamUnitObj* self);
};

struct CamUnitObj {
    CamUnitVtable* vtable;
    CamTargetProxy* targetProxy;
    CamGuid128* guidPtr;
    uint8_t pad24[8];
    uint8_t objectTypeId;
    uint8_t pad33[359];
    CamUnitFields* unitFields;
    uint8_t pad400[8];
    CamUnitMoveState* moveState;
    uint8_t pad416[5192];
    CamGuid128 vehicleGuid;
    uint8_t pad5624[244];
    float collisionRadius;
    uint8_t pad5872[53536];
    void* vehicleSeatData;
    uint8_t pad59416[392];
    CamUnitExtraState* extraState;
};

static_assert(offsetof(CamUnitObj, targetProxy) == 8, "targetProxy offset");
static_assert(offsetof(CamUnitObj, objectTypeId) == 32, "objectTypeId offset");
static_assert(offsetof(CamUnitObj, unitFields) == 392, "unitFields offset");
static_assert(offsetof(CamUnitObj, moveState) == 408, "moveState offset");
static_assert(offsetof(CamUnitObj, vehicleGuid) == 5608, "vehicleGuid offset");
static_assert(offsetof(CamUnitObj, collisionRadius) == 5868, "collisionRadius offset");
static_assert(offsetof(CamUnitObj, vehicleSeatData) == 59408, "vehicleSeatData offset");
static_assert(offsetof(CamUnitObj, extraState) == 59808, "extraState offset");

uint32_t CameraUpdateFrame(CamFrame* camera, CamTargetProxy* targetProxy);

} // namespace wow
