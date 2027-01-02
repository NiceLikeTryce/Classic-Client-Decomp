// 0x1417698E0 (481B) - UI_SyncActionSlotCooldown  [real=0x14176A4E0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* sub_141695D30(uint32_t); // 0x141695D30
extern void sub_141698FB0(void* macro); // 0x141698FB0
extern int sub_141696330(uint32_t); // 0x141696330
extern uint32_t sub_141765C10(int); // 0x141765C10
extern int sub_14132FC10(uint32_t); // 0x14132FC10
extern void* sub_141765880(uint32_t itemId); // 0x141765880
extern uint32_t w98c_item_spell_14132ecf0(void* item, int32_t idx); // 0x14132F8F0
extern bool sub_1416567E0(uint32_t, int); // 0x1416567E0
extern uint32_t sub_1416508D0(uint32_t spellId, uint32_t zero, uint8_t flag); // 0x1416508D0
extern void sub_141650D30(uint32_t handle, uint32_t* outSpellId); // 0x141650D30
extern int32_t sub_1410D0EF0(uint32_t spellId); // 0x1410D0EF0
extern uint8_t sub_14176AB20(uint32_t slot, uint8_t* outState); // 0x14176AB20
extern void sub_141095580(uint32_t slotOneBased); // 0x141095580
extern void sub_1410955A0(); // 0x1410955A0

extern uint32_t g_uiActionSlots_1431B4750[]; // 0x1431B4750
extern int32_t g_uiActionCd_1431B4A20[]; // 0x1431B4A20
extern uint8_t g_uiActionActive_1431B4CF0[]; // 0x1431B4CF0
extern uint8_t g_uiActionState_1431B4DB0[]; // 0x1431B4DB0
}

namespace {

struct MacroRec {
    uint8_t  pad00[0x580];
    uint32_t spellId;
    uint32_t pad584;
    uint32_t altSpellId;
    uint8_t  pad58C[0x2C];
    uint32_t dirtyFlag;
};

} // namespace

// 0x1417698E0 (481B) - UI_SyncActionSlotCooldown
extern "C" void UI_SyncActionSlotCooldown(uint32_t targetSpellId) {
    int32_t cachedCd = -1;
    for (uint32_t slot = 0; slot < 0xB4u; ++slot) {
        uint32_t raw = g_uiActionSlots_1431B4750[slot];
        if (raw != 0 && (raw & 0xF0000000u) == 0x40000000u) {
            auto* macro = reinterpret_cast<MacroRec*>(sub_141695D30(raw & ~0x40000000u));
            if (macro && macro->dirtyFlag != 0) {
                sub_141698FB0(macro);
            }
        }

        uint32_t spellId = 0;
        raw = g_uiActionSlots_1431B4750[slot];
        if (raw != 0 && (raw & 0xF0000000u) == 0x40000000u && sub_141696330(raw & ~0x40000000u) != -1) {
            uint32_t idx = (raw & 0xF0000000u) == 0x40000000u ? (raw & ~0x40000000u) : 0u;
            auto* macro = reinterpret_cast<MacroRec*>(sub_141695D30(idx));
            if (macro && macro->altSpellId == 0) {
                spellId = macro->spellId;
            }
        } else if (raw != 0 && (raw & 0xF0000000u) == 0) {
            spellId = raw;
        } else if (raw != 0 && (raw & 0xF0000000u) == 0x80000000u) {
            uint32_t itemId = sub_141765C10(slot);
            spellId = sub_14132FC10(itemId);
            if (spellId == 0) {
                void* rec = sub_141765880(itemId);
                if (rec) {
                    spellId = w98c_item_spell_14132ecf0(rec, 0);
                }
            }
        }

        if (sub_1416567E0(spellId, 0)) {
            uint32_t outId = 0;
            uint32_t handle = sub_1416508D0(spellId, 0, 1);
            sub_141650D30(handle, &outId);
            spellId = outId;
        }

        if (spellId == 0 || spellId != targetSpellId) {
            continue;
        }
        if (cachedCd < 0) {
            cachedCd = sub_1410D0EF0(targetSpellId);
        }
        g_uiActionCd_1431B4A20[slot] = cachedCd;
        uint8_t state = 0;
        sub_14176AB20(slot, &state);
        g_uiActionState_1431B4DB0[slot] = state;
        g_uiActionActive_1431B4CF0[slot] = (state != 0) ? 1 : 0;
        sub_141095580(slot + 1u);
        sub_1410955A0();
    }
}
