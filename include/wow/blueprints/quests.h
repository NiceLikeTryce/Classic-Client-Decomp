#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace quests_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Build-Packages/telemetry-sdk-cpp/4.1.1/src/http/curl/http_request.curl.cpp (10 funcs)
//   - Classic/Source/Game/GameClient/QuestCache.cpp (4 funcs)
//   - Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/HTTPRequestHeader.cpp (1 funcs)
//   - Build-Packages/telemetry-sdk-cpp/4.1.1/src/http/curl/http_request_handler.curl.cpp (1 funcs)
//   - WoW/Common/QuestTextParser.cpp (1 funcs)
//   - WoW/Common/QuestTextParserWOW.cpp (1 funcs)

// Real class/struct declarations recovered for 'quests' (130 total):
struct CGAchievementInfo;
struct CGPetJournalInfo;
struct CGQuestChoiceFrame;
struct CGQuestLog;
struct CBHPEAUCLIENT_ACHIEVEMENTS;
struct CBHUQuestHeaderState;
struct CBIUPendingContentHandleRequest;
struct CBIUPendingGetAllValuesForAttributeRequest;
struct CBIUPendingProcessClientRequest;
struct CBIUPendingSendNotificationRequest;
struct CBIUPendingUpdateRequest;
struct CBIUWorldQuestClientData;
struct CBVContentHandleRequest;
struct CB_KUSPendingAsyncRequestInfo;
struct CLIENT_ACHIEVEMENTS;
struct CLIENT_ACHIEVEMENT_CRITERIA;
struct CRITERIALIST;
struct CRITERIA_TREE;
struct CRITERIA_TREE_NODE;
struct A6AXAEBVChallengeExternalRequest;
struct A6AXAEBVLogonQueueUpdateRequest;
struct A6AXAEBVLogonUpdateRequest;
struct A6AXHPEBVAchievementRec_C;
struct A6AXHPEBVAchievement_CategoryRec_C;
struct A6AXHPEBVAdventureJournalRec_C;
struct A6AXHPEBVArtifactQuestXPRec_C;
struct A6AXHPEBVCampaignXQuestLineRec_C;
struct A6AXHPEBVCriteriaRec_C;
struct A6AXHPEBVCriteriaTreeRec_C;
struct A6AXHPEBVCriteriaTreeXEffectRec_C;
struct A6AXHPEBVGMSurveyQuestionsRec_C;
struct A6AXHPEBVGarrMissionRec_C;
struct A6AXHPEBVGarrMissionTypeRec_C;
struct A6AXHPEBVGarrMissionXEncounterRec_C;
struct A6AXHPEBVGarrMissionXFollowerRec_C;
struct A6AXHPEBVJournalEncounterCreatureRec_C;
struct A6AXHPEBVJournalEncounterItemRec_C;
struct A6AXHPEBVJournalEncounterRec_C;
struct A6AXHPEBVJournalEncounterSectionRec_C;
struct A6AXHPEBVJournalEncounterXDifficultyRec_C;
struct A6AXHPEBVJournalEncounterXMapLocRec_C;
struct A6AXHPEBVJournalItemXDifficultyRec_C;
struct A6AXHPEBVJournalSectionXDifficultyRec_C;
struct A6AXHPEBVJournalTierRec_C;
struct A6AXHPEBVQuestFactionRewardRec_C;
struct A6AXHPEBVQuestFeedbackEffectRec_C;
struct A6AXHPEBVQuestInfoRec_C;
struct A6AXHPEBVQuestLineRec_C;
struct A6AXHPEBVQuestLineXQuestRec_C;
struct A6AXHPEBVQuestMoneyRewardRec_C;
struct A6AXHPEBVQuestObjectiveRec_C;
struct A6AXHPEBVQuestPackageItemRec_C;
struct A6AXHPEBVQuestSortRec_C;
struct A6AXHPEBVQuestV2CliTaskRec_C;
struct A6AXHPEBVQuestV2Rec_C;
struct A6AXHPEBVQuestXPRec_C;
struct A6AXHPEBVSpellEffectEmissionRec_C;
struct AdvJournalData;
struct AdventureJournalEvents;
struct AutoMissionPreviewTargetInfo;
struct ClientAchievementEarned;
struct ClientGossipOptions;
struct ClientGossipText;
struct CurlRequest;

class QuestsModule {
public:
    virtual ~QuestsModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 130;
    static constexpr u32 kMappedSourceFiles = 6;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_http_request_curl() noexcept;
    virtual void unit_QuestCache() noexcept;
    virtual void unit_HTTPRequestHeader() noexcept;
    virtual void unit_http_request_handler_curl() noexcept;
    virtual void unit_QuestTextParser() noexcept;
    virtual void unit_QuestTextParserWOW() noexcept;
};

} // namespace quests_bp
} // namespace wow
