#include "wow/unit.h"

namespace {

struct VehicleRootVtable {
    uint8_t pad00[0x210];
    const uint64_t* (*getPosition)(void* self);
};

struct VehicleRoot {
    VehicleRootVtable* vtable;
    uint8_t pad08[0x08];
    const uint64_t* rootGuid;
};

struct VehicleLinkObj {
    VehicleRoot* root;
    uint8_t pad08[0xA0];
    uint32_t state;
    uint8_t padAC[0x0C];
    uint64_t targetGuidLo;
    uint64_t targetGuidHi;
    uint8_t padC8[0x10];
    uint8_t fallbackPos[16];
    uint8_t padE8[0xE738];
    VehicleLinkObj* parent;
};

} // namespace

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1413BE170
extern "C" int32_t sub_1413BE170(void* obj);
// 0x1402AB880
extern "C" const void* sub_1402AB880();

// 0x141431c50 (192B) - unit_get_vehicle_position
extern "C" const void* sub_141431C50(void* rawObj) {
    auto* obj = static_cast<VehicleLinkObj*>(rawObj);
    for (;;) {
        VehicleRoot* root = obj->root;
        if (root->rootGuid[0] == obj->targetGuidLo && root->rootGuid[1] == obj->targetGuidHi) {
            const uint64_t* pos = root->vtable->getPosition(root);
            if ((pos[1] >> 58) != 0 && obj->state == 5u) {
                return obj->root->vtable->getPosition(obj->root);
            }
            return obj->fallbackPos;
        }
        auto* nextObj = static_cast<VehicleLinkObj*>(sub_141484770(
            &obj->targetGuidLo, 8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp",
            0x3D8u));
        if (nextObj == nullptr) {
            return sub_1402AB880();
        }
        if (sub_1413BE170(nextObj) == 0) {
            return nextObj->root->vtable->getPosition(nextObj);
        }
        obj = nextObj->parent;
    }
}
