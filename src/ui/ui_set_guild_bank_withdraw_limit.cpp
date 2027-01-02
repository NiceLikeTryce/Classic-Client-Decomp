// 0x14190BB40 (184B) - UI_SetGuildBankWithdrawLimit  [real=0x14190BB40]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIGuildRankWithdrawInfo {
    uint8_t pad00[0x10];
    int32_t rankOrder;
    uint32_t withdrawLimit;
    uint8_t pad18[0x6C];
};
static_assert(sizeof(UIGuildRankWithdrawInfo) == 0x84, "UIGuildRankWithdrawInfo size");
static_assert(offsetof(UIGuildRankWithdrawInfo, rankOrder) == 0x10, "rankOrder offset");
static_assert(offsetof(UIGuildRankWithdrawInfo, withdrawLimit) == 0x14, "withdrawLimit offset");

extern "C" {
extern int32_t g_uiSelectedGuildRankOrder;
extern int32_t g_uiGuildRankCount;
extern UIGuildRankWithdrawInfo g_uiGuildRankWithdrawInfo[];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
}

}  // namespace

int32_t UI_SetGuildBankWithdrawLimit(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: Script_SetGuildBankWithdrawLimit(amount)");
        return 0;
    }

    uint32_t amount = sub_1405908A0(luaState, 1);
    int32_t order = g_uiSelectedGuildRankOrder;
    if (order >= g_uiGuildRankCount) {
        order = -1;
    }
    g_uiSelectedGuildRankOrder = order;

    for (int32_t i = 0; i < g_uiGuildRankCount; ++i) {
        if (g_uiGuildRankWithdrawInfo[i].rankOrder == order) {
            constexpr uint32_t kMaxWithdraw = 1000000u;
            g_uiGuildRankWithdrawInfo[i].withdrawLimit = (amount > kMaxWithdraw) ? kMaxWithdraw : amount;
            break;
        }
    }
    return 0;
}
