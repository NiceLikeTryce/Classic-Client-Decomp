// Clean Tier 2 world reconstruction: Vehicle passenger height offset propagation.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct VehMountVtbl {
    u8 pad00[0x58];
    float (*getModelScale)(void* self);
};

struct VehMountModel {
    const VehMountVtbl* vtable;
};

struct VehSeatBounds {
    u8 pad00[0x0C];
    float height;
};

struct VehUnitVtbl {
    u8 pad00[0x210];
    const void* (*getParentVehicleGuid)(void* self);
    u8 pad218[0xE0];
    void* (*getSceneNode)(void* self);
};

struct VehManager;

struct VehUnitEntity {
    const VehUnitVtbl* vtable;   // +0x00
    VehMountModel* mountModel;   // +0x08
    u8 pad10[0xE800];
    VehManager* vehicleMgr;      // +0xE810
};
static_assert(offsetof(VehUnitEntity, mountModel) == 0x08, "mountModel");
static_assert(offsetof(VehUnitEntity, vehicleMgr) == 0xE810, "vehicleMgr");

struct VehManager {
    VehUnitEntity* ownerUnit;    // +0x00
    u8 pad08[0x90];
    float passengerHeight;       // +0x98
    u8 pad9C[0x264];
    i32 passengerLinkOffset;     // +0x300
    u8 pad304[0x0C];
    u64 passengerListHead;       // +0x310
};
static_assert(offsetof(VehManager, passengerHeight) == 0x98, "passengerHeight");
static_assert(offsetof(VehManager, passengerLinkOffset) == 0x300, "passengerLinkOffset");
static_assert(offsetof(VehManager, passengerListHead) == 0x310, "passengerListHead");

extern const float g_vehHeightScale;   // 0x1425EA2C0
extern const char g_vehHeightFileTag[];// 0x1427D20C0

extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern "C" u8 w96e_pos_obj_ok_141a574e0(void* sceneNode);                                                                        // 0x141A574E0
extern "C" void w97an_so_pos_141a56190(float*, void*); // 0x141A56D90
extern "C" u8 VehUnitHasParentVehicle(VehUnitEntity* unit);                                                                  // 0x1413BECC0

// 0x1413C4580 (393B)
void VehicleUpdatePassengerHeight(VehManager* mgr) {
    while (mgr != nullptr) {
        float prevHeight = mgr->passengerHeight;
        mgr->passengerHeight = 0.0f;

        u64 rawNode = mgr->passengerListHead;
        u64 cur = ((rawNode & 1ull) != 0 || rawNode == 0) ? 0 : rawNode;
        while ((cur & 1ull) == 0 && cur != 0) {
            auto* nodeBytes = reinterpret_cast<u8*>(cur);
            u64 next = *reinterpret_cast<const u64*>(nodeBytes + mgr->passengerLinkOffset + 8);
            const void* guid = nodeBytes + 0x38;
            auto* unit = reinterpret_cast<VehUnitEntity*>(
                w90_taxi_lookup_141484770(guid, 8, g_vehHeightFileTag, 0xF1));
            void* sceneNode = unit->vtable->getSceneNode(unit);
            if (sceneNode != nullptr && w96e_pos_obj_ok_141a574e0(sceneNode) != 0) {
                VehSeatBounds bounds{};
                w97an_so_pos_141a56190(reinterpret_cast<float*>(&bounds), sceneNode);
                float h = unit->mountModel->vtable->getModelScale(unit->mountModel) * bounds.height;
                if (unit->vehicleMgr != nullptr) {
                    h += unit->vehicleMgr->passengerHeight * g_vehHeightScale;
                }
                if (h > mgr->passengerHeight) {
                    mgr->passengerHeight = h;
                }
            }
            cur = next;
        }

        if (prevHeight == mgr->passengerHeight || VehUnitHasParentVehicle(mgr->ownerUnit) == 0) {
            break;
        }

        const void* parentGuid = mgr->ownerUnit->vtable->getParentVehicleGuid(mgr->ownerUnit);
        auto* parent = reinterpret_cast<VehUnitEntity*>(
            w90_taxi_lookup_141484770(parentGuid, 8, g_vehHeightFileTag, 0x102));
        if (parent == nullptr) {
            break;
        }
        mgr = parent->vehicleMgr;
    }
}
