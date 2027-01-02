// 0x1413305F0 (349B) - ItemCanSocketColorSlot
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void w98c_item_prep1_1407e4c60(void*); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void*); // 0x1407E5A60
extern uint8_t* w98c_item_cache_140884f80(void*, uint32_t, int32_t, void*); // 0x140885B80
extern uint8_t* w98c_item_rec_1409aa4e0(void* list); // 0x1409AB0E0
extern int32_t sub_14132D6B0(void* item); // 0x14132D6B0
extern uint8_t g_itemDbSocket_142CFD0B0[]; // 0x142CFD0B0
}

// 0x1413305F0 (349B) - ItemCanSocketColorSlot
extern "C" uint8_t ItemCanSocketColorSlot(uint8_t* item, uint32_t slotIdx) {
    const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(item + 0x10);
    uint32_t itemId = *reinterpret_cast<const uint32_t*>(desc + 0x10);
    uint8_t found = 0;
    uint8_t* rec = w98c_item_cache_140884f80(g_itemDbSocket_142CFD0B0, itemId, 0, &found);
    if (!rec) {
        return 0;
    }
    w98c_item_prep1_1407e4c60(rec);
    w98c_item_prep2_1407e4e60(rec);
    uint8_t* sockInfo = w98c_item_rec_1409aa4e0(item + 0x940);
    if (!sockInfo || slotIdx >= 3u) {
        return 0;
    }
    if (sockInfo[0x148 + slotIdx] != 0) {
        return 1;
    }
    int32_t bonus = sub_14132D6B0(item);
    if (bonus <= 0) {
        return 0;
    }
    for (uint32_t i = 0; i < slotIdx; ++i) {
        if (sockInfo[0x148 + i] == 0) {
            --bonus;
        }
    }
    return bonus > 0 ? 1 : 0;
}
