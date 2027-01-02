#include "wow/unit.h"
#include <cstdint>
#include <cstddef>
#include <cmath>

extern "C" {
extern uint32_t sub_141352940(const uint8_t*); // 0x141352940
extern uint32_t sub_141352EA0(const uint8_t*); // 0x141352EA0
}

namespace wow {

struct TimeLerp_w413 {
    uint8_t   pad00[0x60];
    uint8_t** list60;
    uint64_t  count68;
    uint8_t   pad70[0x10];
    uint8_t** list80;
    uint64_t  count88;
    uint8_t   pad90[0x10];
    int32_t   startT;
    float     phaseA4;
    int32_t   endT;
    uint32_t  modeAC;
    uint32_t  valsB0[4];
};
static_assert(offsetof(TimeLerp_w413, list60) == 0x60, "list60");
static_assert(offsetof(TimeLerp_w413, list80) == 0x80, "list80");
static_assert(offsetof(TimeLerp_w413, startT) == 0xA0, "startT");
static_assert(offsetof(TimeLerp_w413, endT) == 0xA8, "endT");
static_assert(offsetof(TimeLerp_w413, modeAC) == 0xAC, "modeAC");
static_assert(offsetof(TimeLerp_w413, valsB0) == 0xB0, "valsB0");

// 0x14135B070 (446B) - Unit_EvalTimeLerp
uint32_t Unit_EvalTimeLerp_w413(TimeLerp_w413* self, uint32_t slot, uint32_t t) {
    using ReadU32Fn = uint32_t(__fastcall*)(const uint8_t*);

    uint32_t period = 0;
    if (self->count68 != 0) {
        period = reinterpret_cast<ReadU32Fn>(&sub_141352EA0)(self->list60[self->count68 - 1] + 0x0C);
    } else if (self->count88 != 0) {
        period = reinterpret_cast<ReadU32Fn>(&sub_141352940)(self->list80[self->count88 - 1] + 0x10);
    } else {
        return t;
    }

    if (self->modeAC == 0) {
        return t;
    }
    int32_t dt = static_cast<int32_t>(t) - self->startT;
    if (dt < 0) {
        uint32_t idx = (slot == 0x18) ? (self->modeAC - 1) : (slot - 0x19);
        return (idx == 0) ? 0 : self->valsB0[idx - 1];
    }

    uint32_t targetVal = (slot == 0x18) ? 0 : self->valsB0[slot - 0x19];
    if (static_cast<int32_t>(t) >= self->endT) {
        return targetVal;
    }

    float targetNorm = static_cast<float>(targetVal) / static_cast<float>(period);
    float frac = static_cast<float>(dt) / static_cast<float>(self->endT - self->startT);
    float phase = self->phaseA4;
    float outNorm = 0.0f;
    if (phase < 0.0f) {
        float absP = fabsf(phase);
        float diff = absP - targetNorm;
        if (diff < 0.0f) {
            diff += 1.0f;
        }
        outNorm = absP - diff * frac;
        if (outNorm < 0.0f) {
            outNorm += 1.0f;
        }
    } else {
        float diff = (slot == 0x18) ? (1.0f - phase) : (targetNorm - phase);
        if (diff < 0.0f) {
            diff += 1.0f;
        }
        outNorm = phase + diff * frac;
        if (outNorm > 1.0f) {
            outNorm -= 1.0f;
        }
    }
    uint32_t scaled = static_cast<uint32_t>(outNorm * static_cast<float>(period));
    return scaled % period;
}

} // namespace wow
