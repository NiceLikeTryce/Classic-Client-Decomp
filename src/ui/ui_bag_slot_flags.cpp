#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_140590540(void*, int32_t); // 0x140590540
extern void sub_1405907D0(void*); // 0x1405907D0
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t g_data_14280B518[]; // 0x14280B518
extern uint8_t g_data_14280B548[]; // 0x14280B548
}

namespace wow {

struct BagFlagsBlock_w398 {
    uint8_t  pad0000[0x21B4];
    uint32_t bagFlags[4];
    uint32_t bankBagFlags[6];
};
static_assert(offsetof(BagFlagsBlock_w398, bagFlags) == 0x21B4, "bagFlags");
static_assert(offsetof(BagFlagsBlock_w398, bankBagFlags) == 0x21C4, "bankBagFlags");

struct BagPlayer_w398 {
    uint8_t             pad00000[0x11EB8];
    BagFlagsBlock_w398* bagData;
};

// 0x141803ED0 (203B) - Script_GetBankBagSlotFlag
int32_t Script_GetBankBagSlotFlag_w398(void* L) {
    using IsNumFn     = int32_t(__fastcall*)(void*, int32_t);
    using ErrorFn     = void(__fastcall*)(void*, const char*);
    using ToIntFn     = int32_t(__fastcall*)(void*, int32_t);
    using GetPlayerFn = BagPlayer_w398*(__fastcall*)();
    using PushBoolFn  = void(__fastcall*)(void*, int32_t);
    using PushNilFn   = void(__fastcall*)(void*);

    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 1) ||
        !reinterpret_cast<IsNumFn>(&sub_140590100)(L, 2)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_14280B518));
        return 0;
    }
    int32_t idx = reinterpret_cast<ToIntFn>(&sub_1405914A0)(L, 1) - 1;
    int32_t flagBit = 1 << (reinterpret_cast<ToIntFn>(&sub_1405914A0)(L, 2) - 1);
    if (static_cast<uint32_t>(idx) <= 5) {
        BagPlayer_w398* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
        if (player) {
            uint32_t flags = player->bagData->bankBagFlags[idx];
            reinterpret_cast<PushBoolFn>(&sub_140590540)(
                L, (flags & static_cast<uint32_t>(flagBit)) == static_cast<uint32_t>(flagBit) ? 1 : 0);
            return 1;
        }
    }
    reinterpret_cast<PushNilFn>(&sub_1405907D0)(L);
    return 1;
}

// 0x141803FA0 (253B) - Script_IsBagSlotFlagEnabledOnOtherBags
int32_t Script_IsBagSlotFlagEnabledOnOtherBags_w398(void* L) {
    using IsNumFn     = int32_t(__fastcall*)(void*, int32_t);
    using ErrorFn     = void(__fastcall*)(void*, const char*);
    using ToIntFn     = int32_t(__fastcall*)(void*, int32_t);
    using GetPlayerFn = BagPlayer_w398*(__fastcall*)();
    using PushBoolFn  = void(__fastcall*)(void*, int32_t);

    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 1) ||
        !reinterpret_cast<IsNumFn>(&sub_140590100)(L, 2)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_14280B548));
        return 0;
    }
    int32_t idx = reinterpret_cast<ToIntFn>(&sub_1405914A0)(L, 1) - 1;
    uint32_t flagBit = 1U << (reinterpret_cast<ToIntFn>(&sub_1405914A0)(L, 2) - 1);
    BagPlayer_w398* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!player) {
        return 0;
    }
    int32_t found = 0;
    for (int32_t i = 0; i < 4; ++i) {
        if (i == idx) {
            continue;
        }
        if ((player->bagData->bagFlags[i] & flagBit) == flagBit) {
            found = 1;
            break;
        }
    }
    reinterpret_cast<PushBoolFn>(&sub_140590540)(L, found);
    return 1;
}

} // namespace wow
