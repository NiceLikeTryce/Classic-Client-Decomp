#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace camera_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp (14 funcs)
//   - Engine/Source/Services/Camera.cpp (1 funcs)
//   - Engine/Source/Services/StreamingCamera.cpp (1 funcs)

// Real class/struct declarations recovered for 'camera' (10 total):
struct CCameraModeEntry;
struct CCameraTrack;
struct CCameraTrackNode;
struct CCameraTransition;
struct A6AXHPEBVCameraModeRec_C;
struct A6AXHPEBVCinematicCameraRec_C;
struct A6AXHPEBVCinematicSequencesRec_C;
struct A6AXHPEBVUiCameraRec_C;
struct A6AXHPEBVUiCameraTypeRec_C;
struct DeferredCameraAction;

class CameraModule {
public:
    virtual ~CameraModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 10;
    static constexpr u32 kMappedSourceFiles = 3;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_VehicleCamera_C() noexcept;
    virtual void unit_Camera() noexcept;
    virtual void unit_StreamingCamera() noexcept;
};

} // namespace camera_bp
} // namespace wow
