#include "wow/camera.h"

#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CamVec3 {
    float x;
    float y;
    float z;
};

struct CamGuid {
    u64 low;
    u64 high;
};

struct VehicleCamState {
    u8 pad00[0x08];
    u32 flags;
    u8 pad0C[0x04];
    u32 vehicleId;
    u8 pad14[0x04];
    CamVec3 prevPos;
    CamVec3 relPos;
    CamVec3 worldPos;
    u8 pad3C[0x14];
    CamVec3 lastRelPos;
    CamVec3 offsetVec;
    u8 pad68[0x18];
    float distCur;
    float distTarget;
    float distActive;
    float distMin;
    float distBlend;
    float distVel;
    float distMax;
    u8 pad9C[0x04];
    u32 defaultDurMs;
    u8 padA4[0x04];
    u32 mode;
    u32 lastTimeMs;
    u8 padB0[0x18];
    CamGuid hostGuid;
};

struct VehicleHostObj {
    u8 pad00[0xE820];
    VehicleCamState* parentCam;
};

} // namespace

extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);                         // 0x1408644B0
extern void w97ak_veh_flags_1412b05a0(const void* rec);                                                       // 0x1412B11A0
extern float VehicleCamGetSeatPitchLimit(const void* rec);                                                    // 0x141430B20
extern void w97ap_vc_rel_141431580(void* pos, void* o);                                                       // 0x141432180
extern void w97ap_vc_upd_141431720(void* slot, void* o);                                                      // 0x141432320
extern void* w97ap_vc_guid_141431c50(void* cam);                                                              // 0x141432850
extern void w97ap_vc_step_1414333f0(void* cam, std::uint32_t now, std::uint32_t dur);                         // 0x141433FF0
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370

static u8 gVehicleRecTable[8] = {0};
static constexpr float kVehicleCamPitchThreshold = 0.0f;

// 0x141431210 (532B) - Reset and re-anchor vehicle camera state against its active mount/host
void VehicleCameraResetState(
    VehicleCamState* cam,
    u32 nowMs,
    i32 modeOverride,
    u32 isActiveFlag,
    u32 typeMask,
    float defaultYaw) {
    u32 stepDur = cam->defaultDurMs;
    if (isActiveFlag == 0 && modeOverride == 3 && (cam->flags & static_cast<u8>(typeMask)) == 0) {
        stepDur = 0;
    }

    w97ap_vc_step_1414333f0(cam, nowMs, stepDur);

    cam->prevPos = cam->worldPos;
    cam->relPos = cam->worldPos;
    cam->distCur = cam->distTarget;
    cam->distMin = cam->distTarget;
    cam->distMax = cam->distTarget;
    cam->lastTimeMs = nowMs;

    CamGuid hostQuery{};
    auto* host = reinterpret_cast<VehicleHostObj*>(
        w90_taxi_lookup_141484770(&hostQuery, typeMask, "VehicleCamera_C.cpp", 0x223));
    if (host != nullptr &&
        cam->hostGuid.low == hostQuery.low &&
        cam->hostGuid.high == hostQuery.high &&
        host->parentCam != nullptr) {
        cam->relPos.x -= host->parentCam->worldPos.x;
        cam->relPos.y -= host->parentCam->worldPos.y;
        cam->relPos.z -= host->parentCam->worldPos.z;
    } else {
        w97ap_vc_rel_141431580(&cam->relPos, host);
    }

    cam->distActive = cam->distTarget;
    const auto* srcGuid = reinterpret_cast<const CamGuid*>(w97ap_vc_guid_141431c50(cam));
    CamGuid targetGuid = *srcGuid;
    auto* targetObj = w90_taxi_lookup_141484770(&targetGuid, typeMask, "VehicleCamera_C.cpp", 0x22C);
    w97ap_vc_upd_141431720(&cam->distActive, targetObj);

    cam->lastRelPos = cam->relPos;
    cam->offsetVec.x = 0.0f;
    cam->offsetVec.y = defaultYaw;
    cam->offsetVec.z = 0.0f;
    cam->distBlend = cam->distTarget;
    cam->distVel = 0.0f;

    const u32 shiftedMode = cam->mode - 1u;
    const bool isVehMode = shiftedMode <= 3u;
    char unusedOut = 0;
    auto* rec = reinterpret_cast<u8*>(w90_spell_get_record_1408644b0(gVehicleRecTable, cam->vehicleId, 0, &unusedOut));
    cam->flags &= ~2u;

    u32 keepFlag = 0;
    if (isVehMode && rec != nullptr) {
        w97ak_veh_flags_1412b05a0(rec + 0x18);
        keepFlag = typeMask;
    }

    u32 flags = (keepFlag != 0) ? (cam->flags | 0x10u) : (cam->flags & ~0x10u);
    if ((flags & 2u) != 0 && (cam->mode - 1u) <= 2u) {
        flags |= 4u;
    }
    cam->flags = flags | 0x20u;
}

// 0x141432950 (248B) - Walk vehicle camera chain and test whether any mounted vehicle locks the camera
bool VehicleCameraHasLockedAncestor(VehicleCamState* cam) {
    char unusedOut = 0;
    while (cam != nullptr) {
        const u32 mode = cam->mode;
        const bool isSeatMode = (mode - 1u) <= 3u;
        auto* rec = reinterpret_cast<u8*>(
            w90_spell_get_record_1408644b0(gVehicleRecTable, cam->vehicleId, 0, &unusedOut));
        if (rec != nullptr) {
            const void* info = rec + 0x18;
            if (isSeatMode) {
                if (VehicleCamGetSeatPitchLimit(info) > kVehicleCamPitchThreshold) {
                    return true;
                }
                if ((mode - 3u) <= 1u) {
                    w97ak_veh_flags_1412b05a0(info);
                }
            } else {
                w97ak_veh_flags_1412b05a0(info);
            }
        }

        auto* host = reinterpret_cast<VehicleHostObj*>(
            w90_taxi_lookup_141484770(&cam->hostGuid, 8u, "VehicleCamera_C.cpp", 0x164));
        cam = (host != nullptr) ? host->parentCam : nullptr;
    }
    return false;
}
