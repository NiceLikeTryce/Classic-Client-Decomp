// 0x1416C0E60 (209B) - UI_SelectGossipAvailableQuest  [real=0x1416C0E60]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIGossipGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UIGossipQuestEntry {
    uint32_t questId;
    uint8_t pad04[0x14];
    uint32_t questKind;
    uint8_t pad1C[0x200];
};
static_assert(sizeof(UIGossipQuestEntry) == 0x21C, "UIGossipQuestEntry size");
static_assert(offsetof(UIGossipQuestEntry, questKind) == 0x18, "questKind offset");

extern "C" {
extern UIGossipQuestEntry g_uiGossipAvailableQuests[0x28];
extern UIGossipGuid g_uiGossipNpcGuid;
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_141268AF0();
void sub_1412679A0(void* player, const UIGossipGuid* npcGuid, uint32_t questId, uint32_t extra);
void sub_14126F490(void* player, const UIGossipGuid* npcGuid, uint32_t questId);
}

}  // namespace

int32_t UI_SelectGossipAvailableQuest(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: SelectGossipAvailableQuest(index)");
        return 0;
    }

    int32_t targetIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    int32_t visibleIdx = 0;
    for (uint32_t i = 0; i < 0x28u; ++i) {
        const UIGossipQuestEntry& entry = g_uiGossipAvailableQuests[i];
        if (entry.questId == 0) {
            continue;
        }
        if (entry.questKind - 4u > 1u) {
            if (visibleIdx == targetIdx) {
                void* player = sub_141268AF0();
                if (player != nullptr) {
                    UIGossipGuid npcGuid = g_uiGossipNpcGuid;
                    if (entry.questKind == 0) {
                        sub_1412679A0(player, &npcGuid, entry.questId, 0u);
                    } else {
                        sub_14126F490(player, &npcGuid, entry.questId);
                    }
                }
            }
            ++visibleIdx;
        }
    }

    return 0;
}
