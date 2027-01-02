// 0x141816130 (269B) - ui_refresh_unlock_tier_flags  [real=0x141816130]
// Matches 0x141816130: compares player progress against tier thresholds, updates bitmask, and fires UI update if changed.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiUnlockBitState {
    uint8_t prevMask;
    uint8_t curMask;
    uint8_t pad02[0x06];
    void* bufData;
    uint8_t pad10[0x08];
    int64_t bufCapAndFlag;
};
static_assert(offsetof(UiUnlockBitState, bufData) == 0x08, "bufData offset");
static_assert(offsetof(UiUnlockBitState, bufCapAndFlag) == 0x18, "bufCapAndFlag offset");

} // namespace

extern "C" void sub_140C64570(UiUnlockBitState* state);
extern "C" int32_t sub_1411CE3D0();
extern "C" void* sub_141268AF0();
extern "C" int32_t sub_1412CB510(void* player, uint8_t kind);
extern "C" void sub_141816640(UiUnlockBitState* state, uint8_t* scratch, int32_t level, uint32_t zero);
extern "C" void sub_14165B2D0();
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

extern "C" uint8_t g_ui_unlock_mask_default;
extern "C" int32_t g_ui_unlock_thresholds[];

extern "C" void ui_refresh_unlock_tier_flags() {
    UiUnlockBitState state{};
    sub_140C64570(&state);
    state.curMask = g_ui_unlock_mask_default;
    state.prevMask = g_ui_unlock_mask_default;

    int32_t level = sub_1411CE3D0();
    void* player = sub_141268AF0();
    int32_t count = (player != nullptr) ? sub_1412CB510(player, 5u) : 0;

    uint8_t curMask = state.curMask;
    uint8_t baseMask = g_ui_unlock_mask_default;
    for (int32_t i = 0; i < count; ++i) {
        uint32_t bit = 1u << static_cast<uint32_t>(i);
        if ((bit & baseMask) == 0 && level >= g_ui_unlock_thresholds[i]) {
            curMask = static_cast<uint8_t>(curMask | bit);
            state.curMask = curMask;
        }
    }

    if (curMask != state.prevMask && sub_141268AF0() != nullptr) {
        uint8_t scratch[7 * 0x0C]{};
        for (int32_t i = 0; i < 7; ++i) {
            scratch[i * 0x0C + 4] = 0u;
        }
        int32_t curLevel = sub_1411CE3D0();
        sub_141816640(&state, scratch, curLevel, 0u);
        sub_14165B2D0();
    }

    if (state.bufCapAndFlag >= 0) {
        sub_14020B190(state.bufData, reinterpret_cast<const char*>(".E"), -6, 0);
    }
}
