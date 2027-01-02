// UI Lua argument usage guard scripts (11 functions, 526B)
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
}

// 0x141745DCA (52B) - Script_BNRequestFOF  [real=0x1417469CA]
extern "C" int32_t Script_BNRequestFOF(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: BNRequestFOF(ID)");
    }
    return 0;
}

// 0x141805B60 (52B) - Script_GetCraftItemLink  [real=0x141806760]
extern "C" int32_t Script_GetCraftItemLink(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: GetCraftItemLink(index)");
    }
    return 0;
}

// 0x141829EB0 (52B) - Script_GetTrainerServiceSkillLine  [real=0x14182AAB0]
extern "C" int32_t Script_GetTrainerServiceSkillLine(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: GetTrainerServiceSkillLine(index)");
    }
    return 0;
}

// 0x14182B450 (48B) - Script_CollapseTrainerSkillLine  [real=0x14182C050]
extern "C" int32_t Script_CollapseTrainerSkillLine(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: CollapseTrainerSkillLine(index)");
    }
    return 0;
}

// 0x1415F8BE0 (46B) - Script_GetChatWindowSavedPosition  [real=0x1415F97E0]
extern "C" int32_t Script_GetChatWindowSavedPosition(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: GetChatWindowSavedPosition(index)");
    }
    return 0;
}

// 0x1417A93E0 (46B) - Script_GetInventoryItemDurability  [real=0x1417A9FE0]
extern "C" int32_t Script_GetInventoryItemDurability(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: GetInventoryItemDurability(slot)");
    }
    return 0;
}

// 0x1417D3500 (46B) - Script_ClickStablePet  [real=0x1417D4100]
extern "C" int32_t Script_ClickStablePet(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: ClickStablePet(index)");
    }
    return 0;
}

// 0x1417FE490 (46B) - Script_GetContainerFreeSlots  [real=0x1417FF090]
extern "C" int32_t Script_GetContainerFreeSlots(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: GetContainerFreeSlots(index)");
    }
    return 0;
}

// 0x141806FF0 (46B) - Script_GetCraftFilter  [real=0x141807BF0]
extern "C" int32_t Script_GetCraftFilter(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: GetCraftFilter(index)");
    }
    return 0;
}

// 0x14190B2B0 (46B) - Script_GuildControlGetAllowedShifts  [real=0x14190BEB0]
extern "C" int32_t Script_GuildControlGetAllowedShifts(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: GuildControlGetAllowedShifts(rankOrder)");
    }
    return 0;
}

// 0x141916D00 (46B) - Script_GetGuildChallengeInfo  [real=0x141917900]
extern "C" int32_t Script_GetGuildChallengeInfo(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, "Usage: GetGuildChallengeInfo(index)");
    }
    return 0;
}
