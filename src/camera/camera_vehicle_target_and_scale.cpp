// Vehicle camera anchor resolution and recursive parent vehicle scale accumulation.
#include "wow/camera.h"

#include <cstdint>

extern "C" {
std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line);
std::int32_t obj_has_vehicle_parent_1413bed70(void* unit);
const void* cam_get_default_anchor_1402ac480();
}

namespace {

struct CameraUnitVtbl {
    void* pad00[0x1D0 / sizeof(void*)];
    float (*getBaseScale)(void* self);
    void* pad1D8[7];
    const void* (*getTransportGuid)(void* self);
};

extern "C" {
std::uint32_t g_objTypeFlags[64] = {};
}

} // namespace

// 0x141432850 (192B) - Walk vehicle chain to resolve the camera focus anchor transform
extern "C" const void* camera_vehicle_get_anchor_141432850(std::uint8_t* camera) {
    static const char* kCamSrc = "Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp";
    std::uint8_t* cur = camera;
    for (;;) {
        std::uint8_t* unit = *reinterpret_cast<std::uint8_t**>(cur);
        const std::uint64_t* targetGuid = reinterpret_cast<const std::uint64_t*>(cur + 0xB8);
        const std::uint64_t* unitGuid = *reinterpret_cast<const std::uint64_t**>(unit + 0x10);
        if (unitGuid[0] == targetGuid[0] && unitGuid[1] == targetGuid[1]) {
            CameraUnitVtbl* vtbl = *reinterpret_cast<CameraUnitVtbl**>(unit);
            const std::uint64_t* tGuid = static_cast<const std::uint64_t*>(vtbl->getTransportGuid(unit));
            if ((tGuid[1] >> 58) != 0 && *reinterpret_cast<std::uint32_t*>(cur + 0xA8) == 5) {
                std::uint8_t* owner = *reinterpret_cast<std::uint8_t**>(cur);
                CameraUnitVtbl* ownerVtbl = *reinterpret_cast<CameraUnitVtbl**>(owner);
                return ownerVtbl->getTransportGuid(owner);
            }
            return cur + 0xD8;
        }

        std::uint8_t* parent = w90_taxi_lookup_141484770(targetGuid, 8, kCamSrc, 0x3D8);
        if (parent == nullptr) {
            return cam_get_default_anchor_1402ac480();
        }
        if (obj_has_vehicle_parent_1413bed70(parent) == 0) {
            CameraUnitVtbl* parentVtbl = *reinterpret_cast<CameraUnitVtbl**>(parent);
            return parentVtbl->getTransportGuid(parent);
        }
        cur = *reinterpret_cast<std::uint8_t**>(parent + 0xE820);
    }
}

// 0x141432280 (159B) - Recursively sum height offset across mounted/vehicle parent objects
extern "C" std::int32_t camera_vehicle_sum_height_141432280(float* outHeight, std::uint8_t* obj) {
    if (obj == nullptr) {
        return 0;
    }

    static const char* kCamSrc = "Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp";
    const std::uint8_t typeIdx = obj[0x20];
    CameraUnitVtbl* vtbl = *reinterpret_cast<CameraUnitVtbl**>(obj);
    float addHeight = 0.0f;
    if (((g_objTypeFlags[typeIdx] >> 3) & 1u) != 0) {
        const void* transportGuid = vtbl->getTransportGuid(obj);
        std::uint8_t* parent = w90_taxi_lookup_141484770(transportGuid, 1, kCamSrc, 0x4E5);
        addHeight = *reinterpret_cast<float*>(obj + 0x1AA4);
        camera_vehicle_sum_height_141432280(&addHeight, parent);
    } else {
        addHeight = vtbl->getBaseScale(obj);
    }

    *outHeight += addHeight;
    return 1;
}
