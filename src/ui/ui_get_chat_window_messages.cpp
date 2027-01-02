// 0x1415F8D50 (193B) - UI_GetChatWindowMessages  [real=0x1415F8D50]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UIChatWindowState {
    uint8_t enabledFlags[0x33];
    uint8_t pad33[0xF5];
};
static_assert(sizeof(UIChatWindowState) == 0x128, "UIChatWindowState size");

struct UIChatMessageNameEntry {
    const char* name;
    uint64_t reserved;
};
static_assert(sizeof(UIChatMessageNameEntry) == 0x10, "UIChatMessageNameEntry size");

extern "C" {
extern const UIChatWindowState g_uiChatWindows[10];
extern const UIChatMessageNameEntry g_uiChatMessageNames[0x33];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FC10(void* luaState, const char* str);
}

}  // namespace

int32_t UI_GetChatWindowMessages(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetChatWindowMessages(index)");
        return 0;
    }

    uint32_t winIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    if (winIdx >= 10u) {
        return 0;
    }

    int32_t pushed = 0;
    const uint8_t* flags = g_uiChatWindows[winIdx].enabledFlags;
    for (size_t i = 0; i < 0x33u; ++i) {
        if (flags[i] != 0) {
            sub_14058E890(luaState, 1);
            sub_14058FC10(luaState, g_uiChatMessageNames[i].name);
            ++pushed;
        }
    }
    return pushed;
}
