#include "wow/camera.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WowGuid128 {
    u64 lo;
    u64 hi;
};

struct VehicleCameraObj {
    void* owner;
    u32 flags;
    i32 pitchMode;
    i32 yawMode;
    u8 pad14[0x28];
    double basePosXY;
    float basePosZ;
    u8 pad48[0x70];
    WowGuid128 targetGuid;
    u8 padC8[0xD8];
    WowGuid128 secondaryGuid;
};

struct UnitVehicleLink {
    u8 pad00[0xE820];
    void* vehicleParent;
};

static constexpr const char* kVehicleCamFile =
    "Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp";

} // namespace

extern "C" {

// 0x141485370
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line);
// 0x1413BED50
extern i32 minimap_is_tracked_1413bed50(void* entity);
// 0x1412696F0
extern std::uint8_t* w91b_active_player_141268af0();
// 0x141BA16D0
extern std::uint8_t* w97k_wf_cur_141ba0ad0();

// 0x1413BE600
extern void* unit_vehicle_acquire_1413be600(void* unit);
// 0x1413BE6B0
extern void unit_vehicle_release_1413be6b0(void* unit);
// 0x141434100
extern i32 veh_cam_check_target_141434100(VehicleCameraObj* cam, void* vehicle);
// 0x1413BE930
extern const WowGuid128* unit_get_vehicle_guid_1413be930(void* unit, WowGuid128* outGuid);
// 0x1413BE840
extern void* unit_get_owner_1413be840(void* unit);
// 0x1413C05A0
extern void unit_apply_cam_input_1413c05a0(void* owner, i32 pitch, i32 yaw, i32 mode, i32 combined);
// 0x1419605D0
extern void ui_event_clear_cam_1419605d0(void* uiMgr);
// 0x1413BF170
extern void unit_clear_cam_flag_1413bf170(void* unit);

// REAL_VA: 0x141432CA6 (128B) - Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp
void veh_cam_update_target_vehicle_141432ca6(VehicleCameraObj* cam, const WowGuid128* guid) {
    WowGuid128 localGuid = *guid;
    u8* raw = w90_taxi_lookup_141484770(&localGuid, 8, kVehicleCamFile, 0x3F0);
    if (raw != nullptr && minimap_is_tracked_1413bed50(raw) != 0) {
        auto* link = reinterpret_cast<UnitVehicleLink*>(raw);
        void* vehicle = link->vehicleParent;
        i32 acquired = 0;
        if (vehicle == nullptr) {
            vehicle = unit_vehicle_acquire_1413be600(raw);
            acquired = 1;
        }
        if (veh_cam_check_target_141434100(cam, vehicle) == 0) {
            return;
        }
        if (acquired != 0) {
            unit_vehicle_release_1413be6b0(raw);
        }
    }
    cam->targetGuid.lo = 0;
    cam->targetGuid.hi = 0;
}

// REAL_VA: 0x14143406C (118B) - Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp
void veh_cam_sync_input_state_14143406c(VehicleCameraObj* cam, const void* msg, i32 pitchDelta, i32 mode) {
    (void)msg;
    std::uint8_t* target = w91b_active_player_141268af0();
    if (target == nullptr) {
        return;
    }
    WowGuid128 vehGuid{};
    const WowGuid128* resGuid = unit_get_vehicle_guid_1413be930(target, &vehGuid);
    u8* vehUnit = w90_taxi_lookup_141484770(resGuid, 8, kVehicleCamFile, 0x3C4);
    if (vehUnit != nullptr && target != cam->owner && unit_get_owner_1413be840(vehUnit) == cam->owner) {
        return;
    }
    unit_apply_cam_input_1413c05a0(cam->owner, cam->pitchMode, cam->yawMode, mode, mode + pitchDelta);
    cam->flags |= 8u;
}

// REAL_VA: 0x141432D47 (85B) - Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp
void veh_cam_reset_active_141432d47(VehicleCameraObj* cam, const WowGuid128* guid) {
    std::uint8_t* uiMgr = w97k_wf_cur_141ba0ad0();
    if (uiMgr != nullptr) {
        ui_event_clear_cam_1419605d0(uiMgr);
    }
    if ((guid->hi >> 58) != 0) {
        u8* unit = w90_taxi_lookup_141484770(guid, 8, kVehicleCamFile, 0x465);
        if (unit != nullptr) {
            unit_clear_cam_flag_1413bf170(unit);
        }
    }
    cam->flags &= ~0x80u;
}

// REAL_VA: 0x141431940 (83B) - Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp
void* veh_cam_begin_transition_141431940(VehicleCameraObj* cam) {
    cam->flags |= 0x40u;
    cam->basePosXY = *reinterpret_cast<const double*>(reinterpret_cast<const u8*>(cam) + 0x30);
    cam->basePosZ = *reinterpret_cast<const float*>(reinterpret_cast<const u8*>(cam) + 0x38);
    return w90_taxi_lookup_141484770(&cam->targetGuid, 8, kVehicleCamFile, 0x117);
}

} // extern "C"
