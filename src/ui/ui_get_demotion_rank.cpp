// 0x14190B4F0 (334B) - UI_GetDemotionRank  [real=0x14190B4F0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIGuildRosterMember {
    uint8_t pad00[0x2A0];
    uint32_t rankId;
    uint8_t pad2A4[0x114];
    uint8_t isFlagged;
};
static_assert(offsetof(UIGuildRosterMember, rankId) == 0x2A0, "rankId offset");
static_assert(offsetof(UIGuildRosterMember, isFlagged) == 0x3B8, "isFlagged offset");

struct UIGuildRankRecord {
    uint32_t rankFlags;
    uint8_t pad04[0x0C];
    int32_t rankOrder;
    uint8_t pad14[0x70];
};
static_assert(sizeof(UIGuildRankRecord) == 0x84, "UIGuildRankRecord size");
static_assert(offsetof(UIGuildRankRecord, rankOrder) == 0x10, "rankOrder offset");

extern "C" {
extern uint32_t g_uiGuildRosterCount;
extern UIGuildRosterMember* const* g_uiGuildRosterMembers;
extern int32_t g_uiGuildRankCount;
extern const UIGuildRankRecord g_uiGuildRanks[];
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

int32_t UI_GetDemotionRank(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetGetDemotionRank(index)");
        return 0;
    }

    uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    if (idx < g_uiGuildRosterCount) {
        UIGuildRosterMember* member = g_uiGuildRosterMembers[idx];
        if (member != nullptr) {
            int32_t order = sub_141913790(member->rankId);
            int32_t lastOrder = g_uiGuildRankCount - 1;
            if (order < lastOrder) {
                int32_t candidate = order + 1;
                if (member->isFlagged == 0) {
                    while (candidate <= lastOrder) {
                        int32_t rankIdx = FindRankByOrder(candidate);
                        uint32_t isProtected = (rankIdx >= 0) ? (g_uiGuildRanks[rankIdx].rankFlags & 0x200000u) : 0u;
                        if (isProtected == 0) {
                            break;
                        }
                        ++candidate;
                    }
                    if (candidate > lastOrder) {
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
