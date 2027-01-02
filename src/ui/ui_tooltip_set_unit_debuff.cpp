// 0x1419F4B90 (183B) - UI_TooltipSetUnitDebuff  [real=0x1419F4B90]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIAuraDebuffParams {
    uint8_t data[0x28];
    uint8_t filterFlags;
    uint8_t pad29[0x07];
};
static_assert(offsetof(UIAuraDebuffParams, filterFlags) == 0x28, "filterFlags offset");

struct UITooltipDebuffFrame {
    void** vtbl;
};

using GetDebuffTooltipNameFn = const char* (*)(const void*);

extern "C" {
uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
int32_t sub_1419E2A20(void* luaState, int32_t startIdx, void* outParams);
void sub_141A26A80(void* tooltip, const void* params);
void sub_140591520(void* luaState, const char* fmt, ...);
}

}  // namespace

int32_t UI_TooltipSetUnitDebuff(void* luaState) {
    const char* errMsg = nullptr;
    auto* self = static_cast<UITooltipDebuffFrame*>(
        sub_140963720(&errMsg, luaState, sub_141A16B30(), 1u, 0u, 0u));
    if (errMsg != nullptr) {
        sub_140591520(luaState, errMsg);
        self = nullptr;
    }

    UIAuraDebuffParams params{};
    if (sub_1419E2A20(luaState, 2, &params) == 0) {
        auto getName = reinterpret_cast<GetDebuffTooltipNameFn>(self->vtbl[1]);
        const char* name = getName(self);
        sub_140591520(
            luaState,
            "Usage: %s:SetUnitDebuff(\"unit\", [index][, \"filter\"])",
            (name != nullptr) ? name : "<unnamed>");
        return 0;
    }

    params.filterFlags = static_cast<uint8_t>((params.filterFlags & 0xFDu) | 4u);
    sub_141A26A80(self, &params);
    return 0;
}
