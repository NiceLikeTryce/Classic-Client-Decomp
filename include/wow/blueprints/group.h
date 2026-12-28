#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace group_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Build-Packages/tact_streaming/1.18.1.18/source/StaticArchiveIndexGroup.cpp (9 funcs)
//   - WoW/Source/WorldClient2/MapObjGroup.cpp (2 funcs)
//   - Build-Packages/tact_streaming/1.18.1.18/source/StaticArchiveGroupHandler.cpp (1 funcs)
//   - WoW/Source/DB/DBClient/DBCacheInstances.cpp (1 funcs)
//   - WoW/Source/WorldClient2/MapObjDefGroup.cpp (1 funcs)
//   - WoW/Source/WorldClient2/MapObjGroupBspCache.cpp (1 funcs)

// Real class/struct declarations recovered for 'group' (74 total):
struct CCameraModeInstanceAnimated;
struct CCameraModeInstanceDefault;
struct CCameraModeInstanceLocked;
struct CCameraModeInstanceSimple;
struct CGLookingForGroup;
struct CGPartyMemberStateRepository;
struct CGSpecGroup_C;
struct CInstance;
struct CStrengthGraphGroupData;
struct CVisMapObjGroupDetailDoodad;
struct CVisMapObjGroupInst;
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
struct JamLFGListPlayerRoleAssignment;
struct JamLFGListSearchResult;
struct JamLFGListSearchResultMemberInfo;
struct JamLFGListSearchResultPartialUpdate;
struct JamLFGLockList;
struct JamLFGLockListSlot;
struct JamLFGPlayerRewards;
struct JamLFGSearchTerm;
struct JamLfgPlayerDungeonInfo;
struct JamLfgPlayerQuestReward;
struct JamLfgPlayerQuestRewardCurrency;
struct JamLfgPlayerQuestRewardItem;
struct JamPartyMemberAuraState;
struct JamTalentGroupInfo;
struct JamWeeklyRewardRaidEncounters;
struct LFGDUNGEONS;
struct LFGEntryInfo;
struct LFGListParty;
struct LFGListPlayer;
struct LFGLockInfo;
struct LFG_PLAYER_INFO;
struct LFG_PROPOSAL_MEMBER_INFO;
struct LFG_ROLE_CHECK_MEMBER_INFO;
struct LFG_SLOT_INFO;
struct LFG_SLOT_INFO_LOOT;

class GroupModule {
public:
    virtual ~GroupModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 74;
    static constexpr u32 kMappedSourceFiles = 6;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_StaticArchiveIndexGroup() noexcept;
    virtual void unit_MapObjGroup() noexcept;
    virtual void unit_StaticArchiveGroupHandler() noexcept;
    virtual void unit_DBCacheInstances() noexcept;
    virtual void unit_MapObjDefGroup() noexcept;
    virtual void unit_MapObjGroupBspCache() noexcept;
};

} // namespace group_bp
} // namespace wow
