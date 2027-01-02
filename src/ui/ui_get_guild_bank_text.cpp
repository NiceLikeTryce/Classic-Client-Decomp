// 0x141845050 (209B) - UI_GetGuildBankText  [real=0x141845050]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIGuildBankTabRecord {
    uint8_t pad00[0x142];
    char infoText[0x2000];
    uint8_t pad2142[0x06];
};
static_assert(sizeof(UIGuildBankTabRecord) == 0x2148, "UIGuildBankTabRecord size");
static_assert(offsetof(UIGuildBankTabRecord, infoText) == 0x142, "infoText offset");

extern "C" {
extern int32_t g_uiGuildBankPurchasedTabs;
extern const UIGuildBankTabRecord g_uiGuildBankTabs[6];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_14058FC10(void* luaState, const char* str);
void sub_14058FBD0(void* luaState);
}

}  // namespace

int32_t UI_GetGuildBankText(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetGuildBankText(tab)");
        return 0;
    }

    uint32_t tabIdx = static_cast<uint8_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    if (tabIdx < 6u && static_cast<int32_t>(tabIdx) < g_uiGuildBankPurchasedTabs) {
        const char* src = g_uiGuildBankTabs[tabIdx].infoText;
        char copyBuf[0x2001];
        size_t i = 0;
        while (i < 0x2000u) {
            char ch = src[i];
            copyBuf[i] = ch;
            ++i;
            if (ch == '\0') {
                break;
            }
        }
        copyBuf[0x2000] = '\0';
        sub_14058FC10(luaState, copyBuf);
        return 1;
    }

    sub_14058FBD0(luaState);
    return 1;
}
