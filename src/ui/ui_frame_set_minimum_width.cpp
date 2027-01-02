// 0x1419EE990 (231B) - UI_FrameSetMinimumWidth  [real=0x1419EE990]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIMinWidthFrame {
    void** vtbl;
    uint8_t pad08[0x5F0];
    float minWidth;
    uint8_t pad5FC[0x2A0];
    uint8_t layoutFlags;
};
static_assert(offsetof(UIMinWidthFrame, minWidth) == 0x5F8, "minWidth offset");
static_assert(offsetof(UIMinWidthFrame, layoutFlags) == 0x89C, "layoutFlags offset");

using GetMinWidthNameFn = const char* (*)(const void*);

extern "C" {
uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
int32_t sub_14058F500(void* luaState, int32_t idx);
int32_t sub_140590840(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
}

}  // namespace

int32_t UI_FrameSetMinimumWidth(void* luaState) {
    const char* errMsg = nullptr;
    auto* self = static_cast<UIMinWidthFrame*>(
        sub_140963720(&errMsg, luaState, sub_141A16B30(), 1u, 0u, 0u));
    if (errMsg != nullptr) {
        sub_140591520(luaState, errMsg);
        self = nullptr;
    }

    if (sub_14058F500(luaState, 2) == 0) {
        auto getName = reinterpret_cast<GetMinWidthNameFn>(self->vtbl[1]);
        const char* name = getName(self);
        sub_140591520(
            luaState,
            "Usage: %s:SetMinimumWidth(width [,force])",
            (name != nullptr) ? name : "<unnamed>");
        return 0;
    }

    int32_t forceFlag = sub_140590840(luaState, 3);
    double width = sub_1405909C0(luaState, 2);

    self->layoutFlags = static_cast<uint8_t>((self->layoutFlags & 0xDFu) | (forceFlag != 0 ? 0x20u : 0u));
    self->minWidth = static_cast<float>(width);
    return 0;
}
