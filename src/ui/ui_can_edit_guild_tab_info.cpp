// 0x14190A2A0 (187B) - UI_CanEditGuildTabInfo  [real=0x14190A2A0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIGuildRankTabInfo {
    uint8_t pad00[0x10];
    uint32_t rankId;
    uint32_t tabPerms[6];
    uint8_t pad2C[0x58];
};
static_assert(sizeof(UIGuildRankTabInfo) == 0x84, "UIGuildRankTabInfo size");
static_assert(offsetof(UIGuildRankTabInfo, rankId) == 0x10, "rankId offset");
static_assert(offsetof(UIGuildRankTabInfo, tabPerms) == 0x14, "tabPerms offset");

struct UIGuildTabPlayerInfo {
    uint8_t pad00[0x38];
    uint32_t rankId;
};

struct UIGuildTabPlayer {
    uint8_t pad00[0xE9A0];
    const UIGuildTabPlayerInfo* rankInfo;
};
static_assert(offsetof(UIGuildTabPlayer, rankInfo) == 0xE9A0, "rankInfo offset");

extern "C" {
extern uint32_t g_uiGuildRankCountU32;
extern const UIGuildRankTabInfo g_uiGuildRankTabInfo[];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_141268AF0();
void sub_14058F940(void* luaState, int32_t value);
}

}  // namespace

int32_t UI_CanEditGuildTabInfo(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: CanEditGuildTabInfo(tab)");
        return 0;
    }

    uint8_t tabIdx = static_cast<uint8_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    auto* player = static_cast<const UIGuildTabPlayer*>(sub_141268AF0());
    int32_t result = 0;

    if (player != nullptr && g_uiGuildRankCountU32 != 0) {
        uint32_t rankId = player->rankInfo->rankId;
        for (uint32_t i = 0; i < g_uiGuildRankCountU32; ++i) {
            if (g_uiGuildRankTabInfo[i].rankId == rankId) {
                result = static_cast<int32_t>(g_uiGuildRankTabInfo[i].tabPerms[tabIdx] & 4u);
                break;
            }
        }
    }

    sub_14058F940(luaState, result);
    return 1;
}
