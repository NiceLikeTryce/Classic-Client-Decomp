// FMOD Studio DSP module implementation (real class layouts from include/wow/sound.h).
// Unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins from include/wow/stub.h.
// Compiler: MSVC 14.28 (/O2 /Oi /Gy /GS- /fp:precise /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"

extern "C" int fmod_sprintf(char* dst, const char* fmt, ...);
extern "C" float fmod_sinf(float x);
extern "C" void* g_fmod_memory_system;

namespace wow {

static __forceinline void fmod_format_float(char* str, f32 value) noexcept {
    fmod_sprintf(str, "%.02f", value);
}

static __forceinline void fmod_format_int(char* str, i32 value) noexcept {
    fmod_sprintf(str, "%d", value);
}

static __forceinline i32 fmod_init_default_params(FmodDspPluginBase* self) noexcept {
    i32 result = 0;
    for (i32 i = 0; i < self->num_params; ++i) {
        result = self->set_parameter_float(i, self->params[i].default_val);
        if (result != 0) {
            return result;
        }
    }
    return result;
}

i32 FmodDspSfxReverb::create() {
    WOW_STUB_RET("FmodDspSfxReverb::create", 0);
}

i32 FmodDspSfxReverb::release() {
    WOW_STUB_RET("FmodDspSfxReverb::release", 0);
}

i32 FmodDspSfxReverb::reset() {
    WOW_STUB_RET("FmodDspSfxReverb::reset", 0);
}

i32 FmodDspSfxReverb::read(f32*, f32*, u32, i32, i32*) {
    WOW_STUB_RET("FmodDspSfxReverb::read", 0);
}

i32 FmodDspSfxReverb::set_parameter_float(i32, f32) {
    WOW_STUB_RET("FmodDspSfxReverb::set_parameter_float", 0);
}

// Target: 0x141CBE1C0 (1,140B)
i32 FmodDspSfxReverb::get_parameter_float(i32 index, f32* value, char* value_str) {
    switch (index) {
    case 0:
        if (value) *value = decay_time_ms;
        if (value_str) fmod_format_float(value_str, decay_time_ms);
        break;
    case 1:
        if (value) *value = static_cast<f32>(core->dry_level_mb);
        if (value_str) fmod_format_int(value_str, core->dry_level_mb);
        break;
    case 2:
        if (value) *value = static_cast<f32>(core->room_mb);
        if (value_str) fmod_format_int(value_str, core->room_mb);
        break;
    case 3:
        if (value) *value = core->room_hf_ratio;
        if (value_str) fmod_format_float(value_str, core->room_hf_ratio);
        break;
    case 4:
        if (value) *value = core->decay_time_s;
        if (value_str) fmod_format_float(value_str, core->decay_time_s);
        break;
    case 5:
        if (value) *value = static_cast<f32>(core->decay_hf_limit);
        if (value_str) fmod_format_int(value_str, core->decay_hf_limit);
        break;
    case 6:
        if (value) *value = core->density_pct;
        if (value_str) fmod_format_float(value_str, core->density_pct);
        break;
    case 7:
        if (value) *value = static_cast<f32>(core->reflections_delay_ms);
        if (value_str) fmod_format_int(value_str, core->reflections_delay_ms);
        break;
    case 8:
        if (value) *value = core->diffusion_pct;
        if (value_str) fmod_format_float(value_str, core->diffusion_pct);
        break;
    case 9:
        if (value) *value = core->early_delay_ms;
        if (value_str) fmod_format_float(value_str, core->early_delay_ms);
        break;
    case 10:
        if (value) *value = core->late_delay_ms;
        if (value_str) fmod_format_float(value_str, core->late_delay_ms);
        break;
    case 11:
        if (value) *value = core->hf_reference_hz;
        if (value_str) fmod_format_float(value_str, core->hf_reference_hz);
        break;
    case 12:
        if (value) *value = static_cast<f32>(extra->low_shelf_enable);
        if (value_str) fmod_format_int(value_str, extra->low_shelf_enable);
        break;
    case 13:
        if (value) *value = extra->high_cut_hz;
        if (value_str) fmod_format_float(value_str, extra->high_cut_hz);
        break;
    case 14:
        if (value) *value = low_shelf_freq_hz;
        if (value_str) fmod_format_float(value_str, low_shelf_freq_hz);
        break;
    case 15:
        if (value) *value = low_shelf_gain_db;
        if (value_str) fmod_format_float(value_str, low_shelf_gain_db);
        break;
    case 16:
        if (value) *value = early_late_mix_pct;
        if (value_str) fmod_format_float(value_str, early_late_mix_pct);
        break;
    case 17:
        if (value) *value = wet_level_db;
        if (value_str) fmod_format_float(value_str, wet_level_db);
        break;
    case 18:
        if (value) *value = dry_level_db;
        if (value_str) fmod_format_float(value_str, dry_level_db);
        break;
    case 19:
        if (value) *value = hf_decay_ratio_pct;
        if (value_str) fmod_format_float(value_str, hf_decay_ratio_pct);
        break;
    case 20:
        if (value) *value = diffusion_control_pct;
        if (value_str) fmod_format_float(value_str, diffusion_control_pct);
        break;
    case 21:
        if (value) *value = density_control_pct;
        if (value_str) fmod_format_float(value_str, density_control_pct);
        break;
    default:
        return 0x25;
    }
    return 0;
}

i32 FmodDspWaveTable::create() {
    WOW_STUB_RET("FmodDspWaveTable::create", 0);
}

i32 FmodDspWaveTable::release() {
    WOW_STUB_RET("FmodDspWaveTable::release", 0);
}

i32 FmodDspDynamics::create() {
    WOW_STUB_RET("FmodDspDynamics::create", 0);
}

void FmodDspDynamics::update_stage_a() {
    WOW_STUB("FmodDspDynamics::update_stage_a");
}

void FmodDspDynamics::update_stage_b() {
    WOW_STUB("FmodDspDynamics::update_stage_b");
}

void FmodDspDynamics::update_stage_c() {
    WOW_STUB("FmodDspDynamics::update_stage_c");
}

void FmodDspDynamics::update_stage_d() {
    WOW_STUB("FmodDspDynamics::update_stage_d");
}

} // namespace wow

// Target: 0x141CBDD30 (1,156B) - FmodDspSfxReverb::get_parameter_float MI thunk (-0x38)
extern "C" wow::i32 sub_141CBDD30(wow::FmodDspIface* iface, wow::i32 index, wow::f32* value, char* value_str) {
    auto* self = static_cast<wow::FmodDspSfxReverb*>(iface);
    return self->get_parameter_float(index, value, value_str);
}

// Target: 0x141CBE1C0 (1,140B) - FmodDspSfxReverb::get_parameter_float
extern "C" wow::i32 sub_141CBE1C0(wow::FmodDspSfxReverb* self, wow::i32 index, wow::f32* value, char* value_str) {
    return self->get_parameter_float(index, value, value_str);
}

// Target: 0x141CC8DA0 (234B) - FmodDspWaveTable::create MI thunk (-0x38)
extern "C" wow::i32 sub_141CC8DA0(wow::FmodDspIface* iface) {
    auto* self = iface ? reinterpret_cast<wow::FmodDspWaveTable*>(reinterpret_cast<wow::u8*>(iface) - 0x38) : nullptr;
    g_fmod_memory_system = self->memory;
    for (wow::i32 i = 0; i < wow::FmodDspWaveTable::kTableSize; ++i) {
        self->sine_table[i] = fmod_sinf(static_cast<wow::f32>(i) * 0.0007669903939f);
    }
    self->mode = 4;
    self->phase = 0;
    self->gain = 1.0f;
    return wow::fmod_init_default_params(self);
}
