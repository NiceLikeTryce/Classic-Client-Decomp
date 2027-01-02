#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1418B2530(void*, float); // 0x1418B2530
extern void sub_1418B28F0(void*, float, float); // 0x1418B28F0
extern uint64_t sub_142345900(float); // 0x142345900
}

namespace wow {

struct CooldownSweep_w323 {
    uint8_t  pad000[0x304];
    uint32_t duration;   // +0x304
    uint8_t  flags;      // +0x308
    uint8_t  pad309[0x0B];
    float    angleOff;   // +0x314
    uint8_t  pad318[0x08];
    void*    blingTex;   // +0x320
    void*    edgeTex;    // +0x328
    void*    swipeTex;   // +0x330
    uint8_t  pad338[0x28];
    float    radius;     // +0x360
    uint8_t  pad364[0xF8];
    float    uv[8];      // +0x45C
};
static_assert(offsetof(CooldownSweep_w323, duration) == 0x304, "duration");
static_assert(offsetof(CooldownSweep_w323, flags) == 0x308, "flags");
static_assert(offsetof(CooldownSweep_w323, radius) == 0x360, "radius");
static_assert(offsetof(CooldownSweep_w323, uv) == 0x45C, "uv");

struct SinCos_w323 {
    float s;
    float c;
};

// 0x1418B47F0 (525B) - Cooldown_UpdateSweep
void Cooldown_UpdateSweep_w323(CooldownSweep_w323* self, int32_t elapsedMs) {
    using UpdateFullFn = void(__fastcall*)(CooldownSweep_w323*, float);
    using UpdateBlingFn = void(__fastcall*)(CooldownSweep_w323*, float, float);
    using SinCosFn     = SinCos_w323(__fastcall*)(float);

    uint8_t f = self->flags;
    uint32_t dur = self->duration;
    if ((f & 1u) != 0) {
        if (dur != 0 && (f & 0x10u) != 0 && self->swipeTex) {
            reinterpret_cast<UpdateFullFn>(&sub_1418B2530)(self, static_cast<float>(elapsedMs));
        }
        return;
    }

    if (dur == 0) {
        return;
    }
    if ((f & 4u) != 0 && self->blingTex) {
        reinterpret_cast<UpdateBlingFn>(&sub_1418B28F0)(
            self, static_cast<float>(elapsedMs), static_cast<float>(dur));
    }
    if ((self->flags & 8u) == 0 || !self->edgeTex) {
        return;
    }

    float fDur = static_cast<float>(self->duration);
    float pct  = (fDur != 0.0f) ? (static_cast<float>(elapsedMs) / fDur) : 1.0f;
    float angle = pct * -6.28318548f - self->angleOff;
    SinCos_w323 sc = reinterpret_cast<SinCosFn>(&sub_142345900)(angle);

    float s  = sc.s * 0.5f;
    float ns = sc.s * -0.5f;
    float c  = sc.c * 0.5f;
    float r  = self->radius;

    float d1 = c - s;
    float d2 = c + s;
    float d3 = s - c;
    float d4 = c - ns;

    self->uv[0] = 0.5f - d1 * r;
    self->uv[1] = 0.5f - d2 * r;
    self->uv[2] = 0.5f + d4 * r;
    self->uv[3] = 0.5f + d3 * r;
    self->uv[4] = 0.5f - d2 * r;
    self->uv[5] = 0.5f + d1 * r;
    self->uv[6] = 0.5f + d1 * r;
    self->uv[7] = 0.5f + d2 * r;
}

} // namespace wow
