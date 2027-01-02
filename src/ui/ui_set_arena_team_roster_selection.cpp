// 0x1418271B0 (219B) - UI_SetArenaTeamRosterSelection  [real=0x1418271B0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIArenaGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UIArenaTeamRoster {
    uint32_t active;
    uint8_t pad04[0x0C];
    UIArenaGuid* const* members;
    uint8_t pad18[0x14];
    uint32_t memberCount;
    uint8_t pad30[0x20];
};
static_assert(sizeof(UIArenaTeamRoster) == 0x50, "UIArenaTeamRoster size");
static_assert(offsetof(UIArenaTeamRoster, members) == 0x10, "members offset");
static_assert(offsetof(UIArenaTeamRoster, memberCount) == 0x2C, "memberCount offset");

extern "C" {
extern UIArenaTeamRoster g_uiArenaTeamRosters[3];
extern UIArenaGuid g_uiSelectedArenaMemberGuid;
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
}

}  // namespace

int32_t UI_SetArenaTeamRosterSelection(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0 || sub_14058F500(luaState, 2) == 0) {
        sub_140591520(luaState, "Usage: SetArenaTeamRosterSelection(team, index)");
        return 0;
    }

    int32_t teamIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    if (static_cast<uint32_t>(teamIdx) >= 3u) {
        sub_140591520(luaState, "Usage: SetArenaTeamRosterSelection(team, index)");
        return 0;
    }

    uint32_t memberIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 2)) - 1);
    if (memberIdx < g_uiArenaTeamRosters[teamIdx].memberCount) {
        g_uiSelectedArenaMemberGuid = *g_uiArenaTeamRosters[teamIdx].members[memberIdx];
    } else {
        g_uiSelectedArenaMemberGuid.lo = 0;
        g_uiSelectedArenaMemberGuid.hi = 0;
    }
    return 0;
}
