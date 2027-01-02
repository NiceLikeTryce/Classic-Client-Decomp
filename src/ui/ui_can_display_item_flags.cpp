#include "wow/ui.h"

struct ItemFilterFlags {
    uint8_t allowGeneral;
    uint8_t allowSpecial;
    uint8_t allowPrimary;
};

struct ItemFilterQuery {
    uint8_t pad00[0x04];
    int32_t itemId;
};

extern uint8_t g_itemFilterTable_142CECEF0[]; // 0x142CECEF0

// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x141605C00
extern "C" uint32_t sub_141605C00(uint8_t* itemBody);
// 0x141756100
extern "C" void* sub_141756100(uint32_t id);
// 0x14174B7E0
extern "C" int16_t sub_14174B7E0(uint8_t* itemBody);
// 0x14174BC00
extern "C" uint16_t sub_14174BC00(uint8_t* itemBody);

// 0x141755b80 (251B) - ui_can_display_item_flags
extern "C" bool sub_141755B80(const ItemFilterQuery* query, const ItemFilterFlags* filter) {
    void* ctx = nullptr;
    uint8_t* record = sub_1408638B0(g_itemFilterTable_142CECEF0, query->itemId, 0, &ctx);
    if (record == nullptr) {
        return false;
    }

    uint8_t* body = record + 0x0C;
    if ((sub_141605C00(body) & 1u) != 0) {
        return filter->allowPrimary != 0;
    }
    if ((sub_141605C00(body) & (1u << 14)) != 0) {
        return filter->allowSpecial != 0;
    }
    if (filter->allowGeneral == 0) {
        return false;
    }

    void* entry = sub_141756100(query->itemId);
    if (entry == nullptr) {
        if ((sub_141605C00(body) & (1u << 11)) != 0) {
            return false;
        }
        int16_t relatedId = sub_14174B7E0(body);
        if (relatedId != 0 && sub_141756100(relatedId) == nullptr) {
            return false;
        }
    }
    if (entry != nullptr) {
        return true;
    }

    uint16_t category = sub_14174BC00(body);
    return category == 0x51u || category == 0x3AF5u;
}
