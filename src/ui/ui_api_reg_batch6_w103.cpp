#include "wow/ui.h"
#include <cstdint>

namespace {
using Reg3Fn = std::int64_t(__fastcall*)(std::int64_t* ctx, const char* a, const char* b);
using Reg2Fn = std::int64_t(__fastcall*)(std::int64_t* ctx, const char* a);
using InitZeroFn = std::int64_t(__fastcall*)(std::int64_t arg);
inline std::int64_t RegConst(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140C99960ULL)(ctx, a, b); }
inline std::int64_t RegEnum(std::int64_t* ctx, const char* a, const char* b)  { return reinterpret_cast<Reg3Fn>(0x140C99980ULL)(ctx, a, b); }
inline std::int64_t RegApi(std::int64_t* ctx, const char* a, const char* b)   { return reinterpret_cast<Reg3Fn>(0x140C99AF0ULL)(ctx, a, b); }
inline std::int64_t RegGlob(std::int64_t* ctx, const char* a)                 { return reinterpret_cast<Reg2Fn>(0x140C99BA0ULL)(ctx, a); }
inline std::int64_t InitSub(std::uint64_t va)                                 { return reinterpret_cast<InitZeroFn>(va)(0); }
struct RegPair { const char* a; const char* b; };
} // namespace

// 0x140F121F0 (374B) - ScriptMeta_RegisterProfessionIDs
extern "C" std::int64_t __fastcall ScriptMeta_RegisterProfessionIDs(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kVals[] = {
        "PROFESSION_FIRST_AID", "PROFESSION_BLACKSMITHING", "PROFESSION_LEATHERWORKING",
        "PROFESSION_ALCHEMY", "PROFESSION_HERBALISM", "PROFESSION_COOKING",
        "PROFESSION_MINING", "PROFESSION_TAILORING", "PROFESSION_ENGINEERING",
        "PROFESSION_ENCHANTING", "PROFESSION_FISHING", "PROFESSION_SKINNING",
        "PROFESSION_JEWELCRAFTING", "PROFESSION_INSCRIPTION",
    };
    for (const char* v : kVals) RegConst(&ctx, "ProfessionIDs", v);
    return RegConst(&ctx, "ProfessionIDs", "PROFESSION_ARCHAEOLOGY");
}

// 0x140CA9570 (360B) - ScriptMeta_RegisterActionBarApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterActionBarApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "FindPetActionButtons", "FindSpellActionButtons", "GetPetActionPetBarIndices",
        "HasPetActionButtons", "HasPetActionPetBarIndices", "HasSpellActionButtons",
        "IsAutoCastPetAction", "IsEnabledAutoCastPetAction", "IsHarmfulAction",
        "IsHelpfulAction", "IsOnBarOrSpecialBar", "ToggleAutoCastPetAction",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_ActionBar", fn);
    for (std::uint64_t va = 0x1410471A0ULL; va < 0x1410472C0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x1410472C0ULL);
}

// 0x14103A210 (340B) - ScriptMeta_RegisterWoWEntitlementEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterWoWEntitlementEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "WoWEntitlementType", "Item" }, { "WoWEntitlementType", "Mount" },
        { "WoWEntitlementType", "Battlepet" },
        { "WoWEntitlementType", reinterpret_cast<const char*>(0x1427182F8ULL) },
        { "WoWEntitlementType", "Appearance" }, { "WoWEntitlementType", "AppearanceSet" },
        { "WoWEntitlementType", "GameTime" }, { "WoWEntitlementType", "Title" },
        { "WoWEntitlementType", "Illusion" }, { "WoWEntitlementType", "Invalid" },
        { "WoWEntitlementTypeMeta", "NumValues" }, { "WoWEntitlementTypeMeta", "MinValue" },
        { "WoWEntitlementTypeMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    InitSub(0x141069350ULL);
    return InitSub(0x141069370ULL);
}

// 0x140E1B530 (330B) - ScriptMeta_RegisterDeathInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterDeathInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "SelfResurrectOptionType", "Spell" }, { "SelfResurrectOptionType", "Item" },
        { "SelfResurrectOptionTypeMeta", "NumValues" },
        { "SelfResurrectOptionTypeMeta", "MinValue" },
        { "SelfResurrectOptionTypeMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    static const char* const kFuncs[] = {
        "GetCorpseMapPosition", "GetDeathReleasePosition", "GetGraveyardsForMap",
        "GetSelfResurrectOptions", "UseSelfResurrectOption",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_DeathInfo", fn);
    for (std::uint64_t va = 0x141054680ULL; va < 0x141054840ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141054840ULL);
}

// 0x140F1DC80 (302B) - ScriptMeta_RegisterPvPApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterPvPApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "BrawlType", "None" }, { "BrawlType", "Battleground" },
        { "BrawlType", "Arena" }, { "BrawlType", "Lfg" },
        { "BrawlTypeMeta", "NumValues" }, { "BrawlTypeMeta", "MinValue" },
        { "BrawlTypeMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    RegApi(&ctx, "C_PvP", "GetArenaCrowdControlInfo");
    RegApi(&ctx, "C_PvP", "IsInBrawl");
    RegApi(&ctx, "C_PvP", "IsPVPMap");
    RegApi(&ctx, "C_PvP", "RequestCrowdControlSpell");
    for (std::uint64_t va = 0x14105DD30ULL; va < 0x14105DFB0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105DFB0ULL);
}

// 0x140EA08A0 (302B) - ScriptMeta_RegisterItemGemSubclassEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterItemGemSubclassEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "ItemGemSubclass", "Red" }, { "ItemGemSubclass", "Blue" },
        { "ItemGemSubclass", "Yellow" }, { "ItemGemSubclass", "Purple" },
        { "ItemGemSubclass", "Green" }, { "ItemGemSubclass", "Orange" },
        { "ItemGemSubclass", "Meta" }, { "ItemGemSubclass", "Simple" },
        { "ItemGemSubclass", "Prismatic" },
        { "ItemGemSubclassMeta", "NumValues" }, { "ItemGemSubclassMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnum(&ctx, "ItemGemSubclassMeta", "MaxValue");
}

// 0x140E428E0 (276B) - ScriptMeta_RegisterExpansionGlobals
extern "C" std::int64_t __fastcall ScriptMeta_RegisterExpansionGlobals(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kGlobs[] = {
        "CanUpgradeExpansion", "DoesCurrentLocaleSellExpansionLevels",
        "GetAccountExpansionLevel", "GetClientDisplayExpansionLevel",
        "GetExpansionDisplayInfo", "GetExpansionLevel", "GetExpansionTrialInfo",
        "GetMaxLevelForExpansionLevel", "GetMaximumExpansionLevel",
        "GetMinimumExpansionLevel", "GetNumExpansions", "GetServerExpansionLevel",
        "IsExpansionTrial", "IsTrialAccount", "IsVeteranTrialAccount",
    };
    for (const char* s : kGlobs) RegGlob(&ctx, s);
    InitSub(0x1410561E0ULL);
    return InitSub(0x141056200ULL);
}

// 0x140F43880 (272B) - ScriptMeta_RegisterSeasonIDEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterSeasonIDEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegEnum(&ctx, "SeasonID", "NoSeason");
    RegEnum(&ctx, "SeasonID", "SeasonOfMastery");
    RegEnum(&ctx, "SeasonIDMeta", "NumValues");
    RegEnum(&ctx, "SeasonIDMeta", "MinValue");
    return RegEnum(&ctx, "SeasonIDMeta", "MaxValue");
}

// 0x140EFBDD0 (267B) - ScriptMeta_RegisterPaperDollInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterPaperDollInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "GetArmorEffectiveness", "GetArmorEffectivenessAgainstTarget",
        "GetMinItemLevel", "OffhandHasShield", "OffhandHasWeapon",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_PaperDollInfo", fn);
    for (std::uint64_t va = 0x14105C9C0ULL; va < 0x14105CB60ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105CB60ULL);
}

// 0x140E12170 (262B) - ScriptMeta_RegisterDateAndTimeApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterDateAndTimeApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "AdjustTimeByDays", "AdjustTimeByMinutes", "CompareCalendarTime",
        "GetCalendarTimeFromEpoch", "GetCurrentCalendarTime",
        "GetSecondsUntilDailyReset", "GetSecondsUntilWeeklyReset",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_DateAndTime", fn);
    return RegApi(&ctx, "C_DateAndTime", "GetServerTimeLocal");
}

// 0x140CCE190 (262B) - ScriptMeta_RegisterCVarApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterCVarApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "GetCVar", "GetCVarBitfield", "GetCVarBool", "GetCVarDefault",
        "RegisterCVar", "ResetTestCVars", "SetCVar",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_CVar", fn);
    return RegApi(&ctx, "C_CVar", "SetCVarBitfield");
}

// 0x140F04170 (254B) - ScriptMeta_RegisterPartyInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterPartyInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "C_PartyInfo", "ConfirmLeaveParty");
    RegApi(&ctx, "C_PartyInfo", "GetActiveCategories");
    RegApi(&ctx, "C_PartyInfo", "GetInviteConfirmationInvalidQueues");
    for (std::uint64_t va = 0x14105CEB0ULL; va < 0x14105D130ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105D130ULL);
}

// 0x140CDE280 (254B) - ScriptMeta_RegisterChrCustomizationEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterChrCustomizationEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "ChrCustomizationOptionType", "SelectionPopout" },
        { "ChrCustomizationOptionType", "Checkbox" },
        { "ChrCustomizationOptionType", "Slider" },
        { "ChrCustomizationOptionTypeMeta", "NumValues" },
        { "ChrCustomizationOptionTypeMeta", "MinValue" },
        { "ChrCustomizationOptionTypeMeta", "MaxValue" },
        { "ChrCustomizationCategoryFlag", "UndressModel" },
        { "ChrCustomizationCategoryFlagMeta", "NumValues" },
        { "ChrCustomizationCategoryFlagMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnum(&ctx, "ChrCustomizationCategoryFlagMeta", "MaxValue");
}
