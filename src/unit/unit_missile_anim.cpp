#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_141393830(void*, int, uint32_t, int, uint32_t, float, uint32_t, int, uint8_t, uint16_t, uint32_t); // 0x141393830
extern bool sub_141A57340(void*, uint32_t); // 0x141A57340
extern void sub_141A58040(void*, int); // 0x141A58040
extern void sub_141A58070(void*, void*, void*); // 0x141A58070
extern uint8_t g_data_141380B30[]; // 0x141380B30
}

namespace wow {

struct MissileSub_w333 {
    uint8_t pad00[0x18];
    void*   model; // +0x18
};

struct MissileObj_w333 {
    uint8_t         pad000[0x40];
    MissileSub_w333* sub40;   // +0x40
    uint8_t         pad048[0x9C];
    uint32_t        flagsE4;  // +0xE4
    uint8_t         pad0E8[0x10];
    uint32_t        stateF8;  // +0xF8
    uint8_t         pad0FC[0x98];
    uint32_t        time194;  // +0x194
};
static_assert(offsetof(MissileObj_w333, flagsE4) == 0xE4, "flagsE4");
static_assert(offsetof(MissileObj_w333, stateF8) == 0xF8, "stateF8");
static_assert(offsetof(MissileObj_w333, time194) == 0x194, "time194");

// 0x141380CE0 (244B) - Missile_StartLaunchAnim
void Missile_StartLaunchAnim_w333(MissileObj_w333* self) {
    using HasAnimFn   = bool(__fastcall*)(void*, uint32_t);
    using GetTimeFn   = uint32_t(__fastcall*)();
    using StopAnimFn  = void(__fastcall*)(void*, int);
    using SetCbFn     = void(__fastcall*)(void*, void*, void*);
    using PlayAnimFn  = void(__fastcall*)(MissileSub_w333*, int, uint32_t, int, uint32_t, float, uint32_t, int, uint8_t, uint16_t, uint32_t);

    if (!self->sub40 || self->stateF8 != 0) {
        return;
    }
    if (!reinterpret_cast<HasAnimFn>(&sub_141A57340)(self->sub40->model, 0xBFu)) {
        return;
    }

    self->time194 = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
    reinterpret_cast<StopAnimFn>(&sub_141A58040)(self->sub40->model, 0);

    uint64_t zeroCb[2]{ 0, 0 };
    reinterpret_cast<SetCbFn>(&sub_141A58070)(self->sub40->model, nullptr, zeroCb);

    reinterpret_cast<PlayAnimFn>(&sub_141393830)(
        self->sub40, -1, 0xBFu, -1, 0, 1.0f, 1, 0, 0, 0, 0);

    self->flagsE4 |= 0x10u;
    uint64_t cb[2]{ reinterpret_cast<uint64_t>(self), 0 };
    reinterpret_cast<SetCbFn>(&sub_141A58070)(
        self->sub40->model, reinterpret_cast<void*>(g_data_141380B30), cb);
}

} // namespace wow
