// 0x1417676c0 (394B) - ui_replace_action_bar_item_id  [real=0x1417676c0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiMacroActionRecord {
    uint8_t head[0x580];
    uint32_t targetId;
    uint32_t pad584;
    uint32_t disabled;
};

extern uint32_t g_uiActionSlots[0xb4];

int32_t sub_141695730(uint32_t macroIndex);
UiMacroActionRecord* sub_141695130(uint32_t macroIndex);
uint32_t sub_141765010(uint32_t slot);
uint32_t sub_14132F010(uint32_t equipSlot);
void* sub_141764C80(uint32_t equipSlot);
uint32_t sub_14132ECF0(void* obj, uint32_t zeroFlag);
uint8_t sub_141655BE0(uint32_t itemId, uint32_t zeroFlag);
uint32_t sub_14164FCD0(uint32_t itemId, uint32_t zeroFlag, uint8_t oneFlag);
void sub_141650130(uint32_t spellId, uint32_t* outCategory);
void sub_141767A30(uint32_t slot, uint32_t newId, uint32_t oneFlag, uint32_t zeroFlag);
}

namespace {

static_assert(offsetof(UiMacroActionRecord, targetId) == 0x580, "targetId offset");
static_assert(offsetof(UiMacroActionRecord, disabled) == 0x588, "disabled offset");

} // namespace

void ui_replace_action_bar_item_id(uint32_t matchCategory, uint32_t replacementId) {
    for (uint32_t slot = 0; slot < 0xb4u; ++slot) {
        const uint32_t raw = g_uiActionSlots[slot];
        const uint32_t kind = raw & 0xf0000000u;
        uint32_t itemId = 0u;

        if (raw != 0u && kind == 0x40000000u && sub_141695730(raw & ~0x40000000u) != -1) {
            const uint32_t macroIdx = raw & ~0x40000000u;
            UiMacroActionRecord* const rec = sub_141695130(macroIdx);
            if (rec == nullptr) {
                continue;
            }
            if (rec->disabled == 0u) {
                itemId = rec->targetId;
            }
        } else if (raw != 0u && kind == 0u) {
            itemId = raw;
        } else if (raw != 0u && kind == 0x80000000u) {
            const uint32_t equipSlot = sub_141765010(slot);
            itemId = sub_14132F010(equipSlot);
            if (itemId == 0u) {
                void* const obj = sub_141764C80(equipSlot);
                if (obj != nullptr) {
                    itemId = sub_14132ECF0(obj, 0u);
                }
            }
        } else {
            continue;
        }

        if (sub_141655BE0(itemId, 0u) == 0u) {
            continue;
        }

        uint32_t category = 0u;
        sub_141650130(sub_14164FCD0(itemId, 0u, 1u), &category);
        if (category == 0u || category != matchCategory) {
            continue;
        }

        if (raw == 0u || kind == 0u) {
            sub_141767A30(slot, replacementId, 1u, 0u);
        } else if (kind == 0x40000000u) {
            UiMacroActionRecord* const rec = sub_141695130(raw & ~0x40000000u);
            rec->targetId = replacementId;
        }
    }
}
