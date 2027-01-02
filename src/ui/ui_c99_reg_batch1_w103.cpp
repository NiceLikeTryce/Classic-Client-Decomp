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
using RegFnPtr = std::int64_t(__fastcall*)(std::int64_t*, const char*, std::int64_t);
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
inline std::int64_t RegConst(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140C995E0ULL)(ctx, a, b); }
inline std::int64_t RegFunc(std::int64_t* ctx, const char* a, std::uint64_t va) { return reinterpret_cast<RegFnPtr>(0x140C99890ULL)(ctx, a, static_cast<std::int64_t>(va)); }
inline std::int64_t Init1(std::uint64_t fn, std::uint64_t arg) { return reinterpret_cast<Init1Fn>(fn)(static_cast<std::int64_t>(arg)); }
struct EnumDef { const char* root; std::uint32_t idx; const char* tbl; const char* name; };
struct PairStr { const char* a; const char* b; };
struct PairFn  { const char* name; std::uint64_t va; };
struct PairInit{ std::uint64_t fn; std::uint64_t arg; };
} // namespace

// 0x140FE5460 (3072B) - ScriptBind_Register_140FE5460
extern "C" std::int64_t __fastcall ScriptBind_Register_140FE5460(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "PowerType", "HealthCost" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "None" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Mana" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Rage" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Focus" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Energy" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Happiness" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Runes" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "RunicPower" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "SoulShards" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "LunarPower" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "HolyPower" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Alternate" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Maelstrom" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Chi" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Insanity" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "ComboPoints" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Obsolete2" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "ArcaneCharges" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Fury" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "Pain" },
        { "Enum", 0xFFFFD8EEu, "PowerType", "NumPowerTypes" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps22[] = {
        { "PowerTypeMeta", "NumValues" },
        { "PowerTypeMeta", "MinValue" },
        { "PowerTypeMeta", "MaxValue" },
    };
    for (const auto& p : k_ps22) RegMeta(&ctx, p.a, p.b);
    static const PairFn k_fn25[] = {
        { "SetPortraitTexture", 0x140FE6630ULL },
        { "SetPortraitTextureFromCreatureDisplayID", 0x140FE6D40ULL },
        { "ShouldKnowUnitHealth", 0x140FE7490ULL },
        { "UnitClass", 0x140FE7BD0ULL },
        { "UnitClassBase", 0x140FE82A0ULL },
        { "UnitIsConnected", 0x140FE8950ULL },
        { "UnitIsOwnerOrControllerOfUnit", 0x140FE9090ULL },
        { "UnitPower", 0x140FE97E0ULL },
        { "UnitPowerDisplayMod", 0x140FE9F70ULL },
        { "UnitPowerMax", 0x140FEA520ULL },
        { "UnitSex", 0x140FEACB0ULL },
    };
    for (const auto& p : k_fn25) RegFunc(&ctx, p.name, p.va);
    static const PairInit k_in36[] = {
        { 0x141064200ULL, 0x140FDE8D0ULL },
        { 0x141064220ULL, 0x140FDEA30ULL },
        { 0x141064240ULL, 0x140FDC790ULL },
        { 0x141064260ULL, 0x140FDC870ULL },
        { 0x141064280ULL, 0x140FDC950ULL },
        { 0x1410642A0ULL, 0x140FDCA30ULL },
        { 0x1410642C0ULL, 0x140FDCB10ULL },
        { 0x1410642E0ULL, 0x140FDCBF0ULL },
        { 0x141064300ULL, 0x140FDEB90ULL },
        { 0x141064320ULL, 0x140FDCCD0ULL },
        { 0x141064340ULL, 0x140FDCDB0ULL },
        { 0x141064360ULL, 0x140FDCE90ULL },
        { 0x141064380ULL, 0x140FDCF70ULL },
        { 0x1410643A0ULL, 0x140FDD050ULL },
        { 0x1410643C0ULL, 0x140FDD130ULL },
        { 0x1410643E0ULL, 0x140FDD210ULL },
        { 0x141064400ULL, 0x140FDD2F0ULL },
        { 0x141064420ULL, 0x140FDECF0ULL },
        { 0x141064440ULL, 0x140FDD3D0ULL },
        { 0x141064460ULL, 0x140FDD4B0ULL },
        { 0x141064480ULL, 0x140FDEE50ULL },
        { 0x1410644A0ULL, 0x140FDD590ULL },
        { 0x1410644C0ULL, 0x140FDD670ULL },
        { 0x1410644E0ULL, 0x140FDD750ULL },
        { 0x141064500ULL, 0x140FDD830ULL },
        { 0x141064520ULL, 0x140FDEFB0ULL },
        { 0x141064540ULL, 0x140FDD910ULL },
        { 0x141064560ULL, 0x140FDF110ULL },
        { 0x141064580ULL, 0x140FDF270ULL },
        { 0x1410645A0ULL, 0x140FDD9F0ULL },
        { 0x1410645C0ULL, 0x140FDDAD0ULL },
        { 0x1410645E0ULL, 0x140FDDBB0ULL },
        { 0x141064600ULL, 0x140FDDC90ULL },
        { 0x141064620ULL, 0x140FDDD70ULL },
        { 0x141064640ULL, 0x140FDDE50ULL },
        { 0x141064660ULL, 0x140FDDF30ULL },
        { 0x141064680ULL, 0x140FDE010ULL },
        { 0x1410646A0ULL, 0x140FDE0F0ULL },
        { 0x1410646C0ULL, 0x140FDF3D0ULL },
        { 0x1410646E0ULL, 0x140FDF530ULL },
        { 0x141064700ULL, 0x140FDE1D0ULL },
        { 0x141064720ULL, 0x140FDF690ULL },
        { 0x141064740ULL, 0x140FDE2B0ULL },
        { 0x141064760ULL, 0x140FDF7F0ULL },
        { 0x141064780ULL, 0x140FDE390ULL },
        { 0x1410647A0ULL, 0x140FDE470ULL },
        { 0x1410647C0ULL, 0x140FDF950ULL },
        { 0x1410647E0ULL, 0x140FDFAB0ULL },
        { 0x141064800ULL, 0x140FDFC10ULL },
        { 0x141064820ULL, 0x140FDFD70ULL },
        { 0x141064840ULL, 0x140FDE550ULL },
        { 0x141064860ULL, 0x140FDFED0ULL },
        { 0x141064880ULL, 0x140FE0030ULL },
        { 0x1410648A0ULL, 0x140FE0190ULL },
        { 0x1410648C0ULL, 0x140FE02F0ULL },
        { 0x1410648E0ULL, 0x140FE0450ULL },
        { 0x141064900ULL, 0x140FE05B0ULL },
        { 0x141064920ULL, 0x140FE0710ULL },
        { 0x141064940ULL, 0x140FE0870ULL },
        { 0x141064960ULL, 0x140FE09D0ULL },
        { 0x141064980ULL, 0x140FE0B30ULL },
        { 0x1410649A0ULL, 0x140FE0C90ULL },
        { 0x1410649C0ULL, 0x140FE0DF0ULL },
        { 0x1410649E0ULL, 0x140FE0F50ULL },
        { 0x141064A00ULL, 0x140FE10B0ULL },
        { 0x141064A20ULL, 0x140FE1210ULL },
        { 0x141064A40ULL, 0x140FE1370ULL },
        { 0x141064A60ULL, 0x140FE14D0ULL },
        { 0x141064A80ULL, 0x140FE1630ULL },
        { 0x141064AA0ULL, 0x140FE1790ULL },
        { 0x141064AC0ULL, 0x140FE18F0ULL },
        { 0x141064AE0ULL, 0x140FE1A50ULL },
        { 0x141064B00ULL, 0x140FE1BB0ULL },
        { 0x141064B20ULL, 0x140FE1D10ULL },
        { 0x141064B40ULL, 0x140FE1E70ULL },
        { 0x141064B60ULL, 0x140FE1FD0ULL },
        { 0x141064B80ULL, 0x140FE2130ULL },
        { 0x141064BA0ULL, 0x140FE2290ULL },
        { 0x141064BC0ULL, 0x140FE23F0ULL },
        { 0x141064BE0ULL, 0x140FE2550ULL },
        { 0x141064C00ULL, 0x140FE26B0ULL },
        { 0x141064C20ULL, 0x140FE2810ULL },
        { 0x141064C40ULL, 0x140FE2970ULL },
        { 0x141064C60ULL, 0x140FE2AD0ULL },
        { 0x141064C80ULL, 0x140FE2C30ULL },
        { 0x141064CA0ULL, 0x140FE2D90ULL },
        { 0x141064CC0ULL, 0x140FE2EF0ULL },
        { 0x141064CE0ULL, 0x140FE3050ULL },
        { 0x141064D00ULL, 0x140FE31B0ULL },
        { 0x141064D20ULL, 0x140FE3310ULL },
        { 0x141064D40ULL, 0x140FE3470ULL },
        { 0x141064D60ULL, 0x140FE35D0ULL },
        { 0x141064D80ULL, 0x140FE3730ULL },
        { 0x141064DA0ULL, 0x140FE3890ULL },
        { 0x141064DC0ULL, 0x140FE39F0ULL },
        { 0x141064DE0ULL, 0x140FE3B50ULL },
        { 0x141064E00ULL, 0x140FE3CB0ULL },
        { 0x141064E20ULL, 0x140FE3E10ULL },
        { 0x141064E40ULL, 0x140FE3F70ULL },
        { 0x141064E60ULL, 0x140FE40D0ULL },
        { 0x141064E80ULL, 0x140FE4230ULL },
        { 0x141064EA0ULL, 0x140FDE630ULL },
        { 0x141064EC0ULL, 0x140FDE710ULL },
    };
    for (const auto& p : k_in36) Init1(p.fn, p.arg);
    return Init1(0x141064EE0ULL, 0x140FDE7F0ULL);
}

// 0x140CB25B0 (2832B) - ScriptBind_Register_140CB25B0
extern "C" std::int64_t __fastcall ScriptBind_Register_140CB25B0(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "AuctionHouseCommoditySortOrder", "UnitPrice" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseCommoditySortOrder", "Quantity" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps2[] = {
        { "AuctionHouseCommoditySortOrderMeta", "NumValues" },
        { "AuctionHouseCommoditySortOrderMeta", "MinValue" },
        { "AuctionHouseCommoditySortOrderMeta", "MaxValue" },
    };
    for (const auto& p : k_ps2) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev5[] = {
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "NotEnoughMoney" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "HigherBid" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "BidIncrement" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "BidOwn" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "ItemNotFound" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "RestrictedAccountTrial" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "HasRestriction" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "IsBusy" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "Unavailable" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "ItemHasQuote" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "DatabaseError" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "MinBid" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "NotEnoughItems" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "RepairItem" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "UsedCharges" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "QuestItem" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "BoundItem" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "ConjuredItem" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "LimitedDurationItem" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "IsBag" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "EquippedBag" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "WrappedItem" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseError", "LootItem" },
    };
    for (const auto& e : k_ev5) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps28[] = {
        { "AuctionHouseErrorMeta", "NumValues" },
        { "AuctionHouseErrorMeta", "MinValue" },
        { "AuctionHouseErrorMeta", "MaxValue" },
    };
    for (const auto& p : k_ps28) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev31[] = {
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "UncollectedOnly" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "UsableOnly" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "UpgradesOnly" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "ExactMatch" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "PoorQuality" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "CommonQuality" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "UncommonQuality" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "RareQuality" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "EpicQuality" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "LegendaryQuality" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "ArtifactQuality" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseFilter", "LegendaryCraftedItemOnly" },
    };
    for (const auto& e : k_ev31) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps43[] = {
        { "AuctionHouseFilterMeta", "NumValues" },
        { "AuctionHouseFilterMeta", "MinValue" },
        { "AuctionHouseFilterMeta", "MaxValue" },
    };
    for (const auto& p : k_ps43) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev46[] = {
        { "Enum", 0xFFFFD8EEu, "AuctionHouseItemSortOrder", "Bid" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseItemSortOrder", "Buyout" },
    };
    for (const auto& e : k_ev46) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps48[] = {
        { "AuctionHouseItemSortOrderMeta", "NumValues" },
        { "AuctionHouseItemSortOrderMeta", "MinValue" },
        { "AuctionHouseItemSortOrderMeta", "MaxValue" },
    };
    for (const auto& p : k_ps48) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev51[] = {
        { "Enum", 0xFFFFD8EEu, "AuctionHouseNotification", "BidPlaced" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseNotification", "AuctionRemoved" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseNotification", "AuctionWon" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseNotification", "AuctionOutbid" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseNotification", "AuctionSold" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseNotification", "AuctionExpired" },
    };
    for (const auto& e : k_ev51) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps57[] = {
        { "AuctionHouseNotificationMeta", "NumValues" },
        { "AuctionHouseNotificationMeta", "MinValue" },
        { "AuctionHouseNotificationMeta", "MaxValue" },
    };
    for (const auto& p : k_ps57) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev60[] = {
        { "Enum", 0xFFFFD8EEu, "AuctionHouseSortOrder", "Price" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseSortOrder", "Name" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseSortOrder", "Level" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseSortOrder", "Bid" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseSortOrder", "Buyout" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseSortOrder", "TimeRemaining" },
    };
    for (const auto& e : k_ev60) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps66[] = {
        { "AuctionHouseSortOrderMeta", "NumValues" },
        { "AuctionHouseSortOrderMeta", "MinValue" },
        { "AuctionHouseSortOrderMeta", "MaxValue" },
    };
    for (const auto& p : k_ps66) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev69[] = {
        { "Enum", 0xFFFFD8EEu, "AuctionHouseTimeLeftBand", "Short" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseTimeLeftBand", "Medium" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseTimeLeftBand", "Long" },
        { "Enum", 0xFFFFD8EEu, "AuctionHouseTimeLeftBand", "VeryLong" },
    };
    for (const auto& e : k_ev69) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps73[] = {
        { "AuctionHouseTimeLeftBandMeta", "NumValues" },
        { "AuctionHouseTimeLeftBandMeta", "MinValue" },
    };
    for (const auto& p : k_ps73) RegMeta(&ctx, p.a, p.b);
    return RegMeta(&ctx, "AuctionHouseTimeLeftBandMeta", "MaxValue");
}

// 0x140FAEB70 (2272B) - ScriptBind_Register_140FAEB70
extern "C" std::int64_t __fastcall ScriptBind_Register_140FAEB70(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 0xFFFFD8EEu, "UIWidgetLayoutDirection", "Default" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetLayoutDirection", "Vertical" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetLayoutDirection", "Horizontal" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetLayoutDirection", "Overlap" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetLayoutDirection", "HorizontalForceNewRow" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps5[] = {
        { "UIWidgetLayoutDirectionMeta", "NumValues" },
        { "UIWidgetLayoutDirectionMeta", "MinValue" },
        { "UIWidgetLayoutDirectionMeta", "MaxValue" },
    };
    for (const auto& p : k_ps5) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev8[] = {
        { "Enum", 0xFFFFD8EEu, "UIWidgetScale", "OneHundred" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetScale", "Ninty" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetScale", "Eighty" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetScale", "Seventy" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetScale", "Sixty" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetScale", "Fifty" },
    };
    for (const auto& e : k_ev8) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps14[] = {
        { "UIWidgetScaleMeta", "NumValues" },
        { "UIWidgetScaleMeta", "MinValue" },
        { "UIWidgetScaleMeta", "MaxValue" },
    };
    for (const auto& p : k_ps14) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev17[] = {
        { "Enum", 0xFFFFD8EEu, "UIWidgetSetLayoutDirection", "Vertical" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetSetLayoutDirection", "Horizontal" },
    };
    for (const auto& e : k_ev17) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps19[] = {
        { "UIWidgetSetLayoutDirectionMeta", "NumValues" },
        { "UIWidgetSetLayoutDirectionMeta", "MinValue" },
        { "UIWidgetSetLayoutDirectionMeta", "MaxValue" },
    };
    for (const auto& p : k_ps19) RegMeta(&ctx, p.a, p.b);
    static const EnumDef k_ev22[] = {
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "IconAndText" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "CaptureBar" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "StatusBar" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "DoubleStatusBar" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "IconTextAndBackground" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "DoubleIconAndText" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "StackedResourceTracker" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "IconTextAndCurrencies" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "TextWithState" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "HorizontalCurrencies" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "BulletTextList" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "ScenarioHeaderCurrenciesAndBackground" },
        { "Enum", 0xFFFFD8EEu, "UIWidgetVisualizationType", "TextureWithState" },
    };
    for (const auto& e : k_ev22) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps35[] = {
        { "UIWidgetVisualizationTypeMeta", "NumValues" },
        { "UIWidgetVisualizationTypeMeta", "MinValue" },
    };
    for (const auto& p : k_ps35) RegMeta(&ctx, p.a, p.b);
    return RegMeta(&ctx, "UIWidgetVisualizationTypeMeta", "MaxValue");
}
