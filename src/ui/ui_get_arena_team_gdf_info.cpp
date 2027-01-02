// 0x1418270B0 (256B) - UI_GetArenaTeamGdfInfo  [real=0x1418270B0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIArenaRosterEntry {
    uint8_t pad00[0x68];
    float gdfValueA;
    float gdfValueB;
};
static_assert(offsetof(UIArenaRosterEntry, gdfValueA) == 0x68, "gdfValueA offset");
static_assert(offsetof(UIArenaRosterEntry, gdfValueB) == 0x6C, "gdfValueB offset");

struct UIArenaTeamState {
    uint32_t active;
    uint8_t pad04[0x0C];
    UIArenaRosterEntry* const* roster;
    uint8_t pad18[0x14];
    uint32_t rosterCount;
    uint8_t pad30[0x20];
};
static_assert(sizeof(UIArenaTeamState) == 0x50, "UIArenaTeamState size");
static_assert(offsetof(UIArenaTeamState, roster) == 0x10, "roster offset");
static_assert(offsetof(UIArenaTeamState, rosterCount) == 0x2C, "rosterCount offset");

extern "C" {
extern UIArenaTeamState g_uiArenaTeams[3];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_14058FBF0(void* luaState, double value);
void sub_14058FBD0(void* luaState);
}

}  // namespace

int32_t UI_GetArenaTeamGdfInfo(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0 || sub_14058F500(luaState, 2) == 0) {
        sub_140591520(luaState, "Usage: GetArenaTeamGdfInfo(team, index)");
        return 0;
    }

    int32_t teamIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    if (static_cast<uint32_t>(teamIdx) >= 3u) {
        sub_140591520(luaState, "Usage: GetArenaTeamGdfInfo(team, index)");
        return 0;
    }

    uint32_t memberIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 2)) - 1);
    const UIArenaTeamState& team = g_uiArenaTeams[teamIdx];
    if (memberIdx < team.rosterCount && team.active != 0) {
        const UIArenaRosterEntry* entry = team.roster[memberIdx];
        if (entry != nullptr) {
            sub_14058FBF0(luaState, static_cast<double>(entry->gdfValueA));
            sub_14058FBF0(luaState, static_cast<double>(entry->gdfValueB));
            return 2;
        }
    }

    sub_14058FBD0(luaState);
    sub_14058FBD0(luaState);
    return 2;
}
