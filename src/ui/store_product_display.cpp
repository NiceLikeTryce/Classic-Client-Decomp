#include "wow/store_product_display.h"

#include <cstring>

namespace wow {

extern StoreCatalogItem* g_storeCatalogItems;
extern uint64_t g_storeCatalogItemCount;
extern const char g_storeEmptyString[];

extern uint8_t StoreIsAlternateRegionFlagSet();
extern void StoreSmallStringReserve(StoreSmallString* str, uint64_t newLen);
extern void StoreCopyBytes(void* dst, const void* src, uint64_t count);
extern void StoreSmallStringMoveConstruct(StoreSmallString* dst, StoreSmallString* src);
extern void* StoreAllocMem(uint64_t size, int32_t flags, const char* tag, int32_t hash, int32_t line, uint32_t extra);
extern void StoreFreeMem(void* ptr, const char* tag, uint64_t line);
extern void StoreBundleVecReserve(StoreBundleItemEntry** vecBase, uint64_t newCap, uint64_t a3, uint64_t mask);
extern void StoreSmallStringAssign(StoreSmallString* str, const char* src, uint64_t len);
extern const char* StoreLookupLocalizedString(const uint32_t* stringId);
extern int64_t StoreOptionalStringMoveAssign(StoreOptionalString* dst, StoreOptionalString* src);

namespace {

constexpr char kDisplayCardTag[] = ".?AUStoreSharedProductDisplayCard@@";
constexpr char kStringBufTag[] = ".D";
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;
constexpr int64_t kInlineStringCap = static_cast<int64_t>(0x800000000000000FULL);

inline int32_t HashTagFnv1a(const char* str) {
    int32_t h = -2128831035;
    uint8_t c = static_cast<uint8_t>(str[0]);
    const char* p = str + 1;
    if (c != 0) {
        do {
            ++p;
            h = 16777619 * (h ^ static_cast<int32_t>(c));
            c = static_cast<uint8_t>(*(p - 1));
        } while (*(p - 1) != 0);
    }
    return h;
}

inline void InitSmallString(StoreSmallString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlag = kInlineStringCap;
    s.inlineBuf[0] = '\0';
}

inline void DestroySmallString(StoreSmallString& s) {
    if (s.capacityAndFlag >= 0) {
        StoreFreeMem(s.data, kStringBufTag, kFreeLineSentinel);
    }
}

inline void SetSmallStringFromCStr(StoreSmallString& s, const char* text) {
    size_t len = (text && *text) ? std::strlen(text) : 0;
    StoreSmallStringReserve(&s, len);
    if (len != 0) {
        StoreCopyBytes(s.data, text, len);
    }
    s.data[len] = '\0';
    s.length = len;
}

inline int64_t AssignLocalizedOptionalString(StoreOptionalString* dst, uint32_t stringId) {
    if (stringId == 0) {
        return 0;
    }
    uint32_t idLocal = stringId;
    const char* localized = StoreLookupLocalizedString(&idLocal);
    if (!localized) {
        StoreOptionalString empty{};
        InitSmallString(empty.str);
        empty.hasValue = 0;
        int64_t res = StoreOptionalStringMoveAssign(dst, &empty);
        if (empty.hasValue && empty.str.capacityAndFlag >= 0) {
            StoreFreeMem(empty.str.data, kStringBufTag, kFreeLineSentinel);
        }
        return res;
    }

    StoreSmallString temp{};
    InitSmallString(temp);
    SetSmallStringFromCStr(temp, localized);

    StoreOptionalString wrapped{};
    wrapped.hasValue = 1;
    if (temp.capacityAndFlag < 0) {
        InitSmallString(wrapped.str);
        StoreSmallStringReserve(&wrapped.str, temp.length);
        if (temp.length != 0) {
            StoreCopyBytes(wrapped.str.data, temp.data, temp.length);
        }
        wrapped.str.data[temp.length] = '\0';
        wrapped.str.length = temp.length;
    } else {
        wrapped.str.data = temp.data;
        wrapped.str.length = temp.length;
        wrapped.str.capacityAndFlag = temp.capacityAndFlag & 0x7FFFFFFFFFFFFFFFLL;
        InitSmallString(temp);
    }

    int64_t res = StoreOptionalStringMoveAssign(dst, &wrapped);
    if (wrapped.hasValue && wrapped.str.capacityAndFlag >= 0) {
        StoreFreeMem(wrapped.str.data, kStringBufTag, kFreeLineSentinel);
    }
    DestroySmallString(temp);
    return res;
}

} // namespace

int64_t StoreBuildProductDisplayInfo(
    StoreProductDisplayInfo* outInfo,
    const StoreProductRecord* product,
    const StoreProductDisplayOverride* overrideDisplay) {
    uint64_t normalPrice = product->normalPrice;
    outInfo->normalPriceWhole = static_cast<double>(static_cast<int32_t>(normalPrice / 10000ULL));
    outInfo->normalPriceCents = static_cast<double>((normalPrice / 100ULL) % 100ULL);

    uint64_t currentPrice = product->currentPrice;
    outInfo->currentPriceWhole = static_cast<double>(static_cast<int32_t>(currentPrice / 10000ULL));
    uint64_t currentCents = (currentPrice / 100ULL) % 100ULL;
    outInfo->currentPriceCents = static_cast<double>(static_cast<int32_t>(currentCents));

    uint32_t availShift = StoreIsAlternateRegionFlagSet() ? (product->productFlags >> 1) : (product->productFlags >> 3);
    outInfo->isAvailable = static_cast<uint8_t>(availShift & 1u);

    const StoreProductDisplayOverride* baseDisplay = product->hasBaseDisplay ? &product->display : nullptr;

    if (overrideDisplay && overrideDisplay->title[0] != '\0') {
        outInfo->title = overrideDisplay->title;
    } else {
        outInfo->title = baseDisplay ? baseDisplay->title : nullptr;
    }

    if (overrideDisplay && overrideDisplay->description[0] != '\0') {
        outInfo->description = overrideDisplay->description;
    } else {
        outInfo->description = baseDisplay ? baseDisplay->description : nullptr;
    }

    if (overrideDisplay && overrideDisplay->textureName[0] != '\0') {
        outInfo->textureName = overrideDisplay->textureName;
    } else {
        outInfo->textureName = baseDisplay ? baseDisplay->textureName : nullptr;
    }

    const StoreProductDisplayOverride* fileDataSrc = nullptr;
    if (overrideDisplay && overrideDisplay->hasFileDataId) {
        fileDataSrc = overrideDisplay;
    } else if (baseDisplay && baseDisplay->hasFileDataId) {
        fileDataSrc = baseDisplay;
    }
    if (fileDataSrc) {
        outInfo->fileDataId = fileDataSrc->fileDataId;
        if (!outInfo->hasFileDataId) {
            outInfo->hasFileDataId = 1;
        }
    }

    const StoreProductDisplayOverride* flagsSrc = nullptr;
    if (overrideDisplay && overrideDisplay->hasDisplayFlags) {
        flagsSrc = overrideDisplay;
    } else if (baseDisplay && baseDisplay->hasDisplayFlags) {
        flagsSrc = baseDisplay;
    }
    if (flagsSrc) {
        outInfo->displayFlags = flagsSrc->displayFlags;
    }

    const StoreRawDisplayCardVec* rawCards = baseDisplay ? &baseDisplay->cards : nullptr;
    if (overrideDisplay && overrideDisplay->cards.count != 0) {
        rawCards = &overrideDisplay->cards;
    }

    if (rawCards && rawCards->count != 0) {
        const StoreRawDisplayCard* srcCur = rawCards->data;
        const StoreRawDisplayCard* srcEnd = srcCur + rawCards->count;
        for (; srcCur != srcEnd; ++srcCur) {
            StoreSharedProductDisplayCard tempCard{};
            InitSmallString(tempCard.title);
            SetSmallStringFromCStr(tempCard.title, srcCur->name);
            tempCard.cardType = srcCur->cardType;
            tempCard.cardId = srcCur->cardId;
            tempCard.extraFlag = 0;

            uint64_t curCap = static_cast<uint64_t>(outInfo->cardCapAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
            if (outInfo->cardCount == curCap && curCap + 1 >= curCap) {
                uint64_t halfCap = (static_cast<uint64_t>(outInfo->cardCapAndFlag) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                uint64_t growDelta = (halfCap + curCap >= curCap + 1) ? halfCap : 1ULL;
                uint64_t newCap = curCap + growDelta;
                outInfo->cardCapAndFlag =
                    (outInfo->cardCapAndFlag & static_cast<int64_t>(0x8000000000000000ULL)) |
                    static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);

                int32_t tagHash = HashTagFnv1a(kDisplayCardTag);
                StoreSharedProductDisplayCard* newBuf = static_cast<StoreSharedProductDisplayCard*>(
                    StoreAllocMem(sizeof(StoreSharedProductDisplayCard) * newCap, 11, kDisplayCardTag, tagHash, -6, 0));

                StoreSharedProductDisplayCard* oldBuf = outInfo->cards;
                uint64_t oldCount = outInfo->cardCount;
                for (uint64_t idx = 0; idx < oldCount; ++idx) {
                    StoreSmallStringMoveConstruct(&newBuf[idx].title, &oldBuf[idx].title);
                    newBuf[idx].cardType = oldBuf[idx].cardType;
                    newBuf[idx].cardId = oldBuf[idx].cardId;
                    newBuf[idx].extraFlag = oldBuf[idx].extraFlag;
                }
                for (uint64_t idx = 0; idx < oldCount; ++idx) {
                    DestroySmallString(oldBuf[idx].title);
                }
                if (outInfo->cardCapAndFlag >= 0) {
                    StoreFreeMem(oldBuf, kDisplayCardTag, kFreeLineSentinel);
                }
                outInfo->cards = newBuf;
                outInfo->cardCapAndFlag &= 0x7FFFFFFFFFFFFFFFLL;
            }

            StoreSharedProductDisplayCard* dstSlot = &outInfo->cards[outInfo->cardCount];
            InitSmallString(dstSlot->title);
            StoreSmallStringReserve(&dstSlot->title, tempCard.title.length);
            if (tempCard.title.length != 0) {
                StoreCopyBytes(dstSlot->title.data, tempCard.title.data, tempCard.title.length);
            }
            dstSlot->title.data[tempCard.title.length] = '\0';
            dstSlot->title.length = tempCard.title.length;
            dstSlot->cardType = tempCard.cardType;
            dstSlot->cardId = tempCard.cardId;
            dstSlot->extraFlag = tempCard.extraFlag;
            ++outInfo->cardCount;

            DestroySmallString(tempCard.title);
        }
    }

    const StoreProductDisplayOverride* creatureSrc = nullptr;
    if (overrideDisplay && overrideDisplay->hasCreatureDisplayId) {
        creatureSrc = overrideDisplay;
    } else if (baseDisplay && baseDisplay->hasCreatureDisplayId) {
        creatureSrc = baseDisplay;
    }
    if (creatureSrc) {
        outInfo->creatureDisplayId = creatureSrc->creatureDisplayId;
        if (!outInfo->hasCreatureDisplayId) {
            outInfo->hasCreatureDisplayId = 1;
        }
    }

    if (product->productType == 5u) {
        outInfo->uiCategory = 2;
        if (!outInfo->hasUiCategory) {
            outInfo->hasUiCategory = 1;
        }
    }

    int32_t purchaseState = product->purchaseState;
    if (purchaseState == 1) {
        purchaseState = static_cast<int32_t>((~(product->productFlags >> 14)) & 2u);
    }
    outInfo->purchaseState = purchaseState;
    outInfo->reserved72 = 0;

    if (product->catalogItemCount != 0) {
        StoreCatalogItem* catEnd = g_storeCatalogItems + g_storeCatalogItemCount;
        uint32_t firstCatalogId = product->catalogItemIds[0];
        for (StoreCatalogItem* it = g_storeCatalogItems; it != catEnd; ++it) {
            if (it->catalogId == firstCatalogId) {
                if (it->linkedItemId != 0) {
                    outInfo->linkedItemId = it->linkedItemId;
                    if (!outInfo->hasLinkedItemId) {
                        outInfo->hasLinkedItemId = 1;
                    }
                }
                if (product->catalogItemCount == 1 && it->isMountOrPet == 1) {
                    outInfo->mountDisplayId = it->mountDisplayId;
                    if (!outInfo->hasMountDisplayId) {
                        outInfo->hasMountDisplayId = 1;
                    }
                    outInfo->uiCategory = 0;
                    if (!outInfo->hasUiCategory) {
                        outInfo->hasUiCategory = 1;
                    }
                }
                break;
            }
        }

        for (uint64_t i = 0; i < product->catalogItemCount; ++i) {
            uint32_t targetId = product->catalogItemIds[i];
            StoreCatalogItem* found = nullptr;
            for (StoreCatalogItem* it = g_storeCatalogItems; it != catEnd; ++it) {
                if (it->catalogId == targetId) {
                    found = it;
                    break;
                }
            }
            if (!found) {
                continue;
            }

            uint64_t cap = static_cast<uint64_t>(outInfo->bundleItemCapAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
            if (outInfo->bundleItemCount == cap) {
                StoreBundleVecReserve(&outInfo->bundleItems, cap + 1, targetId, 0x7FFFFFFFFFFFFFFFULL);
            }
            StoreBundleItemEntry* entry = &outInfo->bundleItems[outInfo->bundleItemCount];
            std::memset(entry, 0, sizeof(*entry));
            InitSmallString(entry->name);
            StoreSmallStringReserve(&entry->name, 0);
            entry->name.data[0] = '\0';
            entry->name.length = 0;
            entry->owned = 0;
            ++outInfo->bundleItemCount;

            const char* nameSrc = g_storeEmptyString;
            size_t nameLen = 0;
            if (found->hasItemName) {
                nameSrc = found->itemName;
                if (found->itemName[0] != '\0') {
                    nameLen = std::strlen(found->itemName);
                }
            }
            StoreSmallStringAssign(&entry->name, nameSrc, nameLen);
            entry->owned = found->owned;
        }
    }

    int64_t result = static_cast<int64_t>(product->productType) - 7;
    switch (product->productType) {
        case 7:
        case 8:
        case 9:
        case 10:
        case 15:
        case 16:
        case 23:
        case 24:
        case 25: {
            outInfo->uiCategory = 3;
            if (!outInfo->hasUiCategory) {
                outInfo->hasUiCategory = 1;
            }
            uint8_t subType = 0;
            bool validSubType = true;
            switch (product->productType) {
                case 7:  subType = 0; break;
                case 8:  subType = 1; break;
                case 9:  subType = 2; break;
                case 10: subType = 3; break;
                case 15:
                case 23: subType = 4; break;
                case 16: subType = 5; break;
                case 24:
                case 25: subType = 10; break;
                default: validSubType = false; break;
            }
            if (validSubType) {
                outInfo->serviceSubType = subType;
                if (!outInfo->hasServiceSubType) {
                    outInfo->hasServiceSubType = 1;
                }
            } else if (outInfo->hasServiceSubType) {
                outInfo->hasServiceSubType = 0;
            }
            break;
        }
        default:
            break;
    }

    const StoreProductDisplayOverride* currencySrc = nullptr;
    if (overrideDisplay && overrideDisplay->hasCurrencyStringId) {
        currencySrc = overrideDisplay;
    } else if (baseDisplay && baseDisplay->hasCurrencyStringId) {
        currencySrc = baseDisplay;
    }
    if (currencySrc && currencySrc->currencyStringId != 0) {
        result = AssignLocalizedOptionalString(&outInfo->currencyText, currencySrc->currencyStringId);
    }

    const StoreProductDisplayOverride* bannerSrc = nullptr;
    if (overrideDisplay && overrideDisplay->hasBannerType) {
        bannerSrc = overrideDisplay;
    } else if (baseDisplay && baseDisplay->hasBannerType) {
        bannerSrc = baseDisplay;
    }
    if (bannerSrc) {
        outInfo->bannerType = bannerSrc->bannerType;
        if (!outInfo->hasBannerType) {
            outInfo->hasBannerType = 1;
        }
        result = bannerSrc->bannerType;
    }

    const StoreProductDisplayOverride* subTextSrc = nullptr;
    if (overrideDisplay && overrideDisplay->hasSubTextStringId) {
        subTextSrc = overrideDisplay;
    } else if (baseDisplay && baseDisplay->hasSubTextStringId) {
        subTextSrc = baseDisplay;
    }
    if (subTextSrc && subTextSrc->subTextStringId != 0) {
        result = AssignLocalizedOptionalString(&outInfo->subText, subTextSrc->subTextStringId);
    }

    return result;
}

} // namespace wow
