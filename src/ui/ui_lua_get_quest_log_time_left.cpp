// 0x1417b28c0 (237B) - ui_lua_get_quest_log_time_left  [real=0x1417b28c0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct QuestTimeRow {
    uint32_t questId;
    int32_t slotIndex;
    uint8_t flags;
    uint8_t pad09[3];
};

struct QuestTimePlayer {
    uint8_t head[0xe9a0];
    uint8_t* questData;
};

extern uint32_t g_questTimeLogCount;
extern uint32_t g_questTimeSelectedId;
extern uint32_t g_questTimeDurationSec;
extern QuestTimeRow g_questTimeLogRows[];

void* sub_141268AF0();
uint32_t sub_1411CE3C0();
void sub_14058FBD0(void* luaState);
void sub_14058FBF0(void* luaState, double value);
}

int32_t ui_lua_get_quest_log_time_left(void* luaState) {
    auto* player = static_cast<QuestTimePlayer*>(sub_141268AF0());
    if (!player) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const uint32_t count = g_questTimeLogCount;
    const uint32_t targetId = g_questTimeSelectedId;
    uint32_t idx = 0;
    while (idx < count) {
        const QuestTimeRow* row = &g_questTimeLogRows[idx];
        if ((row->flags & 1u) == 0 && row->questId == targetId) {
            break;
        }
        ++idx;
    }

    int32_t slot = 0;
    if (idx != count) {
        slot = g_questTimeLogRows[idx].slotIndex;
        if (slot < 0 || static_cast<uint32_t>(slot) > 0x19u) {
            sub_14058FBD0(luaState);
            return 1;
        }
    }

    const uint8_t* slotData = player->questData + 0x54 + (static_cast<size_t>(slot) << 6);
    if (!slotData) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const uint32_t startSec = *reinterpret_cast<const uint32_t*>(slotData + 0x38);
    if (startSec == 0 || (slotData[4] & 2u) != 0 || g_questTimeDurationSec == 0) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const int32_t remaining = static_cast<int32_t>(startSec + g_questTimeDurationSec - sub_1411CE3C0() - 1u);
    sub_14058FBF0(luaState, static_cast<double>(remaining >= 0 ? remaining : 0));
    return 1;
}
