// 0x14187DE10 (189B) - UI_ExpandSkillHeader  [real=0x14187DE10]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UISkillDisplayEntry {
    uint32_t flags;
    uint32_t skillId;
};

struct UISkillLineEntry {
    uint32_t skillId;
};

extern "C" {
extern uint32_t g_uiExpandedSkillMask;
extern uint32_t g_uiSkillDisplayCount;
extern uint32_t g_uiSkillLineCount;
extern UISkillDisplayEntry* const* g_uiSkillDisplayEntries;
extern UISkillLineEntry* const* g_uiSkillLineEntries;
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_14187E540();
}

}  // namespace

int32_t UI_ExpandSkillHeader(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: ExpandSkillHeader(index)");
        return 0;
    }

    int32_t idx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    if (idx < 0) {
        g_uiExpandedSkillMask = 0xFFFFFFFFu;
        sub_14187E540();
        return 0;
    }

    if (static_cast<uint32_t>(idx) < g_uiSkillDisplayCount && g_uiSkillLineCount != 0) {
        uint32_t skillId = g_uiSkillDisplayEntries[idx]->skillId;
        for (uint32_t i = 0; i < g_uiSkillLineCount; ++i) {
            if (g_uiSkillLineEntries[i]->skillId == skillId) {
                g_uiExpandedSkillMask |= (1u << i);
                sub_14187E540();
                return 0;
            }
        }
    }

    return 0;
}
