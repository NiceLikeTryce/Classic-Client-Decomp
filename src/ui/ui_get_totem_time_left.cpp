// 0x1415C52A0 (190B) - UI_GetTotemTimeLeft  [real=0x1415C52A0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UITotemSlot {
    uint64_t guidLo;
    uint64_t pad08;
    uint64_t guidHi;
    uint8_t pad18[0x20];
};
static_assert(sizeof(UITotemSlot) == 0x38, "UITotemSlot size");
static_assert(offsetof(UITotemSlot, guidHi) == 0x10, "guidHi offset");

extern "C" {
extern const UITotemSlot g_uiTotemSlots[5];
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
uint32_t sub_1415DDBD0(const UITotemSlot* slot);
void sub_14058FBF0(void* luaState, double value);
}

}  // namespace

int32_t UI_GetTotemTimeLeft(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetTotemTimeLeft(slot)");
        return 0;
    }

    int32_t slotIdx = static_cast<int32_t>(sub_1405908A0(luaState, 1)) - 1;
    if (static_cast<uint32_t>(slotIdx) >= 5u) {
        sub_140591520(luaState, "Usage: GetTotemTimeLeft(slot)");
        return 0;
    }

    double remainingSec = 0.0;
    const UITotemSlot* slot = &g_uiTotemSlots[slotIdx];
    if ((slot->guidHi >> 58) != 0) {
        uint32_t remainingMs = sub_1415DDBD0(slot);
        if (remainingMs != 0) {
            uint32_t exactMs = sub_1415DDBD0(slot);
            remainingSec = static_cast<double>(((exactMs - 1u) / 1000u) + 1u);
        } else {
            remainingSec = 0.0;
        }
    }

    sub_14058FBF0(luaState, remainingSec);
    return 1;
}
