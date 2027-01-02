// 0x1417b29b0 (260B) - ui_lua_is_current_quest_complete  [real=0x1417b29b0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct QuestLogRowEntry {
    uint32_t questId;
    int32_t slotIndex;
    uint8_t flags;
    uint8_t pad09[3];
};

struct QuestPlayerRecord {
    uint8_t head[0xe9a0];
    uint8_t* questData;
};

extern uint32_t g_activeQuestLogCount;
extern uint32_t g_activeQuestLogSelectedId;
extern QuestLogRowEntry g_activeQuestLogRows[];

void* sub_141268AF0();
void sub_14058F940(void* luaState, int32_t value);
}

int32_t ui_lua_is_current_quest_complete(void* luaState) {
    auto* player = static_cast<QuestPlayerRecord*>(sub_141268AF0());
    if (!player) {
        return 0;
    }

    const uint32_t count = g_activeQuestLogCount;
    const uint32_t targetId = g_activeQuestLogSelectedId;
    uint32_t idx = 0;
    while (idx < count) {
        const QuestLogRowEntry* row = &g_activeQuestLogRows[idx];
        if ((row->flags & 1u) == 0 && row->questId == targetId) {
            break;
        }
        ++idx;
    }

    int32_t questSlot = 0;
    if (idx != count) {
        questSlot = g_activeQuestLogRows[idx].slotIndex;
        if (questSlot < 0 || static_cast<uint32_t>(questSlot) > 0x19u) {
            sub_14058F940(luaState, 0);
            return 1;
        }
    }

    const uint8_t* slotData = player->questData + 0x54 + (static_cast<size_t>(questSlot) << 6);
    if (!slotData) {
        return 0;
    }
    if ((slotData[4] & 2u) != 0) {
        sub_14058F940(luaState, 1);
        return 1;
    }

    uint32_t scan = 0;
    while (scan < count) {
        const QuestLogRowEntry* row = &g_activeQuestLogRows[scan];
        if ((row->flags & 1u) == 0 && row->questId == targetId) {
            break;
        }
        ++scan;
    }

    if (scan == count) {
        return 0;
    }
    const uint8_t rowFlags = g_activeQuestLogRows[scan].flags;
    if ((rowFlags & 1u) != 0 || (rowFlags & 2u) == 0) {
        return 0;
    }

    sub_14058F940(luaState, 1);
    return 1;
}
