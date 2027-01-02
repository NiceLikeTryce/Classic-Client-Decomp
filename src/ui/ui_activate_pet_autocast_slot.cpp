// 0x14180b8b0 (338B) - ui_activate_pet_autocast_slot  [real=0x14180b8b0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiPetSpellSlot {
    int32_t spellId;
    uint32_t pad04;
    uint8_t active;
};

struct UiPetAuraList {
    uint32_t count;
    uint32_t pad04;
    void** items;
};

struct UiPetAuraTarget {
    uint8_t head[0x48];
    int32_t spellId;
};

extern uint32_t g_uiPetSlotCount;
extern UiPetSpellSlot** g_uiPetSlots;
extern uint8_t g_uiPetSpellDb[];
extern int32_t g_uiActivePetSpellId;
extern uint8_t g_uiPetCastTarget[];

void sub_1415D6B20(uint32_t arg1, uint32_t arg2);
void* sub_141268AF0();
uint8_t sub_1408864C0(void* db2, int32_t spellId);
const UiPetAuraList* sub_141106BE0(int32_t spellId, uint32_t* outCount);
int32_t sub_1410B8460(void* item);
const UiPetAuraTarget* sub_1410CAA30(void* item, uint32_t zeroFlag);
void sub_1410C9430(int32_t spellId, const void* target, uint32_t zeroFlag, const void* guid);
void sub_141A32DD0(uint32_t eventId);
}

namespace {

static_assert(offsetof(UiPetSpellSlot, active) == 0x08, "active offset");
static_assert(offsetof(UiPetAuraList, items) == 0x08, "items offset");
static_assert(offsetof(UiPetAuraTarget, spellId) == 0x48, "spellId offset");

} // namespace

void ui_activate_pet_autocast_slot(int32_t slotIndex) {
    sub_1415D6B20(1u, 1u);
    if (static_cast<uint32_t>(slotIndex) >= g_uiPetSlotCount) {
        g_uiActivePetSpellId = -1;
        return;
    }

    UiPetSpellSlot* const slot = g_uiPetSlots[slotIndex];
    if (slot == nullptr || slot->active == 0u || slot->spellId == -1) {
        g_uiActivePetSpellId = -1;
        return;
    }

    if (sub_141268AF0() == nullptr || sub_1408864C0(g_uiPetSpellDb, slot->spellId) == 0u) {
        g_uiActivePetSpellId = -1;
        return;
    }

    uint32_t count = 0u;
    const UiPetAuraList* const list = sub_141106BE0(slot->spellId, &count);
    for (uint32_t i = 0; i < count; ++i) {
        void* const item = list->items[i];
        if (item != nullptr && sub_1410B8460(item) == 0x4a) {
            const UiPetAuraTarget* const tgt = sub_1410CAA30(item, 0u);
            if (tgt != nullptr && tgt->spellId == slot->spellId) {
                g_uiActivePetSpellId = -1;
                return;
            }
        }
    }

    g_uiActivePetSpellId = -1;
    if (slotIndex >= 0 && slotIndex < static_cast<int32_t>(g_uiPetSlotCount)) {
        g_uiActivePetSpellId = g_uiPetSlots[slotIndex]->spellId;
    }

    const uint64_t emptyGuid[2] = { 0u, 0u };
    sub_1410C9430(slot->spellId, g_uiPetCastTarget, 0u, emptyGuid);
    sub_141A32DD0(2u);
}
