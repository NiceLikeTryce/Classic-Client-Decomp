#include "wow/ui.h"
#include <cstdint>

namespace {
using GetTblFn = std::int64_t(__fastcall*)(std::int64_t*, const char*, std::uint32_t);
using GetTopFn = std::uint32_t(__fastcall*)(std::int64_t);
using CheckStkFn = std::int32_t(__fastcall*)(std::int64_t, std::int64_t);
using PushNumFn = void(__fastcall*)(std::int64_t);
using ErrStrFn = void(__fastcall*)(std::int64_t, const char*);
using SetFldFn = void(__fastcall*)(std::int64_t, std::uint32_t, const char*);
using PopFn = void(__fastcall*)(std::int64_t, std::uint32_t);
using Reg3Fn = std::int64_t(__fastcall*)(std::int64_t*, const char*, const char*);
using Reg4IntFn = std::int64_t(__fastcall*)(std::int64_t*, const char*, const char*, std::int64_t);
using Reg5Fn = std::int64_t(__fastcall*)(std::int64_t*, const char*, const char*, std::int64_t, const char*);
using RegFnPtr = std::int64_t(__fastcall*)(std::int64_t*, const char*, std::int64_t);
using RegFnNsPtr = std::int64_t(__fastcall*)(std::int64_t*, const char*, const char*, std::int64_t);
using Init1Fn = std::int64_t(__fastcall*)(std::int64_t);
inline void RegEnumVal(std::int64_t* ctx, const char* root, std::uint32_t idx, const char* tbl, const char* name) {
    reinterpret_cast<GetTblFn>(0x140C99380ULL)(ctx, root, idx);
    std::uint32_t top = reinterpret_cast<GetTopFn>(0x14058F200ULL)(*ctx);
    reinterpret_cast<GetTblFn>(0x140C99380ULL)(ctx, tbl, top);
    if (reinterpret_cast<CheckStkFn>(0x14058E890ULL)(*ctx, 1)) reinterpret_cast<PushNumFn>(0x14058FBF0ULL)(*ctx);
    else reinterpret_cast<ErrStrFn>(0x140591520ULL)(*ctx, "stack overflow");
    reinterpret_cast<SetFldFn>(0x1405904B0ULL)(*ctx, 0xFFFFFFFEu, name);
    reinterpret_cast<PopFn>(0x140590650ULL)(*ctx, 0xFFFFFFFDu);
}
inline std::int64_t RegMeta(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140C99600ULL)(ctx, a, b); }
inline std::int64_t RegMeta4(std::int64_t* ctx, const char* a, const char* b, std::int64_t v) { return reinterpret_cast<Reg4IntFn>(0x140C99600ULL)(ctx, a, b, v); }
inline std::int64_t RegConst(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140C995E0ULL)(ctx, a, b); }
inline std::int64_t RegCbeaf0(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140CBEAF0ULL)(ctx, a, b); }
inline std::int64_t RegCbea40(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140CBEA40ULL)(ctx, a, b); }
inline std::int64_t RegE00660(std::int64_t* ctx, const char* a, const char* b, std::int64_t v, const char* c) { return reinterpret_cast<Reg5Fn>(0x140E00660ULL)(ctx, a, b, v, c); }
inline std::int64_t RegFunc(std::int64_t* ctx, const char* a, std::uint64_t va) { return reinterpret_cast<RegFnPtr>(0x140C99890ULL)(ctx, a, static_cast<std::int64_t>(va)); }
inline std::int64_t RegFuncNs(std::int64_t* ctx, const char* ns, const char* a, std::uint64_t va) { return reinterpret_cast<RegFnNsPtr>(0x140C99800ULL)(ctx, ns, a, static_cast<std::int64_t>(va)); }
inline std::int64_t Init1(std::uint64_t fn, std::uint64_t arg) { return reinterpret_cast<Init1Fn>(fn)(static_cast<std::int64_t>(arg)); }
struct EnumDef { const char* root; std::uint32_t idx; const char* tbl; const char* name; };
struct PairStr { const char* a; const char* b; };
struct PairStrI{ const char* a; const char* b; std::int64_t v; };
struct PairE5  { const char* a; const char* b; std::int64_t v; const char* c; };
struct PairFn  { const char* name; std::uint64_t va; };
struct PairFnNs{ const char* ns; const char* name; std::uint64_t va; };
struct PairInit{ std::uint64_t fn; std::uint64_t arg; };
} // namespace

// 0x140DFB0D0 (2864B) - ScriptBind_Register_140DFB0D0
extern "C" std::int64_t __fastcall ScriptBind_Register_140DFB0D0(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyTradable" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyAppearsInLootWindow" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyComputedWeeklyMaximum" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "Currency_100_Scaler" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyNoLowLevelDrop" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyIgnoreMaxQtyOnLoad" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyLogOnWorldChange" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyTrackQuantity" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyResetTrackedQuantity" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyUpdateVersionIgnoreMax" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencySuppressChatMessageOnVersionChange" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencySingleDropInLoot" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyHasWeeklyCatchup" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyDoNotCompressChat" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyDoNotLogAcquisitionToBi" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyNoRaidDrop" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyNotPersistent" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyDeprecated" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyDynamicMaximum" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencySuppressChatMessages" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyDoNotToast" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyDestroyExtraOnLoot" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyDontShowTotalInTooltip" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyDontCoalesceInLootWindow" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyAccountWide" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyAllowOverflowMailer" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyHideAsReward" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyHasWarmodeBonus" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyIsAllianceOnly" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyIsHordeOnly" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "CurrencyLimitWarmodeBonusOncePerTooltip" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlags", "DeprecatedCurrencyFlag" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps32[] = {
        { "CurrencyFlagsMeta", "NumValues" },
        { "CurrencyFlagsMeta", "MinValue" },
        { "CurrencyFlagsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps32) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev35[] = {
        { "Enum", 0xFFFFD8EEu, "CurrencyFlagsB", "CurrencyBUseTotalEarnedForEarned" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlagsB", "CurrencyBShowQuestXpGainInTooltip" },
        { "Enum", 0xFFFFD8EEu, "CurrencyFlagsB", "CurrencyBNoNotificationMailOnOfflineProgress" },
    };
    for (const auto& e : k_ev35) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps38[] = {
        { "CurrencyFlagsBMeta", "NumValues" },
        { "CurrencyFlagsBMeta", "MinValue" },
        { "CurrencyFlagsBMeta", "MaxValue" },
    };
    for (const auto& p : k_ps38) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev41[] = {
        { "Enum", 0xFFFFD8EEu, "CurrencyGainFlags", "BonusAward" },
        { "Enum", 0xFFFFD8EEu, "CurrencyGainFlags", "DroppedFromDeath" },
        { "Enum", 0xFFFFD8EEu, "CurrencyGainFlags", "FromAccountServer" },
    };
    for (const auto& e : k_ev41) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps44[] = {
        { "CurrencyGainFlagsMeta", "NumValues" },
        { "CurrencyGainFlagsMeta", "MinValue" },
        { "CurrencyGainFlagsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps44) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev47[] = {
        { "Enum", 0xFFFFD8EEu, "CurrencyTokenCategoryFlags", "FlagSortLast" },
        { "Enum", 0xFFFFD8EEu, "CurrencyTokenCategoryFlags", "FlagPlayerItemAssignment" },
        { "Enum", 0xFFFFD8EEu, "CurrencyTokenCategoryFlags", "Hidden" },
        { "Enum", 0xFFFFD8EEu, "CurrencyTokenCategoryFlags", "Virtual" },
    };
    for (const auto& e : k_ev47) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps51[] = {
        { "CurrencyTokenCategoryFlagsMeta", "NumValues" },
        { "CurrencyTokenCategoryFlagsMeta", "MinValue" },
        { "CurrencyTokenCategoryFlagsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps51) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev54[] = {
        { "Enum", 0xFFFFD8EEu, "LinkedCurrencyFlags", "IgnoreAdd" },
        { "Enum", 0xFFFFD8EEu, "LinkedCurrencyFlags", "IgnoreSubtract" },
        { "Enum", 0xFFFFD8EEu, "LinkedCurrencyFlags", "SuppressChatLog" },
    };
    for (const auto& e : k_ev54) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps57[] = {
        { "LinkedCurrencyFlagsMeta", "NumValues" },
        { "LinkedCurrencyFlagsMeta", "MinValue" },
        { "LinkedCurrencyFlagsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps57) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev60[] = {
        { "Enum", 0xFFFFD8EEu, "PlayerCurrencyFlags", "Incremented" },
        { "Enum", 0xFFFFD8EEu, "PlayerCurrencyFlags", "Loading" },
    };
    for (const auto& e : k_ev60) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps62[] = {
        { "PlayerCurrencyFlagsMeta", "NumValues" },
        { "PlayerCurrencyFlagsMeta", "MinValue" },
        { "PlayerCurrencyFlagsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps62) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev65[] = {
        { "Enum", 0xFFFFD8EEu, "PlayerCurrencyFlagsDbFlags", "IgnoreMaxQtyOnload" },
        { "Enum", 0xFFFFD8EEu, "PlayerCurrencyFlagsDbFlags", "Reuse1" },
        { "Enum", 0xFFFFD8EEu, "PlayerCurrencyFlagsDbFlags", "InBackpack" },
        { "Enum", 0xFFFFD8EEu, "PlayerCurrencyFlagsDbFlags", "UnusedInUI" },
        { "Enum", 0xFFFFD8EEu, "PlayerCurrencyFlagsDbFlags", "Reuse2" },
    };
    for (const auto& e : k_ev65) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps70[] = {
        { "PlayerCurrencyFlagsDbFlagsMeta", "NumValues" },
        { "PlayerCurrencyFlagsDbFlagsMeta", "MinValue" },
        { "PlayerCurrencyFlagsDbFlagsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps70) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev73[] = {
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "PLAYER_CURRENCY_CLIENT_FLAGS" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "MAX_CURRENCY_QUANTITY" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CONQUEST_ARENA_AND_BG_META_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CONQUEST_RATED_BG_META_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CONQUEST_ASHRAN_META_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "ACCOUNT_WIDE_HONOR_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "ACCOUNT_WIDE_HONOR_LEVEL_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CONQUEST_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "HONOR_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CLASSIC_ARENA_POINTS_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CLASSIC_HONOR_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "HONOR_PER_CURRENCY" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "ARTIFACT_KNOWLEDGE_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "WAR_RESOURCES_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "ECHOES_OF_NYALOTHA_CURRENCY_ID" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "QUESTIONMARK_INV_ICON" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CURRENCY_ID_RENOWN" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CURRENCY_ID_RENOWN_KYRIAN" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CURRENCY_ID_RENOWN_VENTHYR" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CURRENCY_ID_RENOWN_NIGHT_FAE" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CURRENCY_ID_RENOWN_NECROLORD" },
        { "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CURRENCY_ID_WILLING_SOUL" },
    };
    for (const auto& e : k_ev73) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    RegEnumVal(&ctx, "Constants", 0xFFFFD8EEu, "CurrencyConsts", "CURRENCY_ID_RESERVOIR_ANIMA");
    return ctx;
}

// 0x140CCE2F0 (2720B) - ScriptBind_Register_140CCE2F0
extern "C" std::int64_t __fastcall ScriptBind_Register_140CCE2F0(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandCreate" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandInvite" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandRsvp" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandRemoveInvite" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandRemoveEvent" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandStatus" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandModeratorStatus" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandGetCalendar" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandGetEvent" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandUpdateEvent" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandComplain" },
        { "Enum", 0xFFFFD8EEu, "CalendarCommandType", "CalendarCommandNotes" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps12[] = {
        { "CalendarCommandTypeMeta", "NumValues" },
        { "CalendarCommandTypeMeta", "MinValue" },
        { "CalendarCommandTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps12) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev15[] = {
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorSuccess" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorCommunityEventsExceeded" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorEventsExceeded" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorSelfInvitesExceeded" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorOtherInvitesExceeded" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNoPermission" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorEventInvalid" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNotInvited" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorUnknownError" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNotInGuild" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNotInCommunity" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorTargetAlreadyInvited" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNameNotFound" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorWrongFaction" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorIgnored" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorInvitesExceeded" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorInvalidMaxSize" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorInvalidDate" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorInvalidTime" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNoInvites" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNeedsTitle" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorEventPassed" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorEventLocked" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorDeleteCreatorFailed" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorDataAlreadySet" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorCalendarDisabled" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorRestrictedAccount" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorArenaEventsExceeded" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorRestrictedLevel" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorSquelched" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNoInvite" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorComplaintDisabled" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorComplaintSelf" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorComplaintSameGuild" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorComplaintGm" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorComplaintLimit" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorComplaintNotFound" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorEventWrongServer" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNoCommunityInvites" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorInvalidSignup" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorNoModerator" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorModeratorRestricted" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorInvalidNotes" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorInvalidTitle" },
        { "Enum", 0xFFFFD8EEu, "CalendarErrorType", "CalendarErrorInvalidDescription" },
    };
    for (const auto& e : k_ev15) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps60[] = {
        { "CalendarErrorType", "CalendarErrorInvalidClub" },
        { "CalendarErrorType", "CalendarErrorCreatorNotFound" },
        { "CalendarErrorType", "CalendarErrorEventThrottled" },
        { "CalendarErrorType", "CalendarErrorInviteThrottled" },
        { "CalendarErrorType", "CalendarErrorInternal" },
        { "CalendarErrorType", "CalendarErrorComplaintAdded" },
    };
    for (const auto& p : k_ps60) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps66[] = {
        { "CalendarErrorTypeMeta", "NumValues" },
        { "CalendarErrorTypeMeta", "MinValue" },
        { "CalendarErrorTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps66) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps69[] = {
        { "CalendarEventBits", "CalendarEventBitPlayer" },
        { "CalendarEventBits", "CalendarEventBitGuildDeprecated" },
        { "CalendarEventBits", "CalendarEventBitSystem" },
        { "CalendarEventBits", "CalendarEventBitHoliday" },
        { "CalendarEventBits", "CalendarEventBitLocked" },
        { "CalendarEventBits", "CalendarEventBitAutoApprove" },
        { "CalendarEventBits", "CalendarEventBitCommunityAnnouncement" },
        { "CalendarEventBits", "CalendarEventBitRaidLockout" },
        { "CalendarEventBits", "CalendarEventBitArenaDeprecated" },
        { "CalendarEventBits", "CalendarEventBitRaidResetDeprecated" },
        { "CalendarEventBits", "CalendarEventBitCommunitySignup" },
        { "CalendarEventBits", "CalendarEventBitGuildSignup" },
        { "CalendarEventBits", "CommunityWide" },
        { "CalendarEventBits", "PlayerCreated" },
        { "CalendarEventBits", "CantComplain" },
    };
    for (const auto& p : k_ps69) RegCbeaf0(&ctx, p.a, p.b);
    static const PairStr k_ps84[] = {
        { "CalendarEventBitsMeta", "NumValues" },
        { "CalendarEventBitsMeta", "MinValue" },
        { "CalendarEventBitsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps84) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps87[] = {
        { "CalendarEventRepeatOptions", "CalendarRepeatNever" },
        { "CalendarEventRepeatOptions", "CalendarRepeatWeekly" },
        { "CalendarEventRepeatOptions", "CalendarRepeatBiweekly" },
        { "CalendarEventRepeatOptions", "CalendarRepeatMonthly" },
    };
    for (const auto& p : k_ps87) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps91[] = {
        { "CalendarEventRepeatOptionsMeta", "NumValues" },
        { "CalendarEventRepeatOptionsMeta", "MinValue" },
        { "CalendarEventRepeatOptionsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps91) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps94[] = {
        { "CalendarFilterFlags", "WeeklyHoliday" },
        { "CalendarFilterFlags", "Darkmoon" },
        { "CalendarFilterFlags", "Battleground" },
        { "CalendarFilterFlags", "RaidLockout" },
        { "CalendarFilterFlags", "RaidReset" },
    };
    for (const auto& p : k_ps94) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps99[] = {
        { "CalendarFilterFlagsMeta", "NumValues" },
        { "CalendarFilterFlagsMeta", "MinValue" },
        { "CalendarFilterFlagsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps99) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps102[] = {
        { "CalendarGetEventType", "Get" },
        { "CalendarGetEventType", "Add" },
        { "CalendarGetEventType", "Copy" },
        { "CalendarGetEventType", "DefaultCalendarGetEventType" },
    };
    for (const auto& p : k_ps102) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps106[] = {
        { "CalendarGetEventTypeMeta", "NumValues" },
        { "CalendarGetEventTypeMeta", "MinValue" },
        { "CalendarGetEventTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps106) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps109[] = {
        { "CalendarHolidayFilterType", "Weekly" },
        { "CalendarHolidayFilterType", "Darkmoon" },
        { "CalendarHolidayFilterType", "Battleground" },
    };
    for (const auto& p : k_ps109) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps112[] = {
        { "CalendarHolidayFilterTypeMeta", "NumValues" },
        { "CalendarHolidayFilterTypeMeta", "MinValue" },
        { "CalendarHolidayFilterTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps112) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps115[] = {
        { "CalendarInviteBits", "CalendarInviteBitPendingInvite" },
        { "CalendarInviteBits", "CalendarInviteBitModerator" },
        { "CalendarInviteBits", "CalendarInviteBitCreator" },
        { "CalendarInviteBits", "CalendarInviteBitSignup" },
    };
    for (const auto& p : k_ps115) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps119[] = {
        { "CalendarInviteBitsMeta", "NumValues" },
        { "CalendarInviteBitsMeta", "MinValue" },
        { "CalendarInviteBitsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps119) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps122[] = {
        { "CalendarInviteSortType", "CalendarInviteSortName" },
        { "CalendarInviteSortType", "CalendarInviteSortLevel" },
        { "CalendarInviteSortType", "CalendarInviteSortClass" },
        { "CalendarInviteSortType", "CalendarInviteSortStatus" },
        { "CalendarInviteSortType", "CalendarInviteSortParty" },
        { "CalendarInviteSortType", "CalendarInviteSortNotes" },
    };
    for (const auto& p : k_ps122) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps128[] = {
        { "CalendarInviteSortTypeMeta", "NumValues" },
        { "CalendarInviteSortTypeMeta", "MinValue" },
        { "CalendarInviteSortTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps128) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps131[] = {
        { "CalendarInviteType", "Normal" },
        { "CalendarInviteType", "Signup" },
    };
    for (const auto& p : k_ps131) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps133[] = {
        { "CalendarInviteTypeMeta", "NumValues" },
        { "CalendarInviteTypeMeta", "MinValue" },
        { "CalendarInviteTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps133) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps136[] = {
        { "CalendarModeratorStatus", "CalendarModeratorNone" },
        { "CalendarModeratorStatus", "CalendarModeratorModerator" },
        { "CalendarModeratorStatus", "CalendarModeratorCreator" },
    };
    for (const auto& p : k_ps136) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps139[] = {
        { "CalendarModeratorStatusMeta", "NumValues" },
        { "CalendarModeratorStatusMeta", "MinValue" },
        { "CalendarModeratorStatusMeta", "MaxValue" },
    };
    for (const auto& p : k_ps139) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps142[] = {
        { "CalendarStatus", "Invited" },
        { "CalendarStatus", "Available" },
        { "CalendarStatus", "Declined" },
        { "CalendarStatus", "Confirmed" },
        { "CalendarStatus", "Out" },
        { "CalendarStatus", "Standby" },
        { "CalendarStatus", "Signedup" },
        { "CalendarStatus", "NotSignedup" },
        { "CalendarStatus", "Tentative" },
    };
    for (const auto& p : k_ps142) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps151[] = {
        { "CalendarStatusMeta", "NumValues" },
        { "CalendarStatusMeta", "MinValue" },
        { "CalendarStatusMeta", "MaxValue" },
    };
    for (const auto& p : k_ps151) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps154[] = {
        { "CalendarType", "Player" },
        { "CalendarType", "Community" },
        { "CalendarType", "RaidLockout" },
        { "CalendarType", "RaidResetDeprecated" },
        { "CalendarType", "Holiday" },
        { "CalendarType", "HolidayWeekly" },
        { "CalendarType", "HolidayDarkmoon" },
        { "CalendarType", "HolidayBattleground" },
    };
    for (const auto& p : k_ps154) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps162[] = {
        { "CalendarTypeMeta", "NumValues" },
        { "CalendarTypeMeta", "MinValue" },
        { "CalendarTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps162) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps165[] = {
        { "CalendarWebActionType", "Accept" },
        { "CalendarWebActionType", "Decline" },
        { "CalendarWebActionType", "Remove" },
        { "CalendarWebActionType", "ReportSpam" },
        { "CalendarWebActionType", "Signup" },
        { "CalendarWebActionType", "Tentative" },
        { "CalendarWebActionType", "TentativeSignup" },
    };
    for (const auto& p : k_ps165) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps172[] = {
        { "CalendarWebActionTypeMeta", "NumValues" },
        { "CalendarWebActionTypeMeta", "MinValue" },
        { "CalendarWebActionTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps172) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps175[] = {
        { "CalendarEventType", "Raid" },
        { "CalendarEventType", "Dungeon" },
        { "CalendarEventType", "PvP" },
        { "CalendarEventType", "Meeting" },
        { "CalendarEventType", "Other" },
        { "CalendarEventType", "HeroicDeprecated" },
    };
    for (const auto& p : k_ps175) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps181[] = {
        { "CalendarEventTypeMeta", "NumValues" },
        { "CalendarEventTypeMeta", "MinValue" },
        { "CalendarEventTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps181) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps184[] = {
        { "HolidayCalendarFlags", "Alliance" },
        { "HolidayCalendarFlags", "Horde" },
    };
    for (const auto& p : k_ps184) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps186[] = {
        { "HolidayCalendarFlagsMeta", "NumValues" },
        { "HolidayCalendarFlagsMeta", "MinValue" },
        { "HolidayCalendarFlagsMeta", "MaxValue" },
    };
    for (const auto& p : k_ps186) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps189[] = {
        { "HolidayFlags", "IsRegionwide" },
        { "HolidayFlags", "DontShowInCalendar" },
        { "HolidayFlags", "DontDisplayEnd" },
        { "HolidayFlags", "DontDisplayBanner" },
        { "HolidayFlags", "NotAvailableClientSide" },
    };
    for (const auto& p : k_ps189) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps194[] = {
        { "HolidayFlagsMeta", "NumValues" },
        { "HolidayFlagsMeta", "MinValue" },
    };
    for (const auto& p : k_ps194) RegMeta(&ctx, p.a, p.b);
    return RegMeta(&ctx, "HolidayFlagsMeta", "MaxValue");
}

// 0x14100F122 (2430B) - ScriptBind_Register_14100F122
extern "C" std::int64_t __fastcall ScriptBind_Register_14100F122(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "CommunicationMode", "PushToTalk" },
        { "Enum", 0xFFFFD8EEu, "CommunicationMode", "OpenMic" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps2[] = {
        { "CommunicationModeMeta", "NumValues" },
        { "CommunicationModeMeta", "MinValue" },
        { "CommunicationModeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps2) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev5[] = {
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "Success" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "OperationPending" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "TooManyRequests" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "LoginProhibited" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ClientNotInitialized" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ClientNotLoggedIn" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ClientAlreadyLoggedIn" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ChannelNameTooShort" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ChannelNameTooLong" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ChannelAlreadyExists" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "AlreadyInChannel" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "TargetNotFound" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "Failure" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ServiceLost" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "UnableToLaunchProxy" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ProxyConnectionTimeOut" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ProxyConnectionUnableToConnect" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "ProxyConnectionUnexpectedDisconnect" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "Disabled" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "UnsupportedChatChannelType" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "InvalidCommunityStream" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "PlayerSilenced" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "PlayerVoiceChatParentalDisabled" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "InvalidInputDevice" },
        { "Enum", 0xFFFFD8EEu, "VoiceChatStatusCode", "InvalidOutputDevice" },
    };
    for (const auto& e : k_ev5) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps30[] = {
        { "VoiceChatStatusCodeMeta", "NumValues" },
        { "VoiceChatStatusCodeMeta", "MinValue" },
        { "VoiceChatStatusCodeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps30) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev33[] = {
        { "Enum", 0xFFFFD8EEu, "VoiceTtsDestination", "RemoteTransmission" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsDestination", "LocalPlayback" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsDestination", "RemoteTransmissionWithLocalPlayback" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsDestination", "QueuedRemoteTransmission" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsDestination", "QueuedLocalPlayback" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsDestination", "QueuedRemoteTransmissionWithLocalPlayback" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsDestination", "ScreenReader" },
    };
    for (const auto& e : k_ev33) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps40[] = {
        { "VoiceTtsDestinationMeta", "NumValues" },
        { "VoiceTtsDestinationMeta", "MinValue" },
        { "VoiceTtsDestinationMeta", "MaxValue" },
    };
    for (const auto& p : k_ps40) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev43[] = {
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "Success" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "InvalidEngineType" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "EngineAllocationFailed" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "NotSupported" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "MaxCharactersExceeded" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "UtteranceBelowMinimumDuration" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "InputTextEnqueued" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "SdkNotInitialized" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "DestinationQueueFull" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "EnqueueNotNecessary" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "UtteranceNotFound" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "ManagerNotFound" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "InvalidArgument" },
        { "Enum", 0xFFFFD8EEu, "VoiceTtsStatusCode", "InternalError" },
    };
    for (const auto& e : k_ev43) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps57[] = {
        { "VoiceTtsStatusCodeMeta", "NumValues" },
        { "VoiceTtsStatusCodeMeta", "MinValue" },
        { "VoiceTtsStatusCodeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps57) RegMeta(&ctx, p.a, p.b);
    static const PairFnNs k_fnns60[] = {
        { "C_VoiceChat", "ActivateChannel", 0x141011490ULL },
        { "C_VoiceChat", "ActivateChannelTranscription", 0x141011B20ULL },
        { "C_VoiceChat", "BeginLocalCapture", 0x1410121B0ULL },
        { "C_VoiceChat", "CanPlayerUseVoiceChat", 0x141012750ULL },
        { "C_VoiceChat", "CreateChannel", 0x141012CC0ULL },
        { "C_VoiceChat", "DeactivateChannel", 0x141013320ULL },
        { "C_VoiceChat", "DeactivateChannelTranscription", 0x1410139B0ULL },
        { "C_VoiceChat", "EndLocalCapture", 0x141014040ULL },
        { "C_VoiceChat", "GetActiveChannelID", 0x141014580ULL },
        { "C_VoiceChat", "GetActiveChannelType", 0x141015010ULL },
        { "C_VoiceChat", "GetAvailableInputDevices", 0x141015AA0ULL },
        { "C_VoiceChat", "GetAvailableOutputDevices", 0x141016580ULL },
        { "C_VoiceChat", "GetChannel", 0x141017060ULL },
        { "C_VoiceChat", "GetChannelForChannelType", 0x141017CA0ULL },
        { "C_VoiceChat", "GetChannelForCommunityStream", 0x1410188E0ULL },
        { "C_VoiceChat", "GetCommunicationMode", 0x141019520ULL },
        { "C_VoiceChat", "GetCurrentVoiceChatConnectionStatusCode", 0x141019FB0ULL },
        { "C_VoiceChat", "GetInputVolume", 0x14101A520ULL },
        { "C_VoiceChat", "GetLocalPlayerActiveChannelMemberInfo", 0x14101AFB0ULL },
        { "C_VoiceChat", "GetLocalPlayerMemberID", 0x14101BA40ULL },
        { "C_VoiceChat", "GetMasterVolumeScale", 0x14101C4D0ULL },
        { "C_VoiceChat", "GetMemberGUID", 0x14101CA50ULL },
        { "C_VoiceChat", "GetMemberID", 0x14101D210ULL },
        { "C_VoiceChat", "GetMemberInfo", 0x14101DCA0ULL },
        { "C_VoiceChat", "GetMemberName", 0x14101E730ULL },
        { "C_VoiceChat", "GetMemberVolume", 0x14101F1F0ULL },
        { "C_VoiceChat", "GetOutputVolume", 0x14101FC90ULL },
        { "C_VoiceChat", "GetPTTButtonPressedState", 0x141020720ULL },
        { "C_VoiceChat", "GetProcesses", 0x1410211B0ULL },
        { "C_VoiceChat", "GetPushToTalkBinding", 0x141021C60ULL },
        { "C_VoiceChat", "GetRemoteTtsVoices", 0x141022700ULL },
        { "C_VoiceChat", "GetTtsVoices", 0x1410231B0ULL },
        { "C_VoiceChat", "GetVADSensitivity", 0x141023C60ULL },
        { "C_VoiceChat", "IsChannelJoinPending", 0x1410246F0ULL },
        { "C_VoiceChat", "IsDeafened", 0x141025190ULL },
        { "C_VoiceChat", "IsEnabled", 0x141025C20ULL },
        { "C_VoiceChat", "IsLoggedIn", 0x141026190ULL },
        { "C_VoiceChat", "IsMemberLocalPlayer", 0x141026700ULL },
        { "C_VoiceChat", "IsMemberMuted", 0x141026FB0ULL },
        { "C_VoiceChat", "IsMemberMutedForAll", 0x141027A50ULL },
        { "C_VoiceChat", "IsMemberSilenced", 0x1410284E0ULL },
        { "C_VoiceChat", "IsMuted", 0x141028F70ULL },
        { "C_VoiceChat", "IsParentalDisabled", 0x141029A00ULL },
        { "C_VoiceChat", "IsParentalMuted", 0x141029F70ULL },
        { "C_VoiceChat", "IsPlayerUsingVoice", 0x14102A4E0ULL },
        { "C_VoiceChat", "IsSilenced", 0x14102AB40ULL },
        { "C_VoiceChat", "LeaveChannel", 0x14102B5D0ULL },
        { "C_VoiceChat", "Login", 0x14102BC60ULL },
        { "C_VoiceChat", "Logout", 0x14102C1D0ULL },
        { "C_VoiceChat", "MarkChannelsDiscovered", 0x14102C740ULL },
        { "C_VoiceChat", "RequestJoinAndActivateCommunityStreamChannel", 0x14102CC80ULL },
        { "C_VoiceChat", "RequestJoinChannelByChannelType", 0x14102D340ULL },
        { "C_VoiceChat", "SetCommunicationMode", 0x14102DDD0ULL },
        { "C_VoiceChat", "SetDeafened", 0x14102E420ULL },
        { "C_VoiceChat", "SetInputDevice", 0x14102E9C0ULL },
        { "C_VoiceChat", "SetInputVolume", 0x14102F490ULL },
        { "C_VoiceChat", "SetMasterVolumeScale", 0x14102FA10ULL },
        { "C_VoiceChat", "SetMemberMuted", 0x14102FF90ULL },
        { "C_VoiceChat", "SetMemberVolume", 0x141030610ULL },
        { "C_VoiceChat", "SetMuted", 0x141030C70ULL },
        { "C_VoiceChat", "SetOutputDevice", 0x141031210ULL },
        { "C_VoiceChat", "SetOutputVolume", 0x141031CE0ULL },
        { "C_VoiceChat", "SetPortraitTexture", 0x141032260ULL },
        { "C_VoiceChat", "SetPushToTalkBinding", 0x141032AC0ULL },
        { "C_VoiceChat", "SetVADSensitivity", 0x141033570ULL },
        { "C_VoiceChat", "ShouldDiscoverChannels", 0x141033AF0ULL },
        { "C_VoiceChat", "SpeakRemoteTextSample", 0x141034060ULL },
        { "C_VoiceChat", "SpeakText", 0x141034B30ULL },
        { "C_VoiceChat", "StopSpeakingText", 0x1410353C0ULL },
        { "C_VoiceChat", "ToggleDeafened", 0x141035900ULL },
        { "C_VoiceChat", "ToggleMemberMuted", 0x141035E40ULL },
        { "C_VoiceChat", "ToggleMuted", 0x141036460ULL },
    };
    for (const auto& p : k_fnns60) RegFuncNs(&ctx, p.ns, p.name, p.va);
    static const PairInit k_in132[] = {
        { 0x141067D20ULL, 0x140FFB830ULL },
        { 0x141067D40ULL, 0x140FFB910ULL },
        { 0x141067D60ULL, 0x140FFB9F0ULL },
        { 0x141067D80ULL, 0x140FFBAD0ULL },
        { 0x141067DA0ULL, 0x140FFBBB0ULL },
        { 0x141067DC0ULL, 0x140FFBC90ULL },
        { 0x141067DE0ULL, 0x140FFBD70ULL },
        { 0x141067E00ULL, 0x140FFBE50ULL },
        { 0x141067E20ULL, 0x140FFBF30ULL },
        { 0x141067E40ULL, 0x140FFC010ULL },
        { 0x141067E60ULL, 0x140FFC0F0ULL },
        { 0x141067E80ULL, 0x140FFC1D0ULL },
        { 0x141067EA0ULL, 0x140FFC2B0ULL },
        { 0x141067EC0ULL, 0x140FFC390ULL },
        { 0x141067EE0ULL, 0x140FFC470ULL },
        { 0x141067F00ULL, 0x140FFC550ULL },
        { 0x141067F20ULL, 0x140FFC630ULL },
        { 0x141067F40ULL, 0x140FFC710ULL },
        { 0x141067F60ULL, 0x140FFC7F0ULL },
        { 0x141067F80ULL, 0x140FFC8D0ULL },
        { 0x141067FA0ULL, 0x140FFC9B0ULL },
        { 0x141067FC0ULL, 0x140FFCA90ULL },
        { 0x141067FE0ULL, 0x140FFCB70ULL },
        { 0x141068000ULL, 0x140FFCC50ULL },
        { 0x141068020ULL, 0x140FFCD30ULL },
        { 0x141068040ULL, 0x140FFCE10ULL },
        { 0x141068060ULL, 0x140FFCEF0ULL },
        { 0x141068080ULL, 0x140FFCFD0ULL },
        { 0x1410680A0ULL, 0x140FFD0B0ULL },
        { 0x1410680C0ULL, 0x140FFD190ULL },
        { 0x1410680E0ULL, 0x140FFD270ULL },
        { 0x141068100ULL, 0x140FFD350ULL },
        { 0x141068120ULL, 0x140FFD430ULL },
        { 0x141068140ULL, 0x140FFD510ULL },
        { 0x141068160ULL, 0x140FFD5F0ULL },
        { 0x141068180ULL, 0x140FFD6D0ULL },
        { 0x1410681A0ULL, 0x140FFD7B0ULL },
        { 0x1410681C0ULL, 0x140FFD890ULL },
        { 0x1410681E0ULL, 0x140FFD970ULL },
        { 0x141068200ULL, 0x140FFDA50ULL },
        { 0x141068220ULL, 0x140FFDB30ULL },
        { 0x141068240ULL, 0x140FFDC10ULL },
    };
    for (const auto& p : k_in132) Init1(p.fn, p.arg);
    return Init1(0x141068260ULL, 0x140FFDCF0ULL);
}

// 0x140F71E34 (1420B) - ScriptBind_Register_140F71E34
extern "C" std::int64_t __fastcall ScriptBind_Register_140F71E34(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "Expansion" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "CardDoesNotShowModel" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "CardAlwaysShowsTexture" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "HiddenPrice" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "UseHorizontalLayoutForFullCard" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "Deprecated1" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "Deprecated2" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "UseSquareIconBorder" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "HideWhenOwned" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "RafReward" },
        { "Enum", 0xFFFFD8EEu, "BattlepayDisplayFlag", "ShowFancyToast" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps11[] = {
        { "BattlepayDisplayFlagMeta", "NumValues" },
        { "BattlepayDisplayFlagMeta", "MinValue" },
        { "BattlepayDisplayFlagMeta", "MaxValue" },
    };
    for (const auto& p : k_ps11) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev14[] = {
        { "Enum", 0xFFFFD8EEu, "BattlepayGroupDisplayType", "Default" },
        { "Enum", 0xFFFFD8EEu, "BattlepayGroupDisplayType", "Splash" },
        { "Enum", 0xFFFFD8EEu, "BattlepayGroupDisplayType", "DoubleWide" },
    };
    for (const auto& e : k_ev14) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps17[] = {
        { "BattlepayGroupDisplayTypeMeta", "NumValues" },
        { "BattlepayGroupDisplayTypeMeta", "MinValue" },
        { "BattlepayGroupDisplayTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps17) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev20[] = {
        { "Enum", 0xFFFFD8EEu, "BattlepayProductGroupFlag", "HideOwnedProducts" },
        { "Enum", 0xFFFFD8EEu, "BattlepayProductGroupFlag", "EnabledForTrial" },
        { "Enum", 0xFFFFD8EEu, "BattlepayProductGroupFlag", "DisableOwnedProducts" },
        { "Enum", 0xFFFFD8EEu, "BattlepayProductGroupFlag", "EnabledForVeteran" },
    };
    for (const auto& e : k_ev20) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps24[] = {
        { "BattlepayProductGroupFlagMeta", "NumValues" },
        { "BattlepayProductGroupFlagMeta", "MinValue" },
        { "BattlepayProductGroupFlagMeta", "MaxValue" },
    };
    for (const auto& p : k_ps24) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev27[] = {
        { "Enum", 0xFFFFD8EEu, "BattlepayBannerType", "None" },
        { "Enum", 0xFFFFD8EEu, "BattlepayBannerType", "Discount" },
        { "Enum", 0xFFFFD8EEu, "BattlepayBannerType", "Featured" },
        { "Enum", 0xFFFFD8EEu, "BattlepayBannerType", "New" },
    };
    for (const auto& e : k_ev27) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps31[] = {
        { "BattlepayBannerTypeMeta", "NumValues" },
        { "BattlepayBannerTypeMeta", "MinValue" },
        { "BattlepayBannerTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps31) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev34[] = {
        { "Enum", 0xFFFFD8EEu, "BattlepayProductDecorator", "Boost" },
        { "Enum", 0xFFFFD8EEu, "BattlepayProductDecorator", "Expansion" },
        { "Enum", 0xFFFFD8EEu, "BattlepayProductDecorator", "WoWToken" },
        { "Enum", 0xFFFFD8EEu, "BattlepayProductDecorator", "VasService" },
    };
    for (const auto& e : k_ev34) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps38[] = {
        { "BattlepayProductDecoratorMeta", "NumValues" },
        { "BattlepayProductDecoratorMeta", "MinValue" },
        { "BattlepayProductDecoratorMeta", "MaxValue" },
    };
    for (const auto& p : k_ps38) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev41[] = {
        { "Enum", 0xFFFFD8EEu, "VasServiceType", "NameChange" },
        { "Enum", 0xFFFFD8EEu, "VasServiceType", "FactionChange" },
        { "Enum", 0xFFFFD8EEu, "VasServiceType", "AppearanceChange" },
        { "Enum", 0xFFFFD8EEu, "VasServiceType", "RaceChange" },
        { "Enum", 0xFFFFD8EEu, "VasServiceType", "CharacterTransfer" },
        { "Enum", 0xFFFFD8EEu, "VasServiceType", "FactionTransfer" },
        { "Enum", 0xFFFFD8EEu, "VasServiceType", "CharacterClone" },
    };
    for (const auto& e : k_ev41) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps48[] = {
        { "VasServiceTypeMeta", "NumValues" },
        { "VasServiceTypeMeta", "MinValue" },
        { "VasServiceTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps48) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev51[] = {
        { "Enum", 0xFFFFD8EEu, "PurchaseEligibility", "Ok" },
        { "Enum", 0xFFFFD8EEu, "PurchaseEligibility", "PartiallyOwned" },
        { "Enum", 0xFFFFD8EEu, "PurchaseEligibility", "Owned" },
        { "Enum", 0xFFFFD8EEu, "PurchaseEligibility", "ExpansionTooLow" },
        { "Enum", 0xFFFFD8EEu, "PurchaseEligibility", "ExpansionTooHigh" },
        { "Enum", 0xFFFFD8EEu, "PurchaseEligibility", "MissingRequiredDeliverable" },
    };
    for (const auto& e : k_ev51) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps57[] = {
        { "PurchaseEligibilityMeta", "NumValues" },
        { "PurchaseEligibilityMeta", "MinValue" },
        { "PurchaseEligibilityMeta", "MaxValue" },
    };
    for (const auto& p : k_ps57) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev60[] = {
        { "Enum", 0xFFFFD8EEu, "StoreError", "InvalidPaymentMethod" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "PaymentFailed" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "WrongCurrency" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "BattlepayDisabled" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "InsufficientBalance" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "Other" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "AlreadyOwned" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "ParentalControlsNoPurchase" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "PurchaseDenied" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "ConsumableTokenOwned" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "TooManyTokens" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "ItemUnavailable" },
        { "Enum", 0xFFFFD8EEu, "StoreError", "ClientRestricted" },
    };
    for (const auto& e : k_ev60) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps73[] = {
        { "StoreErrorMeta", "NumValues" },
        { "StoreErrorMeta", "MinValue" },
        { "StoreErrorMeta", "MaxValue" },
    };
    for (const auto& p : k_ps73) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev76[] = {
        { "Enum", 0xFFFFD8EEu, "StoreDeliveryType", "Item" },
        { "Enum", 0xFFFFD8EEu, "StoreDeliveryType", "Mount" },
        { "Enum", 0xFFFFD8EEu, "StoreDeliveryType", "Battlepet" },
        { "Enum", 0xFFFFD8EEu, "StoreDeliveryType", "Collection" },
    };
    for (const auto& e : k_ev76) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps80[] = {
        { "StoreDeliveryTypeMeta", "NumValues" },
        { "StoreDeliveryTypeMeta", "MinValue" },
        { "StoreDeliveryTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps80) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev83[] = {
        { "Enum", 0xFFFFD8EEu, "VasError", "CharacterHasVasPending" },
        { "Enum", 0xFFFFD8EEu, "VasError", "InvalidDestinationAccount" },
    };
    for (const auto& e : k_ev83) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps85[] = {
        { "VasError", "InvalidSourceAccount" },
        { "VasError", "DisallowedSourceAccount" },
        { "VasError", "DisallowedDestinationAccount" },
        { "VasError", "LowerBoxLevel" },
        { "VasError", "OperationAlreadyInProgress" },
        { "VasError", "LockedForVas" },
        { "VasError", "RealmNotEligible" },
        { "VasError", "CannotMoveGuildMaster" },
        { "VasError", "MaxCharactersOnServer" },
        { "VasError", "NoMixedAlliance" },
        { "VasError", "DuplicateCharacterName" },
        { "VasError", "HasMail" },
        { "VasError", "MoveInProgress" },
        { "VasError", "UnderMinLevelReq" },
        { "VasError", "IneligibleTargetRealm" },
        { "VasError", "CharacterTransferTooSoon" },
        { "VasError", "CharLocked" },
        { "VasError", "AllianceNotEligible" },
        { "VasError", "TooMuchMoneyForLevel" },
        { "VasError", "HasAuctions" },
        { "VasError", "LastSaveTooRecent" },
        { "VasError", "NameNotAvailable" },
        { "VasError", "LastRenameTooRecent" },
        { "VasError", "AlreadyRenameFlagged" },
        { "VasError", "CustomizeAlreadyRequested" },
        { "VasError", "LastCustomizeTooRecent" },
        { "VasError", "FactionChangeTooSoon" },
        { "VasError", "RaceClassComboIneligible" },
        { "VasError", "ArenaTeamCaptain" },
        { "VasError", "PendingItemAudit" },
        { "VasError", "GuildRankInsufficient" },
        { "VasError", "CharacterWithoutGuild" },
        { "VasError", "GmSeniorityInsufficient" },
        { "VasError", "AuthenticatorInsufficient" },
        { "VasError", "IneligibleMapID" },
        { "VasError", "BattlepayDeliveryPending" },
        { "VasError", "HasWoWToken" },
        { "VasError", "HasHeirloom" },
        { "VasError", "LastSaveTooDistant" },
        { "VasError", "HasCagedBattlePet" },
        { "VasError", "BoostedTooRecently" },
        { "VasError", "NewLeaderInvalid" },
        { "VasError", "PvEToPvPTransferNotAllowed" },
        { "VasError", "NeedsLevelSquish" },
        { "VasError", "NeedsEraChoice" },
    };
    for (const auto& p : k_ps85) RegCbeaf0(&ctx, p.a, p.b);
    static const PairStr k_ps130[] = {
        { "VasErrorMeta", "NumValues" },
        { "VasErrorMeta", "MinValue" },
        { "VasErrorMeta", "MaxValue" },
    };
    for (const auto& p : k_ps130) RegMeta(&ctx, p.a, p.b);
    static const PairStr k_ps133[] = {
        { "VasPurchaseProgress", "Invalid" },
        { "VasPurchaseProgress", "PrePurchase" },
        { "VasPurchaseProgress", "PaymentPending" },
        { "VasPurchaseProgress", "ApplyingLicense" },
        { "VasPurchaseProgress", "WaitingOnQueue" },
        { "VasPurchaseProgress", "Ready" },
        { "VasPurchaseProgress", "ProcessingFactionChange" },
        { "VasPurchaseProgress", "Complete" },
    };
    for (const auto& p : k_ps133) RegCbea40(&ctx, p.a, p.b);
    static const PairStr k_ps141[] = {
        { "VasPurchaseProgressMeta", "NumValues" },
        { "VasPurchaseProgressMeta", "MinValue" },
        { "VasPurchaseProgressMeta", "MaxValue" },
    };
    for (const auto& p : k_ps141) RegMeta(&ctx, p.a, p.b);
    static const PairFnNs k_fnns144[] = {
        { "C_StoreSecure", "AckFailure", 0x140F74500ULL },
        { "C_StoreSecure", "GetBnetTransferInfo", 0x140F74AA0ULL },
        { "C_StoreSecure", "GetCharacterInfoByGUID", 0x140F755A0ULL },
        { "C_StoreSecure", "GetCharactersForRealm", 0x140F76200ULL },
        { "C_StoreSecure", "GetConfirmationInfo", 0x140F76D30ULL },
        { "C_StoreSecure", "GetCurrencyID", 0x140F778F0ULL },
        { "C_StoreSecure", "GetCurrentRealmCategory", 0x140F77E90ULL },
        { "C_StoreSecure", "GetEligibleRacesForVASService", 0x140F78430ULL },
        { "C_StoreSecure", "GetEntryInfo", 0x140F78F30ULL },
        { "C_StoreSecure", "GetFailureInfo", 0x140F79B80ULL },
        { "C_StoreSecure", "GetProductGroupInfo", 0x140F7A660ULL },
        { "C_StoreSecure", "GetProductGroups", 0x140F7B1F0ULL },
        { "C_StoreSecure", "GetProductInfo", 0x140F7BCF0ULL },
        { "C_StoreSecure", "GetProductList", 0x140F7C940ULL },
        { "C_StoreSecure", "GetProducts", 0x140F7CE90ULL },
        { "C_StoreSecure", "GetPurchaseList", 0x140F7D990ULL },
        { "C_StoreSecure", "GetRealmList", 0x140F7DEE0ULL },
        { "C_StoreSecure", "GetUnrevokedBoostInfo", 0x140F7E9D0ULL },
        { "C_StoreSecure", "GetVASCompletionInfo", 0x140F7F6C0ULL },
        { "C_StoreSecure", "GetVASErrors", 0x140F80280ULL },
        { "C_StoreSecure", "GetVASRealmList", 0x140F80D80ULL },
        { "C_StoreSecure", "GetWoWAccountGUIDFromName", 0x140F81870ULL },
        { "C_StoreSecure", "HasDistributionList", 0x140F82380ULL },
        { "C_StoreSecure", "HasProductList", 0x140F82920ULL },
        { "C_StoreSecure", "HasProductType", 0x140F82EC0ULL },
        { "C_StoreSecure", "HasPurchaseInProgress", 0x140F834D0ULL },
        { "C_StoreSecure", "HasPurchaseList", 0x140F83A70ULL },
        { "C_StoreSecure", "IsAvailable", 0x140F84010ULL },
        { "C_StoreSecure", "IsRegionLocked", 0x140F845B0ULL },
        { "C_StoreSecure", "PurchaseProduct", 0x140F84B50ULL },
        { "C_StoreSecure", "PurchaseProductConfirm", 0x140F85160ULL },
        { "C_StoreSecure", "PurchaseVASProduct", 0x140F85C40ULL },
        { "C_StoreSecure", "RequestPriceInfo", 0x140F868C0ULL },
        { "C_StoreSecure", "SetDisconnectOnLogout", 0x140F86EA0ULL },
        { "C_StoreSecure", "SetVASProductReady", 0x140F87450ULL },
        { "C_StoreSecure", "ValidateBnetTransfer", 0x140F87A00ULL },
    };
    for (const auto& p : k_fnns144) RegFuncNs(&ctx, p.ns, p.name, p.va);
    static const PairInit k_in180[] = {
        { 0x1410616A0ULL, 0x140F5F400ULL },
        { 0x1410616C0ULL, 0x140F5F4E0ULL },
        { 0x1410616E0ULL, 0x140F5F5C0ULL },
        { 0x141061700ULL, 0x140F5F6A0ULL },
        { 0x141061720ULL, 0x140F5F780ULL },
        { 0x141061740ULL, 0x140F5F860ULL },
        { 0x141061760ULL, 0x140F5F940ULL },
        { 0x141061780ULL, 0x140F5FA20ULL },
        { 0x1410617A0ULL, 0x140F5FB00ULL },
        { 0x1410617C0ULL, 0x140F5FBE0ULL },
        { 0x1410617E0ULL, 0x140F5FCC0ULL },
        { 0x141061800ULL, 0x140F5FDA0ULL },
        { 0x141061820ULL, 0x140F5FE80ULL },
        { 0x141061840ULL, 0x140F5FF60ULL },
        { 0x141061860ULL, 0x140F60040ULL },
        { 0x141061880ULL, 0x140F60120ULL },
        { 0x1410618A0ULL, 0x140F60200ULL },
        { 0x1410618C0ULL, 0x140F602E0ULL },
        { 0x1410618E0ULL, 0x140F603C0ULL },
        { 0x141061900ULL, 0x140F604A0ULL },
        { 0x141061920ULL, 0x140F60580ULL },
        { 0x141061940ULL, 0x140F60660ULL },
        { 0x141061960ULL, 0x140F60740ULL },
        { 0x141061980ULL, 0x140F60820ULL },
        { 0x1410619A0ULL, 0x140F60900ULL },
        { 0x1410619C0ULL, 0x140F609E0ULL },
        { 0x1410619E0ULL, 0x140F60AC0ULL },
        { 0x141061A00ULL, 0x140F60BA0ULL },
    };
    for (const auto& p : k_in180) Init1(p.fn, p.arg);
    return Init1(0x141061A20ULL, 0x140F60C80ULL);
}

// 0x140DE4510 (1290B) - ScriptBind_Register_140DE4510
extern "C" std::int64_t __fastcall ScriptBind_Register_140DE4510(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "ConfigurationWarning", "ShaderModelWillBeOutdated" },
        { "Enum", 0xFFFFD8EEu, "ConfigurationWarning", "ShaderModelIsOutdated" },
        { "Enum", 0xFFFFD8EEu, "ConfigurationWarning", "ConsoleDeviceSseOutdated" },
        { "Enum", 0xFFFFD8EEu, "ConfigurationWarning", "DriverBlocklisted" },
        { "Enum", 0xFFFFD8EEu, "ConfigurationWarning", "DriverOutOfDate" },
        { "Enum", 0xFFFFD8EEu, "ConfigurationWarning", "DeviceBlocklisted" },
        { "Enum", 0xFFFFD8EEu, "ConfigurationWarning", "GraphicsApiWillBeOutdated" },
        { "Enum", 0xFFFFD8EEu, "ConfigurationWarning", "OsBitsWillBeOutdated" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps8[] = {
        { "ConfigurationWarningMeta", "NumValues" },
        { "ConfigurationWarningMeta", "MinValue" },
        { "ConfigurationWarningMeta", "MaxValue" },
    };
    for (const auto& p : k_ps8) RegMeta(&ctx, p.a, p.b);
    static const PairFnNs k_fnns11[] = {
        { "C_ConfigurationWarnings", "GetConfigurationWarningSeen", 0x140DE4A20ULL },
        { "C_ConfigurationWarnings", "GetConfigurationWarningString", 0x140DE4FD0ULL },
        { "C_ConfigurationWarnings", "GetConfigurationWarnings", 0x140DE5A90ULL },
        { "C_ConfigurationWarnings", "SetConfigurationWarningSeen", 0x140DE6550ULL },
    };
    for (const auto& p : k_fnns11) RegFuncNs(&ctx, p.ns, p.name, p.va);
    return ctx;
}

// 0x140F54AF0 (1136B) - ScriptBind_Register_140F54AF0
extern "C" std::int64_t __fastcall ScriptBind_Register_140F54AF0(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "UnderAnHour" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "OneToThreeHours" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "ThreeToSixHours" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "SixToTwelveHours" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "OverTwelveHours" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "Over_1_Days" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "Over_2_Days" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "Over_3_Days" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "Over_4_Days" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "Over_5_Days" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "Over_6_Days" },
        { "Enum", 0xFFFFD8EEu, "VasQueueStatus", "Over_7_Days" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps12[] = {
        { "VasQueueStatusMeta", "NumValues" },
        { "VasQueueStatusMeta", "MinValue" },
        { "VasQueueStatusMeta", "MaxValue" },
    };
    for (const auto& p : k_ps12) RegMeta(&ctx, p.a, p.b);
    static const PairFnNs k_fnns15[] = {
        { "C_StoreGlue", "ChangeRealmByCharacterGUID", 0x140F552D0ULL },
        { "C_StoreGlue", "ClearVASProductReady", 0x140F559C0ULL },
        { "C_StoreGlue", "GetDisconnectOnLogout", 0x140F55F00ULL },
        { "C_StoreGlue", "GetVASProductReady", 0x140F56470ULL },
        { "C_StoreGlue", "GetVASPurchaseStateInfo", 0x140F569E0ULL },
        { "C_StoreGlue", "GetVasTransferQueues", 0x140F574B0ULL },
        { "C_StoreGlue", "IsExpansionPreorderInStore", 0x140F57A70ULL },
        { "C_StoreGlue", "RequestCharacterQueueTime", 0x140F57FE0ULL },
        { "C_StoreGlue", "RequestCurrentVASTransferQueues", 0x140F586A0ULL },
        { "C_StoreGlue", "UpdateVASPurchaseStates", 0x140F58BE0ULL },
    };
    for (const auto& p : k_fnns15) RegFuncNs(&ctx, p.ns, p.name, p.va);
    return ctx;
}

// 0x140F11A00 (1005B) - ScriptBind_Register_140F11A00
extern "C" std::int64_t __fastcall ScriptBind_Register_140F11A00(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_FIRST_AID" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_BLACKSMITHING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_LEATHERWORKING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_ALCHEMY" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_HERBALISM" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_COOKING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_MINING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_TAILORING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_ENGINEERING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_ENCHANTING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_FISHING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_SKINNING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_JEWELCRAFTING" },
        { "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_INSCRIPTION" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    RegEnumVal(&ctx, "Constants", 0xFFFFD8EEu, "ProfessionIDs", "PROFESSION_ARCHAEOLOGY");
    return ctx;
}

// 0x140F99C80 (974B) - ScriptBind_Register_140F99C80
extern "C" std::int64_t __fastcall ScriptBind_Register_140F99C80(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "TooltipSide", "Left" },
        { "Enum", 0xFFFFD8EEu, "TooltipSide", "Right" },
        { "Enum", 0xFFFFD8EEu, "TooltipSide", "Top" },
        { "Enum", 0xFFFFD8EEu, "TooltipSide", "Bottom" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps4[] = {
        { "TooltipSideMeta", "NumValues" },
        { "TooltipSideMeta", "MinValue" },
        { "TooltipSideMeta", "MaxValue" },
    };
    for (const auto& p : k_ps4) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev7[] = {
        { "Enum", 0xFFFFD8EEu, "TooltipTextureAnchor", "LeftTop" },
        { "Enum", 0xFFFFD8EEu, "TooltipTextureAnchor", "LeftCenter" },
        { "Enum", 0xFFFFD8EEu, "TooltipTextureAnchor", "LeftBottom" },
        { "Enum", 0xFFFFD8EEu, "TooltipTextureAnchor", "RightTop" },
        { "Enum", 0xFFFFD8EEu, "TooltipTextureAnchor", "RightCenter" },
        { "Enum", 0xFFFFD8EEu, "TooltipTextureAnchor", "RightBottom" },
        { "Enum", 0xFFFFD8EEu, "TooltipTextureAnchor", "All" },
    };
    for (const auto& e : k_ev7) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps14[] = {
        { "TooltipTextureAnchorMeta", "NumValues" },
        { "TooltipTextureAnchorMeta", "MinValue" },
        { "TooltipTextureAnchorMeta", "MaxValue" },
    };
    for (const auto& p : k_ps14) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev17[] = {
        { "Enum", 0xFFFFD8EEu, "TooltipTextureRelativeRegion", "LeftLine" },
        { "Enum", 0xFFFFD8EEu, "TooltipTextureRelativeRegion", "RightLine" },
    };
    for (const auto& e : k_ev17) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps19[] = {
        { "TooltipTextureRelativeRegionMeta", "NumValues" },
        { "TooltipTextureRelativeRegionMeta", "MinValue" },
    };
    for (const auto& p : k_ps19) RegMeta(&ctx, p.a, p.b);
    return RegMeta(&ctx, "TooltipTextureRelativeRegionMeta", "MaxValue");
}
