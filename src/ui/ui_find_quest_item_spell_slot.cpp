// 0x1417bf0e0 (284B) - ui_find_quest_item_spell_slot  [real=0x1417bf0e0]
// Matches 0x1417bf0e0: looks up a quest entry by index and returns the first spell slot object with a usable spell flag.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiQuestSlotEntry {
    uint32_t questId;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[3];
};
static_assert(sizeof(UiQuestSlotEntry) == 0x0C, "UiQuestSlotEntry size");

struct UiQuestRecord {
    uint8_t pad00[0x5C];
    uint32_t primaryItemId;
    uint32_t questFlags;
    uint8_t pad64[0x2E10];
    uint32_t extraItemIds[4];
};
static_assert(offsetof(UiQuestRecord, primaryItemId) == 0x5C, "primaryItemId offset");
static_assert(offsetof(UiQuestRecord, questFlags) == 0x60, "questFlags offset");
static_assert(offsetof(UiQuestRecord, extraItemIds) == 0x2E74, "extraItemIds offset");

struct UiPlayerContainer {
    uint8_t pad00[0x28FE0];
    uint8_t inventory[8];
};
static_assert(offsetof(UiPlayerContainer, inventory) == 0x28FE0, "inventory offset");

} // namespace

extern "C" void* sub_141869690(uint64_t* outBuf, uint32_t questId);
extern "C" UiQuestRecord* sub_1406F42C0(void* cache, const UiQuestSlotEntry* entry, void* key, void (*cb)(), uint64_t arg4, uint64_t arg5);
extern "C" void* sub_141268AF0();
extern "C" void* sub_1413CF460(void* inventory, uint32_t itemId, uint32_t flag);
extern "C" int32_t sub_141329390(void* itemObj);
extern "C" void sub_1417C45D0();

extern "C" uint32_t g_ui_quest_slot_count;
extern "C" UiQuestSlotEntry g_ui_quest_slots[];
extern "C" uint8_t g_ui_quest_cache[];

extern "C" void* ui_find_quest_item_spell_slot(uint32_t slotIndex) {
    if (slotIndex >= g_ui_quest_slot_count) {
        return nullptr;
    }

    const UiQuestSlotEntry* slot = &g_ui_quest_slots[slotIndex];
    if ((slot->flags & 1u) != 0) {
        return nullptr;
    }

    uint64_t keyBuf = 0;
    void* key = sub_141869690(&keyBuf, slot->questId);
    UiQuestRecord* quest = sub_1406F42C0(g_ui_quest_cache, slot, key, sub_1417C45D0, 0, 0);
    if (quest == nullptr) {
        return nullptr;
    }
    if (quest->primaryItemId == 0u && (quest->questFlags & 0x20000u) == 0) {
        return nullptr;
    }

    auto* player = static_cast<UiPlayerContainer*>(sub_141268AF0());
    if (player == nullptr) {
        return nullptr;
    }

    void* inv = player->inventory;
    void* item = sub_1413CF460(inv, quest->primaryItemId, 0u);
    if (item != nullptr && sub_141329390(item) != 0) {
        return item;
    }
    if ((quest->questFlags & 0x20000u) == 0) {
        return nullptr;
    }

    for (uint32_t i = 0; i < 4u; ++i) {
        uint32_t extraId = quest->extraItemIds[i];
        if (extraId == 0u) {
            continue;
        }
        item = sub_1413CF460(inv, extraId, 0u);
        if (item != nullptr && sub_141329390(item) != 0) {
            return item;
        }
    }
    return nullptr;
}
