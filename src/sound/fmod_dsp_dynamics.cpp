// FMOD Studio Dynamics DSP module implementation (real class layout from include/wow/sound.h).
// Unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins from include/wow/stub.h.
// Compiler: MSVC 14.28 (/Iinclude /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"
#include <cmath>

namespace wow {

i32 FmodDspDynamics::create() {
    WOW_STUB_RET("FmodDspDynamics::create", 0);
}

void FmodDspDynamics::update_stage_a() {
    WOW_STUB("FmodDspDynamics::update_stage_a");
}

void FmodDspDynamics::update_stage_b() {
    WOW_STUB("FmodDspDynamics::update_stage_b");
}

// Target: 0x141CCD450 (716B)
void FmodDspDynamics::update_stage_c() {
    f32 norm_a[16];
    f32 norm_b[16];
    for (i32 i = 0; i < block_size; ++i) {
        norm_a[i] = static_cast<f32>(delay_a[i]) * inv_period;
        norm_b[i] = static_cast<f32>(delay_b[i]) * inv_period;
    }
    f32 period = static_cast<f32>(sample_rate) / param0_active;
    period_samples = period;
    inv_period = 1.0f / period;
    period_int = static_cast<i32>(floor(static_cast<double>(period)));
    period_frac = period - static_cast<f32>(floorf(period));
    phase_accum = 0;
    f32 fade_a = (range_high_a - range_low_a) * period_samples * window_scale;
    f32 fade_b = (range_high_b - range_low_b) * period_samples * window_scale;
    fade_len_b = fade_b;
    fade_len_a = fade_a;
    if (fade_a <= 0.0f) {
        fade_len_a = 0.0f;
        fade_step_a = 0.0f;
    } else {
        fade_step_a = param1_active / fade_a;
    }
    if (fade_b <= 0.0f) {
        fade_len_b = 0.0f;
        fade_step_b = 0.0f;
    } else {
        fade_step_b = param1_active / fade_b;
    }
    sample_low_a = static_cast<i32>(range_low_a * period_samples);
    sample_high_a = static_cast<i32>(range_high_a * period_samples);
    sample_low_b = static_cast<i32>(range_low_b * period_samples);
    sample_high_b = static_cast<i32>(range_high_b * period_samples);
    for (i32 i = 0; i < block_size; ++i) {
        i32 a = static_cast<i32>(norm_a[i] * period_samples);
        delay_a[i] = a;
        if (static_cast<f32>(a) >= period_samples) {
            delay_a[i] = 0;
        }
        i32 b = static_cast<i32>(norm_b[i] * period_samples);
        delay_b[i] = b;
        if (b >= period_int) {
            delay_b[i] = 0;
        }
    }
}

void FmodDspDynamics::update_stage_d() {
    WOW_STUB("FmodDspDynamics::update_stage_d");
}

// Target: 0x141CCD720 (155B)
void FmodDspDynamics::recalc_ranges() {
    f32 p3 = (param3_active + 1.0f) * 0.5f;
    f32 a = (1.0f - param4_active) * p3;
    f32 b = (1.0f - p3) * param4_active;
    f32 sum = b + p3;
    f32 scale = 1.0f - param5_active;
    f32 d1 = p3 - a;
    f32 d2 = 1.0f - sum;
    f32 m1 = (d1 < a ? d1 : a) * scale;
    f32 m2 = (d2 < b ? d2 : b) * scale;
    range_low_a = a - m1;
    range_high_a = a + m1;
    range_low_b = sum - m2;
    range_high_b = sum + m2;
}

} // namespace wow

extern "C" void sub_141CCD450(wow::FmodDspDynamics* self) {
    self->update_stage_c();
}

extern "C" void sub_141CCD720(wow::FmodDspDynamics* self) {
    self->recalc_ranges();
}
