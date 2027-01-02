#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern int32_t sub_1405916D0(void*, int32_t); // 0x1405916D0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern const char* sub_14095E710(void*, char*, uint32_t); // 0x14095E710
extern void sub_1410CC510(void*, int32_t*, int32_t*, int32_t*, uint64_t); // 0x1410CC510
extern int32_t w98c_no_chg_ok_14132afd0(void* item); // 0x14132BBD0
extern uint32_t w98c_item_spell_14132ecf0(void* item, int32_t idx); // 0x14132F8F0
extern int32_t w98c_charges_141331410(void* item); // 0x141332010
extern void* sub_1413D1030(void*, int32_t); // 0x1413D1030
extern int32_t sub_1417AD430(void* L, int32_t* outSlot, int32_t argIdx); // 0x1417AD430
extern void* sub_141A2DCA0(const char*, int); // 0x141A2DCA0
extern uint8_t g_data_1427BCE48[]; // 0x1427BCE48
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_142808680[]; // 0x142808680
}

namespace wow {

// 0x1417A9E00 (476B) - Script_GetUnitInventorySlotCooldown
int32_t Script_GetUnitInventorySlotCooldown_w381(void* L) {
    using TypeFn     = int32_t(__fastcall*)(void*, int32_t);
    using GetNameFn  = const char*(__fastcall*)(void*, char*, uint32_t);
    using ErrorFn    = void(__fastcall*)(void*, const char*, const char*);
    using ToLStrFn   = const char*(__fastcall*)(void*, int32_t, size_t*);
    using ParseSlotFn = int32_t(__fastcall*)(void*, int32_t*, int32_t);
    using FindUnitFn = uint8_t*(__fastcall*)(const char*, uint32_t);
    using GetItemFn  = void*(__fastcall*)(uint8_t*, int32_t);
    using CheckAFn   = int32_t(__fastcall*)(void*, uint32_t);
    using CheckBFn   = int32_t(__fastcall*)(void*);
    using GetCdFn    = void(__fastcall*)(void*, int32_t*, int32_t*, int32_t*, uint64_t);
    using PushNumFn  = void(__fastcall*)(void*, double);

    int32_t slot = 0;
    if (reinterpret_cast<TypeFn>(&sub_1405916D0)(L, 1) != 4) {
        char buf[0x400];
        const char* fn = reinterpret_cast<GetNameFn>(&sub_14095E710)(L, buf, 0x400);
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_142808680), fn);
        return 0;
    }

    const char* unitId = reinterpret_cast<ToLStrFn>(&sub_140591520)(L, 1, nullptr);
    if (!reinterpret_cast<ParseSlotFn>(&sub_1417AD430)(L, &slot, 2)) {
        return 0;
    }

    if (slot != -1) {
        uint8_t* unit = reinterpret_cast<FindUnitFn>(&sub_141A2DCA0)(unitId, 0);
        if (unit) {
            const uint32_t* typeMask = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
            if ((typeMask[unit[0x20]] >> 5) & 1) {
                void* item = reinterpret_cast<GetItemFn>(&sub_1413D1030)(unit + 0x28FE0, slot);
                if (item && reinterpret_cast<CheckAFn>(&w98c_item_spell_14132ecf0)(item, 0)) {
                    if (!reinterpret_cast<CheckBFn>(&w98c_charges_141331410)(item) ||
                        reinterpret_cast<CheckBFn>(&w98c_no_chg_ok_14132afd0)(item)) {
                        int32_t startMs = 0;
                        int32_t durMs = 0;
                        int32_t enable = 0;
                        reinterpret_cast<GetCdFn>(&sub_1410CC510)(item, &durMs, &startMs, &enable, 0);
                        double kMs = *reinterpret_cast<const double*>(g_data_1427BCE48);
                        reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(startMs) * kMs);
                        reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(durMs) * kMs);
                        reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(enable));
                        return 3;
                    }
                }
            }
        }
    }

    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, 0.0);
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, 0.0);
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, 0.0);
    return 3;
}

} // namespace wow
