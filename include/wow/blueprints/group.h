#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace group_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Build-Packages/tact_streaming/1.18.1.18/source/StaticArchiveIndexGroup.cpp (8 funcs)
//   - WoW/Source/DB/DBClient/DBCacheInstances.cpp (4 funcs)
//   - Build-Packages/tact_streaming/1.18.1.18/source/StaticArchiveGroupHandler.cpp (2 funcs)
//   - WoW/Source/WorldClient2/MapObjGroup.cpp (2 funcs)
//   - WoW/Source/WorldClient2/MapObjDefGroup.cpp (1 funcs)
//   - WoW/Source/WorldClient2/MapObjGroupBspCache.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1426f0f70 (4 slots, 0 named) [WoW/Source/DB/DBClient/DBCacheInstances.cpp]
//   - vtable 0x1426f0fc0 (4 slots, 0 named) [WoW/Source/DB/DBClient/DBCacheInstances.cpp]
//   - vtable 0x1426f1060 (4 slots, 0 named) [WoW/Source/DB/DBClient/DBCacheInstances.cpp]
//   - vtable 0x1426f10b0 (4 slots, 0 named) [WoW/Source/DB/DBClient/DBCacheInstances.cpp]
//   - vtable 0x1426f1100 (4 slots, 0 named) [WoW/Source/DB/DBClient/DBCacheInstances.cpp]
//   - vtable 0x1426f0f20 (3 slots, 0 named) [WoW/Source/DB/DBClient/DBCacheInstances.cpp]
//   - vtable 0x1426f1010 (3 slots, 0 named) [WoW/Source/DB/DBClient/DBCacheInstances.cpp]

// Real class/struct declarations recovered for 'group' (103 total):
struct CCameraModeInstanceAnimated;
struct CCameraModeInstanceDefault;
struct CCameraModeInstanceLocked;
struct CCameraModeInstanceSimple;
struct CGLookingForGroup;
struct CGPartyMemberStateRepository;
struct CGSpecGroup_C;
struct CBHPEAUCObjectEffectGroupDef;
struct CBHUCObjectEffectGroupDef;
struct CBHUOBJ_EFFECT_GROUP_LOOKUP;
struct CBHW4LFG_SLOT_INVALID_REASON;
struct CBIPEAVLFGListSearchResult;
struct CInstance;
struct CStrengthGraphGroupData;
struct CVisMapObjGroupDetailDoodad;
struct CVisMapObjGroupInst;
struct A6AXHPEBVAreaGroupMemberRec_C;
struct A6AXHPEBVCastableRaidBuffsRec_C;
struct A6AXHPEBVDungeonEncounterRec_C;
struct A6AXHPEBVFactionGroupRec_C;
struct A6AXHPEBVGarrPlotInstanceRec_C;
struct A6AXHPEBVGroupFinderActivityGrpRec_C;
struct A6AXHPEBVGroupFinderActivityRec_C;
struct A6AXHPEBVGroupFinderCategoryRec_C;
struct A6AXHPEBVJournalInstanceRec_C;
struct A6AXHPEBVJournalTierXInstanceRec_C;
struct A6AXHPEBVLFGDungeonExpansionRec_C;
struct A6AXHPEBVLFGDungeonGroupRec_C;
struct A6AXHPEBVLFGDungeonsRec_C;
struct A6AXHPEBVLFGRoleRequirementRec_C;
struct A6AXHPEBVLfgDungeonsGroupingMapRec_C;
struct A6AXHPEBVPhaseXPhaseGroupRec_C;
struct A6AXHPEBVQuestXGroupActivityRec_C;
struct A6AXHPEBVTransmogSetGroupRec_C;
struct A6AXHPEBVUiMapGroupMemberRec_C;
struct A6AXHPEBVUiPartyPoseRec_C;
struct CastStateVisualInstance;
struct ClientCalendarSendCalendarRaidLockoutInfo;
struct ClientConfirmPartyInvite;
struct ClientInstanceLock;
struct ClientLFGListApplicantInfo;
struct ClientLFGListApplicantMember;
struct ClientLFGProposalUpdatePlayer;
struct ClientLFGReadyCheckUpdateMember;
struct ClientLFGRoleCheckUpdateMember;
struct ClientSummonRaidMemberValidateReason;
struct D3D12_HIT_GROUP_DESC;
struct HitGroup;
struct Instance;
struct InstanceBatch;
struct InstanceData;
struct InstanceInfo;
struct ItemBonusInstanceDB;
struct JamBattlePayProductGroup;
struct JamCliLFGSummaryMember;
struct JamCliPartyInvalidLFG;
struct JamCliPartyInvalidLFGList;
struct JamCliPartyInvalidPvP;
struct JamCliPartyPlayerInfo;
struct JamCliRaidMarkerData;
struct JamCommentatorInstance;
struct JamItemInstance;
struct JamLFGListACStat;
struct JamLFGListLockListEntry;

class GroupModule {
public:
    virtual ~GroupModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 103;
    static constexpr u32 kMappedSourceFiles = 6;
    static constexpr u32 kMappedVtables = 7;
    virtual void unit_StaticArchiveIndexGroup() noexcept;
    virtual void unit_DBCacheInstances() noexcept;
    virtual void unit_StaticArchiveGroupHandler() noexcept;
    virtual void unit_MapObjGroup() noexcept;
    virtual void unit_MapObjDefGroup() noexcept;
    virtual void unit_MapObjGroupBspCache() noexcept;
};

} // namespace group_bp
} // namespace wow
