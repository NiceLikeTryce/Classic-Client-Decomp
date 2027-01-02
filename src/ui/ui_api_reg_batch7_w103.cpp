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

// 0x140F8E3C0 (231B) - ScriptMeta_RegisterSummonInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterSummonInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "CancelSummon", "ConfirmSummon", "GetSummonConfirmAreaName",
        "GetSummonConfirmSummoner", "GetSummonConfirmTimeLeft", "GetSummonReason",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_SummonInfo", fn);
    return RegApi(&ctx, "C_SummonInfo", "IsSummonSkippingStartExperience");
}

// 0x140F11910 (231B) - ScriptMeta_RegisterPlayerInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterPlayerInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "GUIDIsPlayer", "GetClass", "GetName", "GetRace", "GetSex", "IsConnected",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_PlayerInfo", fn);
    return RegApi(&ctx, "C_PlayerInfo", "UnitIsSameServer");
}

// 0x140F4B370 (221B) - ScriptMeta_RegisterSocialRestrictionsApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterSocialRestrictionsApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "AcknowledgeRegionalChatDisabled", "IsChatDisabled", "IsMuted",
        "IsSilenced", "IsSquelched", "SetChatDisabled",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_SocialRestrictions", fn);
    InitSub(0x14105FCE0ULL);
    InitSub(0x14105FD00ULL);
    return InitSub(0x14105FD20ULL);
}

// 0x140ECC810 (220B) - ScriptMeta_RegisterLootApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterLootApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "C_Loot", "IsLegacyLootModeEnabled");
    for (std::uint64_t va = 0x14105A450ULL; va < 0x14105A750ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105A750ULL);
}

// 0x140CA0690 (215B) - ScriptMeta_RegisterAchievementInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterAchievementInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "C_AchievementInfo", "GetRewardItemID");
    RegApi(&ctx, "C_AchievementInfo", "GetSupercedingAchievements");
    RegApi(&ctx, "C_AchievementInfo", "IsValidAchievement");
    RegApi(&ctx, "C_AchievementInfo", "SetPortraitTexture");
    for (std::uint64_t va = 0x141046CF0ULL; va < 0x141046E30ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141046E30ULL);
}

// 0x140FEC000 (182B) - ScriptMeta_RegisterUnitSexEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterUnitSexEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "UnitSex", "Male" }, { "UnitSex", "Female" },
        { "UnitSex", "None" }, { "UnitSex", "Both" },
        { "UnitSexMeta", "NumValues" }, { "UnitSexMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnum(&ctx, "UnitSexMeta", "MaxValue");
}

// 0x140ED1EA0 (180B) - ScriptMeta_RegisterLossOfControlApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterLossOfControlApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "C_LossOfControl", "GetActiveLossOfControlData");
    RegApi(&ctx, "C_LossOfControl", "GetActiveLossOfControlDataByUnit");
    RegApi(&ctx, "C_LossOfControl", "GetActiveLossOfControlDataCount");
    RegApi(&ctx, "C_LossOfControl", "GetActiveLossOfControlDataCountByUnit");
    for (std::uint64_t va = 0x14105B030ULL; va < 0x14105B0D0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105B0D0ULL);
}

// 0x140EF5B10 (169B) - ScriptMeta_RegisterPaidServicesApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterPaidServicesApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "C_PaidServices", "GetCurrentClassID");
    RegApi(&ctx, "C_PaidServices", "GetCurrentFaction");
    RegApi(&ctx, "C_PaidServices", "GetCurrentLevel");
    RegApi(&ctx, "C_PaidServices", "GetCurrentRaceID");
    return RegApi(&ctx, "C_PaidServices", "GetName");
}

// 0x140ED5A10 (167B) - ScriptMeta_RegisterMailApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterMailApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "C_Mail", "HasInboxMoney");
    RegApi(&ctx, "C_Mail", "IsCommandPending");
    for (std::uint64_t va = 0x14105B580ULL; va < 0x14105B700ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105B700ULL);
}

// 0x140EA7140 (166B) - ScriptMeta_RegisterKioskApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterKioskApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    RegApi(&ctx, "Kiosk", "GetCharacterTemplateSetIndex");
    RegApi(&ctx, "Kiosk", "IsEnabled");
    RegApi(&ctx, "Kiosk", "ShutdownSession");
    RegApi(&ctx, "Kiosk", "StartSession");
    for (std::uint64_t va = 0x141059150ULL; va < 0x1410591B0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x1410591B0ULL);
}
