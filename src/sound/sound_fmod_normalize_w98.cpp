#include "wow/sound.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
static inline T& w98_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + static_cast<std::uintptr_t>(offset));
}
#endif

namespace {

static inline std::uint32_t w98_rol32_norm(std::uint32_t val, int shift) {
    return (val << shift) | (val >> (32 - shift));
}

}  // namespace

// 0x141CBC530 (1352B) [IDA 0x141CBB930]
std::int64_t FmodDspNormalizeRead(std::uintptr_t dsp, float* inbuf, float* outbuf,
                                  std::uint32_t length, std::int32_t channels) {
    if (!inbuf) return 0;

    const float decay = w98_at<float>(dsp, 480);
    const float attack_coeff = w98_at<float>(dsp, 488);
    const float release_coeff = w98_at<float>(dsp, 496);
    const float inv_thresh = 1.0f / w98_at<float>(dsp, 504);
    const float max_amp = w98_at<float>(dsp, 512);

    const std::uint16_t all_mask = static_cast<std::uint16_t>((1 << channels) - 1);
    const std::uint16_t spk_mask = w98_at<std::uint16_t>(dsp, 72);
    if ((all_mask & spk_mask) == 0) {
        std::memcpy(outbuf, inbuf, static_cast<std::size_t>(4 * channels) * length);
        return 0;
    }

    const bool full_mask = ((all_mask & spk_mask) == all_mask);
    float env = w98_at<float>(dsp, 516);
    float peak = w98_at<float>(dsp, 520);

    for (std::uint32_t f = 0; f < length; ++f) {
        const float* in_f = inbuf + static_cast<std::size_t>(f) * static_cast<std::size_t>(channels);
        float* out_f = outbuf + static_cast<std::size_t>(f) * static_cast<std::size_t>(channels);

        peak -= decay;
        float frame_peak = 0.0f;
        if (full_mask) {
            for (std::int32_t c = 0; c < channels; ++c) {
                float a = std::fabs(in_f[c]);
                if (a > peak) peak = a;
                frame_peak = std::fmaxf(peak, frame_peak);
            }
        } else {
            std::uint32_t bit = 1;
            for (std::int32_t c = 0; c < channels; ++c) {
                if ((spk_mask & static_cast<std::uint16_t>(bit)) != 0) {
                    float a = std::fabs(in_f[c]);
                    if (a > peak) peak = a;
                    frame_peak = std::fmaxf(peak, frame_peak);
                }
                bit = w98_rol32_norm(bit, 1);
            }
        }

        float norm_lvl = frame_peak * inv_thresh;
        float coeff = (norm_lvl <= 1.0f) ? release_coeff : attack_coeff;
        env = (env - norm_lvl) * coeff + norm_lvl;
        float gain = (env > 1.0f) ? (max_amp / env) : max_amp;

        if (full_mask) {
            for (std::int32_t c = 0; c < channels; ++c) {
                out_f[c] = in_f[c] * gain;
            }
        } else {
            std::uint32_t bit = 1;
            for (std::int32_t c = 0; c < channels; ++c) {
                out_f[c] = ((spk_mask & static_cast<std::uint16_t>(bit)) != 0) ? (in_f[c] * gain) : in_f[c];
                bit = w98_rol32_norm(bit, 1);
            }
        }
    }

    w98_at<float>(dsp, 516) = env;
    w98_at<float>(dsp, 520) = peak;
    return 0;
}
