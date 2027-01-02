// 0x1415f49a0 (324B) - ui_handle_cinematic_or_camera_keypress  [real=0x1415f49a0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiCameraStopItem {
    float threshold;
    uint8_t triggered;
    uint8_t pad05[3];
};

struct UiCameraSkipState {
    uint8_t active;
    uint8_t pad01[7];
    float currentMax;
    float elapsed;
    uint8_t mode;
    uint8_t pad11[3];
    UiCameraStopItem stops[2];
};

uint8_t sub_140228D90();
uint8_t sub_140228D60();
uint8_t sub_140228DA0(uint32_t keyCode, uint32_t zeroFlag);
void sub_1415F4BC0(void* state);
void sub_141BB9F40();
uint8_t sub_1402B8AE0();
void sub_14109A650(uint8_t flag);
void sub_1402134E0();
}

namespace {

static_assert(offsetof(UiCameraSkipState, currentMax) == 0x08, "currentMax offset");
static_assert(offsetof(UiCameraSkipState, elapsed) == 0x0c, "elapsed offset");
static_assert(offsetof(UiCameraSkipState, mode) == 0x10, "mode offset");
static_assert(offsetof(UiCameraSkipState, stops) == 0x14, "stops offset");
static_assert(sizeof(UiCameraStopItem) == 0x08, "stop item size");

} // namespace

uint32_t ui_handle_cinematic_or_camera_keypress(void* statePtr) {
    auto* state = static_cast<UiCameraSkipState*>(statePtr);
    if (state->active == 0u || sub_140228D90() == 0u || sub_140228D60() == 0u) {
        return 1u;
    }

    if (sub_140228DA0(0x4cu, 0u) != 0u) {
        sub_1415F4BC0(state);
        return 0u;
    }

    if (sub_140228DA0(0x52u, 0u) != 0u) {
        if (sub_1402B8AE0() != 0u) {
            return 1u;
        }
        sub_1415F4BC0(state);
        sub_141BB9F40();
        return 0u;
    }

    if (sub_140228DA0(0x54u, 0u) != 0u) {
        if (state->mode == 0u) {
            return 1u;
        }
        constexpr float kMaxFloat = 3.402823466e+38f;
        float rem = kMaxFloat - state->elapsed;
        if (rem < 0.0f) {
            rem = 0.0f;
        }
        state->currentMax = kMaxFloat;
        const uint8_t prevMode = state->mode;
        for (uint32_t i = 0; i < 2u; ++i) {
            state->stops[i].triggered = (rem > state->stops[i].threshold) ? 1u : 0u;
        }
        if (state->mode != 0u) {
            const uint8_t newMode = (rem <= 0.0f) ? 2u : 1u;
            state->mode = newMode;
            if (prevMode == 2u && newMode != prevMode) {
                sub_14109A650(1u);
                return 0u;
            }
        }
        sub_14109A650(0u);
        return 0u;
    }

    if (sub_140228DA0(0x51u, 0u) != 0u) {
        sub_1402134E0();
        return 0u;
    }

    return 1u;
}
