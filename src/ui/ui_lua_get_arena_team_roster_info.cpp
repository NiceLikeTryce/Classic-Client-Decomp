#include "wow/ui.h"

#include <cstdint>

namespace {

struct ArenaMemberInfo {
    uint8_t pad00[0x10];
    char name[0x34];
    int32_t level;
    uint32_t classId;
    uint32_t rank;
    uint8_t isOnline;
    uint8_t pad51[3];
    uint32_t weekGames;
    uint32_t weekWins;
    uint32_t seasonGames;
    uint32_t seasonWins;
    uint32_t personalRating;
};

struct ArenaTeamSlot {
    uint32_t teamId;
    uint32_t pad04;
    uint64_t pad08;
    ArenaMemberInfo** members;
    uint8_t pad18[0x14];
    uint32_t memberCount;
    uint8_t pad30[0x20];
};

static_assert(sizeof(ArenaTeamSlot) == 0x50, "ArenaTeamSlot size mismatch");

struct ClassNameRec {
    int32_t nameOffset;
};

}  // namespace

extern "C" {
extern ArenaTeamSlot g_arenaTeams[3];  // 0x1431C1FE0
extern uint8_t g_chrClassDb[1];        // 0x142CC93B0
extern const char g_emptyClassName[1]; // 0x1425E1A15

int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
void sub_14058FC10(void* luaState, const char* str);
void sub_14058FBF0(void* luaState, double num);
void sub_14058FBD0(void* luaState);
void sub_14058F940(void* luaState, int32_t val);
const ClassNameRec* sub_1408638B0(void* db, uint32_t id, uint32_t unusedFlag, void* outHandle);
}

// 0x141826E90 (544B) - ui_lua_get_arena_team_roster_info
int32_t ui_lua_get_arena_team_roster_info(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0 || sub_14058F500(luaState, 2) == 0) {
        sub_140591520(luaState, "Usage: GetArenaTeamRosterInfo(team, index)");
        return 0;
    }

    const int32_t teamIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    if (static_cast<uint32_t>(teamIdx) >= 3U) {
        return 0;
    }

    const uint32_t memberIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 2)) - 1);
    const ArenaTeamSlot& team = g_arenaTeams[teamIdx];
    const ArenaMemberInfo* member = (memberIdx < team.memberCount && team.teamId != 0)
        ? team.members[memberIdx]
        : nullptr;

    if (member == nullptr) {
        sub_14058FBD0(luaState);
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBD0(luaState);
        sub_14058FBD0(luaState);
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBF0(luaState, 0.0);
        sub_14058FBF0(luaState, 0.0);
        return 10;
    }

    sub_14058FC10(luaState, member->name);
    sub_14058FBF0(luaState, static_cast<double>(member->rank));
    sub_14058FBF0(luaState, static_cast<double>(member->level));

    uint64_t handle = 0;
    const ClassNameRec* classRec = sub_1408638B0(g_chrClassDb, member->classId, 0, &handle);
    if (classRec != nullptr) {
        const char* className = (classRec->nameOffset != 0)
            ? (reinterpret_cast<const char*>(classRec) + classRec->nameOffset)
            : g_emptyClassName;
        sub_14058FC10(luaState, className);
    } else {
        sub_14058FBD0(luaState);
    }

    sub_14058F940(luaState, member->isOnline);
    sub_14058FBF0(luaState, static_cast<double>(member->weekGames));
    sub_14058FBF0(luaState, static_cast<double>(member->weekWins));
    sub_14058FBF0(luaState, static_cast<double>(member->seasonGames));
    sub_14058FBF0(luaState, static_cast<double>(member->seasonWins));
    sub_14058FBF0(luaState, static_cast<double>(member->personalRating));
    return 10;
}
