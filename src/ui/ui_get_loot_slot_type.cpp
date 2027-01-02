// 0x1416FBDC0 (200B) - UI_GetLootSlotType  [real=0x1416FBDC0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UILootSlotInfo {
    uint8_t isItem;
    uint8_t isCurrency;
    uint8_t pad02[0x0E];
    int32_t coinAmount;
};
static_assert(offsetof(UILootSlotInfo, coinAmount) == 0x10, "coinAmount offset");

extern "C" {
extern void* g_uiLootState;
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
uint32_t sub_1416E95A0(void* lootState);
const UILootSlotInfo* sub_1416E7630(void* lootState, uint32_t slotIdx);
void sub_14058FBF0(void* luaState, double value);
}

}  // namespace

int32_t UI_GetLootSlotType(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetLootSlotType(slot)");
        return 0;
    }

    uint32_t slotIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1);
    double slotType = 0.0;
    if (slotIdx < sub_1416E95A0(&g_uiLootState)) {
        if (sub_1416E7630(&g_uiLootState, slotIdx)->isItem != 0) {
            slotType = 3.0;
        } else if (sub_1416E7630(&g_uiLootState, slotIdx)->isCurrency != 0) {
            slotType = 2.0;
        } else if (sub_1416E7630(&g_uiLootState, slotIdx)->coinAmount > 0) {
            slotType = 1.0;
        }
    }

    sub_14058FBF0(luaState, slotType);
    return 1;
}
