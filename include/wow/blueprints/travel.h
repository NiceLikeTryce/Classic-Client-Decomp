#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace travel_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Object/Taxi.cpp (6 funcs)
//   - Classic/Source/Object/ObjectClient/Taxi_C.cpp (2 funcs)

// Real class/struct declarations recovered for 'travel' (21 total):
struct CPortalVerts;
struct CPortalView;
struct CUnloadedPortal;
struct A6AXHPEBVLoadingScreenTaxiSplinesRec_C;
struct A6AXHPEBVMountCapabilityRec_C;
struct A6AXHPEBVMountRec_C;
struct A6AXHPEBVMountTypeXCapabilityRec_C;
struct A6AXHPEBVMountXDisplayRec_C;
struct A6AXHPEBVTaxiNodesRec_C;
struct A6AXHPEBVTaxiPathNodeRec_C;
struct A6AXHPEBVTaxiPathRec_C;
struct A6AXHPEBVTransportAnimationRec_C;
struct A6AXHPEBVTransportPhysicsRec_C;
struct A6AXHPEBVTransportRotationRec_C;
struct JamClientAccountMount;
struct LOADINGSCREENTAXIPATHINFO;
struct MapTaxiNodeInfo;
struct PortalEffect;
struct TaxiNodeInfo;
struct TaxiWaypoint;
struct TransportTrackingInfo;

class TravelModule {
public:
    virtual ~TravelModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 21;
    static constexpr u32 kMappedSourceFiles = 2;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_Taxi() noexcept;
    virtual void unit_Taxi_C() noexcept;
};

} // namespace travel_bp
} // namespace wow
