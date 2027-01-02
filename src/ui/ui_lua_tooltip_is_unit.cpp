// 0x1419f7580 (244B) - ui_lua_tooltip_is_unit  [real=0x1419f7580]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
int32_t sub_14058F530(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
void sub_141A2C5F0(uint64_t* outGuid, const char* unitToken, uint32_t zeroFlag);
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

struct TooltipGuidHolder {
    uint8_t head[0x4e0];
    uint64_t unitGuidLo;
    uint64_t unitGuidHi;
};

static_assert(offsetof(TooltipGuidHolder, unitGuidLo) == 0x4e0, "unitGuidLo offset");

} // namespace

int32_t ui_lua_tooltip_is_unit(void* luaState) {
    const char* err = nullptr;
    auto* tooltip = static_cast<TooltipGuidHolder*>(
        sub_140963720(&err, luaState, sub_141A16B30(), 1u, 0u, 0u));
    if (err) {
        sub_140591520(luaState, err);
        tooltip = nullptr;
    }

    if (!sub_14058F530(luaState, 2)) {
        sub_140591520(luaState, "Usage: %s:IsUnit(\"unit\")");
        return 0;
    }

    uint64_t guid[2] = { 0, 0 };
    sub_141A2C5F0(guid, sub_140590920(luaState, 2, nullptr), 0u);

    int32_t match = 0;
    if ((guid[1] >> 58) != 0 && tooltip->unitGuidLo == guid[0] && tooltip->unitGuidHi == guid[1]) {
        match = 1;
    }

    sub_14058F940(luaState, match);
    return 1;
}
