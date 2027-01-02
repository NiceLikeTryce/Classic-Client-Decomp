#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98b_disp_dead_141292f90(void* d, int32_t z); // 0x141293B90
extern void sub_141294010(void*, uint8_t); // 0x141294010
extern void sub_1412943E0(void*); // 0x1412943E0
extern void* w98b_obj_model_141295540(void* d); // 0x141296140
extern void sub_14129C680(void*); // 0x14129C680
extern void sub_14129C860(void*); // 0x14129C860
extern void sub_14129E3B0(void*, uint32_t); // 0x14129E3B0
extern void w98b_disp_name_14129d810(void*, void*); // 0x14129E410
extern void sub_14129EF20(void*); // 0x14129EF20
extern void sub_14131C060(void*); // 0x14131C060
extern void sub_1413E45D0(void*); // 0x1413E45D0
extern void sub_1413E4820(void*, const uint64_t*); // 0x1413E4820
extern void* sub_1413E94C0(void*); // 0x1413E94C0
extern void sub_1413F0E00(void*); // 0x1413F0E00
extern void sub_141A56430(void*, const char*); // 0x141A56430
extern void sub_141A56540(void*); // 0x141A56540
extern void sub_141A56550(void*); // 0x141A56550
extern bool sub_141A574E0(void*); // 0x141A574E0
extern void sub_141A57E60(void*, uint32_t, uint32_t); // 0x141A57E60
extern void sub_141A58070(void*, void*, void*); // 0x141A58070
extern void sub_141A58080(void*, uint32_t, const float*); // 0x141A58080
extern uint8_t g_data_1426EAEB8[]; // 0x1426EAEB8
}

namespace wow {

struct UnitReset_w386 {
    uintptr_t* vtbl;
    uint8_t    pad008[0x1B0];
    void*      model;
    uint8_t    pad1C0[0xA8];
    uint64_t   field268;
};
static_assert(offsetof(UnitReset_w386, model) == 0x1B8, "model");
static_assert(offsetof(UnitReset_w386, field268) == 0x268, "field268");

static void resetModelPart_w386(void* model) {
    using IsReadyFn = bool(__fastcall*)(void*);
    using ClearFn   = void(__fastcall*)(void*, uint32_t, uint32_t);
    using SetNameFn = void(__fastcall*)(void*, const char*);
    using SetVecFn  = void(__fastcall*)(void*, uint32_t, const float*);
    using FinFn     = void(__fastcall*)(void*);

    if (model && !reinterpret_cast<IsReadyFn>(&sub_141A574E0)(model)) {
        reinterpret_cast<ClearFn>(&sub_141A57E60)(model, 0, 0);
        reinterpret_cast<SetNameFn>(&sub_141A56430)(
            model, reinterpret_cast<const char*>(g_data_1426EAEB8));
        float z[4]{};
        reinterpret_cast<SetVecFn>(&sub_141A58070)(model, 0, z);
        reinterpret_cast<SetVecFn>(&sub_141A58080)(model, 0, z);
        reinterpret_cast<FinFn>(&sub_141A56540)(model);
        reinterpret_cast<FinFn>(&sub_141A56550)(model);
    }
}

// 0x14138E580 (468B) - Unit_ResetVisuals
void Unit_ResetVisuals_w386(UnitReset_w386* unit) {
    using GetModelFn  = void*(__fastcall*)(UnitReset_w386*);
    using VoidFn      = void(__fastcall*)(UnitReset_w386*);
    using BoolFn      = void(__fastcall*)(UnitReset_w386*, uint8_t);
    using GuidFn      = void(__fastcall*)(UnitReset_w386*, const uint64_t*);
    using IntFn       = void(__fastcall*)(UnitReset_w386*, uint32_t);
    using ModelFn     = void(__fastcall*)(void*);

    resetModelPart_w386(reinterpret_cast<GetModelFn>(&w98b_obj_model_141295540)(unit));
    resetModelPart_w386(reinterpret_cast<GetModelFn>(&sub_1413E94C0)(unit));

    reinterpret_cast<VoidFn>(&sub_1412943E0)(unit);
    reinterpret_cast<VoidFn>(&sub_1413E45D0)(unit);
    reinterpret_cast<BoolFn>(&w98b_disp_dead_141292f90)(unit, 1);

    uint64_t zero[2]{};
    reinterpret_cast<GuidFn>(&sub_1413E4820)(unit, zero);
    unit->field268 = 0;

    reinterpret_cast<VoidFn>(&sub_14129C680)(unit);
    reinterpret_cast<IntFn>(&sub_14129E3B0)(unit, 0);
    reinterpret_cast<VoidFn>(&sub_14129C860)(unit);
    reinterpret_cast<VoidFn>(unit->vtbl[0x48 / 8])(unit);
    reinterpret_cast<VoidFn>(&sub_1413F0E00)(unit);
    reinterpret_cast<IntFn>(&w98b_disp_name_14129d810)(unit, 0);
    reinterpret_cast<ModelFn>(&sub_14131C060)(unit->model);
    reinterpret_cast<VoidFn>(&sub_14129EF20)(unit);

    reinterpret_cast<BoolFn>(&sub_141294010)(unit, 3);
    reinterpret_cast<BoolFn>(&sub_141294010)(unit, 0);
    reinterpret_cast<BoolFn>(&sub_141294010)(unit, 1);
    reinterpret_cast<BoolFn>(&sub_141294010)(unit, 2);
    reinterpret_cast<BoolFn>(&sub_141294010)(unit, 4);
    reinterpret_cast<BoolFn>(&sub_141294010)(unit, 5);
    reinterpret_cast<BoolFn>(&sub_141294010)(unit, 6);
}

} // namespace wow
