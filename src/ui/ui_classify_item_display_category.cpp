// 0x141786d60 (460B) - ui_classify_item_display_category  [real=0x141786d60]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t g_uiItemCategoryDb[];

const uint8_t* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_14178A0F0(const void* rec);
uint8_t sub_1417808F0(const void* body);
uint8_t sub_1415CF2B0(const void* body);
uint32_t sub_14177FCC0(const void* body, uint32_t arg);
uint8_t sub_14178A160(const void* rec);
uint8_t sub_14178A1C0(const void* rec);
uint8_t sub_14178A090(const void* rec);
uint8_t sub_14178A220(const void* rec);
int32_t sub_14178EB20(const void* rec);
}

int32_t ui_classify_item_display_category(uint32_t itemId) {
    uint8_t outIdx = 0u;
    const uint8_t* const rec = sub_1408638B0(g_uiItemCategoryDb, itemId, 0u, &outIdx);
    if (rec == nullptr) {
        return 7;
    }

    const uint8_t* const body = rec + 8;
    if (sub_14178A0F0(rec) != 0) {
        return 0;
    }

    const uint8_t kind = sub_1417808F0(body);
    if (kind == 3u || kind == 5u) {
        if (sub_1415CF2B0(body) == 6u || (sub_14177FCC0(body, 0u) & 4u) != 0u) {
            return 0;
        }
        if (sub_1415CF2B0(body) == 2u) {
            return 1;
        }
    }

    if (sub_14178A160(rec) != 0) {
        return 2;
    }
    if (sub_14178A1C0(rec) != 0) {
        return 3;
    }

    const uint8_t flagBit2 = static_cast<uint8_t>((sub_14177FCC0(body, 0u) >> 2) & 1u);
    if (sub_1417808F0(body) == 3u && sub_1415CF2B0(body) != 6u && flagBit2 == 0u) {
        return 3;
    }
    if (sub_14178A090(rec) != 0) {
        return 4;
    }
    if (sub_14178A220(rec) != 0) {
        return 5;
    }
    if (sub_1415CF2B0(body) == 1u && sub_14178EB20(rec) == 7 && (sub_14177FCC0(body, 0u) & 2u) != 0u) {
        return 6;
    }
    return 7;
}
