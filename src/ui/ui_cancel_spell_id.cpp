#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern int32_t sub_14058FE00(void*); // 0x14058FE00
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_1412D8E10(void*, uint32_t, void*); // 0x1412D8E10
extern uint8_t sub_141656870(uint32_t id); // 0x141656870
extern uint32_t sub_14164FAF0(uint32_t, uint32_t); // 0x14164FAF0
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t sub_142376580(void* info, uint32_t a, uint32_t b); // 0x142376580
extern uint8_t w98a_cursor_mode_14168d600(int32_t mode); // 0x14168E200
extern int32_t sub_1415DD6B0(); // 0x1415DD6B0
extern void sub_1415D7720(uint32_t a, uint32_t b); // 0x1415D7720
extern void sub_141659D70(uint32_t); // 0x141659D70
extern void sub_141657670(); // 0x141657670
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1410C2700(void*, uint32_t); // 0x1410C2700
extern uint8_t g_data_142C25E50[]; // 0x142C25E50
extern uint8_t g_data_14317161C[]; // 0x14317161C
extern uint8_t g_data_14317162C[]; // 0x14317162C
}

namespace wow {

struct SpellIdList {
    uint32_t inlineId;
    uint32_t pad04;
    uint32_t* heapIds;
    uint8_t  pad10[0xF0];
    int32_t  mode100;
};
static_assert(offsetof(SpellIdList, heapIds) == 0x08, "heapIds");
static_assert(offsetof(SpellIdList, mode100) == 0x100, "mode100");

// 0x14163BDF0 (428B) - Script_CancelSpellById
int32_t Script_CancelSpellById(void* L) {
    if (!sub_140590100(L, 1) || sub_14058FE00(L) != 1) {
        return 0;
    }
    uint32_t spellId = static_cast<uint32_t>(sub_1405914A0(L, 1));
    if (!spellId) {
        return 0;
    }
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return 0;
    }

    SpellIdList list{};
    list.mode100 = 0;
    sub_1412D8E10(player, spellId, &list);
    uint32_t firstId = (list.mode100 == -1) ? list.inlineId : static_cast<uint32_t>(list.mode100);
    if (firstId != 0) {
        sub_1410C2700(&list, 0);
        return 0;
    }

    if (sub_141656870(spellId)) {
        uint32_t baseId = sub_14164FAF0(spellId, 0);
        void* rec = w98a_spell_info_1423759e0(baseId);
        if (!sub_142376580(rec, 4, 0x8000) &&
            !sub_142376580(rec, 0, 0x80) &&
            !sub_142376580(rec, 7, 0x10000) &&
            w98a_cursor_mode_14168d600(0xE)) {
            int32_t c1 = sub_1415DD6B0();
            int32_t c2 = *reinterpret_cast<const int32_t*>(g_data_14317161C);
            int32_t c3 = *reinterpret_cast<const int32_t*>(g_data_14317162C);
            sub_1415D7720(1, 1);
            if (c1 <= 0 && c2 == 0 && c3 <= 0) {
                sub_141659D70(spellId);
                sub_141657670();
            }
        }
    }

    if (list.mode100 == -1 && list.heapIds) {
        w98d_free_14020b190(list.heapIds, reinterpret_cast<const char*>(g_data_142C25E50), -2);
    }
    return 0;
}

} // namespace wow
