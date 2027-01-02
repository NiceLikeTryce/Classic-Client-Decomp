// 0x14163ac30 (268B) - ui_lua_is_guild_member_online  [real=0x14163ac30]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct FilterEntryPair {
    uint32_t kind;
    uint32_t id;
};

extern uint32_t g_filterEntryCount;
extern FilterEntryPair** g_filterEntries;

int32_t sub_141650F10(void* luaState, uint32_t* outId, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void* sub_1416F3530(uint32_t id);
uint32_t* sub_1416F3890(uint32_t id);
void sub_14058F940(void* luaState, int32_t value);
}

int32_t ui_lua_is_guild_member_online(void* luaState) {
    uint32_t targetId = 0;
    if (!sub_141650F10(luaState, &targetId, 0u, 0u, 1u)) {
        return 0;
    }

    uint32_t* statePtr = nullptr;
    int32_t found = 0;

    if (targetId != 0) {
        bool inList = false;
        for (uint32_t i = 0; i < g_filterEntryCount; ++i) {
            const FilterEntryPair* entry = g_filterEntries[i];
            if (entry->id == targetId && entry->kind == 1u) {
                inList = true;
                break;
            }
            if (entry->kind == 3u && (entry->id & 0x3f000000u) == 0x01000000u
                && (entry->id & 0xffffffu) == targetId) {
                inList = true;
                break;
            }
        }
        if (inList && sub_1416F3530(targetId) != nullptr) {
            statePtr = sub_1416F3890(targetId);
            if (statePtr && (*statePtr >> 31) != 0) {
                found = 1;
            }
        }
    }

    sub_14058F940(luaState, found);
    const int32_t secondary = (statePtr && ((*statePtr >> 30) & 1u) != 0) ? 1 : 0;
    sub_14058F940(luaState, secondary);
    return 2;
}
