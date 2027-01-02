// 0x141718210 (294B) - ui_update_model_scale_animation  [real=0x141718210]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiModelAnimWidget {
    uint8_t head[0x308];
    void* modelHandle;
    uint8_t mid310[0xbc];
    float lastValue;
    uint8_t mid3D0[0x110];
    uint32_t pendingReset;
    uint32_t pad4E4;
    uint32_t resetTimeMs;
    uint32_t locked;
};

uint8_t sub_141A568E0(void* handle);
uint8_t sub_141A56740(void* handle, uint32_t animId);
uint32_t sub_141A55D20(void* handle, uint32_t slot, uint32_t zeroFlag);
void sub_141A56DA0(
    void* handle,
    uint32_t slot,
    uint32_t animId,
    uint32_t variation,
    uint32_t zeroA,
    float speedA,
    uint32_t oneArg,
    uint32_t blendMs,
    uint8_t flag,
    uint16_t extra,
    uint32_t zeroB,
    float speedB);
uint32_t sub_14097AA80();
}

namespace {

static_assert(offsetof(UiModelAnimWidget, modelHandle) == 0x308, "modelHandle offset");
static_assert(offsetof(UiModelAnimWidget, lastValue) == 0x3cc, "lastValue offset");
static_assert(offsetof(UiModelAnimWidget, pendingReset) == 0x4e0, "pendingReset offset");
static_assert(offsetof(UiModelAnimWidget, resetTimeMs) == 0x4e8, "resetTimeMs offset");
static_assert(offsetof(UiModelAnimWidget, locked) == 0x4ec, "locked offset");

} // namespace

void ui_update_model_scale_animation(void* widgetPtr, float newValue, uint8_t allowAnim) {
    auto* widget = static_cast<UiModelAnimWidget*>(widgetPtr);
    if (widget->modelHandle == nullptr || sub_141A568E0(widget->modelHandle) == 0u) {
        return;
    }

    const uint8_t active = (widget->locked == 0u) ? allowAnim : 0u;
    if (active == 0u) {
        return;
    }

    const float prevValue = widget->lastValue;
    if (newValue != prevValue) {
        const uint32_t animId = (newValue <= prevValue ? 1u : 0u) + 0x0bu;
        if (sub_141A56740(widget->modelHandle, animId) != 0u &&
            sub_141A55D20(widget->modelHandle, 0xffffffffu, 0u) != animId) {
            sub_141A56DA0(
                widget->modelHandle,
                0xffffffffu,
                animId,
                0xffffffffu,
                0u,
                1.0f,
                1u,
                0x3e8u,
                0u,
                0u,
                0u,
                1.0f);
        }
    } else {
        widget->pendingReset = 1u;
        widget->resetTimeMs = sub_14097AA80() + 0x64u;
    }

    widget->lastValue = newValue;
}
