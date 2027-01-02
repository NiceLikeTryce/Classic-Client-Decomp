#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void sub_1408FBDE0(void*, uint32_t, uint32_t); // 0x1408FBDE0
extern void* sub_140964320(const void*, void*, uint32_t, uint32_t, uint8_t, uint8_t); // 0x140964320
extern uint32_t sub_14132C680(void*, uint32_t); // 0x14132C680
extern bool sub_1413CF2D0(); // 0x1413CF2D0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1419E87A0(void*, uint32_t, uint32_t); // 0x1419E87A0
extern uint8_t g_data_14280B090[]; // 0x14280B090
extern uint8_t g_data_14280B3F0[]; // 0x14280B3F0
extern uint8_t g_data_14280B420[]; // 0x14280B420
extern uint8_t g_data_142D214E0[]; // 0x142D214E0
extern uint8_t g_data_142D214E4[]; // 0x142D214E4
extern uint8_t g_data_142D21970[]; // 0x142D21970
extern uint8_t g_data_1431C1EF0[]; // 0x1431C1EF0
}

namespace wow {

struct Guid128_w428 {
    uint64_t lo;
    uint64_t hi;
};

// 0x1418010E0 (442B) - Script_SetBagPortraitTexture
int32_t Script_SetBagPortraitTexture_w428(void* L) {
    using InitHdrFn  = void(__fastcall*)(int32_t*);
    using InitFtrFn  = void(__fastcall*)(int32_t*);
    using CheckFn    = void*(__fastcall*)(const char**, void*, uint32_t, uint32_t, uint8_t, uint8_t);
    using ErrorFn    = void(__fastcall*)(void*, const char*);
    using IsNumFn    = int32_t(__fastcall*)(void*, int32_t);
    using ToNumFn    = double(__fastcall*)(void*, int32_t);
    using ClearTexFn = void(__fastcall*)(void*, uint32_t, uint32_t);
    using HasBankFn  = bool(__fastcall*)();
    using FindBagFn  = void*(__fastcall*)(const Guid128_w428*, uint32_t, const char*, uint32_t);
    using GetIconFn  = uint32_t(__fastcall*)(void*, uint32_t);
    using SetTexFn   = void(__fastcall*)(void*, uint32_t, uint32_t);

    auto* guard = reinterpret_cast<int32_t*>(g_data_142D214E4);
    auto* typeId = reinterpret_cast<uint32_t*>(g_data_142D214E0);
    auto* nextId = reinterpret_cast<uint32_t*>(g_data_142D21970);
    if (*guard == 0) {
        reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
        if (*guard == -1) {
            *typeId = ++(*nextId);
            reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
        }
    }

    const char* err = nullptr;
    void* tex = reinterpret_cast<CheckFn>(&sub_140964320)(&err, L, *typeId, 1, 0, 0);
    if (err) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(L, err);
        tex = nullptr;
    }
    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 2)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_14280B3F0));
        return 0;
    }

    int32_t slot = static_cast<int32_t>(reinterpret_cast<ToNumFn>(&sub_1405915C0)(L, 2));
    int32_t idx = slot - 1;
    if (idx < 0) {
        return 0;
    }
    if (idx >= 0xA) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_14280B420));
        return 0;
    }

    reinterpret_cast<ClearTexFn>(&sub_1408FBDE0)(tex, 0, 0);
    Guid128_w428 bagGuid{};
    if (idx < 4 || reinterpret_cast<HasBankFn>(&sub_1413CF2D0)()) {
        bagGuid = reinterpret_cast<const Guid128_w428*>(g_data_1431C1EF0)[slot - 1];
    }
    void* bagObj = reinterpret_cast<FindBagFn>(&w98a_obj_lookup_141484770)(
        &bagGuid, 4, reinterpret_cast<const char*>(g_data_14280B090), 0x801);
    if (bagObj) {
        uint32_t icon = reinterpret_cast<GetIconFn>(&sub_14132C680)(bagObj, 0);
        reinterpret_cast<SetTexFn>(&sub_1419E87A0)(tex, icon, 0);
    }
    return 0;
}

} // namespace wow
