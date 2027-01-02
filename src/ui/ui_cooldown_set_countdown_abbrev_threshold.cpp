// 0x1418B0970 (185B) - UI_CooldownSetCountdownAbbrevThreshold  [real=0x1418B0970]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UICooldownThreshFrame {
    void** vtbl;
    uint8_t pad08[0x304];
    uint32_t abbrevThreshold;
};
static_assert(offsetof(UICooldownThreshFrame, abbrevThreshold) == 0x30C, "abbrevThreshold offset");

using GetCooldownThreshNameFn = const char* (*)(const void*);

extern "C" {
uint32_t sub_1418B2570();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
}

}  // namespace

int32_t UI_CooldownSetCountdownAbbrevThreshold(void* luaState) {
    const char* errMsg = nullptr;
    auto* self = static_cast<UICooldownThreshFrame*>(
        sub_140963720(&errMsg, luaState, sub_1418B2570(), 1u, 0u, 0u));
    if (errMsg != nullptr) {
        sub_140591520(luaState, errMsg);
        self = nullptr;
    }

    if (sub_14058F500(luaState, 2) == 0) {
        auto getName = reinterpret_cast<GetCooldownThreshNameFn>(self->vtbl[1]);
        const char* name = getName(self);
        sub_140591520(
            luaState,
            "Usage: %CGCooldown_SetCountdownAbbrevThreshold(seconds)",
            (name != nullptr) ? name : "<unnamed>");
        return 0;
    }

    uint32_t seconds = static_cast<uint8_t>(static_cast<int32_t>(sub_1405909C0(luaState, 2)));
    self->abbrevThreshold = seconds;
    return 0;
}
