#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void sub_1410CC410(uint32_t, int32_t*, int32_t*, int32_t*, uint64_t); // 0x1410CC410
extern void sub_1410CC510(void*, int32_t*, int32_t*, int32_t*, uint64_t); // 0x1410CC510
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t w98c_no_chg_ok_14132afd0(void* item); // 0x14132BBD0
extern int32_t w98c_charges_141331410(void* item); // 0x141332010
extern void* sub_1413D0060(void*, uint32_t, uint32_t); // 0x1413D0060
extern uint8_t g_data_1427BCE48[]; // 0x1427BCE48
extern uint8_t g_data_14280AC48[]; // 0x14280AC48
}

namespace wow {

// 0x1417FE8E0 (446B) - Script_GetItemCooldown
int32_t Script_GetItemCooldown_w418(void* L) {
    using GetPlayerFn = uint8_t*(__fastcall*)();
    using IsNumFn     = int32_t(__fastcall*)(void*, int32_t);
    using ErrorFn     = void(__fastcall*)(void*, const char*);
    using ToNumFn     = double(__fastcall*)(void*, int32_t);
    using FindItemFn  = void*(__fastcall*)(uint8_t*, uint32_t, uint32_t);
    using CheckFn     = int32_t(__fastcall*)(void*);
    using ItemCdFn    = void(__fastcall*)(void*, int32_t*, int32_t*, int32_t*, uint64_t);
    using IdCdFn      = void(__fastcall*)(uint32_t, int32_t*, int32_t*, int32_t*, uint64_t);
    using PushNumFn   = void(__fastcall*)(void*, double);

    uint8_t* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_14280AC48));
        return 0;
    }

    uint32_t itemId = static_cast<uint32_t>(static_cast<int32_t>(
        reinterpret_cast<ToNumFn>(&sub_1405915C0)(L, 1)));
    double kMs = *reinterpret_cast<const double*>(g_data_1427BCE48);
    int32_t startMs = 0, durMs = 0, enable = 0;

    if (player) {
        void* item = reinterpret_cast<FindItemFn>(&sub_1413D0060)(player + 0x28FE0, itemId, 0);
        if (item) {
            int32_t c1 = reinterpret_cast<CheckFn>(&w98c_charges_141331410)(item);
            if (!c1 || reinterpret_cast<CheckFn>(&w98c_no_chg_ok_14132afd0)(item) ||
                (reinterpret_cast<CheckFn>(&w98c_charges_141331410)(item) < 0 &&
                 !reinterpret_cast<CheckFn>(&w98c_no_chg_ok_14132afd0)(item))) {
                reinterpret_cast<ItemCdFn>(&sub_1410CC510)(item, &durMs, &startMs, &enable, 0);
                reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(startMs) * kMs);
                reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(durMs) * kMs);
                reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(enable));
                return 3;
            }
        } else {
            reinterpret_cast<IdCdFn>(&sub_1410CC410)(itemId, &durMs, &startMs, &enable, 0);
            reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(startMs) * kMs);
            reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(durMs) * kMs);
            reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(enable));
            return 3;
        }
    }

    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, 0.0);
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, 0.0);
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, 0.0);
    return 3;
}

} // namespace wow
