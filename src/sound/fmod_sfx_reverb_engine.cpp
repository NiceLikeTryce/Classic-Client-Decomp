#include "wow/sound.h"
#include "wow/stub.h"

#include <cmath>
#include <cstring>

namespace wow {

struct FmodAllocHolder {
    u8 pad0[8];
    void* allocator;
};

extern FmodAllocHolder* g_fmod_alloc_holder;
extern const char g_fmod_reverb_file[];
extern "C" void* fmod_mem_alloc(void* allocator, i32 size, const char* file, i32 line, i32 align) noexcept;
extern "C" void fmod_mem_free(void* allocator, void* ptr, const char* file, i32 line) noexcept;

i32 FmodSfxReverbEngine::process(const f32* in_buf, f32* out_buf, u32 length, i32 channels) noexcept {
    (void)in_buf;
    (void)out_buf;
    (void)length;
    (void)channels;
    WOW_STUB_RET("FmodSfxReverbEngine::process", 0);
}

// 0x141D34B60 (261B)
i32 FmodSfxReverbEngine::alloc_allpass_bufs(void* memory, const f32* delay_ms, f32 sample_rate) noexcept {
    (void)memory;
    free_allpass_bufs();
    for (i32 i = 0; i < 2; ++i) {
        i32 min_samples = static_cast<i32>(sample_rate * delay_ms[i]) + 1;
        f32 l = std::log(static_cast<f32>(min_samples)) * -1.44269504f;
        i32 pow2_size = 1 << (1 - static_cast<i32>(l));
        void* alloc = g_fmod_alloc_holder->allocator;
        f32* buf = static_cast<f32*>(fmod_mem_alloc(alloc, pow2_size * 4, g_fmod_reverb_file, 0xBF, 0));
        ap_bufs[i] = buf;
        if (!buf) {
            return 0x1194;
        }
        ap_len[i] = pow2_size;
        ap_mask[i] = pow2_size - 1;
        ap_pos[i] = 0;
    }
    return 0;
}

// 0x141D34C70 (204B)
i32 FmodSfxReverbEngine::alloc_late_buf(f32 max_delay_ms, f32 sample_rate) noexcept {
    i32 min_samples = static_cast<i32>(max_delay_ms * sample_rate) + 1;
    f32 l = std::log(static_cast<f32>(min_samples)) * -1.44269504f;
    i32 pow2_size = 1 << (1 - static_cast<i32>(l));
    if (late_buf) {
        fmod_mem_free(g_fmod_alloc_holder->allocator, late_buf, g_fmod_reverb_file, 0x105);
    }
    late_buf = nullptr;
    void* alloc = g_fmod_alloc_holder->allocator;
    late_buf = static_cast<f32*>(fmod_mem_alloc(alloc, pow2_size * 4, g_fmod_reverb_file, 0xD6, 0));
    if (!late_buf) {
        return 0x1196;
    }
    late_len = pow2_size;
    late_mask = pow2_size - 1;
    return 0;
}

// 0x141D34D40 (222B)
i32 FmodSfxReverbEngine::alloc_early_buf(const FmodEarlyParams* params, f32 sample_rate) noexcept {
    i32 min_samples = static_cast<i32>((params->max_delay_ms + 0.02f - params->min_delay_ms) * sample_rate) + 1;
    f32 l = std::log(static_cast<f32>(min_samples)) * -1.44269504f;
    i32 pow2_size = 1 << (1 - static_cast<i32>(l));
    if (early_buf) {
        fmod_mem_free(g_fmod_alloc_holder->allocator, early_buf, g_fmod_reverb_file, 0x10F);
    }
    early_buf = nullptr;
    void* alloc = g_fmod_alloc_holder->allocator;
    early_buf = static_cast<f32*>(fmod_mem_alloc(alloc, pow2_size * 4, g_fmod_reverb_file, 0xA7, 0));
    if (!early_buf) {
        return 0x1195;
    }
    early_len = pow2_size;
    early_mask = pow2_size - 1;
    return 0;
}

// 0x141D34E20 (261B)
i32 FmodSfxReverbEngine::alloc_delay_lines(void* memory, const f32* delay_ms, f32 sample_rate) noexcept {
    (void)memory;
    free_delay_lines();
    for (i32 i = 0; i < 8; ++i) {
        i32 min_samples = static_cast<i32>(sample_rate * delay_ms[i]) + 1;
        f32 l = std::log(static_cast<f32>(min_samples)) * -1.44269504f;
        i32 pow2_size = 1 << (1 - static_cast<i32>(l));
        void* alloc = g_fmod_alloc_holder->allocator;
        f32* buf = static_cast<f32*>(fmod_mem_alloc(alloc, pow2_size * 4, g_fmod_reverb_file, 0x8C, 0));
        delay_bufs[i] = buf;
        if (!buf) {
            return 0x1197;
        }
        delay_len[i] = pow2_size;
        delay_mask[i] = pow2_size - 1;
        delay_pos[i] = 0;
    }
    return 0;
}

// 0x141D34F30 (3,221B)
void FmodSfxReverbEngine::downmix_to_mono(u32 length, i32 in_channels, const f32* in_buf, f32 gain) noexcept {
    (void)gain;
    if (in_channels == 1) {
        std::memcpy(input_buf, in_buf, static_cast<u64>(length) * sizeof(f32));
        return;
    }
    if (in_channels == 6) {
        f32* out = input_buf;
        u32 blocks = length >> 2;
        for (u32 i = 0; i < blocks; ++i) {
            out[0] = in_buf[0] + in_buf[1] + in_buf[2] + in_buf[3] + in_buf[4] + in_buf[5];
            out[1] = in_buf[6] + in_buf[7] + in_buf[8] + in_buf[9] + in_buf[10] + in_buf[11];
            out[2] = in_buf[12] + in_buf[13] + in_buf[14] + in_buf[15] + in_buf[16] + in_buf[17];
            out[3] = in_buf[18] + in_buf[19] + in_buf[20] + in_buf[21] + in_buf[22] + in_buf[23];
            in_buf += 24;
            out += 4;
        }
        return;
    }
    if (in_channels == 8) {
        f32* out = input_buf;
        u32 blocks = length >> 2;
        for (u32 i = 0; i < blocks; ++i) {
            out[0] = in_buf[0] + in_buf[1] + in_buf[2] + in_buf[3] + in_buf[4] + in_buf[5] + in_buf[6] + in_buf[7];
            out[1] = in_buf[8] + in_buf[9] + in_buf[10] + in_buf[11] + in_buf[12] + in_buf[13] + in_buf[14] + in_buf[15];
            out[2] = in_buf[16] + in_buf[17] + in_buf[18] + in_buf[19] + in_buf[20] + in_buf[21] + in_buf[22] + in_buf[23];
            out[3] = in_buf[24] + in_buf[25] + in_buf[26] + in_buf[27] + in_buf[28] + in_buf[29] + in_buf[30] + in_buf[31];
            in_buf += 32;
            out += 4;
        }
        return;
    }
    for (u32 i = 0; i < length; ++i) {
        input_buf[i] = 0.0f;
        for (i32 ch = 0; ch < in_channels; ++ch) {
            input_buf[i] += in_buf[i * static_cast<u32>(in_channels) + static_cast<u32>(ch)];
        }
    }
}

// 0x141D35C10 (55B)
void FmodSfxReverbEngine::clear_input_buf() noexcept {
    if (input_buf) {
        for (i32 i = 0; i < input_len; ++i) {
            input_buf[i] = 0.0f;
        }
    }
}

// 0x141D35C50 (709B)
void FmodSfxReverbEngine::clear_buffers() noexcept {
    if (delay_bufs) {
        for (i32 ch = 0; ch < 8; ++ch) {
            if (delay_bufs[ch]) {
                for (i32 i = 0; i < delay_len[ch]; ++i) {
                    delay_bufs[ch][i] = 0.0f;
                }
            }
        }
    }
    for (i32 i = 0; i < early_len; ++i) {
        early_buf[i] = 0.0f;
    }
    for (i32 i = 0; i < late_len; ++i) {
        late_buf[i] = 0.0f;
    }
    for (i32 i = 0; i < ap_len[0]; ++i) {
        ap_bufs[0][i] = 0.0f;
    }
    for (i32 i = 0; i < ap_len[1]; ++i) {
        ap_bufs[1][i] = 0.0f;
    }
    std::memset(filter_state_a, 0, 8 * sizeof(f32));
    std::memset(filter_state_b, 0, 24 * sizeof(f32));
    state_a[0] = 0;
    state_a[1] = 0;
    state_b[0] = 0;
    state_b[1] = 0;
}

// 0x141D37460 (76B)
void FmodSfxReverbEngine::set_allpass_delays(f32 sample_rate) noexcept {
    ap_delay_ms[0] = 0.0059f;
    ap_delay_ms[1] = 0.0077f;
    for (i32 i = 0; i < 2; ++i) {
        ap_delay_samples[i] = static_cast<i32>(sample_rate * ap_delay_ms[i]);
        ap_read[i] = ap_delay_samples[i] - 1;
    }
}

// 0x141D374B0 (253B)
void FmodSfxReverbEngine::set_late_delays(f32 base_ms, f32 ratio, f32 sample_rate) noexcept {
    f32 d = base_ms;
    for (i32 i = 0; i < 7; ++i) {
        late_tap_ms[i] = d;
        i32 samples = static_cast<i32>(d * sample_rate);
        late_tap_samples[i] = samples;
        late_tap_read[i] = samples - 1;
        d *= ratio;
    }
}

// 0x141D375B0 (806B)
void FmodSfxReverbEngine::set_fdn_delays(
    f32 base_ms, f32 ratio, f32 mod_base_ms, f32 mod_ratio, f32 sample_rate) noexcept {
    f32 d = base_ms;
    f32 m = mod_base_ms * sample_rate;
    for (i32 i = 0; i < 8; ++i) {
        fdn_delay_ms[i] = d;
        i32 ds = static_cast<i32>(d * sample_rate + 0.5f);
        d *= ratio;
        fdn_delay_samples[i] = ds;
        fdn_read_pos[i] = (ds - 1 + delay_pos[i]) & delay_mask[i];
        i32 ms = static_cast<i32>(m + 0.5f);
        m *= mod_ratio;
        fdn_mod_samples[i] = ms;
        fdn_mod_read_pos[i] = (ms + delay_pos[i] - 1) & delay_mask[i];
    }
}

// 0x141D378E0 (266B)
void FmodSfxReverbEngine::set_early_delays(f32 min_delay, f32 step, f32 ratio, f32 sample_rate) noexcept {
    (void)min_delay;
    (void)step;
    (void)ratio;
    (void)sample_rate;
    WOW_STUB("FmodSfxReverbEngine::set_early_delays");
}

} // namespace wow
