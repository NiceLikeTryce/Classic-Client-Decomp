#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FindUnitFn = uint8_t* (*)(const void* guid, uint32_t mask, const char* file, int32_t line);
using GetItemRecFn = uint8_t* (*)(uint8_t* item, const void* ctx, uint32_t a, uint32_t b);
using GetItemNameFn = void (*)(uint8_t* item, char* buf, uint32_t size);
using GetItemIconFn = uint32_t (*)(uint8_t* item, uint32_t zero);
using PushIconFn = void (*)(void* L, uint32_t icon);
using LuaPushStrFn = void (*)(void* L, const char* s);
using LuaPushNumFn = void (*)(void* L, double v);
using LuaPushBoolFn = void (*)(void* L, int32_t v);
using LuaPushNilFn = void (*)(void* L);
using GetItemPropFn = uint32_t (*)(uint8_t* item, uint32_t idx);
using GetItemQualityFn = int32_t (*)(uint8_t* rec, uint32_t itemId);
using GetActivePlayerFn = uint8_t* (*)();
using CanAuctionFn = int32_t (*)(uint8_t* player, uint8_t* item, uint32_t* outErr);
using GetSellPriceFn = uint32_t (*)(uint8_t* item);
using InitItemKeyFn = void (*)(void* key);
using QueryStatFn = void (*)(void* mgr, void* cb, void* key, uint8_t* outBuf, uint8_t* outFlag, int32_t a, uint8_t b);

const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485370ULL);
const auto fn_getItemRec = reinterpret_cast<GetItemRecFn>(0x14132CD20ULL);
const auto fn_getItemName = reinterpret_cast<GetItemNameFn>(0x14132CA30ULL);
const auto fn_getItemIcon = reinterpret_cast<GetItemIconFn>(0x14132C680ULL);
const auto fn_pushIcon = reinterpret_cast<PushIconFn>(0x140966660ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_luaPushNum = reinterpret_cast<LuaPushNumFn>(0x1405907F0ULL);
const auto fn_luaPushBool = reinterpret_cast<LuaPushBoolFn>(0x140590540ULL);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(0x1405907D0ULL);
const auto fn_getItemProp = reinterpret_cast<GetItemPropFn>(0x141804B00ULL);
const auto fn_getItemQuality = reinterpret_cast<GetItemQualityFn>(0x14070DA10ULL);
const auto fn_getActivePlayer = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL);
const auto fn_canAuction = reinterpret_cast<CanAuctionFn>(0x141265F40ULL);
const auto fn_getSellPrice = reinterpret_cast<GetSellPriceFn>(0x14132EFE0ULL);
const auto fn_initItemKey = reinterpret_cast<InitItemKeyFn>(0x14248D2C0ULL);
const auto fn_queryStat = reinterpret_cast<QueryStatFn>(0x1413CF520ULL);

static const uint8_t* const g_sellItemGuid = reinterpret_cast<const uint8_t*>(0x1431F0678ULL);
static void* const g_ctxVtbl = reinterpret_cast<void*>(0x142811D48ULL);
static void* const g_statCb = reinterpret_cast<void*>(0x1418991E0ULL);
static const char* const g_ahFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AuctionHouse.cpp";

} // namespace

// 0x1418901E0 (861B) - Script_GetAuctionSellItemInfo
int32_t Script_GetAuctionSellItemInfo(void* L) {
    uint64_t hiType = *reinterpret_cast<const uint64_t*>(g_sellItemGuid + 8) >> 58;
    uint8_t* item = hiType ? fn_findUnit(g_sellItemGuid, 2, g_ahFile, 0x8C8) : nullptr;
    void* ctx = g_ctxVtbl;
    uint8_t* rec = item ? fn_getItemRec(item, &ctx, 0, 0) : nullptr;
    if (!rec) {
        fn_luaPushNil(L);
        fn_luaPushNil(L);
        fn_luaPushNum(L, 1.0);
        fn_luaPushNum(L, -1.0);
        fn_luaPushNil(L);
        fn_luaPushNum(L, 0.0);
        fn_luaPushNum(L, 0.0);
        fn_luaPushNum(L, 0.0);
        fn_luaPushNum(L, 0.0);
        fn_luaPushNil(L);
        return 10;
    }

    char name[0x100]{};
    fn_getItemName(item, name, sizeof(name));
    fn_luaPushStr(L, name);
    fn_pushIcon(L, fn_getItemIcon(item, 0));
    uint8_t* itemDesc = *reinterpret_cast<uint8_t**>(item + 0x188);
    int32_t stackCnt = *reinterpret_cast<const int32_t*>(itemDesc + 0x40);
    fn_luaPushNum(L, static_cast<double>(stackCnt));

    int32_t quality = 0;
    if (fn_getItemProp(item, 3) != 0) {
        quality = static_cast<int32_t>(fn_getItemProp(item, 4) >> 24);
    } else {
        uint32_t entryId = *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const uint8_t* const*>(item + 0x10) + 0x10);
        quality = fn_getItemQuality(rec, entryId);
    }
    fn_luaPushNum(L, static_cast<double>(quality));

    uint8_t* player = fn_getActivePlayer();
    uint32_t err = 0;
    int32_t canUse = (player && fn_canAuction(player, item, &err) != 0) ? 1 : 0;
    fn_luaPushBool(L, canUse);

    uint32_t unitPrice = fn_getSellPrice(item);
    fn_luaPushNum(L, static_cast<double>(static_cast<int32_t>(unitPrice) * stackCnt));
    fn_luaPushNum(L, static_cast<double>(static_cast<int32_t>(unitPrice)));
    fn_luaPushNum(L, static_cast<double>(*reinterpret_cast<const int32_t*>(rec + 0xBC)));

    uint32_t itemId = *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const uint8_t* const*>(item + 0x10) + 0x10);
    int32_t maxStack = 0;
    player = fn_getActivePlayer();
    if (player) {
        uint8_t keyBuf[0x58]{};
        fn_initItemKey(keyBuf + 4);
        itemDesc = *reinterpret_cast<uint8_t**>(item + 0x188);
        *reinterpret_cast<uint32_t*>(keyBuf) = *reinterpret_cast<const uint32_t*>(itemDesc + 0x114);
        std::memcpy(keyBuf + 4, item + 0x940, 0x40);
        std::memcpy(keyBuf + 0x44, item + 0x980, 8);
        *reinterpret_cast<uint32_t*>(keyBuf + 0x48) = 0;
        *reinterpret_cast<uint64_t*>(keyBuf + 0x4C) = 0;
        keyBuf[0x54] = 0;
        uint8_t outBuf[0x80]{};
        uint8_t outFlag = 0;
        fn_queryStat(player + 0x28FE0, g_statCb, keyBuf, outBuf, &outFlag, 0x46, 1);
        maxStack = *reinterpret_cast<const int32_t*>(keyBuf + 0x4C);
        if (itemId == 0x14370u && maxStack > 1) {
            maxStack = 1;
        }
    }
    fn_luaPushNum(L, static_cast<double>(maxStack));
    fn_luaPushNum(L, static_cast<double>(static_cast<int32_t>(itemId)));
    return 10;
}

} // namespace wow
