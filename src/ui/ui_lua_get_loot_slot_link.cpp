#include "wow/ui.h"

struct LootSlotData {
    uint8_t isCurrency;
    uint8_t isItem;
    uint8_t pad02[0x02];
    uint32_t currencyAmount;
    uint8_t pad08[0x08];
    uint32_t itemOrCurrencyId;
};

extern uint8_t g_lootWindow_1431AE390[]; // 0x1431AE390

// 0x14058F500
extern "C" int32_t sub_14058F500(void* luaState, int32_t argIndex);
// 0x140591520
extern "C" void sub_140591520(void* luaState, const char* fmt, ...);
// 0x1405909C0
extern "C" double sub_1405909C0(void* luaState, int32_t argIndex);
// 0x1416E95A0
extern "C" uint32_t sub_1416E95A0(void* lootWindow);
// 0x1416E7630
extern "C" const LootSlotData* sub_1416E7630(void* lootWindow, uint32_t slotIndex);
// 0x14031B8B0
extern "C" const char* sub_14031B8B0(uint32_t currencyId, uint32_t amount);
// 0x141A161C0
extern "C" const char* sub_141A161C0(uint32_t a, uint32_t b, const void* c);
// 0x14058FC10
extern "C" void sub_14058FC10(void* luaState, const char* value);

// 0x1416fbc60 (230B) - ui_lua_get_loot_slot_link
extern "C" int32_t sub_1416FBC60(void* luaState) {
    if (!sub_14058F500(luaState, 1)) {
        sub_140591520(luaState, "Usage: GetLootSlotLink(slot)");
        return 0;
    }

    uint32_t slotIndex = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(luaState, 1)) - 1);
    if (slotIndex >= sub_1416E95A0(g_lootWindow_1431AE390)) {
        return 0;
    }

    const LootSlotData* slot = sub_1416E7630(g_lootWindow_1431AE390, slotIndex);
    const char* link = nullptr;
    if (slot->isItem != 0) {
        return 0;
    }
    if (slot->isCurrency != 0) {
        link = sub_14031B8B0(slot->itemOrCurrencyId, slot->currencyAmount);
        if (link == nullptr) {
            return 0;
        }
    } else {
        link = sub_141A161C0(0, 0, &slot->itemOrCurrencyId);
    }

    char copyBuf[0x400];
    for (size_t i = 0; i < 0x3FF; ++i) {
        char ch = link[i];
        copyBuf[i] = ch;
        if (ch == '\0') {
            sub_14058FC10(luaState, copyBuf);
            return 1;
        }
    }
    copyBuf[0x3FF] = '\0';
    sub_14058FC10(luaState, copyBuf);
    return 1;
}
