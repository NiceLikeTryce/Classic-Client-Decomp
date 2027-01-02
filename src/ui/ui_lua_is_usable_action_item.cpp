// 0x14163bab0 (226B) - ui_lua_is_usable_action_item  [real=0x14163bab0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct ActionItemSlotEntry {
    uint32_t kind;
    uint32_t itemId;
    uint8_t mid[0x0c];
    uint8_t flags;
};

struct ActionItemBucket {
    int32_t count;
    uint32_t pad04;
    ActionItemSlotEntry** entries;
    uint8_t pad10[0x10];
};

extern ActionItemBucket g_actionItemBuckets[2];
extern void* g_usableItemDb2;

int32_t sub_141650AB0(void* luaState, int32_t* outIndex, uint8_t* outAlt, uint32_t zeroFlag, uint32_t opt4, uint8_t* outExtra);
uint32_t sub_14164FCD0(uint32_t itemId, uint32_t zeroFlag, uint8_t optFlag);
uint8_t sub_1408864C0(void* db2, uint32_t itemId);
int32_t sub_14110FD00(uint32_t itemId);
void sub_14058F940(void* luaState, int32_t value);
}

int32_t ui_lua_is_usable_action_item(void* luaState) {
    int32_t slotIdx = 0;
    uint8_t useAlt = 0;
    uint8_t extraFlag = 0;
    if (!sub_141650AB0(luaState, &slotIdx, &useAlt, 0u, 1u, &extraFlag)) {
        return 0;
    }

    uint32_t itemId = 0;
    if (slotIdx >= 0) {
        const ActionItemBucket* bucket = &g_actionItemBuckets[useAlt ? 1 : 0];
        if (slotIdx < bucket->count) {
            const ActionItemSlotEntry* entry = bucket->entries[slotIdx];
            if (entry && (entry->kind == 1u || entry->kind == 2u)) {
                itemId = entry->itemId;
                if (!useAlt && (entry->flags & 4u) == 0) {
                    itemId = sub_14164FCD0(itemId, 0u, 1u);
                }
            }
        }
    }

    int32_t usable = 0;
    if (sub_1408864C0(&g_usableItemDb2, itemId) && sub_14110FD00(itemId) == 1) {
        usable = 1;
    }
    sub_14058F940(luaState, usable);
    return 1;
}
