// Classic/Source/Object/ObjectClient/Vehicle_C.cpp
// Rebuilt 1-to-1 from 0x1413C3CA0 (344B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

struct WowGuid128 {
    u64 lo;
    u64 hi;
};

struct VehicleWorldCtx {
    u8 pad00[0x98];
    WowGuid128 activeGuid; // +0x98
};

struct VehiclePassengerNode {
    u8 pad00[0x38];
    WowGuid128* ownerGuid; // +0x38
};

struct VehiclePassengerState {
    u8 pad00[0x300];
    i32 nextLinkOffset;         // +0x300
    u8 pad304[0x0C];
    VehiclePassengerNode* head; // +0x310
};

struct VehicleUnitEntry {
    u8 pad00[0xE818];
    void* vehicleData; // +0xE818
};

struct VehicleMoveSnapshot {
    u8 bytes[0x50];
};

static inline VehiclePassengerNode* vehicle_decode_node(VehiclePassengerNode* raw) {
    u64 addr = reinterpret_cast<u64>(raw);
    if ((addr & 1u) != 0u || raw == nullptr) {
        return nullptr;
    }
    return raw;
}

extern "C" std::uint8_t* w97k_wf_cur_141ba0ad0(); // 0x141BA16D0
extern "C" u32 w94k_stamp_1411cefd0(); // 0x1411CEFD0
extern "C" void vehicle_sync_active_guid_14195fdf0(VehicleWorldCtx* ctx, const WowGuid128* guid); // 0x14195FDF0
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void*, std::uint32_t, const char*, std::int32_t); // 0x141485370
extern "C" void vehicle_capture_move_14119ab80(VehicleMoveSnapshot* out, VehiclePassengerNode* node); // 0x14119AB80
extern "C" void vehicle_update_data_1413cd660(void* vehicleData); // 0x1413CD660
extern "C" bool vehicle_is_active_unit_1412d6770(VehicleUnitEntry* unit); // 0x1412D6770
extern "C" void vehicle_apply_time_1411a51a0(VehiclePassengerNode* node, u32 gameTimeMs); // 0x1411A51A0
extern "C" void vehicle_clear_time_1411a5170(VehiclePassengerNode* node); // 0x1411A5170
extern "C" void vehicle_apply_flags_14119dfb0(VehiclePassengerNode* node, const WowGuid128* zeroGuid, u8 mask, u8 forceFlag); // 0x14119DFB0
extern "C" void vehicle_process_movement_1412dbf40(VehicleUnitEntry* unit, u32 gameTimeMs, VehicleMoveSnapshot* snap); // 0x1412DBF40

// 0x1413C3CA0 (344B) — Vehicle_C passenger movement update loop
void vehicle_update_passengers_1413c3ca0(VehiclePassengerState* vehicle) {
    VehicleWorldCtx* worldCtx = reinterpret_cast<VehicleWorldCtx*>(w97k_wf_cur_141ba0ad0());
    u32 gameTimeMs = w94k_stamp_1411cefd0();
    VehiclePassengerNode* node = vehicle_decode_node(vehicle->head);

    while (node != nullptr) {
        VehiclePassengerNode* nextNode =
            *reinterpret_cast<VehiclePassengerNode**>(
                reinterpret_cast<u8*>(node) + static_cast<std::int64_t>(vehicle->nextLinkOffset) + 8);

        WowGuid128* ownerGuid = node->ownerGuid;
        if (ownerGuid->lo == worldCtx->activeGuid.lo && ownerGuid->hi == worldCtx->activeGuid.hi) {
            WowGuid128 emptyGuid{0, 0};
            vehicle_sync_active_guid_14195fdf0(worldCtx, &emptyGuid);
            ownerGuid = node->ownerGuid;
        }

        VehicleUnitEntry* unit = reinterpret_cast<VehicleUnitEntry*>(w90_taxi_lookup_141484770(
            ownerGuid, 8, "Classic/Source/Object/ObjectClient/Vehicle_C.cpp", 0x3FB));

        VehicleMoveSnapshot snapshot{};
        vehicle_capture_move_14119ab80(&snapshot, node);

        if (unit->vehicleData != nullptr) {
            vehicle_update_data_1413cd660(unit->vehicleData);
        }

        if (vehicle_is_active_unit_1412d6770(unit)) {
            vehicle_apply_time_1411a51a0(node, gameTimeMs);
        } else {
            vehicle_clear_time_1411a5170(node);
        }

        WowGuid128 emptyMaskGuid{0, 0};
        vehicle_apply_flags_14119dfb0(node, &emptyMaskGuid, 0xFF, 1);
        vehicle_process_movement_1412dbf40(unit, gameTimeMs, &snapshot);

        node = vehicle_decode_node(nextNode);
    }
}

} // namespace wow
