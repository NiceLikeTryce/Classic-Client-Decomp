#include "wow/ui.h"
#include <cstdint>

namespace {
using Reg3Fn = std::int64_t(__fastcall*)(std::int64_t* ctx, const char* a, const char* b);
using InitZeroFn = std::int64_t(__fastcall*)(std::int64_t arg);
inline std::int64_t RegEnum(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140C99980ULL)(ctx, a, b); }
inline std::int64_t RegApi(std::int64_t* ctx, const char* a, const char* b)  { return reinterpret_cast<Reg3Fn>(0x140C99AF0ULL)(ctx, a, b); }
inline std::int64_t InitSub(std::uint64_t va)                                { return reinterpret_cast<InitZeroFn>(va)(0); }
struct RegPair { const char* a; const char* b; };
} // namespace

// 0x140EEF1E0 (896B) - ScriptMeta_RegisterMapExplorationInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterMapExplorationInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "C_MapExplorationInfo", "GetExploredAreaIDsAtPosition");
    RegApi(&ctx, "C_MapExplorationInfo", "GetExploredMapTextures");
    return InitSub(0x14105BE60ULL);
}

// 0x140EC4240 (449B) - ScriptMeta_RegisterLFGListApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterLFGListApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "ClearCreationTextFields", "CopyActiveEntryInfoToCreationFields",
        "CreateListing", "GetActiveEntryInfo", "GetFilteredSearchResults",
        "GetSearchResultInfo", "GetSearchResults", "HasActiveEntryInfo",
        "HasSearchResultInfo", "IsLookingForGroupEnabled", "Search", "UpdateListing",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_LFGList", fn);
    for (std::uint64_t va = 0x14105A030ULL; va < 0x14105A130ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105A130ULL);
}

// 0x140D189A0 (400B) - ScriptMeta_RegisterChatChannelEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterChatChannelEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "PermanentChatChannelType", "None" }, { "PermanentChatChannelType", "Zone" },
        { "PermanentChatChannelType", "Communities" }, { "PermanentChatChannelType", "Custom" },
        { "PermanentChatChannelTypeMeta", "NumValues" }, { "PermanentChatChannelTypeMeta", "MinValue" },
        { "PermanentChatChannelTypeMeta", "MaxValue" },
        { "ChatChannelRuleset", "None" }, { "ChatChannelRuleset", "Mentor" },
        { "ChatChannelRuleset", "Disabled" }, { "ChatChannelRuleset", "ChromieTimeCataclysm" },
        { "ChatChannelRuleset", "ChromieTimeBuringCrusade" }, { "ChatChannelRuleset", "ChromieTimeWrath" },
        { "ChatChannelRuleset", "ChromieTimeMists" }, { "ChatChannelRuleset", "ChromieTimeWoD" },
        { "ChatChannelRuleset", "ChromieTimeLegion" },
        { "ChatChannelRulesetMeta", "NumValues" }, { "ChatChannelRulesetMeta", "MinValue" },
        { "ChatChannelRulesetMeta", "MaxValue" },
        { "ChatChannelType", "None" }, { "ChatChannelType", "Custom" },
        { "ChatChannelType", "PrivateParty" }, { "ChatChannelType", "PublicParty" },
        { "ChatChannelType", "Communities" },
        { "ChatChannelTypeMeta", "NumValues" }, { "ChatChannelTypeMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnum(&ctx, "ChatChannelTypeMeta", "MaxValue");
}

// 0x140F39F80 (386B) - ScriptMeta_RegisterTaskQuestApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterTaskQuestApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "DoesMapShowTaskQuestObjectives", "GetQuestInfoByQuestID", "GetQuestLocation",
        "GetQuestProgressBarInfo", "GetQuestTimeLeftMinutes", "GetQuestTimeLeftSeconds",
        "GetQuestZoneID", "GetQuestsForPlayerByMapID", "GetThreatQuests",
        "GetUIWidgetSetIDFromQuestID", "IsActive",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_TaskQuest", fn);
    return RegApi(&ctx, "C_TaskQuest", "RequestPreloadRewardData");
}

// 0x140FECF20 (381B) - ScriptMeta_RegisterUserFeedbackApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterUserFeedbackApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "C_UserFeedback", "SubmitBug");
    return RegApi(&ctx, "C_UserFeedback", "SubmitSuggestion");
}

// 0x140F979E0 (378B) - ScriptMeta_RegisterTaxiMapApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterTaxiMapApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "FlightPathFaction", "Neutral" }, { "FlightPathFaction", "Horde" },
        { "FlightPathFaction", "Alliance" },
        { "FlightPathFactionMeta", "NumValues" }, { "FlightPathFactionMeta", "MinValue" },
        { "FlightPathFactionMeta", "MaxValue" },
        { "FlightPathState", "Current" }, { "FlightPathState", "Reachable" },
        { "FlightPathState", "Unreachable" },
        { "FlightPathStateMeta", "NumValues" }, { "FlightPathStateMeta", "MinValue" },
        { "FlightPathStateMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    RegApi(&ctx, "C_TaxiMap", "GetAllTaxiNodes");
    RegApi(&ctx, "C_TaxiMap", "GetTaxiNodesForMap");
    InitSub(0x1410629E0ULL);
    return InitSub(0x141062A00ULL);
}

// 0x140DF6160 (374B) - ScriptMeta_RegisterContributionEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterContributionEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "ContributionAppearanceFlags", "TooltipUseTimeRemaining" },
        { "ContributionAppearanceFlagsMeta", "NumValues" },
        { "ContributionAppearanceFlagsMeta", "MinValue" },
        { "ContributionAppearanceFlagsMeta", "MaxValue" },
        { "ContributionResult", "Success" }, { "ContributionResult", "MustBeNearNpc" },
        { "ContributionResult", "IncorrectState" }, { "ContributionResult", "InvalidID" },
        { "ContributionResult", "QuestDataMissing" }, { "ContributionResult", "FailedConditionCheck" },
        { "ContributionResult", "UnableToCompleteTurnIn" }, { "ContributionResult", "InternalError" },
        { "ContributionResultMeta", "NumValues" }, { "ContributionResultMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnum(&ctx, "ContributionResultMeta", "MaxValue");
}
