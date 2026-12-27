#include "wow/blueprints/camera.h"
#include "wow/stub.h"

namespace wow {
namespace camera_bp {

void CameraModule::initialize() noexcept {
    WOW_STUB("CameraModule::initialize");
}

void CameraModule::shutdown() noexcept {
    WOW_STUB("CameraModule::shutdown");
}

void CameraModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("CameraModule::tick");
}

const char* CameraModule::module_name() const noexcept {
    return "camera";
}

// Maps Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp (14 functions)
void CameraModule::unit_VehicleCamera_C() noexcept {
    WOW_STUB("CameraModule::unit_VehicleCamera_C");
}

// Maps Engine/Source/Services/Camera.cpp (1 functions)
void CameraModule::unit_Camera() noexcept {
    WOW_STUB("CameraModule::unit_Camera");
}

// Maps Engine/Source/Services/StreamingCamera.cpp (1 functions)
void CameraModule::unit_StreamingCamera() noexcept {
    WOW_STUB("CameraModule::unit_StreamingCamera");
}

} // namespace camera_bp
} // namespace wow
