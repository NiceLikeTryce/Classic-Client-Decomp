// 0x14190B3B0 (313B) - UI_GetPromotionRank  [real=0x14190B3B0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIGuildRosterMemberP {
    uint8_t pad00[0x2A0];
    uint32_t rankId;
    uint8_t pad2A4[0x114];
    uint8_t isFlagged;
};
static_assert(offsetof(UIGuildRosterMemberP, rankId) == 0x2A0, "rankId offset");
static_assert(offsetof(UIGuildRosterMemberP, isFlagged) == 0x3B8, "isFlagged offset");

struct UIGuildRankRecordP {
    uint32_t rankFlags;
    uint8_t pad04[0x0C];
    int32_t rankOrder;
    uint8_t pad14[0x70];
};
static_assert(sizeof(UIGuildRankRecordP) == 0x84, "UIGuildRankRecordP size");

extern "C" {
extern uint32_t g_uiGuildRosterCount;
extern UIGuildRosterMemberP* const* g_uiGuildRosterMembers;
extern int32_t g_uiGuildRankCount;
extern const UIGuildRankRecordP g_uiGuildRanks[];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
int32_t sub_141913790(uint32_t rankId);
void sub_14058FBF0(void* luaState, double value);
void sub_14058FBD0(void* luaState);
}

static int32_t FindRankByOrder(int32_t order) {
    if (order < 0 || order >= g_uiGuildRankCount) {
        return -1;
    }
    for (int32_t i = 0; i < g_uiGuildRankCount; ++i) {
        if (g_uiGuildRanks[i].rankOrder == order) {
            return i;
        }
    }
    return -1;
}

}  // namespace

int32_t UI_GetPromotionRank(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetGetPromotionRank(index)");
        return 0;
    }

    uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    if (idx < g_uiGuildRosterCount) {
        UIGuildRosterMemberP* member = g_uiGuildRosterMembers[idx];
        if (member != nullptr) {
            int32_t order = sub_141913790(member->rankId);
            if (order > 1) {
                int32_t candidate = order - 1;
                if (member->isFlagged == 0) {
                    while (candidate >= 1) {
                        int32_t rankIdx = FindRankByOrder(candidate);
                        uint32_t isProtected = (rankIdx >= 0) ? (g_uiGuildRanks[rankIdx].rankFlags & 0x200000u) : 0u;
                        if (isProtected == 0) {
                            break;
                        }
                        --candidate;
                    }
                    if (candidate < 1) {
                        sub_14058FBD0(luaState);
                        return 1;
                    }
                }
                sub_14058FBF0(luaState, static_cast<double>(candidate));
                return 1;
            }
        }
    }

    sub_14058FBD0(luaState);
    return 1;
}
