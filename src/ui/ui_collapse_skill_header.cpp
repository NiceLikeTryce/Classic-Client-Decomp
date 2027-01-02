// 0x14187DD50 (187B) - UI_CollapseSkillHeader  [real=0x14187DD50]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UISkillDisplayEntryC {
    uint32_t flags;
    uint32_t skillId;
};

struct UISkillLineEntryC {
    uint32_t skillId;
};

extern "C" {
extern uint32_t g_uiExpandedSkillMask;
extern uint32_t g_uiSkillDisplayCount;
extern uint32_t g_uiSkillLineCount;
extern UISkillDisplayEntryC* const* g_uiSkillDisplayEntries;
extern UISkillLineEntryC* const* g_uiSkillLineEntries;
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_14187E540();
}

}  // namespace

int32_t UI_CollapseSkillHeader(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: CollapseSkillHeader(index)");
        return 0;
    }

    int32_t idx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    if (idx < 0) {
        g_uiExpandedSkillMask = 0u;
        sub_14187E540();
        return 0;
    }

    if (static_cast<uint32_t>(idx) < g_uiSkillDisplayCount && g_uiSkillLineCount != 0) {
        uint32_t skillId = g_uiSkillDisplayEntries[idx]->skillId;
        for (uint32_t i = 0; i < g_uiSkillLineCount; ++i) {
            if (g_uiSkillLineEntries[i]->skillId == skillId) {
                g_uiExpandedSkillMask &= ~(1u << i);
                sub_14187E540();
                return 0;
            }
        }
    }

    return 0;
}
