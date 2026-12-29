#include "wow/auction_process_listings.h"

#include <cstring>

namespace wow {

struct AuctionItemArray {
    uint32_t              count;
    uint32_t              pad4;
    AuctionItemInfoEntry* items;
    uint32_t              capacity;
    uint32_t              pad14;
    uint32_t              granularity;
};

struct AuctionCacheCallbackMap {
    int64_t  bucketCount;
    void**   buckets;
    int64_t  entryCount;
    float    maxLoadFactor;
};

extern int32_t                 g_auctionPendingQueries;
extern int32_t                 g_auctionLastSyncTime;
extern int32_t                 g_auctionPendingItemCallbacks;
extern int32_t                 g_auctionPendingOther;
extern uint32_t                g_auctionListSerial;
extern AuctionItemArray        g_auctionItemList;
extern void*                   g_auctionItemDb2Cache;
extern AuctionCacheCallbackMap g_auctionCallbackMap;
extern void*                   g_auctionItemCallbackVtable;

extern const char g_auctionItemArrayTag[];
extern const char g_auctionJamModTag[];
extern const char g_auctionDirtyBitTag[];
extern const char g_auctionBonusIdTag[];

extern int32_t            AuctionGetCurrentTimeMs(const void* unused);
extern void               AuctionCancelItemCallback(void* cache, uint32_t itemId, void* ownerCb);
extern void               AuctionMoveItemEntry(AuctionItemInfoEntry* dst, AuctionItemInfoEntry* src);
extern void               AuctionShrinkItemList(AuctionItemArray* arr, uint32_t newCount);
extern void               AuctionGrowItemList(AuctionItemArray* arr, uint32_t newCap, const char* tag, void* caller);
extern void               AuctionDestroyItemEntry(AuctionItemInfoEntry* entry);
extern void               AuctionConstructItemEntry(AuctionItemInfoEntry* entry);
extern void               AuctionInitLinkParser(void* parser);
extern uint32_t           AuctionParseItemLink(void* parser, const char* linkStr);
extern void               AuctionInitParsedItem(void* item);
extern void               AuctionAddParsedMod(void* modContainer, uint64_t modType, uint32_t modVal);
extern void               AuctionReserveBonusIds(AuctionBonusIdVec* vec, void* outRange, uint32_t* insertPos, int32_t count);
extern void               AuctionFastCopy(void* dst, const void* src, uint64_t bytes);
extern uint32_t           AuctionParseGuidPrefix(AuctionGuid* outGuid, const char* metaStr, int64_t maxLen);
extern int32_t            AuctionScanMetaFields(const char* str, const char* fmt, ...);
extern void               AuctionCopyBonusIds(AuctionBonusIdVec* dst, const AuctionBonusIdVec* src);
extern void               AuctionCopyItemMods(AuctionItemModContainer* dst, const AuctionItemModContainer* src);
extern void               AuctionInitJamItemMod(AuctionJamItemMod* dst, uint8_t type, uint32_t value);
extern const AuctionGuid* AuctionGetLocalPlayerGuid(void);
extern void*              AuctionLookupItemRecord(void* cache, uint32_t itemId, uint64_t flag, uint8_t* outCached);
extern void               AuctionAddRefItemRecord(void* rec);
extern void               AuctionReleaseItemRecord(void* rec);
extern void               AuctionMoveCallbackSlot(void* dst, void* src);
extern void               AuctionRehashCallbackMap(AuctionCacheCallbackMap* map, int64_t newBuckets);
extern void*              AuctionAllocCallbackNode(void);
extern void*              AuctionAllocTagged(int32_t size, int32_t align, const char* tag, int32_t hash, int32_t line, int32_t flags);
extern void               AuctionFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void               AuctionSortItemList(AuctionItemInfoEntry* begin, AuctionItemInfoEntry* end, int64_t count, void* cmpFn);
extern int32_t            AuctionCompareItems(const AuctionItemInfoEntry* a, const AuctionItemInfoEntry* b);
extern void               AuctionNotifyListUpdated(void);

namespace {

struct ParsedLinkStruct {
    uint32_t linkType;
    uint32_t auctionId;
    uint32_t pad08;
    uint32_t itemId;
    uint32_t extraParam1;
    uint32_t mod3Value;
    uint32_t pad18[4];
    int32_t  bonusFlagVal;
    int32_t  bonusIdCount;
    uint32_t bonusIds[14];
};

struct TempParsedItem {
    uint32_t                itemId;
    uint32_t                pad4;
    uint8_t                 bonusFlags;
    uint8_t                 pad9[7];
    AuctionBonusIdVec       bonusIds;
    uint8_t                 hasMods;
    uint8_t                 pad29[7];
    AuctionItemModContainer modContainer;
    uint32_t                extraParam0;
    uint32_t                extraParam1;
};

static uint64_t MixItemIdHash(int32_t key) {
    uint64_t x = static_cast<uint64_t>(static_cast<int64_t>(key));
    x = (x ^ (x >> 33)) * 0xFF51AFD7ED558CCDULL;
    x = (x ^ (x >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return x ^ (x >> 33);
}

static void DestroyInlineCallback(uint64_t* cb) {
    uint64_t* target = ((cb[0] & 1ULL) != 0) ? reinterpret_cast<uint64_t*>(cb[0] & ~1ULL) : cb;
    if (target) {
        using DtorFn = void (*)(uint64_t*, uint64_t);
        auto fn = *reinterpret_cast<DtorFn*>(*target);
        fn(target, 0);
        if ((cb[0] & 1ULL) != 0) {
            AuctionFreeTagged(target, nullptr, 0xFFFFFFFAu);
        }
    }
}

}  // namespace

void AuctionHouseProcessMailListings(const AuctionMailListEvent* mailEvent) {
    int32_t pending = g_auctionPendingQueries - 1;
    g_auctionPendingQueries = (pending < 0) ? 0 : pending;

    g_auctionLastSyncTime = AuctionGetCurrentTimeMs(mailEvent);

    uint32_t keptCount = 0;
    for (uint32_t i = 0; i < g_auctionItemList.count; ++i) {
        AuctionItemInfoEntry* entry = &g_auctionItemList.items[i];
        if (entry->listingSource == 1) {
            if (g_auctionPendingItemCallbacks != 0) {
                AuctionCancelItemCallback(g_auctionItemDb2Cache, entry->itemId, reinterpret_cast<void*>(&AuctionHouseProcessMailListings));
            }
        } else {
            if (i != keptCount) {
                AuctionMoveItemEntry(&g_auctionItemList.items[keptCount], entry);
            }
            ++keptCount;
        }
    }

    AuctionShrinkItemList(&g_auctionItemList, keptCount);
    g_auctionPendingItemCallbacks = 0;

    uint32_t mailCount = mailEvent->mailCount;
    if (mailCount + g_auctionItemList.count > g_auctionItemList.capacity) {
        AuctionGrowItemList(&g_auctionItemList, mailCount + g_auctionItemList.count, g_auctionItemArrayTag, nullptr);
    }

    int32_t nowMs = AuctionGetCurrentTimeMs(nullptr);

    for (uint32_t m = 0; m < mailCount; ++m) {
        const AuctionMailItemRaw& mail = mailEvent->mails[m];
        ParsedLinkStruct parsed = {};
        AuctionInitLinkParser(&parsed);
        if (AuctionParseItemLink(&parsed, mail.itemLink) < 4u) {
            continue;
        }

        TempParsedItem tempItem = {};
        AuctionInitParsedItem(&tempItem);
        tempItem.itemId = parsed.itemId;
        tempItem.extraParam1 = parsed.extraParam1;

        if (parsed.mod3Value != 0) {
            AuctionAddParsedMod(&tempItem.modContainer, 3, parsed.mod3Value);
        }
        if (parsed.bonusFlagVal != 0) {
            tempItem.bonusFlags = static_cast<uint8_t>(parsed.bonusFlagVal);
            if (!tempItem.hasMods) {
                tempItem.hasMods = 1;
            }
        }
        if (parsed.bonusIdCount != 0) {
            if (!tempItem.hasMods) {
                tempItem.hasMods = 1;
            }
            struct InsertRange {
                uint8_t* first;
                uint8_t* second;
            } range = {};
            AuctionReserveBonusIds(&tempItem.bonusIds, &range, tempItem.bonusIds.data + tempItem.bonusIds.count, parsed.bonusIdCount);
            ptrdiff_t firstCount = (range.second - range.first) >> 2;
            const uint8_t* srcPtr = reinterpret_cast<const uint8_t*>(parsed.bonusIds);
            const uint8_t* srcEnd = srcPtr + 4 * parsed.bonusIdCount;
            if (firstCount != 0) {
                uint64_t bytes = static_cast<uint64_t>(4 * firstCount);
                AuctionFastCopy(range.first, srcPtr, bytes & ~3ULL);
                srcPtr += bytes;
            }
            AuctionFastCopy(range.second, srcPtr, static_cast<uint64_t>(srcEnd - srcPtr) & ~3ULL);
        }

        if (parsed.linkType == 2u) {
            AuctionGuid bidderGuid = {0, 0};
            uint64_t minBid = 0;
            uint64_t buyoutPair[2] = {0, 0};
            int32_t unusedFlag = 0;
            uint32_t mod3Override = 0;
            uint32_t prefixLen = AuctionParseGuidPrefix(&bidderGuid, mail.auctionMeta, 128);
            AuctionScanMetaFields(
                mail.auctionMeta + prefixLen,
                ":%llu:%llu:%u:%llu:%d",
                &minBid,
                &buyoutPair[1],
                &mod3Override,
                &buyoutPair[0],
                &unusedFlag);

            uint32_t newCount = keptCount + 1;
            if (newCount <= g_auctionItemList.count) {
                for (uint32_t k = newCount; k < g_auctionItemList.count; ++k) {
                    AuctionDestroyItemEntry(&g_auctionItemList.items[k]);
                }
            } else {
                if (newCount > g_auctionItemList.capacity) {
                    uint32_t gran = g_auctionItemList.granularity;
                    if (gran == 0) {
                        if (newCount >= 8) {
                            g_auctionItemList.granularity = 8;
                            gran = 8;
                        } else {
                            gran = newCount;
                            for (uint32_t p = keptCount & newCount; p != 0; p &= (p - 1)) {
                                gran = p;
                            }
                            if (gran == 0) {
                                gran = 1;
                            }
                        }
                    }
                    uint32_t alignedCap = newCount;
                    if (newCount % gran != 0) {
                        alignedCap = newCount + gran - (newCount % gran);
                    }
                    AuctionGrowItemList(&g_auctionItemList, alignedCap, g_auctionItemArrayTag, nullptr);
                }
                for (uint32_t k = g_auctionItemList.count; k < newCount; ++k) {
                    AuctionConstructItemEntry(&g_auctionItemList.items[k]);
                }
            }
            g_auctionItemList.count = newCount;

            AuctionItemInfoEntry& dst = g_auctionItemList.items[keptCount];
            dst.listSerial = g_auctionListSerial;
            dst.auctionId = parsed.auctionId;
            dst.itemId = tempItem.itemId;
            dst.bonusFlags = tempItem.bonusFlags;
            AuctionCopyBonusIds(&dst.bonusIds, &tempItem.bonusIds);
            dst.hasMods = tempItem.hasMods;
            if (&dst.modContainer != &tempItem.modContainer) {
                AuctionCopyItemMods(&dst.modContainer, &tempItem.modContainer);
                dst.modContainer.dirtyBitCap = 0;
            }
            dst.modContainer.dirtyFlags = tempItem.modContainer.dirtyFlags;
            dst.extraParam0 = tempItem.extraParam0;
            dst.extraParam1 = tempItem.extraParam1;
            std::memset(dst.statsZero, 0, sizeof(dst.statsZero));

            if (mod3Override != 0) {
                bool updated = false;
                for (uint32_t k = 0; k < dst.modContainer.modCount; ++k) {
                    if (dst.modContainer.mods[k].type == 3) {
                        dst.modContainer.dirtyFlags |= 1u;
                        uint64_t wordIdx = static_cast<uint64_t>(k) >> 5;
                        if (wordIdx < (dst.modContainer.dirtyBitCap >> 1)) {
                            dst.modContainer.dirtyBits[wordIdx] |= (1u << (k & 31u));
                        }
                        dst.modContainer.mods[k].value = mod3Override;
                        updated = true;
                        break;
                    }
                }
                if (!updated) {
                    uint64_t cap = dst.modContainer.modCapAndInlineFlag & 0x7FFFFFFFFFFFFFFFULL;
                    if (dst.modContainer.modCount == cap && cap + 1 >= cap) {
                        uint64_t grow = (dst.modContainer.modCapAndInlineFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                        uint64_t newCap = cap + ((grow >= 1) ? grow : 1);
                        uint32_t fnv = 2166136261u;
                        for (const char* p = g_auctionJamModTag; *p; ++p) {
                            fnv = 16777619u * (fnv ^ static_cast<uint8_t>(*p));
                        }
                        auto* newBuf = static_cast<AuctionJamItemMod*>(
                            AuctionAllocTagged(static_cast<int32_t>(8 * newCap), 11, g_auctionJamModTag, static_cast<int32_t>(fnv), -6, 0));
                        for (uint64_t k = 0; k < dst.modContainer.modCount; ++k) {
                            newBuf[k] = dst.modContainer.mods[k];
                        }
                        if (static_cast<int64_t>(dst.modContainer.modCapAndInlineFlag) >= 0) {
                            AuctionFreeTagged(dst.modContainer.mods, g_auctionJamModTag, 0xFFFFFFFAu);
                        }
                        dst.modContainer.mods = newBuf;
                        dst.modContainer.modCapAndInlineFlag = newCap & 0x7FFFFFFFFFFFFFFFULL;
                    }
                    AuctionInitJamItemMod(&dst.modContainer.mods[dst.modContainer.modCount], 3, mod3Override);
                    ++dst.modContainer.modCount;
                    dst.modContainer.dirtyFlags |= 1u;
                }
            }

            dst.bidFlags[0] = 0;
            dst.bidFlags[1] = 0;
            dst.bidFlags[2] = 0;
            dst.ownerGuid = *AuctionGetLocalPlayerGuid();
            dst.bidderPad[0] = 0;
            dst.bidderPad[1] = 0;
            dst.buyoutPrice = buyoutPair[1];
            dst.expireTimeMs = nowMs + static_cast<int32_t>(mail.daysRemaining * 86400000.0f);
            dst.bidderGuid = bidderGuid;
            dst.minBid = minBid;
            dst.listingSource = 1;

            uint64_t cbStorage[5] = {};
            cbStorage[0] = reinterpret_cast<uint64_t>(g_auctionItemCallbackVtable);
            uint8_t isCached = 0;
            void* itemRec = AuctionLookupItemRecord(g_auctionItemDb2Cache, dst.itemId, 1, &isCached);
            if (isCached) {
                uint32_t itemIdArg = dst.itemId;
                uint32_t statusArg = itemRec ? 0u : 1u;
                if (itemRec) {
                    AuctionAddRefItemRecord(itemRec);
                }
                uint64_t* cbTarget = ((cbStorage[0] & 1ULL) != 0)
                                         ? reinterpret_cast<uint64_t*>(cbStorage[0] & ~1ULL)
                                         : cbStorage;
                using InvokeFn = void (*)(uint64_t*, uint32_t*, void**, uint32_t*);
                auto fn = *reinterpret_cast<InvokeFn*>(*cbTarget + 8);
                fn(cbTarget, &itemIdArg, &itemRec, &statusArg);
                if (itemRec) {
                    AuctionReleaseItemRecord(itemRec);
                }
                DestroyInlineCallback(cbStorage);
            } else {
                struct PendingNode {
                    PendingNode* next;
                    uint32_t     itemId;
                    uint32_t     pad0C;
                    uint64_t     callback[5];
                    void*        ownerFn;
                };
                uint64_t movedCb[5] = {};
                AuctionMoveCallbackSlot(movedCb, cbStorage);

                if (!g_auctionCallbackMap.buckets) {
                    AuctionRehashCallbackMap(&g_auctionCallbackMap, g_auctionCallbackMap.bucketCount);
                }
                auto* node = static_cast<PendingNode*>(AuctionAllocCallbackNode());
                if (node) {
                    node->next = nullptr;
                    node->itemId = dst.itemId;
                    AuctionMoveCallbackSlot(node->callback, movedCb);
                    node->ownerFn = reinterpret_cast<void*>(&AuctionHouseProcessMailListings);
                }

                uint64_t bucketIdx = static_cast<uint64_t>(g_auctionCallbackMap.bucketCount - 1) &
                                     MixItemIdHash(static_cast<int32_t>(node->itemId));
                auto** slot = reinterpret_cast<PendingNode**>(&g_auctionCallbackMap.buckets[bucketIdx]);
                while (*slot && (*slot)->itemId != node->itemId) {
                    slot = &(*slot)->next;
                }
                node->next = *slot;
                *slot = node;

                ++g_auctionCallbackMap.entryCount;
                float load = static_cast<float>(g_auctionCallbackMap.entryCount) /
                             static_cast<float>(g_auctionCallbackMap.bucketCount);
                if (load > g_auctionCallbackMap.maxLoadFactor) {
                    AuctionRehashCallbackMap(&g_auctionCallbackMap, 2 * g_auctionCallbackMap.bucketCount);
                }

                DestroyInlineCallback(movedCb);
                DestroyInlineCallback(cbStorage);
                ++g_auctionPendingItemCallbacks;
            }

            keptCount = newCount;
        }

        if (static_cast<int64_t>(tempItem.modContainer.dirtyBitCap) >= 0 && tempItem.modContainer.dirtyBits) {
            AuctionFreeTagged(tempItem.modContainer.dirtyBits, g_auctionDirtyBitTag, 0xFFFFFFFAu);
        }
        if (static_cast<int64_t>(tempItem.modContainer.modCapAndInlineFlag) >= 0 && tempItem.modContainer.mods) {
            AuctionFreeTagged(tempItem.modContainer.mods, g_auctionJamModTag, 0xFFFFFFFAu);
        }
        if (tempItem.bonusIds.capacityAndInlineFlag >= 0 && tempItem.bonusIds.data) {
            AuctionFreeTagged(tempItem.bonusIds.data, g_auctionBonusIdTag, 0xFFFFFFFAu);
        }
    }

    if (g_auctionPendingOther == 0 && g_auctionPendingItemCallbacks == 0 && g_auctionPendingQueries <= 0) {
        if (g_auctionItemList.count > 1) {
            AuctionSortItemList(
                g_auctionItemList.items,
                g_auctionItemList.items + g_auctionItemList.count,
                g_auctionItemList.count,
                reinterpret_cast<void*>(&AuctionCompareItems));
        }
        AuctionNotifyListUpdated();
    }
}

}  // namespace wow
