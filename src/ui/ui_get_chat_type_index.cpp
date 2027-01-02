// 0x1415F8970 (246B) - UI_GetChatTypeIndex  [real=0x1415F8970]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UIChatTypeEntry {
    char name[0x4C];
};
static_assert(sizeof(UIChatTypeEntry) == 0x4C, "UIChatTypeEntry size");

extern "C" {
extern const UIChatTypeEntry g_uiStaticChatTypes[0x42];
extern uint32_t g_uiDynamicChatTypeCount;
extern const UIChatTypeEntry* g_uiDynamicChatTypes;
int32_t sub_14058F530(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
int32_t sub_14050EC84(const char* a, const char* b);
void sub_14058FBF0(void* luaState, double value);
}

}  // namespace

int32_t UI_GetChatTypeIndex(void* luaState) {
    if (sub_14058F530(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetChatTypeIndex(type)");
        return 0;
    }

    const char* name = sub_140590920(luaState, 1, nullptr);
    for (uint32_t i = 0; i < 0x42u; ++i) {
        if (sub_14050EC84(name, g_uiStaticChatTypes[i].name) == 0) {
            sub_14058FBF0(luaState, static_cast<double>(i + 1u));
            return 1;
        }
    }

    for (uint32_t i = 0; i < g_uiDynamicChatTypeCount; ++i) {
        if (sub_14050EC84(name, g_uiDynamicChatTypes[i].name) == 0) {
            sub_14058FBF0(luaState, static_cast<double>(i + 0x43u));
            return 1;
        }
    }

    sub_14058FBF0(luaState, 0.0);
    return 1;
}
