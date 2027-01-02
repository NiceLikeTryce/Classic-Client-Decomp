#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x14188F5E0 (861B) - AuctionHouse_GetAuctionSellItemInfo
std::int32_t __fastcall AuctionHouse_GetAuctionSellItemInfo(std::uint64_t luaState) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetItemInfoFn = std::uint64_t(__fastcall*)(std::uint8_t*, void*, std::uint64_t, std::uint64_t);
    using GetNameFn = void(__fastcall*)(std::uint8_t*, char*, std::uint64_t);
    using PushStrFn = void(__fastcall*)(std::uint64_t, const char*);
    using GetIconFn = std::uint32_t(__fastcall*)(std::uint8_t*, std::uint64_t);
    using PushIconFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using PushNumFn = void(__fastcall*)(std::uint64_t);
    using PushNilFn = void(__fastcall*)(std::uint64_t);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetCountFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using GetVendorFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using CheckUsableFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint8_t*);
    using GetStackFn = void(__fastcall*)(std::uint8_t*);
    using InitQueryFn = void(__fastcall*)(void*);
    using FindItemFn = void(__fastcall*)(std::uint8_t*, std::uint64_t, void*, void*, std::uint32_t*, std::uint32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AuctionHouse.cpp";

    auto pushNil = reinterpret_cast<PushNilFn>(0x1405907D0ULL);
    auto pushNum = reinterpret_cast<PushNumFn>(0x1405907F0ULL);

    std::uint8_t itemGuid[16]{};
    std::memcpy(itemGuid, reinterpret_cast<const void*>(0x1431F0678ULL), 16);
    std::uint8_t* item = nullptr;
    std::uint64_t itemInfo = 0ULL;
    if ((*reinterpret_cast<const std::uint64_t*>(itemGuid + 8) >> 58) != 0ULL) {
        item = reinterpret_cast<GetObjFn>(0x141485370ULL)(itemGuid, 2ULL, kSrcPath, 2248ULL);
        if (item) {
            std::uint64_t vtblPtr = 0x142811D48ULL;
            itemInfo = reinterpret_cast<GetItemInfoFn>(0x14132CD20ULL)(item, &vtblPtr, 0ULL, 0ULL);
        }
    }

    if (!item || !itemInfo) {
        pushNil(luaState);
        pushNil(luaState);
        pushNum(luaState);
        pushNum(luaState);
        pushNil(luaState);
        pushNum(luaState);
        pushNum(luaState);
        pushNum(luaState);
        pushNum(luaState);
        pushNil(luaState);
        return 10;
    }

    char nameBuf[256]{};
    reinterpret_cast<GetNameFn>(0x14132CA30ULL)(item, nameBuf, 256ULL);
    reinterpret_cast<PushStrFn>(0x140590810ULL)(luaState, nameBuf);

    std::uint32_t icon = reinterpret_cast<GetIconFn>(0x14132C680ULL)(item, 0ULL);
    reinterpret_cast<PushIconFn>(0x140966660ULL)(luaState, icon);
    pushNum(luaState);

    auto getCount = reinterpret_cast<GetCountFn>(0x141804B00ULL);
    if (*reinterpret_cast<const std::uint32_t*>(item + 0) != 0u) {
        getCount(item, 4ULL);
    } else {
        std::uint32_t itemId = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(item + 16) + 16);
        reinterpret_cast<GetVendorFn>(0x14070DA10ULL)(itemInfo, itemId);
    }
    pushNum(luaState);

    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    std::uint8_t usableFlag = 0u;
    std::uint32_t canUse = (!player || reinterpret_cast<CheckUsableFn>(0x141265F40ULL)(player, item, &usableFlag) != 0) ? 1u : 0u;
    reinterpret_cast<PushBoolFn>(0x140590540ULL)(luaState, canUse);

    reinterpret_cast<GetStackFn>(0x14132EFE0ULL)(item);
    pushNum(luaState);
    pushNum(luaState);
    pushNum(luaState);

    std::uint8_t* player2 = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    if (player2) {
        struct QueryItem {
            std::uint32_t itemId;
            std::uint8_t itemData[64];
            std::uint64_t pad0;
            std::uint64_t pad1;
            std::uint8_t flag;
        } query{};
        reinterpret_cast<InitQueryFn>(0x14248D2C0ULL)(query.itemData);
        query.itemId = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(item + 392) + 276);
        std::memcpy(query.itemData, item + 2368, 64);
        query.pad0 = *reinterpret_cast<const std::uint64_t*>(item + 2432);
        std::uint8_t outBag[16]{};
        std::uint32_t outSlot = 0u;
        reinterpret_cast<FindItemFn>(0x1413CF520ULL)(player2 + 167904, 0x1418991E0ULL, &query, outBag, &outSlot, 0x46u, 1);
    }

    pushNum(luaState);
    pushNum(luaState);
    return 10;
}
