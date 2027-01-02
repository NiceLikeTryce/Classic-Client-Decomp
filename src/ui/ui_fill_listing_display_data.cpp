// 0x1416A2BE0 (684B) - UiFillListingDisplayData  [real=0x1416A37E0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t sub_14167B0E0(); // 0x14167B0E0
}

namespace {

struct ListingTextBlock {
    uint8_t  pad00[0x08];
    uint32_t extraValue;
    uint8_t  hasExtraValue;
    uint8_t  pad0D[0x03];
    char     title[0x402];
    char     subtitle[0x1001];
    char     note[0x2005];
    uint16_t category;
    uint8_t  hasCategory;
    uint8_t  pad341D[0x1B];
    uint8_t  trailer[0x08];
    uint64_t trailerCount;
};
static_assert(offsetof(ListingTextBlock, hasExtraValue) == 0x0C, "hasExtraValue");
static_assert(offsetof(ListingTextBlock, title) == 0x10, "title");
static_assert(offsetof(ListingTextBlock, subtitle) == 0x412, "subtitle");
static_assert(offsetof(ListingTextBlock, note) == 0x1413, "note");
static_assert(offsetof(ListingTextBlock, category) == 0x3418, "category");
static_assert(offsetof(ListingTextBlock, trailerCount) == 0x3440, "trailerCount");

struct ListingSource {
    uint8_t          pad00[0x08];
    uint64_t         bidCopper;
    uint64_t         buyoutCopper;
    uint8_t          pad18[0x1C];
    uint32_t         flags;
    uint8_t          pad38[0x08];
    ListingTextBlock fallbackText;
    uint8_t          pad3488[0x1FB8];
    uint8_t          hasFallbackText;
};
static_assert(offsetof(ListingSource, bidCopper) == 0x08, "bidCopper");
static_assert(offsetof(ListingSource, buyoutCopper) == 0x10, "buyoutCopper");
static_assert(offsetof(ListingSource, flags) == 0x34, "flags");
static_assert(offsetof(ListingSource, hasFallbackText) == 0x5440, "hasFallbackText");

struct ListingDisplayOut {
    double      bidGold;
    double      bidSilver;
    double      buyoutGold;
    double      buyoutSilver;
    uint8_t     isEligible;
    uint8_t     pad21[0x07];
    const char* title;
    const char* subtitle;
    const char* note;
    uint16_t    category;
    uint8_t     pad42[0x96];
    uint32_t    extraValue;
    uint8_t     hasExtraValue;
};
static_assert(offsetof(ListingDisplayOut, isEligible) == 0x20, "isEligible");
static_assert(offsetof(ListingDisplayOut, title) == 0x28, "title");
static_assert(offsetof(ListingDisplayOut, category) == 0x40, "category");
static_assert(offsetof(ListingDisplayOut, extraValue) == 0xD8, "extraValue");

static const char* PickText(const char* primary, const char* fallback) {
    if (primary && *primary != '\0') {
        return primary;
    }
    return fallback;
}

} // namespace

// 0x1416A2BE0 (684B) - UiFillListingDisplayData
extern "C" void UiFillListingDisplayData(
    ListingDisplayOut* out,
    const ListingSource* src,
    const ListingTextBlock* primary) {
    uint64_t bid = src->bidCopper;
    out->bidGold = static_cast<double>(bid / 10000u);
    out->bidSilver = static_cast<double>((bid / 100u) % 100u);

    uint64_t buyout = src->buyoutCopper;
    out->buyoutGold = static_cast<double>(buyout / 10000u);
    out->buyoutSilver = static_cast<double>((buyout / 100u) % 100u);

    uint8_t flagBit = sub_14167B0E0()
        ? static_cast<uint8_t>((src->flags >> 1) & 1u)
        : static_cast<uint8_t>((src->flags >> 3) & 1u);
    out->isEligible = flagBit;

    const ListingTextBlock* fb = src->hasFallbackText ? &src->fallbackText : nullptr;
    out->title = PickText(primary ? primary->title : nullptr, fb ? fb->title : nullptr);
    out->subtitle = PickText(primary ? primary->subtitle : nullptr, fb ? fb->subtitle : nullptr);
    out->note = PickText(primary ? primary->note : nullptr, fb ? fb->note : nullptr);

    const ListingTextBlock* extraSrc = (primary && primary->hasExtraValue) ? primary : (fb && fb->hasExtraValue ? fb : nullptr);
    if (extraSrc) {
        out->extraValue = extraSrc->extraValue;
        out->hasExtraValue = 1;
    }

    const ListingTextBlock* catSrc = (primary && primary->hasCategory) ? primary : (fb && fb->hasCategory ? fb : nullptr);
    if (catSrc) {
        out->category = catSrc->category;
    }
}
