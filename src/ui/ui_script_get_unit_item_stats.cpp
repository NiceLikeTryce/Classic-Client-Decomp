// 0x1417A9200 (476B) - Script_GetUnitItemStats  [real=0x1417A9E00]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_1405916D0(void* L, int32_t idx); // 0x1405916D0
extern const char* sub_14095E710(void* L, char* buf, uint32_t bufLen); // 0x14095E710
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_1417AD430(void* L, int32_t* outSlot, int32_t argIdx); // 0x1417AD430
extern void* sub_141A2DCA0(const char*, int); // 0x141A2DCA0
extern void* sub_1413D1030(void* inv, int32_t slot); // 0x1413D1030
extern uint32_t w98c_item_spell_14132ecf0(void* item, int32_t idx); // 0x14132F8F0
extern int32_t w98c_charges_141331410(void* item); // 0x141332010
extern int32_t w98c_no_chg_ok_14132afd0(void* item); // 0x14132BBD0
extern void sub_1410CC510(void* rec, int32_t* outB, int32_t* outA, int32_t* outC, uint64_t zero); // 0x1410CC510
extern void sub_1405907F0(void* L, double val); // 0x1405907F0

extern const char g_uiUnitItemUsage_142808680[]; // 0x142808680
extern uint32_t g_uiUnitTypeFlags_1427BDFC0[]; // 0x1427BDFC0
extern double g_uiStatScale_1427BCD40; // 0x1427BCD40
}

// 0x1417A9200 (476B) - Script_GetUnitItemStats
extern "C" int32_t Script_GetUnitItemStats(void* L) {
    int32_t slot = 0;
    if (sub_1405916D0(L, 1) != 4) {
        char buf[0x400]{};
        const char* name = sub_14095E710(L, buf, 0x400u);
        sub_140592120(L, g_uiUnitItemUsage_142808680, name);
        return 0;
    }

    const char* unitToken = sub_140590920(L, 1, nullptr);
    if (!sub_1417AD430(L, &slot, 2)) {
        return 0;
    }

    if (slot != -1) {
        auto* unit = static_cast<uint8_t*>(sub_141A2DCA0(unitToken, 0));
        if (unit && ((g_uiUnitTypeFlags_1427BDFC0[unit[0x20]] >> 5) & 1u) != 0) {
            void* item = sub_1413D1030(unit + 0x28FE0, slot);
            if (item && w98c_item_spell_14132ecf0(item, 0) != 0) {
                if (w98c_charges_141331410(item) == 0 || w98c_no_chg_ok_14132afd0(item) != 0) {
                    int32_t statA = 0;
                    int32_t statB = 0;
                    int32_t statC = 0;
                    sub_1410CC510(item, &statB, &statA, &statC, 0);
                    sub_1405907F0(L, static_cast<double>(statA) * g_uiStatScale_1427BCD40);
                    sub_1405907F0(L, static_cast<double>(statB) * g_uiStatScale_1427BCD40);
                    sub_1405907F0(L, static_cast<double>(statC));
                    return 3;
                }
            }
        }
    }

    sub_1405907F0(L, 0.0);
    sub_1405907F0(L, 0.0);
    sub_1405907F0(L, 0.0);
    return 3;
}
