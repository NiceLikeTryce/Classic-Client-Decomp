#include "wow/auction_house_ui.h"

#include <cstring>

namespace wow {

extern "C" {
int32_t     AuctionLuaIsString(void* L, int64_t idx);
int32_t     AuctionLuaIsNumber(void* L, int64_t idx);
void        AuctionLuaCheckStack(void* L, int64_t slots);
const char* AuctionLuaToString(void* L, int64_t idx, uint64_t* outLen);
int32_t     AuctionLuaToInt(void* L, int64_t idx);
void        AuctionLuaPushNil(void* L);
void        AuctionLuaPushNumber(void* L, double val);
void        AuctionLuaPushString(void* L, const char* s);
void        AuctionLuaPushBoolean(void* L, int32_t val);
void        AuctionLuaError(void* L, const char* msg);
void        AuctionDb2ItemLookup(void* db, uint32_t itemId, uint64_t a3, uint8_t* outCtx);
int32_t     AuctionItemCacheRequest(void* db, uint32_t itemId, void* cbDesc, void* callerFn, int32_t flags);
void        AuctionFormatItemName(const void* itemInstance, char* outBuf, uint64_t bufSize);
uint32_t    AuctionGetItemIconId(const void* itemInstance, uint64_t flags);
void        AuctionLuaPushTexture(void* L, uint32_t fileDataId);
void*       AuctionDb2ItemSparseLookup(void* db, uint32_t itemId, uint64_t a3, uint8_t* outCtx);
void        AuctionInitItemLink(void* linkBuf, const void* itemInstance);
bool        AuctionItemLinkValid(const void* linkBuf);
uint8_t     AuctionDb2GetRequiredLevel(void* sparseRec);
void*       AuctionGetActivePlayer();
uint32_t    AuctionCanPlayerUseItem(void* player, const void* itemInstance, char* outReason);
int32_t     AuctionGetItemRequiredLevel(const void* itemInstance);
const AuctionGuid128* AuctionGetActivePlayerGuid();
void*       AuctionPlayerNameCacheLookup(void* cache, const AuctionGuid128* guid, void* onResolved, void* listTag);
void        AuctionFormatPlayerName(void* player, char* outBuf, int32_t bufSize, const AuctionGuid128* guid, void* nameRec);
void        AuctionFormatPlayerFullName(void* nameRec, char* outBuf, uint64_t bufSize, uint64_t flags);

extern uint32_t           g_auctionOwnerCount;
extern AuctionHouseEntry* g_auctionOwnerList;
extern uint32_t           g_auctionBidderCount;
extern AuctionHouseEntry* g_auctionBidderList;
extern uint32_t           g_auctionBrowseCount;
extern AuctionHouseEntry* g_auctionBrowseList;
extern void*              g_auctionOwnerCb;
extern void*              g_auctionBidderCb;
extern void*              g_auctionBrowseCb;
extern void*              g_auctionItemCacheCbVtbl;
extern void*              g_auctionDb2Item;
extern void*              g_auctionDb2ItemSparse;
extern void*              g_auctionPlayerNameCache;
extern void*              g_auctionNameResolvedCb;
}

namespace auction_ui_detail {

static int32_t StrCaseCmp(const char* a, const char* b) {
    while (*a != '\0' && *b != '\0') {
        uint8_t ca = static_cast<uint8_t>(*a++);
        uint8_t cb = static_cast<uint8_t>(*b++);
        if (ca >= 'A' && ca <= 'Z') {
            ca = static_cast<uint8_t>(ca + ('a' - 'A'));
        }
        if (cb >= 'A' && cb <= 'Z') {
            cb = static_cast<uint8_t>(cb + ('a' - 'A'));
        }
        if (ca != cb) {
            return static_cast<int32_t>(ca) - static_cast<int32_t>(cb);
        }
    }
    return static_cast<int32_t>(static_cast<uint8_t>(*a)) - static_cast<int32_t>(static_cast<uint8_t>(*b));
}

static int64_t PushEmptyAuctionInfo(void* L) {
    AuctionLuaPushNil(L);
    AuctionLuaPushNil(L);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNil(L);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNil(L);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNil(L);
    AuctionLuaPushNil(L);
    AuctionLuaPushNil(L);
    AuctionLuaPushNil(L);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNumber(L, 0.0);
    AuctionLuaPushNil(L);
    return 18;
}

} // namespace auction_ui_detail

int64_t Script_GetAuctionItemInfo(void* luaState) {
    if (!AuctionLuaIsString(luaState, 1) || !AuctionLuaIsNumber(luaState, 2)) {
        AuctionLuaError(luaState, "Usage: GetAuctionItemInfo(\"type\", index)");
        return 0;
    }

    AuctionLuaCheckStack(luaState, 18);
    const char* listType = AuctionLuaToString(luaState, 1, nullptr);
    uint32_t index = static_cast<uint32_t>(AuctionLuaToInt(luaState, 2) - 1);

    bool isOwnerList = false;
    AuctionHouseEntry* entry = nullptr;
    void* listCallback = nullptr;

    if (auction_ui_detail::StrCaseCmp(listType, "owner") == 0) {
        isOwnerList = true;
        listCallback = g_auctionOwnerCb;
        if (index < g_auctionOwnerCount) {
            entry = &g_auctionOwnerList[index];
        }
    } else if (auction_ui_detail::StrCaseCmp(listType, "bidder") == 0) {
        listCallback = g_auctionBidderCb;
        if (index < g_auctionBidderCount) {
            entry = &g_auctionBidderList[index];
        }
    } else if (auction_ui_detail::StrCaseCmp(listType, "list") == 0) {
        listCallback = g_auctionBrowseCb;
        if (index < g_auctionBrowseCount) {
            entry = &g_auctionBrowseList[index];
        }
    } else {
        return auction_ui_detail::PushEmptyAuctionInfo(luaState);
    }

    if (entry == nullptr) {
        return auction_ui_detail::PushEmptyAuctionInfo(luaState);
    }

    uint8_t dbCtx = 0;
    AuctionDb2ItemLookup(&g_auctionDb2Item, entry->itemId, 0, &dbCtx);

    void* cbDesc[9]{};
    cbDesc[0] = g_auctionItemCacheCbVtbl;
    cbDesc[1] = listCallback;
    int32_t pendingLoad = AuctionItemCacheRequest(
        &g_auctionDb2ItemSparse, entry->itemId, cbDesc, reinterpret_cast<void*>(&Script_GetAuctionItemInfo), 1);

    char itemName[256]{};
    AuctionFormatItemName(&entry->itemId, itemName, sizeof(itemName));
    AuctionLuaPushString(luaState, itemName);

    uint32_t iconFileId = (pendingLoad != 0) ? 0U : AuctionGetItemIconId(&entry->itemId, 0);
    AuctionLuaPushTexture(luaState, iconFileId);
    AuctionLuaPushNumber(luaState, 0.0);

    uint32_t canUse = 0;
    char reqLevelText[24]{};
    void* sparseRec = AuctionDb2ItemSparseLookup(&g_auctionDb2ItemSparse, entry->itemId, 0, &dbCtx);
    AuctionInitItemLink(cbDesc, &entry->itemId);
    if (AuctionItemLinkValid(cbDesc) && sparseRec != nullptr) {
        (void)AuctionDb2GetRequiredLevel(sparseRec);
        void* player = AuctionGetActivePlayer();
        if (player != nullptr) {
            char unusedReason[4]{};
            canUse = AuctionCanPlayerUseItem(player, &entry->itemId, unusedReason);
        }
        if (AuctionGetItemRequiredLevel(&entry->itemId) >= 1) {
            (void)AuctionGetItemRequiredLevel(&entry->itemId);
        }
        std::strncpy(reqLevelText, "REQ_LEVEL_ABBR", 19);
        reqLevelText[19] = '\0';
    }

    uint32_t battlePetSpecies = 0;
    for (uint64_t i = 0; i < entry->modifierCount; ++i) {
        if (entry->modifiers[i].type == 3) {
            battlePetSpecies = entry->modifiers[i].value;
            break;
        }
    }
    if (battlePetSpecies == 0) {
        AuctionLuaPushNumber(luaState, 0.0);
    } else {
        uint32_t petQuality = 0;
        for (uint64_t i = 0; i < entry->modifierCount; ++i) {
            if (entry->modifiers[i].type == 4) {
                petQuality = entry->modifiers[i].value;
                break;
            }
        }
        AuctionLuaPushNumber(luaState, static_cast<double>(petQuality));
        for (uint64_t i = 0; i < entry->modifierCount; ++i) {
            if (entry->modifiers[i].type == 5) {
                break;
            }
        }
    }

    AuctionLuaPushBoolean(luaState, static_cast<int32_t>(canUse));
    AuctionLuaPushNumber(luaState, 0.0);
    AuctionLuaPushString(luaState, reqLevelText[0] != '\0' ? reqLevelText : nullptr);
    AuctionLuaPushNumber(luaState, 0.0);
    AuctionLuaPushNumber(luaState, 0.0);
    AuctionLuaPushNumber(luaState, 0.0);
    AuctionLuaPushNumber(luaState, 0.0);

    char shortName[320]{};
    char fullName[320]{};
    const AuctionGuid128* activeGuid = AuctionGetActivePlayerGuid();

    if (isOwnerList && (entry->ownerGuid.hi >> 58) != 0 &&
        activeGuid->lo == entry->ownerGuid.lo && activeGuid->hi == entry->ownerGuid.hi) {
        void* bidderRec = nullptr;
        if ((entry->bidderGuid.hi >> 58) != 0) {
            bidderRec = AuctionPlayerNameCacheLookup(
                &g_auctionPlayerNameCache, &entry->bidderGuid, g_auctionNameResolvedCb, listCallback);
        }
        if (bidderRec != nullptr) {
            void* player = AuctionGetActivePlayer();
            AuctionFormatPlayerName(
                player, shortName, 306, &entry->bidderGuid, static_cast<uint8_t*>(bidderRec) + 1);
            AuctionLuaPushString(luaState, shortName);
            AuctionFormatPlayerFullName(bidderRec, fullName, 306, 0);
            AuctionLuaPushString(
                luaState, auction_ui_detail::StrCaseCmp(shortName, fullName) != 0 ? fullName : nullptr);
        } else {
            AuctionLuaPushNil(luaState);
            AuctionLuaPushNil(luaState);
        }
    } else {
        int32_t isHighBidder = (activeGuid->lo == entry->bidderGuid.lo && activeGuid->hi == entry->bidderGuid.hi) ? 1 : 0;
        AuctionLuaPushBoolean(luaState, isHighBidder);
        AuctionLuaPushNil(luaState);
    }

    bool pushedOwner = false;
    if ((entry->ownerGuid.hi >> 58) != 0) {
        void* ownerRec = AuctionPlayerNameCacheLookup(
            &g_auctionPlayerNameCache, &entry->ownerGuid, g_auctionNameResolvedCb, listCallback);
        void* player = AuctionGetActivePlayer();
        if (ownerRec != nullptr && player != nullptr) {
            AuctionFormatPlayerName(player, fullName, 306, &entry->ownerGuid, static_cast<uint8_t*>(ownerRec) + 1);
            AuctionLuaPushString(luaState, fullName);
            AuctionFormatPlayerFullName(ownerRec, shortName, 306, 0);
            AuctionLuaPushString(
                luaState, auction_ui_detail::StrCaseCmp(fullName, shortName) != 0 ? shortName : nullptr);
            pushedOwner = true;
        }
    } else {
        (void)AuctionGetActivePlayer();
    }

    if (!pushedOwner) {
        AuctionLuaPushNil(luaState);
        AuctionLuaPushNil(luaState);
    }

    AuctionLuaPushNumber(luaState, 0.0);
    AuctionLuaPushNumber(luaState, 0.0);
    AuctionLuaPushBoolean(luaState, pendingLoad == 0 ? 1 : 0);
    return 18;
}

} // namespace wow
