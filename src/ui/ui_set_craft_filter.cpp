// 0x141806F30 (188B) - UI_SetCraftFilter  [real=0x141806F30]
#include "wow/ui.h"
#include <cstdint>

namespace {

extern "C" {
extern int32_t g_uiCraftFilterCount;
extern uint32_t g_uiCraftFilterMask;
extern const uint32_t* g_uiCraftFilterSlots;
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_141809530();
}

}  // namespace

int32_t UI_SetCraftFilter(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: SetCraftFilter(index)");
        return 0;
    }

    int32_t oneBased = static_cast<int32_t>(sub_1405909C0(luaState, 1));
    int32_t zeroBased = oneBased - 1;
    if (zeroBased < 0 || zeroBased >= g_uiCraftFilterCount + 1) {
        sub_140591520(luaState, "SetCraftFilter(index) index out of range");
        return 0;
    }

    if (zeroBased <= 0) {
        g_uiCraftFilterMask = 0xFFFFFFFFu;
    } else {
        uint32_t bit = g_uiCraftFilterSlots[oneBased - 2];
        g_uiCraftFilterMask = (1u << bit);
    }

    sub_141809530();
    return 0;
}
