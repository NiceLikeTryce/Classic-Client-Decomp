#include "wow/ui.h"

struct ItemStatEntry {
    uint8_t pad00[0x12];
    uint8_t statType;
    uint8_t pad13[0x05];
};

struct ItemStatOwner {
    uint8_t pad00[0x3BC];
    int32_t spellIds[3];      // 0x3BC..0x3C7
    uint8_t pad3C8[0xA8];
    ItemStatEntry* stats;     // 0x470
    size_t statCount;         // 0x478
};

struct StatBitset {
    uint8_t storage[0x100];
};

extern uint8_t g_spellStatTable_142CE2090[]; // 0x142CE2090

// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x141794A70
extern "C" uint32_t sub_141794A70(uint8_t* entryBody);
// 0x142493410
extern "C" void sub_142493410(StatBitset* set, uint32_t a, uint32_t b, uint32_t c, uint8_t d);
// 0x14124AA50
extern "C" uint32_t sub_14124AA50(uint8_t statType);
// 0x1424934E0
extern "C" void sub_1424934E0(StatBitset* set, uint32_t bit);
// 0x142493990
extern "C" bool sub_142493990(StatBitset* set, uint32_t bit);

// 0x141795af0 (256B) - ui_collect_item_stat_mask
extern "C" uint32_t sub_141795AF0(ItemStatOwner* owner) {
    bool found = false;
    for (int i = 0; i < 3; ++i) {
        void* lookupCtx = nullptr;
        uint8_t* record = sub_1408638B0(g_spellStatTable_142CE2090, owner->spellIds[i], 0, &lookupCtx);
        if ((sub_141794A70(record + 8) & 0x40u) != 0) {
            found = true;
            break;
        }
    }
    if (!found) {
        return 0x0Eu;
    }

    StatBitset bitset = {};
    sub_142493410(&bitset, 1, 1, 3, 1);
    for (size_t i = 0; i < owner->statCount; ++i) {
        uint32_t bit = sub_14124AA50(owner->stats[i].statType);
        sub_1424934E0(&bitset, bit);
    }

    uint8_t mask = 0;
    for (uint32_t i = 0; i <= 3; ++i) {
        uint32_t bit = sub_14124AA50(static_cast<uint8_t>(i));
        if (sub_142493990(&bitset, bit)) {
            mask = static_cast<uint8_t>(mask | bit);
        }
    }
    return mask;
}
