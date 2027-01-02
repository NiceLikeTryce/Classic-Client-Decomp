// 0x14177BED0 (318B) - UiCanEquipSkillItem
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1406DB640(void* obj); // 0x1406DB640
extern void w98c_item_prep1_1407e4c60(void* item); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void* item); // 0x1407E5A60
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w98c_item_cache_140884f80(void* db, uint32_t id, int32_t a, void* found); // 0x140885B80
extern uint32_t sub_1409C3040(void* rec); // 0x1409C3040
extern void sub_140C4A3E0(void* out); // 0x140C4A3E0
extern bool sub_1411F4610(uint32_t mask, uint8_t val); // 0x1411F4610
extern int32_t sub_141265F20(void* player, void* req, int32_t* outErr); // 0x141265F20
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t g_db2Item_142CFD0B0[]; // 0x142CFD0B0
extern uint8_t g_db2Skill_142CDC200[]; // 0x142CDC200
}

// 0x14177BED0 (318B) - UiCanEquipSkillItem
extern "C" bool UiCanEquipSkillItem(const uint8_t* ctx, uint32_t itemId, uint32_t slot) {
    if (slot >= 3u) {
        return false;
    }
    int32_t found = 0;
    uint8_t* item = w98c_item_cache_140884f80(g_db2Item_142CFD0B0, itemId, 0, &found);
    bool ok = false;
    if (item) {
        w98c_item_prep1_1407e4c60(item);
        uint16_t skillId = *reinterpret_cast<const uint16_t*>(item + 0xFC);
        if (skillId != 0) {
            uint8_t* rec = w98b_db2_get_1408638b0(g_db2Skill_142CDC200, skillId, 0, &found);
            if (rec && (sub_1409C3040(rec) & 0x1FFC0u) != 0) {
                uint8_t val = ctx[0x148 + slot];
                if (sub_1411F4610(sub_1409C3040(rec), val)) {
                    uint8_t* player = w98b_active_player_141268af0();
                    if (player) {
                        uint8_t req[0x80]{};
                        int32_t errCode = 0x41A;
                        sub_140C4A3E0(req);
                        *reinterpret_cast<uint32_t*>(req) = itemId;
                        ok = sub_141265F20(player, req, &errCode) != 0;
                        sub_1406DB640(req);
                    }
                }
            }
        }
        w98c_item_prep2_1407e4e60(item);
    }
    return ok;
}
