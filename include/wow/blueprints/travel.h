#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace travel_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Object/Taxi.cpp (7 funcs)
//   - Classic/Source/Object/ObjectClient/Taxi_C.cpp (3 funcs)

// Real class/struct declarations recovered for 'travel' (10 total):
struct CPortalVerts;
struct CPortalView;
struct CUnloadedPortal;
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
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 10;
    static constexpr u32 kMappedSourceFiles = 2;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_Taxi() noexcept;
    virtual void unit_Taxi_C() noexcept;
};

} // namespace travel_bp
} // namespace wow
