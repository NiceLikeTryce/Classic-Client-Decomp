// 0x1418b0160 (292B) - ui_lua_set_cooldown_duration  [real=0x1418b0160]
// Matches 0x1418b0160: Lua widget method SetCooldownDuration(duration[, modRate]).

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiCooldownWidget {
    void** vtbl;
};

} // namespace

extern "C" uint32_t sub_1418B2570();
extern "C" UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t argIdx, uint8_t flag0, uint8_t flag1);
extern "C" int32_t sub_14058F500(void* L, int32_t argIdx);
extern "C" double sub_1405909C0(void* L, int32_t argIdx);
extern "C" void sub_140591520(void* luaState, const char* fmt, ...);
extern "C" uint32_t sub_14097AA80();
extern "C" void sub_1418B36A0(UiCooldownWidget* widget, uint32_t startMs, int32_t durationMs, float modRate, uint8_t flag);

extern "C" int32_t ui_lua_set_cooldown_duration(void* L) {
    const char* err = nullptr;
    uint32_t typeId = sub_1418B2570();
    UiCooldownWidget* widget = sub_140963720(&err, L, typeId, 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(L, err);
    }

    if (sub_14058F500(L, 2) == 0) {
        using GetNameFn = const char* (*)(UiCooldownWidget*);
        const char* name = reinterpret_cast<GetNameFn>(widget->vtbl[1])(widget);
        if (name == nullptr) {
            name = "<unnamed>";
        }
        sub_140591520(L, "Usage: %s:SetCooldownDuration(duration[, modRate])", name);
        return 0;
    }

    uint32_t nowMs = sub_14097AA80();
    double durationSec = sub_1405909C0(L, 2);
    int64_t durationMs = static_cast<int64_t>(durationSec * 1000.0);
    float modRate = 1.0f;
    if (sub_14058F500(L, 3) != 0) {
        modRate = static_cast<float>(sub_1405909C0(L, 3));
    }

    if (static_cast<int32_t>(durationMs) != 0) {
        sub_1418B36A0(widget, nowMs, static_cast<int32_t>(durationMs), modRate, 0u);
    }
    return 0;
}
