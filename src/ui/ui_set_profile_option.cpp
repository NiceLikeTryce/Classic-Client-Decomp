// 0x141698EC0 (200B) - UI_SetProfileOption  [real=0x141698EC0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIProfileNode {
    uint8_t pad00[0x38];
    void* targetObj;
};
static_assert(offsetof(UIProfileNode, targetObj) == 0x38, "targetObj offset");

struct UIProfileOptionDesc {
    uint8_t pad00[0x40];
    void (*setter)(void* target, void* luaState, int32_t argIdx);
    uint8_t pad48[0x08];
};
static_assert(sizeof(UIProfileOptionDesc) == 0x50, "UIProfileOptionDesc size");
static_assert(offsetof(UIProfileOptionDesc, setter) == 0x40, "setter offset");

extern "C" {
extern void* g_uiProfileManager;
extern const UIProfileOptionDesc g_uiProfileOptions[4];
extern uint8_t g_uiProfileOptionsDirty;
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
const UIProfileNode* sub_14169BD70(void* mgr, const char* profileName);
const UIProfileOptionDesc* sub_14169BCB0(const UIProfileOptionDesc* desc, const char* optName);
void sub_140591520(void* luaState, const char* fmt, ...);
}

}  // namespace

int32_t UI_SetProfileOption(void* luaState) {
    const char* profileName = sub_140590920(luaState, 1, nullptr);
    const UIProfileNode* profile = sub_14169BD70(&g_uiProfileManager, profileName);
    if (profile == nullptr || profile->targetObj == nullptr) {
        return 0;
    }

    const char* optionName = sub_140590920(luaState, 2, nullptr);
    for (int32_t i = 0; i < 4; ++i) {
        const UIProfileOptionDesc* matched = sub_14169BCB0(&g_uiProfileOptions[i], optionName);
        if (matched != nullptr) {
            matched->setter(profile->targetObj, luaState, 3);
            g_uiProfileOptionsDirty = 1;
            return 0;
        }
    }

    sub_140591520(luaState, "Unknown option: %s", optionName);
    return 0;
}
