#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaToIntFn = int32_t (*)(void* L, int32_t idx);
using LuaOptIntFn = int32_t (*)(void* L, int32_t idx, int32_t def);
using LuaPushNumFn = void (*)(void* L, double val);
using LuaErrorFn = int32_t (*)(void* L, const char* fmt, ...);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outFlag);
using FindUnitFn = uint8_t* (*)(const void* guid, uint32_t mask, const char* file, int32_t line);
using QueryNpcFn = int32_t (*)(void* db, uint32_t id, const void* ctx, uint32_t a, uint32_t b);
using GetMoneyFn = uint8_t (*)(void* L, int32_t idx, uint64_t* outMoney);
using GetFactionFn = int32_t (*)();
using GetSellPriceFn = uint32_t (*)(uint8_t* item);
using GetCutRateFn = uint8_t (*)(uint8_t* rec);
using CalcDepositFn = uint32_t (*)(uint8_t cutRate, uint32_t sellPrice, uint32_t stackCnt, uint32_t runMins, uint32_t faction);
using ReadItemSlotFn = void (*)(void* guidOut, void* locOut, uint8_t* outFlag);
using IsItemSellableFn = uint8_t (*)(uint8_t* item, uint8_t one);
using PlayErrFn = void (*)(int32_t a, int32_t b);
using SwapSlotFn = void (*)(const void* oldGuid, const void* oldLoc, uint32_t oldFlag, uint32_t a, uint32_t b);
using NotifyAhChangedFn = void (*)();

const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaToInt = reinterpret_cast<LuaToIntFn>(0x1405914A0ULL);
const auto fn_luaOptInt = reinterpret_cast<LuaOptIntFn>(0x140592E30ULL);
const auto fn_luaPushNum = reinterpret_cast<LuaPushNumFn>(0x1405907F0ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485370ULL);
const auto fn_queryNpc = reinterpret_cast<QueryNpcFn>(0x1409ABBC0ULL);
const auto fn_getMoney = reinterpret_cast<GetMoneyFn>(0x1415DED70ULL);
const auto fn_getFaction = reinterpret_cast<GetFactionFn>(0x1409BCEB0ULL);
const auto fn_getSellPrice = reinterpret_cast<GetSellPriceFn>(0x14132EFE0ULL);
const auto fn_getCutRate = reinterpret_cast<GetCutRateFn>(0x141896C70ULL);
const auto fn_calcDeposit = reinterpret_cast<CalcDepositFn>(0x142490E40ULL);
const auto fn_readItemSlot = reinterpret_cast<ReadItemSlotFn>(0x1415DD5F0ULL);
const auto fn_isSellable = reinterpret_cast<IsItemSellableFn>(0x14189A800ULL);
const auto fn_playErr = reinterpret_cast<PlayErrFn>(0x1415D7720ULL);
const auto fn_swapSlot = reinterpret_cast<SwapSlotFn>(0x1415F0C30ULL);
const auto fn_notifyAh = reinterpret_cast<NotifyAhChangedFn>(0x1410957E0ULL);

static const uint32_t* const g_ahHouseId = reinterpret_cast<const uint32_t*>(0x1431EF120ULL);
static void* const g_ahHouseDb = reinterpret_cast<void*>(0x142CE4F70ULL);
static void* const g_itemDb = reinterpret_cast<void*>(0x142CFD0B0ULL);
static uint8_t* const g_sellItemGuid = reinterpret_cast<uint8_t*>(0x1431F0678ULL);
static uint8_t* const g_sellItemLoc = reinterpret_cast<uint8_t*>(0x1431F0688ULL);
static uint8_t* const g_sellItemFlag = reinterpret_cast<uint8_t*>(0x1431EF124ULL);
static const uint32_t* const g_runTimes = reinterpret_cast<const uint32_t*>(0x142811760ULL);
static void* const g_ctxVtbl = reinterpret_cast<void*>(0x142811D18ULL);
static const char* const g_ahFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AuctionHouse.cpp";

} // namespace

// 0x14188FE30 (704B) - Script_GetAuctionDeposit
int32_t Script_GetAuctionDeposit(void* L) {
    if (!fn_luaIsNum(L, 1) || !fn_luaIsNum(L, 2) || !fn_luaIsNum(L, 3)) {
        fn_luaError(L, "Usage: GetAuctionDeposit(runTime, minBid, buyoutPrice, [itemCount, numStacks])");
        return 0;
    }
    uint32_t tmpFlag = 0;
    uint8_t* ahRec = fn_getDb2Rec(g_ahHouseDb, *g_ahHouseId, 0, &tmpFlag);
    uint64_t hiType = *reinterpret_cast<const uint64_t*>(g_sellItemGuid + 8) >> 58;
    if (!ahRec || hiType == 0) {
        fn_luaPushNum(L, 0.0);
        return 1;
    }
    uint8_t* item = fn_findUnit(g_sellItemGuid, 2, g_ahFile, 0x878);
    if (!item) {
        fn_luaPushNum(L, 0.0);
        return 1;
    }
    uint32_t outChk = 0;
    struct {
        void* vtbl;
        uint32_t* ptr;
    } ctx{g_ctxVtbl, &outChk};
    uint32_t entryId = *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const uint8_t* const*>(item + 0x10) + 0x10);
    if (fn_queryNpc(g_itemDb, entryId, &ctx, 0, 0) != 0) {
        fn_luaPushNum(L, 0.0);
        return 1;
    }
    uint32_t idx = static_cast<uint32_t>(fn_luaToInt(L, 1) - 1);
    uint32_t runMins = (idx < 3) ? g_runTimes[idx] : 0x1E0u;
    uint64_t minBid = 0;
    if (!fn_getMoney(L, 2, &minBid) || static_cast<int64_t>(minBid) < 0 || minBid >= 0x7FFFFFFFULL) {
        fn_luaError(L, "GetAuctionDeposit: minBid invalid");
        return 0;
    }
    uint64_t buyout = 0;
    if (!fn_getMoney(L, 3, &buyout) || static_cast<int64_t>(buyout) < 0 || buyout >= 0x7FFFFFFFULL) {
        fn_luaError(L, "GetAuctionDeposit: buyoutPrice invalid");
        return 0;
    }
    uint8_t* itemDesc = *reinterpret_cast<uint8_t**>(item + 0x188);
    int32_t itemCnt = fn_luaOptInt(L, 4, *reinterpret_cast<const int32_t*>(itemDesc + 0x40));
    int32_t numStacks = fn_luaOptInt(L, 5, 1);
    uint32_t faction = static_cast<uint32_t>(fn_getFaction());
    uint32_t sellPrice = fn_getSellPrice(item);
    uint32_t dep = fn_calcDeposit(fn_getCutRate(ahRec + 4), sellPrice, static_cast<uint32_t>(itemCnt), runMins, faction);
    fn_luaPushNum(L, static_cast<double>(dep) * static_cast<double>(numStacks));
    return 1;
}

// 0x1418900F0 (239B) - AuctionHouse_PlaceSellItem
void AuctionHouse_PlaceSellItem() {
    uint8_t newGuid[16]{};
    uint8_t newLoc[16]{};
    uint8_t newFlag = 0;
    fn_readItemSlot(newGuid, newLoc, &newFlag);
    uint8_t* item = fn_findUnit(newGuid, 2, g_ahFile, 0x8B1);
    if (!item || !fn_isSellable(item, 1)) {
        return;
    }
    uint8_t oldGuid[16];
    uint8_t oldLoc[16];
    std::memcpy(oldGuid, g_sellItemGuid, 16);
    std::memcpy(oldLoc, g_sellItemLoc, 16);
    uint8_t oldFlag = *g_sellItemFlag;
    if (std::memcmp(newGuid, oldGuid, 16) == 0) {
        fn_playErr(1, 1);
        return;
    }
    std::memcpy(g_sellItemGuid, newGuid, 16);
    std::memcpy(g_sellItemLoc, newLoc, 16);
    *g_sellItemFlag = newFlag;
    fn_swapSlot(oldGuid, oldLoc, oldFlag, 0, 1);
    fn_notifyAh();
}

} // namespace wow
