// 0x1416fb570 (281B) - ui_lua_tooltip_set_loot_item  [real=0x1416fb570]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t g_lootTooltipTypeId;
extern void* g_activeLootGuid;

void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
int8_t sub_1413E9D90();
void* sub_141484700(const void* guid, int32_t mask, const char* file, int32_t line);
void sub_1419E7E70(void* tooltip, void* lootObj);
void sub_1408FB1E0(void* tooltip, uint32_t arg1, uint32_t arg2);
void sub_14058F940(void* luaState, int32_t value);
}

int32_t ui_lua_tooltip_set_loot_item(void* luaState) {
    const char* err = nullptr;
    void* tooltip = sub_140963720(&err, luaState, g_lootTooltipTypeId, 1u, 0u, 0u);
    if (err) {
        sub_140591520(luaState, err);
        tooltip = nullptr;
    }

    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\LootFrame.cpp";
    const int32_t mask = static_cast<int32_t>(sub_1413E9D90());
    void* lootObj = sub_141484700(&g_activeLootGuid, mask, kSourceFile, 0x415);

    int32_t ok = 0;
    if (lootObj) {
        sub_1419E7E70(tooltip, lootObj);
        ok = 1;
    } else {
        sub_1408FB1E0(tooltip, 0u, 0u);
    }

    sub_14058F940(luaState, ok);
    return 1;
}
