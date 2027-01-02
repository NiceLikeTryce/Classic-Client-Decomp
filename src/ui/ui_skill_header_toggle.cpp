// 0x14187E950 (187B) - ScriptCollapseSkillHeader
// 0x14187EA10 (189B) - ScriptExpandSkillHeader
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void sub_14187F140(); // 0x14187F140
extern uint32_t g_skillCount_1431EF030; // 0x1431EF030
extern uint32_t g_skillHdrCount_1431EF034; // 0x1431EF034
extern uint32_t g_skillExpandedMask_1431EF040; // 0x1431EF040
extern uint8_t** g_skillEntries_1431EF050; // 0x1431EF050
extern uint32_t** g_skillHeaders_1431EF068; // 0x1431EF068
extern char g_usageCollapseSkill_142810F48[]; // 0x142810F48
extern char g_usageExpandSkill_142810F70[]; // 0x142810F70
}

// 0x14187E950 (187B) - ScriptCollapseSkillHeader
extern "C" int32_t ScriptCollapseSkillHeader(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_usageCollapseSkill_142810F48);
        return 0;
    }
    int32_t idx = static_cast<int32_t>(sub_1405915C0(L, 1)) - 1;
    if (idx < 0) {
        g_skillExpandedMask_1431EF040 = 0;
        sub_14187F140();
        return 0;
    }
    if (static_cast<uint32_t>(idx) < g_skillCount_1431EF030 && g_skillHdrCount_1431EF034 != 0) {
        uint32_t hdrId = *reinterpret_cast<const uint32_t*>(g_skillEntries_1431EF050[idx] + 4);
        for (uint32_t i = 0; i < g_skillHdrCount_1431EF034; ++i) {
            if (*g_skillHeaders_1431EF068[i] == hdrId) {
                g_skillExpandedMask_1431EF040 &= ~(1u << i);
                sub_14187F140();
                return 0;
            }
        }
    }
    return 0;
}

// 0x14187EA10 (189B) - ScriptExpandSkillHeader
extern "C" int32_t ScriptExpandSkillHeader(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_usageExpandSkill_142810F70);
        return 0;
    }
    int32_t idx = static_cast<int32_t>(sub_1405915C0(L, 1)) - 1;
    if (idx < 0) {
        g_skillExpandedMask_1431EF040 = 0xFFFFFFFFu;
        sub_14187F140();
        return 0;
    }
    if (static_cast<uint32_t>(idx) < g_skillCount_1431EF030 && g_skillHdrCount_1431EF034 != 0) {
        uint32_t hdrId = *reinterpret_cast<const uint32_t*>(g_skillEntries_1431EF050[idx] + 4);
        for (uint32_t i = 0; i < g_skillHdrCount_1431EF034; ++i) {
            if (*g_skillHeaders_1431EF068[i] == hdrId) {
                g_skillExpandedMask_1431EF040 |= (1u << i);
                sub_14187F140();
                return 0;
            }
        }
    }
    return 0;
}
