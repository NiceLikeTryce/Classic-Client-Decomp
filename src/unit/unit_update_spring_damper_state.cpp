// 0x1412a1020 (357B) - unit_update_spring_damper_state  [real=0x1412a1020]
#include "wow/unit.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
struct FrameTimeSource {
    uint8_t head[0x488];
    float deltaSec;
};

extern FrameTimeSource* g_frameTimeSource;

void sub_1415972C0(float* currentVal, const float* targetVal, float speed, float dt, float damping);
}

namespace {

struct TargetValueVtbl {
    uint8_t head[0x58];
    float (*getTargetValue)(void* target);
};

struct TargetValueSource {
    TargetValueVtbl* vtbl;
};

struct SpringDamperVtbl {
    uint8_t head[0x60];
    void (*onChanged)(void* self, uint8_t snapped);
};

struct SpringDamperObject {
    SpringDamperVtbl* vtbl;
    uint8_t head[0x28];
    TargetValueSource* targetSource;
    uint8_t mid[0x1c];
    float secondaryTarget;
    float secondaryCurrent;
    uint32_t secondaryVelocity;
    float primaryCurrent;
    uint32_t primaryVelocity;
    float primarySpeed;
};

static_assert(offsetof(FrameTimeSource, deltaSec) == 0x488, "deltaSec offset");
static_assert(offsetof(SpringDamperObject, targetSource) == 0x30, "targetSource offset");
static_assert(offsetof(SpringDamperObject, secondaryTarget) == 0x54, "secondaryTarget offset");
static_assert(offsetof(SpringDamperObject, secondaryCurrent) == 0x58, "secondaryCurrent offset");
static_assert(offsetof(SpringDamperObject, primaryCurrent) == 0x60, "primaryCurrent offset");
static_assert(offsetof(SpringDamperObject, primarySpeed) == 0x68, "primarySpeed offset");

} // namespace

void unit_update_spring_damper_state(void* selfPtr) {
    auto* self = static_cast<SpringDamperObject*>(selfPtr);
    const float dt = g_frameTimeSource->deltaSec;
    const float target = self->targetSource->vtbl->getTargetValue(self->targetSource);
    const float kEps = 2.38418579e-7f;
    const float kSnapEps = 0.001f;

    bool changed = false;
    bool snapped = false;

    if (std::fabs(self->primaryCurrent - target) >= kEps) {
        changed = true;
        sub_1415972C0(&self->primaryCurrent, &target, self->primarySpeed, dt, 0.0f);
        if (std::fabs(self->primaryCurrent - target) < kSnapEps) {
            self->primaryCurrent = target;
            snapped = true;
            self->primaryVelocity = 0;
        }
    }

    if (std::fabs(self->secondaryCurrent - self->secondaryTarget) >= kEps) {
        sub_1415972C0(&self->secondaryCurrent, &self->secondaryTarget, 20.0f, dt, 0.0f);
        if (std::fabs(self->secondaryCurrent - self->secondaryTarget) < kSnapEps) {
            self->secondaryCurrent = self->secondaryTarget;
            snapped = true;
            self->secondaryVelocity = 0;
        }
    } else {
        self->secondaryVelocity = 0;
    }

    if (changed) {
        self->vtbl->onChanged(self, snapped ? 1 : 0);
    }
}
