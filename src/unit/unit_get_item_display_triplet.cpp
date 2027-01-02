#include "wow/unit.h"

struct ItemDisplayInfo {
    uint8_t pad00[0x60];
    int32_t valueA;
    int8_t valueB;
    uint8_t pad65[0x03];
    int32_t valueC;
};

struct ItemOwnerLink {
    uint8_t pad00[0x208];
    ItemDisplayInfo* displayInfo;
};

struct ItemOverrideValues {
    int32_t valueA;
    int8_t valueB;
    uint8_t pad05[0x03];
    int32_t valueC;
};

struct UnitItemEntry {
    uint8_t pad00[0x08];
    ItemOwnerLink* ownerLink;      // 0x08
    uint8_t pad10[0x190];
    ItemOverrideValues* overrides; // 0x1A0
    uint8_t pad1A8[0x04];
    int32_t fallbackSpellId;       // 0x1AC
    uint8_t pad1B0[0x04];
    int32_t recordId;              // 0x1B4
};

extern uint8_t g_itemRecordDb_142CCF250[]; // 0x142CCF250

// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x1405C4F10
extern "C" int8_t sub_1405C4F10(void* record);
// 0x1405C33B0
extern "C" int8_t sub_1405C33B0(void* record);
// 0x1405C54A0
extern "C" int8_t sub_1405C54A0(void* record);
// 0x140709680
extern "C" void* sub_140709680(int32_t spellId);
// 0x14125E430
extern "C" int8_t sub_14125E430(void* spellRec);

// 0x141411980 (255B) - unit_get_item_display_triplet
extern "C" void sub_141411980(UnitItemEntry* item, int32_t* outA, int32_t* outB, int32_t* outC) {
    *outA = 0;
    *outB = 0;
    *outC = 0;

    if (item->ownerLink->displayInfo != nullptr) {
        ItemDisplayInfo* info = item->ownerLink->displayInfo;
        *outA = info->valueA;
        *outB = info->valueB;
        *outC = info->valueC;
        return;
    }

    void* ctx = nullptr;
    void* record = sub_1408638B0(g_itemRecordDb_142CCF250, item->recordId, 0, &ctx);
    if (record != nullptr) {
        *outA = sub_1405C4F10(record);
        *outB = sub_1405C33B0(record);
        *outC = sub_1405C54A0(record);
        return;
    }

    if (item->overrides != nullptr) {
        *outA = item->overrides->valueA;
        *outB = item->overrides->valueB;
        *outC = item->overrides->valueC;
        return;
    }

    void* spell = sub_140709680(item->fallbackSpellId);
    if (spell != nullptr) {
        *outB = sub_14125E430(spell);
    }
}
