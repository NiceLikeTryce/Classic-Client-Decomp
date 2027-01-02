// 0x14126BDA0 (348B) - ActivePlayerCalcRangedDamage
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern uint8_t sub_14070B8A0(const void* rec); // 0x14070B8A0
extern uint8_t sub_14070BFD0(const void* rec); // 0x14070BFD0
extern void w98c_item_prep1_1407e4c60(void*); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void*); // 0x1407E5A60
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w98c_item_cache_140884f80(void*, uint32_t, int32_t, void*); // 0x140885B80
extern int32_t sub_141243D5C(void* player); // 0x141243D5C
extern int32_t sub_14126A330(void* player); // 0x14126A330
extern int32_t sub_14126A5D0(void* player, uint32_t z0, uint8_t isMax, uint32_t z1); // 0x14126A5D0
extern uint8_t* sub_1413D10C0(void* inv, uint32_t slot); // 0x1413D10C0
extern uint8_t g_dbItemRanged_142CD47F0[]; // 0x142CD47F0
extern uint8_t g_dbItemSparseRanged_142CFD0B0[]; // 0x142CFD0B0
}

// 0x14126BDA0 (348B) - ActivePlayerCalcRangedDamage
extern "C" float ActivePlayerCalcRangedDamage(uint8_t* player, uint8_t isMax) {
    uint8_t* item = sub_1413D10C0(player + 0x28FE0, 0x0F);
    uint32_t itemId = 0;
    if (item) {
        const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(item + 0x10);
        itemId = *reinterpret_cast<const uint32_t*>(desc + 0x10);
    }
    uint8_t found = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_dbItemRanged_142CD47F0, itemId, 0, &found);
    int32_t ap = 0;
    if (!rec || sub_14070BFD0(rec) != 2 || sub_14070B8A0(rec) != 0x13) {
        ap = sub_14126A330(player);
    }
    int32_t speed = 0;
    if (rec && sub_14070BFD0(rec) == 2) {
        uint8_t sub = sub_14070B8A0(rec);
        if (sub == 2 || sub == 3 || sub == 0x10 || sub == 0x12 || sub == 0x13) {
            if (isMax) {
                speed = 0xAF0;
            } else {
                uint8_t* sparse = w98c_item_cache_140884f80(g_dbItemSparseRanged_142CFD0B0, itemId, 0, &found);
                if (sparse) {
                    w98c_item_prep1_1407e4c60(sparse);
                    speed = *reinterpret_cast<const uint16_t*>(sparse + 0x110);
                    w98c_item_prep2_1407e4e60(sparse);
                } else {
                    speed = sub_141243D5C(player);
                }
            }
        } else {
            speed = sub_14126A5D0(player, 0, isMax, 0);
        }
    } else {
        speed = sub_14126A5D0(player, 0, isMax, 0);
    }
    return static_cast<float>(ap) * (1.0f / 14000.0f) * static_cast<float>(speed);
}
