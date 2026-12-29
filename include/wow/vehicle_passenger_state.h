#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct VehPassGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(VehPassGuid) == 16, "VehPassGuid size mismatch");

struct VehPassVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(VehPassVec3) == 12, "VehPassVec3 size mismatch");

struct VehPassUnitVtable {
    void* slots0[51];
    void (*NotifySeatChanged)(void* self, uint64_t flags);                  // +0x198 (408)
    void* slots1[4];
    int32_t (*GetWorldPosition)(void* self, VehPassGuid* outPos);           // +0x1C0 (448)
    void* slot1C8;
    void (*GetWorldOrientation)(void* self);                                // +0x1D0 (464)
    void* slots2[7];
    const VehPassGuid* (*GetDefaultAnchorGuid)(void* self);                 // +0x210 (528)
    void* slots3[28];
    void* (*GetMovementController)(void* self);                             // +0x2F8 (760)
    void* (*GetAnimController)(void* self);                                 // +0x300 (768)
};
static_assert(offsetof(VehPassUnitVtable, NotifySeatChanged) == 408, "NotifySeatChanged offset mismatch");
static_assert(offsetof(VehPassUnitVtable, GetWorldPosition) == 448, "GetWorldPosition offset mismatch");
static_assert(offsetof(VehPassUnitVtable, GetWorldOrientation) == 464, "GetWorldOrientation offset mismatch");
static_assert(offsetof(VehPassUnitVtable, GetDefaultAnchorGuid) == 528, "GetDefaultAnchorGuid offset mismatch");
static_assert(offsetof(VehPassUnitVtable, GetMovementController) == 760, "GetMovementController offset mismatch");
static_assert(offsetof(VehPassUnitVtable, GetAnimController) == 768, "GetAnimController offset mismatch");

struct VehPassUnitSubObjVtable {
    void* slots[11];
    void (*SyncPhysicsState)(void* self);                                   // +0x58 (88)
};

struct VehPassUnitSubObj {
    VehPassUnitSubObjVtable* vtable;
    uint8_t pad08[432];
    void* animPrimary;              // +0x1B8 (440)
    uint8_t pad1C0[24];
    void* animSecondary;            // +0x1D8 (472)
};
static_assert(offsetof(VehPassUnitSubObj, animPrimary) == 440, "animPrimary offset mismatch");
static_assert(offsetof(VehPassUnitSubObj, animSecondary) == 472, "animSecondary offset mismatch");

struct VehPassUnitDescriptors {
    uint8_t pad00[192];
    int64_t health;                 // +0xC0 (192)
    uint8_t padC8[156];
    uint32_t unitFlags2;            // +0x164 (356)
};
static_assert(offsetof(VehPassUnitDescriptors, health) == 192, "health offset mismatch");
static_assert(offsetof(VehPassUnitDescriptors, unitFlags2) == 356, "unitFlags2 offset mismatch");

struct VehPassUnit {
    VehPassUnitVtable* vtable;      // +0x000
    VehPassUnitSubObj* subObj;      // +0x008
    const VehPassGuid* guidPtr;     // +0x010
    uint8_t pad018[8];
    uint8_t objectType;             // +0x020 (32)
    uint8_t pad021[299];
    uint32_t movementFlags;         // +0x14C (332)
    uint8_t pad150[56];
    VehPassUnitDescriptors* desc;   // +0x188 (392)
    uint8_t pad190[8];
    const uint8_t* extraDesc;       // +0x198 (408)
    uint8_t pad1A0[5184];
    uint8_t transformState[1220];   // +0x15E0 (5600)
    float savedPitchField;          // +0x1AA4 (6820)
    uint8_t pad1AA8[52584];
    void* vehicleComponent;         // +0xE810 (59408 = 7426 * 8)
};
static_assert(offsetof(VehPassUnit, objectType) == 32, "objectType offset mismatch");
static_assert(offsetof(VehPassUnit, movementFlags) == 332, "movementFlags offset mismatch");
static_assert(offsetof(VehPassUnit, desc) == 392, "desc offset mismatch");
static_assert(offsetof(VehPassUnit, savedPitchField) == 6820, "savedPitchField offset mismatch");
static_assert(offsetof(VehPassUnit, vehicleComponent) == 59408, "vehicleComponent offset mismatch");

struct VehPassStateObj {
    uint8_t pad00[16];
    VehPassUnit* passenger;         // +0x10 (16)
    uint32_t flags;                 // +0x18 (24)
    uint32_t pad1C;
    int32_t transitionState;        // +0x20 (32)
    uint32_t pad24;
    VehPassGuid seatVehicleGuid;    // +0x28 (40)
    VehPassGuid animVehicleGuid;    // +0x38 (56)
    int8_t seatIndex;               // +0x48 (72)
    int8_t animSeatIndex;           // +0x49 (73)
    uint16_t pad4A;
    uint32_t transitionTimeMs;      // +0x4C (76)
    uint8_t pad50[8];
    VehPassGuid targetAnchorGuid;   // +0x58 (88)
    uint8_t pad68[40];
    uint32_t exitExpireTimeMs;      // +0x90 (144)
    uint32_t pad94;
    VehPassGuid exitVehicleGuid;    // +0x98 (152)
    VehPassGuid callbackVehicleGuid;// +0xA8 (168)
    uint32_t callbackSeatHandle;    // +0xB8 (184)
    int32_t callbackMode;           // +0xBC (188)
    VehPassVec3 savedPos;           // +0xC0 (192)
    uint32_t padCC[3];
    VehPassVec3 savedVel;           // +0xD8 (216)
    uint32_t padE4[3];
    float savedFacing;              // +0xF0 (240)
    float savedPitch;               // +0xF4 (244)
    float savedYaw;                 // +0xF8 (248)
    uint8_t padFC[28];
    void* animKitPrimary;           // +0x118 (280)
    void* animKitSecondary;         // +0x120 (288)
};
static_assert(offsetof(VehPassStateObj, passenger) == 16, "passenger offset mismatch");
static_assert(offsetof(VehPassStateObj, flags) == 24, "flags offset mismatch");
static_assert(offsetof(VehPassStateObj, transitionState) == 32, "transitionState offset mismatch");
static_assert(offsetof(VehPassStateObj, seatVehicleGuid) == 40, "seatVehicleGuid offset mismatch");
static_assert(offsetof(VehPassStateObj, animVehicleGuid) == 56, "animVehicleGuid offset mismatch");
static_assert(offsetof(VehPassStateObj, targetAnchorGuid) == 88, "targetAnchorGuid offset mismatch");
static_assert(offsetof(VehPassStateObj, exitExpireTimeMs) == 144, "exitExpireTimeMs offset mismatch");
static_assert(offsetof(VehPassStateObj, callbackVehicleGuid) == 168, "callbackVehicleGuid offset mismatch");
static_assert(offsetof(VehPassStateObj, savedPos) == 192, "savedPos offset mismatch");
static_assert(offsetof(VehPassStateObj, savedFacing) == 240, "savedFacing offset mismatch");
static_assert(offsetof(VehPassStateObj, animKitPrimary) == 280, "animKitPrimary offset mismatch");

struct VehPassCameraTarget {
    uint8_t pad00[152];
    VehPassGuid targetGuid;         // +0x98 (152)
};

struct VehPassEnv {
    const uint32_t* objectTypeFlagTable;
    void* playerEventRegistry;
    void* seatTransitionCallback;

    void (*ClearAttachedAnimFlags)(VehPassStateObj* self, uint64_t flag);
    void (*GetUnitTransformMatrix)(VehPassUnit* unit, float outMat[16]);
    float (*ExtractYawFromMatrix)(const float mat[16]);
    void (*GetUnitVelocity)(VehPassUnit* unit, VehPassVec3* outVel);
    float (*GetUnitFacing)(VehPassUnit* unit);

    uint32_t (*ReadSeatFlagsA)(const uint8_t* seatDb2Payload);
    uint32_t (*ReadSeatFlagsB)(const uint8_t* seatDb2Payload);
    uint32_t (*ReadSeatFlagsC)(const uint8_t* seatDb2Payload);
    uint32_t (*ReadSeatAnimId)(const uint8_t* seatDb2Payload);
    uint16_t (*ReadSeatCameraId)(const uint8_t* seatDb2Payload);
    float (*ReadSeatExitDuration)(const uint8_t* seatDb2Payload);
    uint16_t (*ReadSeatExitMode)(const uint8_t* seatDb2Payload);

    VehPassUnit* (*FindUnitByGuid)(const VehPassGuid* guid, uint64_t typeMask, const char* file, int64_t line);
    void (*SetVehicleSeatAnim)(void* vehComp, uint8_t seatIdx);
    void (*SetAnimFlag)(void* animCtrl, uint64_t a, uint64_t b);
    void (*LinkPassengerAnim)(void* passAnim, void* vehAnim, uint32_t flags);

    bool (*IsMovementAttached)(void* moveCtrl);
    bool (*HasMovementOverride)(void* moveCtrl);
    void (*ClearMovementOverride)(void* moveCtrl, uint8_t flag);
    void (*ReadTransformQuat)(void* transformState, void* outQuat);
    void (*SyncMovementTransform)(void* moveCtrl, int32_t posToken, int32_t a, int32_t b, void* quat, int32_t c);
    void (*SetMoveCollisionEnabled)(void* moveCtrl, uint8_t enabled);
    void (*SetMoveGravityDisabled)(void* moveCtrl, uint8_t disabled);
    void (*SetMoveSplineLock)(void* moveCtrl, uint8_t locked);

    void (*ReleaseAnimKit)(void* animKit, uint32_t mode, uint64_t zero);
    void (*RefreshUnitMountVisual)(VehPassUnit* unit);
    uint32_t (*PlayExitAnimKit)(VehPassUnit* unit, const uint8_t* seatRecord, uint32_t animId, uint32_t flags);

    void (*OnEnterSeat)(VehPassStateObj* self, const uint8_t* seatRecord, uint32_t immediate, uint8_t seatIdx);
    void (*OnExitSeat)(VehPassStateObj* self, uint32_t immediate, uint64_t zero);
    void* (*GetVehicleRoot)(VehPassUnit* unit);
    bool (*IsLocalPlayerUnit)(VehPassUnit* unit);
    void (*RefreshPlayerControls)(VehPassUnit* unit);
    void (*NotifyActionBarUpdate)();

    VehPassCameraTarget* (*GetActiveCamera)();
    void (*SetCameraTarget)(VehPassCameraTarget* cam, void* targetObj, uint64_t zero);
    void* (*GetCameraController)();
    void (*ApplyCameraPreset)(void* camCtrl, uint32_t presetId, const void* camDesc);
    void (*InitCameraDesc)(void* desc);

    void (*NotifyVehicleAttach)(VehPassStateObj* self, VehPassUnit* vehicleUnit);
    bool (*SeatHasEnterAnim)(const uint8_t* seatRecord);
    bool (*SeatHasSwitchAnim)(const uint8_t* seatRecord);
    bool (*SeatHasExitAnim)(const uint8_t* seatRecord, VehPassUnit* passenger);
    void* (*ResolveSeatOwnerVehicle)(void* vehComp, uint8_t isEntering, const uint8_t* seatRecord, VehPassUnit* passenger);
    bool (*StartSeatTransitionAnim)(void* ownerVeh, int32_t mode, uint8_t seatIdx, const uint8_t* seatRecord, uint32_t* outHandle);
    void (*RegisterSeatAnimCallback)(void* ownerVeh, const VehPassGuid* passGuid, uint32_t handle, void* cbFn);
    uint32_t (*GetCurrentTimeMs)();
    const uint8_t* (*FindSeatRecord)(VehPassUnit* vehicleUnit, uint8_t seatIdx);
    void (*CancelSeatAnimCallback)(void* vehComp, uint32_t handle, const VehPassGuid* passGuid);

    bool (*IsControlledByPlayer)(VehPassUnit* unit);
    void (*PushPlayerEvent)(void* registry, uint32_t timeMs, uint64_t a, uint64_t b);
    void (*UpdateVehicleSeats)(void* vehComp);
    int64_t (*FinalizeTransition)(VehPassStateObj* self, uint32_t timeMs, const uint8_t* seatRecord);
};

int64_t VehiclePassengerSetTransitionState(
    VehPassStateObj* self,
    int32_t newState,
    VehPassUnit* vehicleUnit,
    uint8_t seatIndex,
    const uint8_t* seatRecord,
    uint32_t timeMs,
    const VehPassGuid* overrideAnchorGuid,
    uint32_t animFlags,
    const VehPassEnv* env);

} // namespace wow
