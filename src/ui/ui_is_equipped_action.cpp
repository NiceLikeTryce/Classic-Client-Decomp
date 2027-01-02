// 0x141763A10 (332B) - Script_IsEquippedAction
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_140590540(void* L, int32_t b); // 0x140590540
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t sub_14070ADB0(void* rec); // 0x14070ADB0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t w98c_charges_141331410(void* item); // 0x141332010
extern uint32_t sub_141332080(uint32_t itemId); // 0x141332080
extern void* sub_1413D0060(void* inv, uint32_t itemId, uint32_t flags); // 0x1413D0060
extern void* sub_141765880(uint32_t itemId); // 0x141765880
extern uint32_t sub_141765C10(int slot); // 0x141765C10
extern uint8_t g_db2ItemSparse_142CD47F0[]; // 0x142CD47F0
extern char g_usageIsEquippedAction_1428061A0[]; // 0x1428061A0
}

// 0x141763A10 (332B) - Script_IsEquippedAction
extern "C" int32_t Script_IsEquippedAction(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_usageIsEquippedAction_1428061A0);
        return 0;
    }
    int32_t slot = static_cast<int32_t>(sub_1405915C0(L, 1)) - 1;
    int32_t equipped = 0;
    if (slot >= 0 && static_cast<uint32_t>(slot) < 0xB4u) {
        uint8_t* player = w98b_active_player_141268af0();
        if (player) {
            uint32_t itemId = sub_141765C10(slot);
            int32_t found = 0;
            uint8_t* rec = w98b_db2_get_1408638b0(g_db2ItemSparse_142CD47F0, itemId, 0, &found);
            if (rec && sub_14070ADB0(rec)) {
                void* item = sub_141765880(itemId);
                uint32_t res = item ? static_cast<uint32_t>(w98c_charges_141331410(item)) : sub_141332080(itemId);
                uint32_t mask = (res + 1u > 1u) ? 0xA1u : 0x81u;
                void* inv = player + 0x28FE0;
                if (sub_1413D0060(inv, itemId, mask)) {
                    equipped = 1;
                } else if ((mask & 0x20u) != 0 && !sub_1413D0060(inv, itemId, 0x20u)) {
                    if (sub_1413D0060(inv, itemId, mask & ~0x20u)) {
                        equipped = 1;
                    }
                }
            }
        }
    }
    sub_140590540(L, equipped);
    return 1;
}
