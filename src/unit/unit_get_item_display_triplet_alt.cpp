#include "wow/unit.h"

struct ItemDisplayInfoAlt {
    uint8_t pad00[0x60];
    int32_t valueA;
    int8_t valueB;
    uint8_t pad65[0x03];
    int32_t valueC;
};

struct ItemOwnerLinkAlt {
    uint8_t pad00[0x208];
    ItemDisplayInfoAlt* displayInfo;
};

struct ItemOverrideValuesAlt {
    int32_t valueA;
    int8_t valueB;
    uint8_t pad05[0x03];
    int32_t valueC;
};

struct UnitItemEntryAlt {
    uint8_t pad00[0x38];
    ItemOverrideValuesAlt* overrides; // 0x38
    uint8_t pad40[0x04];
    int32_t fallbackSpellId;          // 0x44
    uint8_t pad48[0x04];
    int32_t recordId;                 // 0x4C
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

// 0x1414190e0 (244B) - unit_get_item_display_triplet_alt
extern "C" void sub_1414190E0(UnitItemEntryAlt* item, int32_t* outC, int32_t* outA, int32_t* outB) {
    *outA = 0;
    *outB = 0;
    *outC = 0;

    auto* ownerPtr = *reinterpret_cast<ItemOwnerLinkAlt**>(reinterpret_cast<uint8_t*>(item) - 0x160);
    if (ownerPtr->displayInfo != nullptr) {
        ItemDisplayInfoAlt* info = ownerPtr->displayInfo;
        *outA = info->valueA;
        *outB = info->valueB;
        *outC = info->valueC;
        return;
    }

    void* ctx = nullptr;
    uint8_t* record = sub_1408638B0(g_itemRecordDb_142CCF250, item->recordId, 0, &ctx);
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
