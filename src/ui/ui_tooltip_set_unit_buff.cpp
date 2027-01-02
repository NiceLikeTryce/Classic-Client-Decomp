// 0x1419F4AD0 (183B) - UI_TooltipSetUnitBuff  [real=0x1419F4AD0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIAuraFilterParams {
    uint8_t data[0x28];
    uint8_t filterFlags;
    uint8_t pad29[0x07];
};
static_assert(offsetof(UIAuraFilterParams, filterFlags) == 0x28, "filterFlags offset");

struct UITooltipBuffFrame {
    void** vtbl;
};

using GetBuffTooltipNameFn = const char* (*)(const void*);

extern "C" {
uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
int32_t sub_1419E2A20(void* luaState, int32_t startIdx, void* outParams);
void sub_141A26A80(void* tooltip, const void* params);
void sub_140591520(void* luaState, const char* fmt, ...);
}

}  // namespace

int32_t UI_TooltipSetUnitBuff(void* luaState) {
    const char* errMsg = nullptr;
    auto* self = static_cast<UITooltipBuffFrame*>(
        sub_140963720(&errMsg, luaState, sub_141A16B30(), 1u, 0u, 0u));
    if (errMsg != nullptr) {
        sub_140591520(luaState, errMsg);
        self = nullptr;
    }

    UIAuraFilterParams params{};
    if (sub_1419E2A20(luaState, 2, &params) == 0) {
        auto getName = reinterpret_cast<GetBuffTooltipNameFn>(self->vtbl[1]);
        const char* name = getName(self);
        sub_140591520(
            luaState,
            "Usage: %s:SetUnitBuff(\"unit\", [index][, \"filter\"])",
            (name != nullptr) ? name : "<unnamed>");
        return 0;
    }

    params.filterFlags = static_cast<uint8_t>((params.filterFlags & 0xFBu) | 2u);
    sub_141A26A80(self, &params);
    return 0;
}
