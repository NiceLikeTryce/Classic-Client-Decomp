#include "wow/ui.h"

// 0x1415CF2B0
extern "C" uint8_t sub_1415CF2B0(uint8_t* inner);
// 0x1417808F0
extern "C" uint8_t sub_1417808F0(uint8_t* inner);
// 0x14237AFE0
extern "C" bool sub_14237AFE0(uint8_t* item);
// 0x14237AFA0
extern "C" bool sub_14237AFA0(uint8_t* item);

// 0x14178eb20 (225B) - ui_classify_item_quality_tier
extern "C" uint32_t sub_14178EB20(uint8_t* item) {
    uint8_t* inner = item + 8;
    if (sub_1415CF2B0(inner) != 1 && sub_1415CF2B0(inner) != 6) {
        return 0;
    }
    if (sub_1417808F0(inner) == 3) {
        return 4;
    }
    if (sub_1417808F0(inner) == 4) {
        return 5;
    }
    if (sub_1417808F0(inner) == 5) {
        return 6;
    }
    if (sub_1417808F0(inner) == 6) {
        return 7;
    }
    if (sub_14237AFE0(item)) {
        return 3;
    }
    return sub_14237AFA0(item) ? 2u : 1u;
}
