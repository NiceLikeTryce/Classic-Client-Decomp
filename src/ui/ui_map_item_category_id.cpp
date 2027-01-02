#include "wow/ui.h"

// 0x142CEF750
extern uint8_t g_itemCategoryDb_142CEF750[];
// 0x142BB90E0
extern uint32_t g_itemCategoryMap_142BB90E0[];

// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x141749350
extern "C" int16_t sub_141749350(void* record);

// 0x141753b10 (196B) - ui_map_item_category_id
extern "C" bool sub_141753B10(int32_t itemId, uint32_t* outId) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_itemCategoryDb_142CEF750, itemId, 0u, &handle);
    if (rec == nullptr) {
        return false;
    }
    if (sub_141749350(rec) >= 0xEA) {
        return false;
    }
    int16_t idx = sub_141749350(rec);
    uint32_t mapped = g_itemCategoryMap_142BB90E0[idx];
    switch (mapped) {
    case 4:
    case 5:
        *outId = 0x125Eu;
        break;
    case 11:
        *outId = 0x125Bu;
        break;
    case 13:
        *outId = 0x125Du;
        break;
    default:
        *outId = 0x12A2u;
        break;
    }
    return true;
}
