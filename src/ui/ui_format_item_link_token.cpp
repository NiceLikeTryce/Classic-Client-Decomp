// 0x1418EFF60 (582B) - UI_FormatItemLinkToken  [real=0x1418EFF60]
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

struct UILinkSource {
    uint32_t defaultId;     // 0x00
    uint32_t pad04;         // 0x04
    const uint8_t* itemCtx; // 0x08
    uint64_t formatArg;     // 0x10
    uint64_t extraPtr;      // 0x18
    uint32_t fieldA;        // 0x20
    uint32_t fieldB;        // 0x24
    uint8_t modeA;          // 0x28
    uint8_t modeB;          // 0x29
    uint8_t flagC;          // 0x2A
    uint8_t pad2B;          // 0x2B
    uint32_t fieldD;        // 0x2C
    uint8_t pad30[0x20];    // 0x30
    uint32_t quality;       // 0x50
};
static_assert(offsetof(UILinkSource, quality) == 0x50, "quality offset");

struct UILinkTagArgs {
    uint8_t pad00[0x10];
    const char* const* namePtr; // 0x10
    uint8_t pad18[0x08];
    uint32_t overrideId;        // 0x20
};
static_assert(offsetof(UILinkTagArgs, overrideId) == 0x20, "overrideId offset");

struct UILinkCatalog {
    uint8_t pad00[0x1B78];
    uint32_t itemCount; // 0x1B78
};
static_assert(offsetof(UILinkCatalog, itemCount) == 0x1B78, "itemCount offset");

extern "C" {
extern void sub_1417F9FB0(const char** cursor, uint32_t* outVal);                                      // 0x1417F9FB0
extern int32_t sub_14051D7E8(const char* a, const char* b, uint32_t maxLen);                           // 0x14051D7E8
extern bool sub_141637F10();                                                                           // 0x141637F10
extern UILinkCatalog* sub_141638040(uint8_t modeA, uint8_t modeB);                                     // 0x141638040
extern bool sub_1412D32A0(const UILinkCatalog* cat, uint32_t id, const uint8_t* guid, uint32_t flag, uint32_t* outIdx); // 0x1412D32A0
extern void sub_1417FA560(
    uint32_t id, char* buf, uint32_t bufCap, uint8_t modeA, uint8_t modeB,
    uint32_t fieldA, bool isItem, uint32_t fieldB, uint8_t flagC,
    const void* entry, uint64_t extraPtr, uint32_t fieldD, uint32_t count,
    uint32_t quality, int32_t flagNeg2, uint64_t formatArg);                                           // 0x1417FA560
}

// 0x1418EFF60 (582B) - UI_FormatItemLinkToken
extern "C" float UI_FormatItemLinkToken(
    const UILinkSource* src,
    const UILinkTagArgs* args,
    char* outBuf,
    uint32_t outCap,
    const char** cursor)
{
    uint32_t itemId = args->overrideId;
    uint32_t count = 1;
    if (itemId == 0) {
        itemId = src->defaultId;
        sub_1417F9FB0(cursor, &itemId);
        if (**cursor == '[') {
            ++(*cursor);
            sub_1417F9FB0(cursor, &count);
            ++(*cursor);
        }
    }

    bool isItem = (sub_14051D7E8(*args->namePtr, "item", 10) == 0);
    if (itemId != src->defaultId && sub_141637F10()) {
        const void* entry = nullptr;
        if (isItem) {
            const UILinkCatalog* cat = sub_141638040(src->modeA, src->modeB);
            uint8_t guid[16]{};
            if (src->itemCtx != nullptr) {
                std::memcpy(guid, src->itemCtx + 0x68, sizeof(guid));
            }
            if (cat != nullptr) {
                uint32_t idx = 0;
                if (sub_1412D32A0(cat, itemId, guid, 1, &idx) && idx < cat->itemCount) {
                    entry = reinterpret_cast<const uint8_t*>(cat) + (static_cast<uint64_t>(idx) + 0x28) * 0xB0;
                }
            }
        }

        char temp[0x800]{};
        sub_1417FA560(
            itemId, temp, sizeof(temp), src->modeA, src->modeB,
            src->fieldA, isItem, src->fieldB, src->flagC,
            entry, src->extraPtr, src->fieldD, count,
            src->quality, -2, src->formatArg);

        if (outCap != 0) {
            size_t curLen = 0;
            while (curLen < outCap && outBuf[curLen] != '\0') {
                ++curLen;
            }
            size_t rem = outCap - curLen;
            if (rem > 0 && temp[0] != '\0') {
                size_t j = 0;
                while (j + 1 < rem && temp[j] != '\0') {
                    outBuf[curLen + j] = temp[j];
                    ++j;
                }
                outBuf[curLen + j] = '\0';
            }
        }
    }
    return 0.0f;
}
