#include "wow/sound.h"

#include <cstdint>

extern "C" {
bool sub_141919760(uint32_t flag); // 0x141919760
int32_t sub_14058F500(void* lua, int32_t idx); // 0x14058F500
int32_t sub_14058F530(void* lua, int32_t idx); // 0x14058F530
double sub_1405909C0(void* lua, int32_t idx); // 0x1405909C0
const char* sub_140590920(void* lua, int32_t idx, uint32_t zero); // 0x140590920
void sub_140A57AA0(void* pkt); // 0x140A57AA0
void sub_1402BCD10(void* pkt); // 0x1402BCD10
void sub_140591520(void* lua, const char* msg); // 0x140591520
extern uint8_t g_arenaTeams_1431C1FE0[]; // 0x1431C1FE0
}

namespace {

struct ArenaInvitePkt {
    uint8_t header[0x20];
    char name[0x134]; // +0x20..+0x153
    uint32_t teamId;  // +0x154
    uint8_t flag;     // +0x158
};

struct ArenaTeamEntry {
    uint32_t teamId;
    uint8_t pad04[0x4C];
};

} // namespace

// 0x1415BC7A0 (322B) - sound_lua_arena_team_invite_by_name
int32_t sound_lua_arena_team_invite_by_name(void* lua) {
    if (!sub_141919760(1u)) {
        return 0;
    }

    if (sub_14058F500(lua, 1) == 0 || sub_14058F530(lua, 2) == 0) {
        sub_140591520(lua, "Usage: ArenaTeamInviteByName(team, name)");
        return 0;
    }

    int32_t teamIdx = static_cast<int32_t>(sub_1405909C0(lua, 1)) - 1;
    const char* name = sub_140590920(lua, 2, 0u);
    uint32_t teamId = 0;
    if (teamIdx >= 0 && teamIdx <= 3) {
        const auto* teams = reinterpret_cast<const ArenaTeamEntry*>(g_arenaTeams_1431C1FE0);
        teamId = teams[teamIdx].teamId;
    }

    if (name == nullptr || name[0] == '\0') {
        return 0;
    }

    size_t len = 0;
    while (name[len] != '\0') {
        ++len;
    }
    if (len > 0x30u) {
        sub_140591520(lua, "Name too long");
        return 0;
    }

    ArenaInvitePkt pkt;
    sub_140A57AA0(&pkt);
    pkt.teamId = teamId;
    pkt.flag = 1u;
    size_t i = 0;
    while (i < 0x131u) {
        char ch = name[i];
        pkt.name[i++] = ch;
        if (ch == '\0') {
            break;
        }
    }
    if (i == 0x131u) {
        pkt.name[i] = '\0';
    }
    sub_1402BCD10(&pkt);
    return 0;
}
