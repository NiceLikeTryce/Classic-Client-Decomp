#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct StoreSmallString {
    char* data;              // 0x00 (0)
    uint64_t length;         // 0x08 (8)
    int64_t capacityAndFlag; // 0x10 (16): high bit = inline storage
    char inlineBuf[16];      // 0x18 (24)
};
static_assert(sizeof(StoreSmallString) == 40, "StoreSmallString size mismatch");

struct StoreSharedProductDisplayCard {
    StoreSmallString title;  // 0x00 (0)
    uint32_t cardType;       // 0x28 (40)
    uint32_t cardId;         // 0x2C (44)
    uint8_t extraFlag;       // 0x30 (48)
    uint8_t pad31[7];
};
static_assert(sizeof(StoreSharedProductDisplayCard) == 56, "StoreSharedProductDisplayCard size mismatch");
static_assert(offsetof(StoreSharedProductDisplayCard, cardType) == 40, "StoreSharedProductDisplayCard::cardType");
static_assert(offsetof(StoreSharedProductDisplayCard, cardId) == 44, "StoreSharedProductDisplayCard::cardId");
static_assert(offsetof(StoreSharedProductDisplayCard, extraFlag) == 48, "StoreSharedProductDisplayCard::extraFlag");

struct StoreBundleItemEntry {
    StoreSmallString name; // 0x00 (0)
    uint8_t owned;         // 0x28 (40)
    uint8_t pad29[7];
};
static_assert(sizeof(StoreBundleItemEntry) == 48, "StoreBundleItemEntry size mismatch");
static_assert(offsetof(StoreBundleItemEntry, owned) == 40, "StoreBundleItemEntry::owned");

struct StoreOptionalString {
    StoreSmallString str; // 0x00 (0)
    uint8_t hasValue;     // 0x28 (40)
    uint8_t pad29[7];
};
static_assert(sizeof(StoreOptionalString) == 48, "StoreOptionalString size mismatch");

struct StoreRawDisplayCard {
    char name[516];     // 0x000 (0)
    uint32_t cardId;    // 0x204 (516)
    uint32_t cardType;  // 0x208 (520)
    uint32_t pad20C;    // 0x20C (524)
};
static_assert(sizeof(StoreRawDisplayCard) == 528, "StoreRawDisplayCard size mismatch");
static_assert(offsetof(StoreRawDisplayCard, cardId) == 516, "StoreRawDisplayCard::cardId");
static_assert(offsetof(StoreRawDisplayCard, cardType) == 520, "StoreRawDisplayCard::cardType");

struct StoreRawDisplayCardVec {
    StoreRawDisplayCard* data; // 0x00 (0)
    uint64_t count;            // 0x08 (8)
};
static_assert(sizeof(StoreRawDisplayCardVec) == 16, "StoreRawDisplayCardVec size mismatch");

struct StoreProductDisplayOverride {
    uint32_t creatureDisplayId;    // 0x0000 (0)
    uint8_t hasCreatureDisplayId;  // 0x0004 (4)
    uint8_t pad05[3];
    uint32_t fileDataId;           // 0x0008 (8)
    uint8_t hasFileDataId;         // 0x000C (12)
    uint8_t pad0D[3];
    char title[1026];              // 0x0010 (16)
    char description[4097];        // 0x0412 (1042)
    char textureName[8197];        // 0x1413 (5139)
    uint16_t displayFlags;         // 0x3418 (13336)
    uint8_t pad341A[2];
    uint8_t hasDisplayFlags;       // 0x341C (13340)
    uint8_t pad341D[3];
    uint32_t bannerType;           // 0x3420 (13344)
    uint8_t hasBannerType;         // 0x3424 (13348)
    uint8_t pad3425[3];
    uint32_t subTextStringId;      // 0x3428 (13352)
    uint8_t hasSubTextStringId;    // 0x342C (13356)
    uint8_t pad342D[3];
    uint32_t currencyStringId;     // 0x3430 (13360)
    uint8_t hasCurrencyStringId;   // 0x3434 (13364)
    uint8_t pad3435[3];
    StoreRawDisplayCardVec cards;  // 0x3438 (13368)
};
static_assert(offsetof(StoreProductDisplayOverride, hasCreatureDisplayId) == 4, "StoreProductDisplayOverride::hasCreatureDisplayId");
static_assert(offsetof(StoreProductDisplayOverride, fileDataId) == 8, "StoreProductDisplayOverride::fileDataId");
static_assert(offsetof(StoreProductDisplayOverride, hasFileDataId) == 12, "StoreProductDisplayOverride::hasFileDataId");
static_assert(offsetof(StoreProductDisplayOverride, title) == 16, "StoreProductDisplayOverride::title");
static_assert(offsetof(StoreProductDisplayOverride, description) == 1042, "StoreProductDisplayOverride::description");
static_assert(offsetof(StoreProductDisplayOverride, textureName) == 5139, "StoreProductDisplayOverride::textureName");
static_assert(offsetof(StoreProductDisplayOverride, displayFlags) == 13336, "StoreProductDisplayOverride::displayFlags");
static_assert(offsetof(StoreProductDisplayOverride, hasDisplayFlags) == 13340, "StoreProductDisplayOverride::hasDisplayFlags");
static_assert(offsetof(StoreProductDisplayOverride, bannerType) == 13344, "StoreProductDisplayOverride::bannerType");
static_assert(offsetof(StoreProductDisplayOverride, hasBannerType) == 13348, "StoreProductDisplayOverride::hasBannerType");
static_assert(offsetof(StoreProductDisplayOverride, subTextStringId) == 13352, "StoreProductDisplayOverride::subTextStringId");
static_assert(offsetof(StoreProductDisplayOverride, hasSubTextStringId) == 13356, "StoreProductDisplayOverride::hasSubTextStringId");
static_assert(offsetof(StoreProductDisplayOverride, currencyStringId) == 13360, "StoreProductDisplayOverride::currencyStringId");
static_assert(offsetof(StoreProductDisplayOverride, hasCurrencyStringId) == 13364, "StoreProductDisplayOverride::hasCurrencyStringId");
static_assert(offsetof(StoreProductDisplayOverride, cards) == 13368, "StoreProductDisplayOverride::cards");

struct StoreProductRecord {
    uint64_t productId;                  // 0x0000 (0)
    uint64_t normalPrice;                // 0x0008 (8)
    uint64_t currentPrice;               // 0x0010 (16)
    uint32_t* catalogItemIds;            // 0x0018 (24)
    uint64_t catalogItemCount;           // 0x0020 (32)
    uint64_t pad28;                      // 0x0028 (40)
    uint8_t productType;                 // 0x0030 (48)
    uint8_t pad31[3];
    uint32_t productFlags;               // 0x0034 (52)
    uint64_t pad38;                      // 0x0038 (56)
    StoreProductDisplayOverride display; // 0x0040 (64)
    uint8_t padDisplayTail[21504 - sizeof(StoreProductDisplayOverride)];
    uint8_t hasBaseDisplay;              // 0x5440 (21568)
    uint8_t pad5441[31];
    int32_t purchaseState;               // 0x5460 (21600)
};
static_assert(offsetof(StoreProductRecord, normalPrice) == 8, "StoreProductRecord::normalPrice");
static_assert(offsetof(StoreProductRecord, currentPrice) == 16, "StoreProductRecord::currentPrice");
static_assert(offsetof(StoreProductRecord, catalogItemIds) == 24, "StoreProductRecord::catalogItemIds");
static_assert(offsetof(StoreProductRecord, catalogItemCount) == 32, "StoreProductRecord::catalogItemCount");
static_assert(offsetof(StoreProductRecord, productType) == 48, "StoreProductRecord::productType");
static_assert(offsetof(StoreProductRecord, productFlags) == 52, "StoreProductRecord::productFlags");
static_assert(offsetof(StoreProductRecord, display) == 64, "StoreProductRecord::display");
static_assert(offsetof(StoreProductRecord, hasBaseDisplay) == 21568, "StoreProductRecord::hasBaseDisplay");
static_assert(offsetof(StoreProductRecord, purchaseState) == 21600, "StoreProductRecord::purchaseState");

struct StoreCatalogItem {
    uint32_t catalogId;       // 0x0000 (0)
    uint8_t pad04[256];
    uint8_t isMountOrPet;     // 0x0104 (260)
    uint8_t pad105[3];
    uint32_t linkedItemId;    // 0x0108 (264)
    uint8_t pad10C[12];
    uint32_t mountDisplayId;  // 0x0118 (280)
    uint8_t owned;            // 0x011C (284)
    uint8_t pad11D[59];
    char itemName[21488];     // 0x0158 (344)
    uint8_t hasItemName;      // 0x5548 (21832)
    uint8_t pad5549[23];
};
static_assert(sizeof(StoreCatalogItem) == 21856, "StoreCatalogItem size mismatch");
static_assert(offsetof(StoreCatalogItem, isMountOrPet) == 260, "StoreCatalogItem::isMountOrPet");
static_assert(offsetof(StoreCatalogItem, linkedItemId) == 264, "StoreCatalogItem::linkedItemId");
static_assert(offsetof(StoreCatalogItem, mountDisplayId) == 280, "StoreCatalogItem::mountDisplayId");
static_assert(offsetof(StoreCatalogItem, owned) == 284, "StoreCatalogItem::owned");
static_assert(offsetof(StoreCatalogItem, itemName) == 344, "StoreCatalogItem::itemName");
static_assert(offsetof(StoreCatalogItem, hasItemName) == 21832, "StoreCatalogItem::hasItemName");

struct StoreProductDisplayInfo {
    double normalPriceWhole;                // 0x000 (0)
    double normalPriceCents;                // 0x008 (8)
    double currentPriceWhole;               // 0x010 (16)
    double currentPriceCents;               // 0x018 (24)
    uint8_t isAvailable;                    // 0x020 (32)
    uint8_t pad21[7];
    const char* title;                      // 0x028 (40)
    const char* description;                // 0x030 (48)
    const char* textureName;                // 0x038 (56)
    uint16_t displayFlags;                  // 0x040 (64)
    uint16_t pad42;
    int32_t purchaseState;                  // 0x044 (68)
    uint16_t reserved72;                    // 0x048 (72)
    uint16_t pad4A;
    uint32_t creatureDisplayId;             // 0x04C (76)
    uint8_t hasCreatureDisplayId;           // 0x050 (80)
    uint8_t pad51[3];
    uint8_t uiCategory;                     // 0x054 (84)
    uint8_t hasUiCategory;                  // 0x055 (85)
    uint8_t pad56[2];
    uint32_t mountDisplayId;                // 0x058 (88)
    uint8_t hasMountDisplayId;              // 0x05C (92)
    uint8_t pad5D[3];
    uint32_t linkedItemId;                  // 0x060 (96)
    uint8_t hasLinkedItemId;                // 0x064 (100)
    uint8_t pad65[3];
    uint8_t serviceSubType;                 // 0x068 (104)
    uint8_t hasServiceSubType;              // 0x069 (105)
    uint8_t pad6A[6];
    StoreOptionalString currencyText;       // 0x070 (112)
    uint32_t bannerType;                    // 0x0A0 (160)
    uint8_t hasBannerType;                  // 0x0A4 (164)
    uint8_t padA5[3];
    StoreOptionalString subText;            // 0x0A8 (168)
    uint32_t fileDataId;                    // 0x0D8 (216)
    uint8_t hasFileDataId;                  // 0x0DC (220)
    uint8_t padDD[3];
    StoreSharedProductDisplayCard* cards;   // 0x0E0 (224)
    uint64_t cardCount;                     // 0x0E8 (232)
    int64_t cardCapAndFlag;                 // 0x0F0 (240)
    StoreBundleItemEntry* bundleItems;      // 0x0F8 (248)
    uint64_t bundleItemCount;               // 0x100 (256)
    int64_t bundleItemCapAndFlag;           // 0x108 (264)
};
static_assert(offsetof(StoreProductDisplayInfo, isAvailable) == 32, "StoreProductDisplayInfo::isAvailable");
static_assert(offsetof(StoreProductDisplayInfo, title) == 40, "StoreProductDisplayInfo::title");
static_assert(offsetof(StoreProductDisplayInfo, displayFlags) == 64, "StoreProductDisplayInfo::displayFlags");
static_assert(offsetof(StoreProductDisplayInfo, purchaseState) == 68, "StoreProductDisplayInfo::purchaseState");
static_assert(offsetof(StoreProductDisplayInfo, creatureDisplayId) == 76, "StoreProductDisplayInfo::creatureDisplayId");
static_assert(offsetof(StoreProductDisplayInfo, uiCategory) == 84, "StoreProductDisplayInfo::uiCategory");
static_assert(offsetof(StoreProductDisplayInfo, mountDisplayId) == 88, "StoreProductDisplayInfo::mountDisplayId");
static_assert(offsetof(StoreProductDisplayInfo, linkedItemId) == 96, "StoreProductDisplayInfo::linkedItemId");
static_assert(offsetof(StoreProductDisplayInfo, serviceSubType) == 104, "StoreProductDisplayInfo::serviceSubType");
static_assert(offsetof(StoreProductDisplayInfo, currencyText) == 112, "StoreProductDisplayInfo::currencyText");
static_assert(offsetof(StoreProductDisplayInfo, bannerType) == 160, "StoreProductDisplayInfo::bannerType");
static_assert(offsetof(StoreProductDisplayInfo, subText) == 168, "StoreProductDisplayInfo::subText");
static_assert(offsetof(StoreProductDisplayInfo, fileDataId) == 216, "StoreProductDisplayInfo::fileDataId");
static_assert(offsetof(StoreProductDisplayInfo, cards) == 224, "StoreProductDisplayInfo::cards");
static_assert(offsetof(StoreProductDisplayInfo, bundleItems) == 248, "StoreProductDisplayInfo::bundleItems");

int64_t StoreBuildProductDisplayInfo(
    StoreProductDisplayInfo* outInfo,
    const StoreProductRecord* product,
    const StoreProductDisplayOverride* overrideDisplay);

} // namespace wow
