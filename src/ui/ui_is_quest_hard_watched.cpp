// 0x1417AF760 (222B) - UI_IsQuestHardWatched  [real=0x1417AF760]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIQuestLogSlot {
    uint32_t questId;
    uint32_t extra04;
    uint8_t flags;
    uint8_t pad09[3];
};
static_assert(sizeof(UIQuestLogSlot) == 0x0C, "UIQuestLogSlot size");

struct UIQuestWatchSlot {
    uint32_t questId;
    uint32_t flags;
};
static_assert(sizeof(UIQuestWatchSlot) == 0x08, "UIQuestWatchSlot size");

extern "C" {
extern int32_t g_uiQuestLogCount;
extern const UIQuestLogSlot g_uiQuestLogSlots[];
extern uint32_t g_uiQuestWatchCount;
extern uint32_t g_uiQuestWatchExtra;
extern const UIQuestWatchSlot g_uiQuestWatchPrimary[];
extern const UIQuestWatchSlot g_uiQuestWatchSecondary[];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_14058F940(void* luaState, int32_t value);
}

}  // namespace

int32_t UI_IsQuestHardWatched(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: IsQuestHardWatched(index)");
        return 0;
    }

    int32_t idx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    if (idx >= 0 && idx < g_uiQuestLogCount) {
        const UIQuestLogSlot& logSlot = g_uiQuestLogSlots[idx];
        if ((logSlot.flags & 1u) == 0 && logSlot.questId != 0) {
            uint32_t total = g_uiQuestWatchCount + g_uiQuestWatchExtra;
            for (uint32_t i = 0; i < g_uiQuestWatchCount && i < total; ++i) {
                const UIQuestWatchSlot* watch = (i < g_uiQuestWatchCount)
                    ? &g_uiQuestWatchPrimary[g_uiQuestWatchCount - i - 1u]
                    : &g_uiQuestWatchSecondary[i - g_uiQuestWatchCount];
                if (watch->questId == logSlot.questId) {
                    sub_14058F940(luaState, 1);
                    return 1;
                }
            }
        }
    }

    return 0;
}
