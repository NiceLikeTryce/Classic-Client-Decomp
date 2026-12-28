#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace quests_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Build-Packages/telemetry-sdk-cpp/4.1.1/src/http/curl/http_request.curl.cpp (9 funcs)
//   - Classic/Source/Game/GameClient/QuestCache.cpp (5 funcs)
//   - Build-Packages/telemetry-sdk-cpp/4.1.1/src/http/curl/http_request_handler.curl.cpp (3 funcs)
//   - WoW/Common/QuestTextParserWOW.cpp (2 funcs)
//   - Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/HTTPRequestHeader.cpp (1 funcs)
//   - WoW/Common/QuestTextParser.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1428d8728 (4 slots, 3 named)
//   - vtable 0x1428d50a0 (3 slots, 3 named)
//   - vtable 0x14289c4d8 (4 slots, 2 named)
//   - vtable 0x1428a3158 (4 slots, 2 named)
//   - vtable 0x14288e5c0 (4 slots, 1 named)
//   - vtable 0x14288f070 (4 slots, 1 named)
//   - vtable 0x142890960 (4 slots, 1 named)
//   - vtable 0x142890eb8 (4 slots, 1 named)
//   - vtable 0x1428a7f48 (4 slots, 1 named)

// Real class/struct declarations recovered for 'quests' (81 total):
struct CGAchievementInfo;
struct CGPetJournalInfo;
struct CGQuestChoiceFrame;
struct CGQuestLog;
struct CBVContentHandleRequest;
struct CLIENT_ACHIEVEMENTS;
struct CLIENT_ACHIEVEMENT_CRITERIA;
struct CRITERIALIST;
struct CRITERIA_TREE;
struct CRITERIA_TREE_NODE;
struct AdvJournalData;
struct AdventureJournalEvents;
struct AutoMissionPreviewTargetInfo;
struct ClientAchievementEarned;
struct ClientGossipOptions;
struct ClientGossipText;
struct CurlRequest;
struct CurrencyRequest;
struct DebugQuestLineInfo;
struct DynamicGossipPoiUpdatedEvent;
struct ENCOUNTER_OBJECTIVE;
struct GetQuestChoiceItems;
struct GossipInfoEvents;
struct HTTPFetcherRequest;
struct ItemRequest;
struct JamAdventureJournalEntry;
struct JamBonusObjectiveData;
struct JamCliQuestInfoObjective;
struct JamCliQuestInfoObjectiveSimple;
struct JamCriteriaProgress;
struct JamEarnedAchievement;
struct JamGarrisonAutoMissionEventCombatantInfo;
struct JamGarrisonAutoMissionEventInfo;
struct JamGarrisonAutoMissionRoundInfo;
struct JamGarrisonCompleteMissionFollowerInfo;
struct JamGarrisonMissionReward;
struct JamGarrisonMobileMission;
struct JamLootRequest;
struct JamQuestCompletionNPC;
struct JamQuestPOIBlobData;
struct JamQuestPOIBlobPoint;
struct JamQuestPOIData;
struct JamServerFirstAchievement;
struct JamWorldQuestClientUpdate;
struct MailTakeItemRequest;
struct MobileBountiesByWorldQuest;
struct MobileQuestItem;
struct MobileWorldQuest;
struct MobileWorldQuestBounty;
struct MobileWorldQuestObjective;
struct MobileWorldQuestReward;
struct PortraitRenderRequest;
struct QUESTCOMPLETIONNPC;
struct QuestCache;
struct QuestChoiceItem;
struct QuestChoiceItemData;
struct QuestChoiceItemFilterType;
struct QuestCurrency;
struct QuestGiverStatus;
struct QuestLineInfo;
struct QuestLogEvents;
struct QuestLogUpdateEvent;
struct QuestObjectiveCollect;
struct QuestObjectiveInfo;

class QuestsModule {
public:
    virtual ~QuestsModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 81;
    static constexpr u32 kMappedSourceFiles = 6;
    static constexpr u32 kMappedVtables = 9;
    virtual void unit_http_request_curl() noexcept;
    virtual void unit_QuestCache() noexcept;
    virtual void unit_http_request_handler_curl() noexcept;
    virtual void unit_QuestTextParserWOW() noexcept;
    virtual void unit_HTTPRequestHeader() noexcept;
    virtual void unit_QuestTextParser() noexcept;
};

} // namespace quests_bp
} // namespace wow
