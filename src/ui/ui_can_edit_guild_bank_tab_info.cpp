// 0x14183D970 (201B) - UI_CanEditGuildBankTabInfo  [real=0x14183D970]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIGuildBankGuildInfo {
    uint8_t pad00[0x344];
    uint32_t guildGuidHiLo;
    uint32_t guildGuidHiHi;
};
static_assert(offsetof(UIGuildBankGuildInfo, guildGuidHiLo) == 0x344, "guildGuidHi offset");

struct UIGuildBankRankInfo {
    uint8_t pad00[0x38];
    uint32_t rankId;
};
static_assert(offsetof(UIGuildBankRankInfo, rankId) == 0x38, "rankId offset");

struct UIGuildBankPlayer {
    uint8_t pad00[0x188];
    const UIGuildBankGuildInfo* guildInfo;
    uint8_t pad190[0xE810];
    const UIGuildBankRankInfo* rankInfo;
};
static_assert(offsetof(UIGuildBankPlayer, guildInfo) == 0x188, "guildInfo offset");
static_assert(offsetof(UIGuildBankPlayer, rankInfo) == 0xE9A0, "rankInfo offset");

extern "C" {
extern int32_t g_uiGuildBankPurchasedTabs;
void* sub_141268AF0();
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
uint32_t sub_141912650(uint32_t tabIdx, uint32_t rankId);
void sub_14058F940(void* luaState, int32_t value);
}

}  // namespace

int32_t UI_CanEditGuildBankTabInfo(void* luaState) {
    auto* player = static_cast<const UIGuildBankPlayer*>(sub_141268AF0());
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: CanEditGuildBankTabInfo(tab)");
        return 0;
    }

    uint32_t tabIdx = static_cast<uint8_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    int32_t canEdit = 0;
    if (tabIdx < 6u &&
        static_cast<int32_t>(tabIdx) < g_uiGuildBankPurchasedTabs &&
        player != nullptr &&
        static_cast<uint8_t>(player->guildInfo->guildGuidHiHi >> 26) != 0) {
        uint32_t perms = sub_141912650(tabIdx, player->rankInfo->rankId);
        canEdit = static_cast<int32_t>((perms >> 2) & 1u);
    }

    sub_14058F940(luaState, canEdit);
    return 1;
}
