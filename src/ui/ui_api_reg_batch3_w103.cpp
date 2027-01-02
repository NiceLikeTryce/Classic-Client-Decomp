#include "wow/ui.h"
#include <cstdint>

namespace {

using RegEnumFn = std::int64_t(__fastcall*)(std::int64_t* ctx, const char* enumName, const char* valName);
using RegFuncFn = std::int64_t(__fastcall*)(std::int64_t* ctx, const char* nsName, const char* fnName);
using RegGlobalFn = std::int64_t(__fastcall*)(std::int64_t* ctx, const char* fnName);
using InitZeroFn = std::int64_t(__fastcall*)(std::int64_t arg);

inline void RegEnum(std::int64_t* ctx, const char* e, const char* v) {
    reinterpret_cast<RegEnumFn>(0x140C99980ULL)(ctx, e, v);
}
inline std::int64_t RegEnumRet(std::int64_t* ctx, const char* e, const char* v) {
    return reinterpret_cast<RegEnumFn>(0x140C99980ULL)(ctx, e, v);
}
inline void RegApi(std::int64_t* ctx, const char* ns, const char* fn) {
    reinterpret_cast<RegFuncFn>(0x140C99AF0ULL)(ctx, ns, fn);
}
inline std::int64_t RegApiRet(std::int64_t* ctx, const char* ns, const char* fn) {
    return reinterpret_cast<RegFuncFn>(0x140C99AF0ULL)(ctx, ns, fn);
}
inline void RegGlob(std::int64_t* ctx, const char* fn) {
    reinterpret_cast<RegGlobalFn>(0x140C99BA0ULL)(ctx, fn);
}
inline std::int64_t InitSub(std::uint64_t va) {
    return reinterpret_cast<InitZeroFn>(va)(0);
}
struct RegPair { const char* a; const char* b; };

} // namespace

// 0x140FA37E0 (1391B) - ScriptMeta_RegisterTransmogEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterTransmogEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "TransmogCollectionType", "None" }, { "TransmogCollectionType", "Head" },
        { "TransmogCollectionType", "Shoulder" }, { "TransmogCollectionType", "Back" },
        { "TransmogCollectionType", "Chest" }, { "TransmogCollectionType", "Shirt" },
        { "TransmogCollectionType", "Tabard" }, { "TransmogCollectionType", "Wrist" },
        { "TransmogCollectionType", "Hands" }, { "TransmogCollectionType", "Waist" },
        { "TransmogCollectionType", "Legs" }, { "TransmogCollectionType", "Feet" },
        { "TransmogCollectionType", "Wand" }, { "TransmogCollectionType", "OneHAxe" },
        { "TransmogCollectionType", "OneHSword" }, { "TransmogCollectionType", "OneHMace" },
        { "TransmogCollectionType", "Dagger" }, { "TransmogCollectionType", "Fist" },
        { "TransmogCollectionType", "Shield" }, { "TransmogCollectionType", "Holdable" },
        { "TransmogCollectionType", "TwoHAxe" }, { "TransmogCollectionType", "TwoHSword" },
        { "TransmogCollectionType", "TwoHMace" }, { "TransmogCollectionType", "Staff" },
        { "TransmogCollectionType", "Polearm" }, { "TransmogCollectionType", "Bow" },
        { "TransmogCollectionType", "Gun" }, { "TransmogCollectionType", "Crossbow" },
        { "TransmogCollectionType", "Warglaives" }, { "TransmogCollectionType", "Paired" },
        { "TransmogCollectionTypeMeta", "NumValues" }, { "TransmogCollectionTypeMeta", "MinValue" },
        { "TransmogCollectionTypeMeta", "MaxValue" },
        { "TransmogSearchType", "Items" }, { "TransmogSearchType", "BaseSets" },
        { "TransmogSearchType", "UsableSets" },
        { "TransmogSearchTypeMeta", "NumValues" }, { "TransmogSearchTypeMeta", "MinValue" },
        { "TransmogSearchTypeMeta", "MaxValue" },
        { "TransmogSource", "None" }, { "TransmogSource", "JournalEncounter" },
        { "TransmogSource", "Quest" }, { "TransmogSource", "Vendor" },
        { "TransmogSource", "WorldDrop" }, { "TransmogSource", "HiddenUntilCollected" },
        { "TransmogSource", "CantCollect" }, { "TransmogSource", "Achievement" },
        { "TransmogSource", "Profession" }, { "TransmogSource", "NotValidForTransmog" },
        { "TransmogSourceMeta", "NumValues" }, { "TransmogSourceMeta", "MinValue" },
        { "TransmogSourceMeta", "MaxValue" },
        { "TransmogUseErrorType", "None" }, { "TransmogUseErrorType", "PlayerCondition" },
        { "TransmogUseErrorType", "Skill" }, { "TransmogUseErrorType", "Ability" },
        { "TransmogUseErrorType", "Faction" }, { "TransmogUseErrorType", "Holiday" },
        { "TransmogUseErrorType", "HotRecheckFailed" },
        { "TransmogUseErrorTypeMeta", "NumValues" }, { "TransmogUseErrorTypeMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnumRet(&ctx, "TransmogUseErrorTypeMeta", "MaxValue");
}

// 0x140E58D40 (1312B) - ScriptMeta_RegisterFriendListApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterFriendListApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "AddFriend", "AddIgnore", "AddOrDelIgnore", "AddOrRemoveFriend",
        "DelIgnore", "DelIgnoreByIndex", "GetFriendInfo", "GetFriendInfoByIndex",
        "GetIgnoreName", "GetNumFriends", "GetNumIgnores", "GetNumOnlineFriends",
        "GetNumWhoResults", "GetSelectedFriend", "GetSelectedIgnore", "GetWhoInfo",
        "IsFriend", "IsIgnored", "IsIgnoredByGuid", "RemoveFriend",
        "RemoveFriendByIndex", "SendWho", "SetFriendNotes", "SetFriendNotesByIndex",
        "SetSelectedFriend", "SetSelectedIgnore", "SetWhoToUi", "ShowFriends", "SortWho",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_FriendList", fn);
    for (std::uint64_t va = 0x141056280ULL; va < 0x141056500ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141056500ULL);
}

// 0x140D366E0 (1040B) - ScriptMeta_RegisterChatInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterChatInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "CanReportPlayer", "GetChannelRosterInfo", "GetNumActiveChannels",
        "GetRegisteredAddonMessagePrefixes", "IsAddonMessagePrefixRegistered",
        "IsPartyChannelType", "IsValidChatLine", "RegisterAddonMessagePrefix",
        "ReportPlayer", "ReportServerLag", "SendAddonMessage",
        "SendAddonMessageLogged", "SwapChatChannelsByChannelIndex",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_ChatInfo", fn);
    for (std::uint64_t va = 0x14104AE60ULL; va <= 0x14104B340ULL; va += 0x20ULL) InitSub(va);
    InitSub(0x14104B380ULL);
    InitSub(0x14104B360ULL);
    for (std::uint64_t va = 0x14104B3A0ULL; va <= 0x14104B5C0ULL; va += 0x20ULL) InitSub(va);
    InitSub(0x14104B620ULL);
    InitSub(0x14104B5E0ULL);
    InitSub(0x14104B600ULL);
    for (std::uint64_t va = 0x14104B640ULL; va < 0x14104B960ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14104B960ULL);
}

// 0x140DECF80 (1021B) - ScriptMeta_RegisterConsoleApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterConsoleApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "ConsoleCategory", "Debug" }, { "ConsoleCategory", "Graphics" },
        { "ConsoleCategory", "Console" }, { "ConsoleCategory", "Combat" },
        { "ConsoleCategory", "Game" }, { "ConsoleCategory", "Default" },
        { "ConsoleCategory", "Net" }, { "ConsoleCategory", "Sound" },
        { "ConsoleCategory", "Gm" }, { "ConsoleCategory", "Reveal" },
        { "ConsoleCategory", "None" },
        { "ConsoleCategoryMeta", "NumValues" }, { "ConsoleCategoryMeta", "MinValue" },
        { "ConsoleCategoryMeta", "MaxValue" },
        { "ConsoleColorType", "DefaultColor" }, { "ConsoleColorType", "InputColor" },
        { "ConsoleColorType", "EchoColor" }, { "ConsoleColorType", "ErrorColor" },
        { "ConsoleColorType", "WarningColor" }, { "ConsoleColorType", "GlobalColor" },
        { "ConsoleColorType", "AdminColor" }, { "ConsoleColorType", "HighlightColor" },
        { "ConsoleColorType", "BackgroundColor" }, { "ConsoleColorType", "ClickbufferColor" },
        { "ConsoleColorType", "PrivateColor" }, { "ConsoleColorType", "DefaultGreen" },
        { "ConsoleColorTypeMeta", "NumValues" }, { "ConsoleColorTypeMeta", "MinValue" },
        { "ConsoleColorTypeMeta", "MaxValue" },
        { "ConsoleCommandType", "Cvar" }, { "ConsoleCommandType", "Command" },
        { "ConsoleCommandType", "Macro" }, { "ConsoleCommandType", "Script" },
        { "ConsoleCommandTypeMeta", "NumValues" }, { "ConsoleCommandTypeMeta", "MinValue" },
        { "ConsoleCommandTypeMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    static const char* const kFuncs[] = {
        "GetAllCommands", "GetColorFromType", "GetFontHeight",
        "PrintAllMatchingCommands", "SetFontHeight",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_Console", fn);
    for (std::uint64_t va = 0x141053050ULL; va < 0x141053130ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141053130ULL);
}

// 0x140F2A750 (983B) - ScriptMeta_RegisterQuestSessionEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterQuestSessionEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "QuestSessionCommand", "None" }, { "QuestSessionCommand", "Start" },
        { "QuestSessionCommand", "Stop" }, { "QuestSessionCommand", "SessionActiveNoCommand" },
        { "QuestSessionCommandMeta", "NumValues" }, { "QuestSessionCommandMeta", "MinValue" },
        { "QuestSessionCommandMeta", "MaxValue" },
        { "QuestSessionResult", "Ok" }, { "QuestSessionResult", "NotInParty" },
        { "QuestSessionResult", "InvalidOwner" }, { "QuestSessionResult", "AlreadyActive" },
        { "QuestSessionResult", "NotActive" }, { "QuestSessionResult", "InRaid" },
        { "QuestSessionResult", "OwnerRefused" }, { "QuestSessionResult", "Timeout" },
        { "QuestSessionResult", "Disabled" }, { "QuestSessionResult", "Started" },
        { "QuestSessionResult", "Stopped" }, { "QuestSessionResult", "Joined" },
        { "QuestSessionResult", "Left" }, { "QuestSessionResult", "OwnerLeft" },
        { "QuestSessionResult", "ReadyCheckFailed" }, { "QuestSessionResult", "PartyDestroyed" },
        { "QuestSessionResult", "MemberTimeout" }, { "QuestSessionResult", "AlreadyMember" },
        { "QuestSessionResult", "NotOwner" }, { "QuestSessionResult", "AlreadyOwner" },
        { "QuestSessionResult", "AlreadyJoined" }, { "QuestSessionResult", "NotMember" },
        { "QuestSessionResult", "Busy" }, { "QuestSessionResult", "JoinRejected" },
        { "QuestSessionResult", "Logout" }, { "QuestSessionResult", "Empty" },
        { "QuestSessionResult", "QuestNotCompleted" }, { "QuestSessionResult", "Resync" },
        { "QuestSessionResult", "Restricted" }, { "QuestSessionResult", "InPetBattle" },
        { "QuestSessionResult", "InvalidPublicParty" }, { "QuestSessionResult", "Unknown" },
        { "QuestSessionResult", "InCombat" }, { "QuestSessionResult", "MemberInCombat" },
        { "QuestSessionResultMeta", "NumValues" }, { "QuestSessionResultMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnumRet(&ctx, "QuestSessionResultMeta", "MaxValue");
}

// 0x140EA0020 (860B) - ScriptMeta_RegisterItemApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterItemApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "DoesItemExist", "DoesItemExistByID", "GetCurrentItemLevel", "GetItemGUID",
        "GetItemID", "GetItemIcon", "GetItemIconByID", "GetItemInventoryType",
        "GetItemInventoryTypeByID", "GetItemLink", "GetItemName", "GetItemNameByID",
        "GetItemQuality", "GetItemQualityByID", "GetStackCount", "IsBound",
        "IsItemDataCached", "IsItemDataCachedByID", "IsLocked", "LockItem",
        "LockItemByGUID", "RequestLoadItemData", "RequestLoadItemDataByID",
        "UnlockItem", "UnlockItemByGUID",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_Item", fn);
    for (std::uint64_t va = 0x141058680ULL; va < 0x141058800ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141058800ULL);
}

// 0x140FAFAC0 (797B) - ScriptMeta_RegisterUIWidgetEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterUIWidgetEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "UIWidgetLayoutDirection", "Default" }, { "UIWidgetLayoutDirection", "Vertical" },
        { "UIWidgetLayoutDirection", "Horizontal" }, { "UIWidgetLayoutDirection", "Overlap" },
        { "UIWidgetLayoutDirection", "HorizontalForceNewRow" },
        { "UIWidgetLayoutDirectionMeta", "NumValues" }, { "UIWidgetLayoutDirectionMeta", "MinValue" },
        { "UIWidgetLayoutDirectionMeta", "MaxValue" },
        { "UIWidgetScale", "OneHundred" }, { "UIWidgetScale", "Ninty" },
        { "UIWidgetScale", "Eighty" }, { "UIWidgetScale", "Seventy" },
        { "UIWidgetScale", "Sixty" }, { "UIWidgetScale", "Fifty" },
        { "UIWidgetScaleMeta", "NumValues" }, { "UIWidgetScaleMeta", "MinValue" },
        { "UIWidgetScaleMeta", "MaxValue" },
        { "UIWidgetSetLayoutDirection", "Vertical" }, { "UIWidgetSetLayoutDirection", "Horizontal" },
        { "UIWidgetSetLayoutDirectionMeta", "NumValues" }, { "UIWidgetSetLayoutDirectionMeta", "MinValue" },
        { "UIWidgetSetLayoutDirectionMeta", "MaxValue" },
        { "UIWidgetVisualizationType", "IconAndText" }, { "UIWidgetVisualizationType", "CaptureBar" },
        { "UIWidgetVisualizationType", "StatusBar" }, { "UIWidgetVisualizationType", "DoubleStatusBar" },
        { "UIWidgetVisualizationType", "IconTextAndBackground" },
        { "UIWidgetVisualizationType", "DoubleIconAndText" },
        { "UIWidgetVisualizationType", "StackedResourceTracker" },
        { "UIWidgetVisualizationType", "IconTextAndCurrencies" },
        { "UIWidgetVisualizationType", "TextWithState" },
        { "UIWidgetVisualizationType", "HorizontalCurrencies" },
        { "UIWidgetVisualizationType", "BulletTextList" },
        { "UIWidgetVisualizationType", "ScenarioHeaderCurrenciesAndBackground" },
        { "UIWidgetVisualizationType", "TextureWithState" },
        { "UIWidgetVisualizationTypeMeta", "NumValues" }, { "UIWidgetVisualizationTypeMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnumRet(&ctx, "UIWidgetVisualizationTypeMeta", "MaxValue");
}

// 0x140E3A680 (744B) - ScriptMeta_RegisterEquipmentSetApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterEquipmentSetApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "AssignSpecToEquipmentSet", "CanUseEquipmentSets", "ClearIgnoredSlotsForSave",
        "CreateEquipmentSet", "DeleteEquipmentSet", "EquipmentSetContainsLockedItems",
        "GetEquipmentSetAssignedSpec", "GetEquipmentSetForSpec", "GetEquipmentSetID",
        "GetEquipmentSetIDs", "GetEquipmentSetInfo", "GetIgnoredSlots", "GetItemIDs",
        "GetItemLocations", "GetNumEquipmentSets", "IgnoreSlotForSave",
        "IsSlotIgnoredForSave", "ModifyEquipmentSet", "PickupEquipmentSet",
        "SaveEquipmentSet", "UnassignEquipmentSetSpec", "UnignoreSlotForSave", "UseEquipmentSet",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_EquipmentSet", fn);
    for (std::uint64_t va = 0x141056000ULL; va < 0x141056080ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141056080ULL);
}

// 0x140E00380 (734B) - ScriptMeta_RegisterCurrencyEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterCurrencyEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "CurrencyDestroyReason", "Cheat" }, { "CurrencyDestroyReason", "Spell" },
        { "CurrencyDestroyReason", "VersionUpdate" }, { "CurrencyDestroyReason", "QuestTurnin" },
        { "CurrencyDestroyReason", "Vendor" }, { "CurrencyDestroyReason", "Trade" },
        { "CurrencyDestroyReason", "Capped" }, { "CurrencyDestroyReason", "Garrison" },
        { "CurrencyDestroyReason", "DroppedToCorpse" }, { "CurrencyDestroyReason", "BonusRoll" },
        { "CurrencyDestroyReason", "Last" },
        { "CurrencyDestroyReasonMeta", "NumValues" }, { "CurrencyDestroyReasonMeta", "MinValue" },
        { "CurrencyDestroyReasonMeta", "MaxValue" },
        { "CurrencySource", "ConvertOldItem" }, { "CurrencySource", "ConvertOldPvPCurrency" },
        { "CurrencySource", "ItemRefund" }, { "CurrencySource", "QuestReward" },
        { "CurrencySource", "Cheat" }, { "CurrencySource", "Vendor" },
        { "CurrencySource", "PvPKillCredit" }, { "CurrencySource", "PvPMetaCredit" },
        { "CurrencySource", "PvPScriptedAward" }, { "CurrencySource", "Loot" },
        { "CurrencySource", "UpdatingVersion" }, { "CurrencySource", "LfgReward" },
        { "CurrencySource", "Trade" }, { "CurrencySource", "Spell" },
        { "CurrencySource", "ItemDeletion" }, { "CurrencySource", "RatedBattleground" },
        { "CurrencySource", "RandomBattleground" }, { "CurrencySource", "Arena" },
        { "CurrencySource", "ExceededMaxQty" }, { "CurrencySource", "PvPCompletionBonus" },
        { "CurrencySource", "Script" }, { "CurrencySource", "GuildBankWithdrawal" },
        { "CurrencySource", "Pushloot" }, { "CurrencySource", "GarrisonBuilding" },
        { "CurrencySource", "PvPDrop" }, { "CurrencySource", "GarrisonFollowerActivation" },
        { "CurrencySource", "GarrisonBuildingRefund" }, { "CurrencySource", "GarrisonMissionReward" },
        { "CurrencySource", "GarrisonResourceOverTime" }, { "CurrencySource", "QuestRewardIgnoreCaps" },
        { "CurrencySource", "GarrisonTalent" }, { "CurrencySource", "GarrisonWorldQuestBonus" },
        { "CurrencySource", "PvPHonorReward" }, { "CurrencySource", "BonusRoll" },
        { "CurrencySource", "AzeriteRespec" }, { "CurrencySource", "WorldQuestReward" },
        { "CurrencySource", "WorldQuestRewardIgnoreCaps" }, { "CurrencySource", "AccountCopy" },
        { "CurrencySource", "ArenaPoints" }, { "CurrencySource", "PvPTeamContribution" },
        { "CurrencySource", "PvPHonorQuestReward" }, { "CurrencySource", "AuctionDeposit" },
        { "CurrencySource", "Barbershop" }, { "CurrencySource", "Last" },
        { "CurrencySourceMeta", "NumValues" }, { "CurrencySourceMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnumRet(&ctx, "CurrencySourceMeta", "MaxValue");
}

// 0x140E0CAA0 (719B) - ScriptMeta_RegisterCursorApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterCursorApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "UICursorType", "Default" }, { "UICursorType", "Item" },
        { "UICursorType", "Money" }, { "UICursorType", "Spell" },
        { "UICursorType", "PetAction" }, { "UICursorType", "Merchant" },
        { "UICursorType", "ActionBar" }, { "UICursorType", "Macro" },
        { "UICursorType", "Ammo" }, { "UICursorType", "Pet" },
        { "UICursorType", "GuildBank" }, { "UICursorType", "GuildBankMoney" },
        { "UICursorType", "EquipmentSet" }, { "UICursorType", "Currency" },
        { "UICursorType", "Flyout" }, { "UICursorType", "VoidItem" },
        { "UICursorType", "BattlePet" }, { "UICursorType", "Mount" },
        { "UICursorType", reinterpret_cast<const char*>(0x1427182F8ULL) },
        { "UICursorType", "CommunitiesStream" }, { "UICursorType", "ConduitCollectionItem" },
        { "UICursorTypeMeta", "NumValues" }, { "UICursorTypeMeta", "MinValue" },
        { "UICursorTypeMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    static const char* const kFuncs[] = {
        "DropCursorCommunitiesStream", "GetCursorCommunitiesStream",
        "GetCursorItem", "SetCursorCommunitiesStream",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_Cursor", fn);
    for (std::uint64_t va = 0x141054540ULL; va < 0x1410545A0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x1410545A0ULL);
}

// 0x140F59120 (664B) - ScriptMeta_RegisterStoreGlueApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterStoreGlueApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "VasQueueStatus", "UnderAnHour" }, { "VasQueueStatus", "OneToThreeHours" },
        { "VasQueueStatus", "ThreeToSixHours" }, { "VasQueueStatus", "SixToTwelveHours" },
        { "VasQueueStatus", "OverTwelveHours" }, { "VasQueueStatus", "Over_1_Days" },
        { "VasQueueStatus", "Over_2_Days" }, { "VasQueueStatus", "Over_3_Days" },
        { "VasQueueStatus", "Over_4_Days" }, { "VasQueueStatus", "Over_5_Days" },
        { "VasQueueStatus", "Over_6_Days" }, { "VasQueueStatus", "Over_7_Days" },
        { "VasQueueStatusMeta", "NumValues" }, { "VasQueueStatusMeta", "MinValue" },
        { "VasQueueStatusMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    static const char* const kFuncs[] = {
        "ChangeRealmByCharacterGUID", "ClearVASProductReady", "GetDisconnectOnLogout",
        "GetVASProductReady", "GetVASPurchaseStateInfo", "GetVasTransferQueues",
        "IsExpansionPreorderInStore", "RequestCharacterQueueTime",
        "RequestCurrentVASTransferQueues",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_StoreGlue", fn);
    return RegApiRet(&ctx, "C_StoreGlue", "UpdateVASPurchaseStates");
}

// 0x140F27F40 (620B) - ScriptMeta_RegisterQuestLogApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterQuestLogApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "QuestTag", "Group" }, { "QuestTag", "PvP" }, { "QuestTag", "Raid" },
        { "QuestTag", "Dungeon" }, { "QuestTag", "Legendary" }, { "QuestTag", "Heroic" },
        { "QuestTag", "Raid10" }, { "QuestTag", "Raid25" }, { "QuestTag", "Scenario" },
        { "QuestTag", "Account" }, { "QuestTagMeta", "NumValues" },
        { "QuestTagMeta", "MinValue" }, { "QuestTagMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    static const char* const kFuncs[] = {
        "GetMaxNumQuests", "GetMaxNumQuestsCanAccept", "GetQuestInfo",
        "GetQuestObjectives", "IsOnQuest", "IsQuestFlaggedCompleted", "ShouldShowQuestRewards",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_QuestLog", fn);
    for (std::uint64_t va = 0x14105E520ULL; va < 0x14105E660ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105E660ULL);
}

// 0x140D0BCB0 (594B) - ScriptMeta_RegisterCharacterEraChoiceApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterCharacterEraChoiceApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "CharacterEraChoiceState", "CharacterEraChoiceUndecided" },
        { "CharacterEraChoiceState", "CharacterEraChoiceUnlockedForThisEra" },
        { "CharacterEraChoiceState", "CharacterEraChoiceLockedToOtherEra" },
        { "CharacterEraChoiceState", "NumCharacterEraChoiceState" },
        { "CharacterEraChoiceStateMeta", "NumValues" },
        { "CharacterEraChoiceStateMeta", "MinValue" },
        { "CharacterEraChoiceStateMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    static const char* const kGlobs[] = {
        "CanCreateCharacter", "GetCharacterInfo", "GetCharacterInfoByGUID",
        "GetLaunchETA", "GetNumCharacters", "GetNumCharactersActiveForEra",
        "GetNumCharactersInactiveForEra", "GetNumVisibleCharacters", "IsNameReservationOnly",
    };
    for (const char* fn : kGlobs) RegGlob(&ctx, fn);
    for (std::uint64_t va = 0x14104A350ULL; va < 0x14104A6B0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14104A6B0ULL);
}

// 0x140DE6AD0 (560B) - ScriptMeta_RegisterConfigWarningsApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterConfigWarningsApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "ConfigurationWarning", "ShaderModelWillBeOutdated" },
        { "ConfigurationWarning", "ShaderModelIsOutdated" },
        { "ConfigurationWarning", "ConsoleDeviceSseOutdated" },
        { "ConfigurationWarning", "DriverBlocklisted" },
        { "ConfigurationWarning", "DriverOutOfDate" },
        { "ConfigurationWarning", "DeviceBlocklisted" },
        { "ConfigurationWarning", "GraphicsApiWillBeOutdated" },
        { "ConfigurationWarning", "OsBitsWillBeOutdated" },
        { "ConfigurationWarningMeta", "NumValues" },
        { "ConfigurationWarningMeta", "MinValue" },
        { "ConfigurationWarningMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    RegApi(&ctx, "C_ConfigurationWarnings", "GetConfigurationWarningSeen");
    RegApi(&ctx, "C_ConfigurationWarnings", "GetConfigurationWarningString");
    RegApi(&ctx, "C_ConfigurationWarnings", "GetConfigurationWarnings");
    return RegApiRet(&ctx, "C_ConfigurationWarnings", "SetConfigurationWarningSeen");
}

// 0x140E73310 (552B) - ScriptMeta_RegisterGamePadApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterGamePadApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "ApplyConfigs", "AxisIndexToConfigName", "ButtonBindingToIndex",
        "ButtonIndexToBinding", "ButtonIndexToConfigName", "ClearLedColor",
        "DeleteConfig", "GetActiveDeviceID", "GetAllConfigIDs", "GetAllDeviceIDs",
        "GetCombinedDeviceID", "GetConfig", "GetDeviceMappedState", "GetDeviceRawState",
        "GetLedColor", "IsEnabled", "SetConfig", "SetLedColor", "SetVibration",
        "StickIndexToConfigName", "StopVibration",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_GamePad", fn);
    for (std::uint64_t va = 0x141056DB0ULL; va < 0x141056E10ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141056E10ULL);
}

// 0x140E86EA0 (543B) - ScriptMeta_RegisterGuildInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterGuildInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "CanEditOfficerNote", "CanSpeakInGuildChat", "CanViewOfficerNote",
        "GetGuildRankOrder", "GetGuildTabardInfo", "GuildControlGetRankFlags",
        "GuildRoster", "IsGuildOfficer", "IsGuildRankAssignmentAllowed",
        "QueryGuildMembersForRecipe", "RemoveFromGuild", "SetGuildRankOrder", "SetNote",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_GuildInfo", fn);
    for (std::uint64_t va = 0x141057AA0ULL; va < 0x141057CC0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141057CC0ULL);
}

// 0x140F9A450 (542B) - ScriptMeta_RegisterTooltipEnums
extern "C" std::int64_t __fastcall ScriptMeta_RegisterTooltipEnums(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "TooltipSide", "Left" }, { "TooltipSide", "Right" },
        { "TooltipSide", "Top" }, { "TooltipSide", "Bottom" },
        { "TooltipSideMeta", "NumValues" }, { "TooltipSideMeta", "MinValue" },
        { "TooltipSideMeta", "MaxValue" },
        { "TooltipTextureAnchor", "LeftTop" }, { "TooltipTextureAnchor", "LeftCenter" },
        { "TooltipTextureAnchor", "LeftBottom" }, { "TooltipTextureAnchor", "RightTop" },
        { "TooltipTextureAnchor", "RightCenter" }, { "TooltipTextureAnchor", "RightBottom" },
        { "TooltipTextureAnchor", "All" },
        { "TooltipTextureAnchorMeta", "NumValues" }, { "TooltipTextureAnchorMeta", "MinValue" },
        { "TooltipTextureAnchorMeta", "MaxValue" },
        { "TooltipTextureRelativeRegion", "LeftLine" }, { "TooltipTextureRelativeRegion", "RightLine" },
        { "TooltipTextureRelativeRegionMeta", "NumValues" },
        { "TooltipTextureRelativeRegionMeta", "MinValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    return RegEnumRet(&ctx, "TooltipTextureRelativeRegionMeta", "MaxValue");
}

// 0x140EB5D30 (527B) - ScriptMeta_RegisterLFGInfoApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterLFGInfoApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "CanPlayerUseGroupFinder", "CanPlayerUseLFD", "CanPlayerUseLFR",
        "CanPlayerUsePVP", "CanPlayerUsePremadeGroup", "ConfirmLfgExpandSearch",
        "GetAllEntriesForCategory", "GetLFDLockStates",
        "GetRoleCheckDifficultyDetails", "HideNameFromUI",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_LFGInfo", fn);
    for (std::uint64_t va = 0x141059550ULL; va < 0x1410598D0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x1410598D0ULL);
}

// 0x140F321D0 (504B) - ScriptMeta_RegisterQuestSessionApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterQuestSessionApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const char* const kFuncs[] = {
        "CanStart", "CanStop", "Exists", "GetAvailableSessionCommand",
        "GetPendingCommand", "GetProposedMaxLevelForSession", "GetSessionBeginDetails",
        "GetSuperTrackedQuest", "HasJoined", "HasPendingCommand",
        "RequestSessionStart", "RequestSessionStop", "SendSessionBeginResponse",
        "SetQuestIsSuperTracked",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_QuestSession", fn);
    for (std::uint64_t va = 0x14105EEA0ULL; va < 0x14105EF80ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x14105EF80ULL);
}

// 0x140E27D30 (495B) - ScriptMeta_RegisterDebugApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterDebugApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "ManipulatorEventType", "Start" }, { "ManipulatorEventType", "Move" },
        { "ManipulatorEventType", "Complete" }, { "ManipulatorEventType", "Delete" },
        { "ManipulatorEventTypeMeta", "NumValues" },
        { "ManipulatorEventTypeMeta", "MinValue" },
        { "ManipulatorEventTypeMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    RegApi(&ctx, "C_Debug", "GetAllPortLocsForMap");
    RegApi(&ctx, "C_Debug", "GetMapDebugObjects");
    RegApi(&ctx, "C_Debug", "TeleportToMapDebugObject");
    RegApi(&ctx, "C_Debug", "TeleportToMapLocation");
    for (std::uint64_t va = 0x141054B90ULL; va < 0x141054ED0ULL; va += 0x20ULL) InitSub(va);
    return InitSub(0x141054ED0ULL);
}

// 0x140FCAFA0 (486B) - ScriptMeta_RegisterUIWidgetManagerApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterUIWidgetManagerApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "WidgetShownState", "Hidden" }, { "WidgetShownState", "Shown" },
        { "WidgetShownStateMeta", "NumValues" }, { "WidgetShownStateMeta", "MinValue" },
        { "WidgetShownStateMeta", "MaxValue" },
        { "WidgetEnabledState", "Disabled" }, { "WidgetEnabledState", "Enabled" },
        { "WidgetEnabledState", "Red" }, { "WidgetEnabledState", "Highlight" },
        { "WidgetEnabledStateMeta", "NumValues" }, { "WidgetEnabledStateMeta", "MinValue" },
        { "WidgetEnabledStateMeta", "MaxValue" },
        { "IconAndTextWidgetState", "Hidden" }, { "IconAndTextWidgetState", "Shown" },
        { "IconAndTextWidgetState", "ShownWithDynamicIconFlashing" },
        { "IconAndTextWidgetState", "ShownWithDynamicIconNotFlashing" },
        { "IconAndTextWidgetStateMeta", "NumValues" }, { "IconAndTextWidgetStateMeta", "MinValue" },
        { "IconAndTextWidgetStateMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    static const char* const kFuncs[] = {
        "GetAllWidgetsBySetID", "GetBelowMinimapWidgetSetID",
        "GetBulletTextListWidgetVisualizationInfo", "GetCaptureBarWidgetVisualizationInfo",
        "GetDoubleIconAndTextWidgetVisualizationInfo", "GetDoubleStatusBarWidgetVisualizationInfo",
        "GetHorizontalCurrenciesWidgetVisualizationInfo", "GetIconAndTextWidgetVisualizationInfo",
        "GetIconTextAndBackgroundWidgetVisualizationInfo",
        "GetIconTextAndCurrenciesWidgetVisualizationInfo",
        "GetScenarioHeaderCurrenciesAndBackgroundWidgetVisualizationInfo",
        "GetStackedResourceTrackerWidgetVisualizationInfo",
        "GetStatusBarWidgetVisualizationInfo", "GetTextWithStateWidgetVisualizationInfo",
        "GetTextureWithStateVisualizationInfo", "GetTopCenterWidgetSetID",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_UIWidgetManager", fn);
    InitSub(0x141064140ULL);
    return InitSub(0x141064160ULL);
}

// 0x140D15F30 (465B) - ScriptMeta_RegisterCharacterServicesApi
extern "C" std::int64_t __fastcall ScriptMeta_RegisterCharacterServicesApi(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const RegPair kEnums[] = {
        { "CharacterServiceInfoFlag", "RestrictToRecommendedSpecs" },
        { "CharacterServiceInfoFlagMeta", "NumValues" },
        { "CharacterServiceInfoFlagMeta", "MinValue" },
        { "CharacterServiceInfoFlagMeta", "MaxValue" },
    };
    for (const auto& e : kEnums) RegEnum(&ctx, e.a, e.b);
    static const char* const kFuncs[] = {
        "AssignUpgradeDistribution", "GetActiveCharacterUpgradeBoostType",
        "GetActiveClassTrialBoostType", "GetAutomaticBoost", "GetAutomaticBoostCharacter",
        "GetCharacterServiceDisplayData", "GetCharacterServiceDisplayOrder",
        "HasRequiredBoostForClassTrial", "HasRequiredBoostForUnrevoke",
        "SetAutomaticBoost", "SetAutomaticBoostCharacter",
    };
    for (const char* fn : kFuncs) RegApi(&ctx, "C_CharacterServices", fn);
    InitSub(0x141049DC0ULL);
    return InitSub(0x141049DE0ULL);
}
