// 0x1418B0890 (214B) - UI_CooldownSetCountdownFont  [real=0x1418B0890]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UICooldownFontHolder {
    void** vtbl;
};

struct UICooldownWidget {
    uint8_t pad00[0x218];
    UICooldownFontHolder* fontHolder;
};
static_assert(offsetof(UICooldownWidget, fontHolder) == 0x218, "fontHolder offset");

struct UICooldownFrame {
    void** vtbl;
    uint8_t pad08[0x348];
    UICooldownWidget* widget;
};
static_assert(offsetof(UICooldownFrame, widget) == 0x350, "widget offset");

using GetCooldownNameFn = const char* (*)(const void*);
using SetCountdownFontFn = void (*)(void*, void*);

extern "C" {
uint32_t sub_1418B2570();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
int32_t sub_14058F530(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
void sub_140591520(void* luaState, const char* fmt, ...);
void* sub_1408E5D40(const char* fontName, uint32_t flags);
}

}  // namespace

int32_t UI_CooldownSetCountdownFont(void* luaState) {
    const char* errMsg = nullptr;
    auto* self = static_cast<UICooldownFrame*>(
        sub_140963720(&errMsg, luaState, sub_1418B2570(), 1u, 0u, 0u));
    if (errMsg != nullptr) {
        sub_140591520(luaState, errMsg);
        self = nullptr;
    }

    if (sub_14058F530(luaState, 2) == 0) {
        auto getName = reinterpret_cast<GetCooldownNameFn>(self->vtbl[1]);
        const char* name = getName(self);
        sub_140591520(
            luaState,
            "Usage: %sSetCountdownFont(font)",
            (name != nullptr) ? name : "<unnamed>");
        return 0;
    }

    const char* fontName = sub_140590920(luaState, 2, nullptr);
    UICooldownWidget* widget = self->widget;
    auto setter = reinterpret_cast<SetCountdownFontFn>(widget->fontHolder->vtbl[1]);
    void* fontObj = sub_1408E5D40(fontName, 0u);
    setter(&widget->fontHolder, fontObj);
    return 0;
}
