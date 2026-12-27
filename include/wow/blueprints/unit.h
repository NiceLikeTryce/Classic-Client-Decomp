#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace unit_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Object/ObjectClient/Unit_C.cpp (190 funcs)
//   - Classic/Source/Object/ObjectClient/UnitDisplay.cpp (25 funcs)
//   - Classic/Source/Object/ObjectClient/UnitVehicle_C.cpp (16 funcs)
//   - Classic/Source/Object/ObjectClient/UnitAnim_C.cpp (7 funcs)
//   - Classic/Source/Object/ObjectClient/Movement_C.cpp (5 funcs)
//   - Classic/Source/Object/ObjectClient/UnitMissileTrajectory_C.cpp (5 funcs)
//   - WoW/Source/Movement/Passenger.cpp (4 funcs)
//   - Classic/Source/Object/ObjectClient/CreatureModel.cpp (3 funcs)
//   - WoW/Source/Movement/Client/Movement.cpp (3 funcs)
//   - Classic/Source/Game/GameClient/CommunityNameCache.h (2 funcs)
//   - Classic/Source/Object/ObjectClient/UnitClutter.cpp (2 funcs)
//   - Classic/Source/Object/ObjectClient/UnitDisplayInterface.cpp (2 funcs)
//   - Classic/Source/Object/ObjectClient/UnitSteering.cpp (2 funcs)
//   - WoW/Source/DB/DBClient/DBCacheCommunityName.cpp (2 funcs)
//   - WoW/Source/Movement/Client/Collide.cpp (2 funcs)
//   - WoW/Source/Movement/MovementShared.cpp (2 funcs)
//   - Classic/Source/Game/GameClient/CommunityNameCache.cpp (1 funcs)
//   - Classic/Source/Object/ObjectClient/AreaTriggerMovement_C.cpp (1 funcs)

// Real class/struct declarations recovered for 'unit' (65 total):
struct CActorUnit;
struct CGUnitPositionFrame;
struct CGUnit_C;
struct CBUCommunityKey;
struct CBW4UnitTokenType;
struct CScriptUnitDisplay;
struct CUnitDisplay;
struct CUnitDisplayTransition_Base;
struct A6AXHPEBVBattlePetNPCTeamMemberRec_C;
struct A6AXHPEBVCommunityIconRec_C;
struct A6AXHPEBVCreatureDifficultyRec_C;
struct A6AXHPEBVCreatureDispXUiCameraRec_C;
struct A6AXHPEBVCreatureDisplayInfoCondRec_C;
struct A6AXHPEBVCreatureDisplayInfoCondXChoiceRec_C;
struct A6AXHPEBVCreatureDisplayInfoEvtRec_C;
struct A6AXHPEBVCreatureDisplayInfoExtraRec_C;
struct A6AXHPEBVCreatureDisplayInfoGeosetDataRec_C;
struct A6AXHPEBVCreatureDisplayInfoOptionRec_C;
struct A6AXHPEBVCreatureDisplayInfoRec_C;
struct A6AXHPEBVCreatureDisplayInfoTrnRec_C;
struct A6AXHPEBVCreatureFamilyRec_C;
struct A6AXHPEBVCreatureImmunitiesRec_C;
struct A6AXHPEBVCreatureModelDataRec_C;
struct A6AXHPEBVCreatureMovementInfoRec_C;
struct A6AXHPEBVCreatureRec_C;
struct A6AXHPEBVCreatureTypeRec_C;
struct A6AXHPEBVCreatureXContributionRec_C;
struct A6AXHPEBVCreatureXDisplayInfoRec_C;
struct A6AXHPEBVGarrFollowerUICreatureRec_C;
struct A6AXHPEBVUnitBloodLevelsRec_C;
struct A6AXHPEBVUnitBloodRec_C;
struct A6AXHPEBVUnitConditionRec_C;
struct A6AXHPEBVUnitPowerBarRec_C;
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
    static constexpr u32 kRecoveredClasses = 65;
    static constexpr u32 kMappedSourceFiles = 18;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_Unit_C() noexcept;
    virtual void unit_UnitDisplay() noexcept;
    virtual void unit_UnitVehicle_C() noexcept;
    virtual void unit_UnitAnim_C() noexcept;
    virtual void unit_Movement_C() noexcept;
    virtual void unit_UnitMissileTrajectory_C() noexcept;
    virtual void unit_Passenger() noexcept;
    virtual void unit_CreatureModel() noexcept;
    virtual void unit_Movement() noexcept;
    virtual void unit_CommunityNameCache() noexcept;
    virtual void unit_UnitClutter() noexcept;
    virtual void unit_UnitDisplayInterface() noexcept;
};

} // namespace unit_bp
} // namespace wow
