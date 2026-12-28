#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace unit_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Object/ObjectClient/Unit_C.cpp (242 funcs)
//   - Classic/Source/Object/ObjectClient/UnitDisplay.cpp (24 funcs)
//   - Classic/Source/Object/ObjectClient/Movement_C.cpp (17 funcs)
//   - Classic/Source/Object/ObjectClient/UnitVehicle_C.cpp (17 funcs)
//   - Classic/Source/Object/ObjectClient/UnitAnim_C.cpp (7 funcs)
//   - Classic/Source/Object/ObjectClient/UnitMissileTrajectory_C.cpp (6 funcs)
//   - WoW/Source/Movement/Passenger.cpp (6 funcs)
//   - WoW/Source/Movement/Client/Movement.cpp (5 funcs)
//   - Classic/Source/Object/ObjectClient/CreatureModel.cpp (3 funcs)
//   - WoW/Source/Movement/MovementShared.cpp (3 funcs)
//   - Classic/Source/Game/GameClient/CommunityNameCache.h (2 funcs)
//   - Classic/Source/Object/ObjectClient/UnitDisplayInterface.cpp (2 funcs)
//   - Classic/Source/Object/ObjectClient/UnitSteering.cpp (2 funcs)
//   - WoW/Source/DB/DBClient/DBCacheCommunityName.cpp (2 funcs)
//   - WoW/Source/Movement/Client/Collide.cpp (2 funcs)
//   - Classic/Source/Game/GameClient/CommunityNameCache.cpp (1 funcs)
//   - Classic/Source/Object/ObjectClient/AreaTriggerMovement_C.cpp (1 funcs)
//   - Classic/Source/Object/ObjectClient/UnitClutter.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1427c0a18 (15 slots, 3 named)
//   - vtable 0x1427c1d48 (15 slots, 1 named)

// Real class/struct declarations recovered for 'unit' (38 total):
struct CActorUnit;
struct CGUnitPositionFrame;
struct CGUnit_C;
struct CBUCommunityKey;
struct CBW4UnitTokenType;
struct CScriptUnitDisplay;
struct CUnitDisplay;
struct CUnitDisplayTransition_Base;
struct AddUnitParams;
struct CalendarCommunityInviteInfo;
struct CollideMovementAreaTriggerResult;
struct CommunityNameCachedData;
struct CreatureStats_C;
struct CreatureXDisplay;
struct DataCacheCommunityKeyTraits;
struct ENCOUNTER_UNIT;
struct JamCliMovementForce;
struct JamClientTapperUnit;
struct JamCreatureXDisplay;
struct MovementForce;
struct NPCText;
struct NearestUnitData;
struct UnitCallbacks;
struct UnitDisplayCallbacks;
struct UnitDisplayExcludedCloneAttachment;
struct UnitEvents;
struct UnitImpactInfo;
struct UnitLevelEvent;
struct UnitModelChangedEvent;
struct UnitPortrait;
struct UnitPortraitUpdateEvent;
struct UnitPowerBarTimerUpdateEvent;
struct UnitScalingInfoUpdateEvent;
struct UnitSteeringData;
struct UnitTargetDebugInfo;
struct UnitTargetableChangedEvent;
struct UnitTransitionDissolveData;
struct UnitWheelData;

class UnitModule {
public:
    virtual ~UnitModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 38;
    static constexpr u32 kMappedSourceFiles = 18;
    static constexpr u32 kMappedVtables = 2;
    virtual void unit_Unit_C() noexcept;
    virtual void unit_UnitDisplay() noexcept;
    virtual void unit_Movement_C() noexcept;
    virtual void unit_UnitVehicle_C() noexcept;
    virtual void unit_UnitAnim_C() noexcept;
    virtual void unit_UnitMissileTrajectory_C() noexcept;
    virtual void unit_Passenger() noexcept;
    virtual void unit_Movement() noexcept;
    virtual void unit_CreatureModel() noexcept;
    virtual void unit_MovementShared() noexcept;
    virtual void unit_CommunityNameCache() noexcept;
    virtual void unit_UnitDisplayInterface() noexcept;
};

} // namespace unit_bp
} // namespace wow
