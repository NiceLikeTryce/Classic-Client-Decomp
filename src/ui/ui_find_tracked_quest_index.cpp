// 0x1417befc0 (273B) - ui_find_tracked_quest_index  [real=0x1417befc0]
// Matches 0x1417befc0: looks up a quest watch slot in the quest cache, requests it if missing, or returns its active index in g_ui_tracked_quest_ids.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiQuestWatchSlot {
    int32_t questId;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[3];
};
static_assert(sizeof(UiQuestWatchSlot) == 0x0C, "UiQuestWatchSlot size");

struct UiQuestCacheRec {
    uint8_t pad00[0x1C];
    uint32_t id;
    uint8_t pad20[0x2F38];
    int32_t storedQuestId;
    uint8_t pad2F5C[0x34];
    uint32_t stateFlags;
    uint8_t pad2F94[0x0C];
    uint8_t loadedFlags;
};
static_assert(offsetof(UiQuestCacheRec, id) == 0x1C, "id offset");
static_assert(offsetof(UiQuestCacheRec, storedQuestId) == 0x2F58, "storedQuestId offset");
static_assert(offsetof(UiQuestCacheRec, stateFlags) == 0x2F90, "stateFlags offset");
static_assert(offsetof(UiQuestCacheRec, loadedFlags) == 0x2FA0, "loadedFlags offset");

} // namespace

extern "C" void sub_1406F1070(void* cache, void** outNode, const void* slot);
extern "C" void* sub_1406DBEF0(void* cache, const void* slot);

extern "C" uint32_t g_ui_quest_watch_count;
extern "C" UiQuestWatchSlot g_ui_quest_watch_slots[];
extern "C" uint8_t g_ui_quest_watch_cache[];
extern "C" void (*g_ui_quest_request_fn)(const void* slot, const void* reqCtx);
extern "C" uint32_t g_ui_active_quest_id_count;
extern "C" uint32_t g_ui_active_quest_ids[];

extern "C" int32_t ui_find_tracked_quest_index(uint32_t slotIndex) {
    if (slotIndex >= g_ui_quest_watch_count) {
        return -1;
    }

    UiQuestWatchSlot* slot = &g_ui_quest_watch_slots[slotIndex];
    int32_t questId = slot->questId;
    if ((slot->flags & 1u) == 0) {
        if (questId < 1) {
            return -1;
        }
        uint64_t reqCtx[2]{};
        void* rawNode = nullptr;
        sub_1406F1070(g_ui_quest_watch_cache, &rawNode, slot);

        UiQuestCacheRec* rec = nullptr;
        if (rawNode != nullptr) {
            auto* cand = static_cast<UiQuestCacheRec*>(rawNode);
            rec = ((cand->loadedFlags & 1u) != 0)
                ? reinterpret_cast<UiQuestCacheRec*>(static_cast<uint8_t*>(rawNode) + 0x10)
                : reinterpret_cast<UiQuestCacheRec*>(static_cast<uint8_t*>(rawNode) + 0x10);
        } else {
            rec = static_cast<UiQuestCacheRec*>(sub_1406DBEF0(g_ui_quest_watch_cache, slot));
        }

        rec->storedQuestId = slot->questId;
        if ((rec->stateFlags & 1u) == 0) {
            if ((rec->stateFlags & 2u) == 0) {
                g_ui_quest_request_fn(slot, reqCtx);
                rec->stateFlags |= 2u;
            }
            return -1;
        }
        questId = static_cast<int32_t>(rec->id);
    }

    for (uint32_t i = 0; i < g_ui_active_quest_id_count; ++i) {
        if (g_ui_active_quest_ids[i] == static_cast<uint32_t>(questId)) {
            return static_cast<int32_t>(i);
        }
    }
    return -1;
}
