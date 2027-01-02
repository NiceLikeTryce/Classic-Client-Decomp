#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_14159A2E0(const float* rgb, float* hsv);
void sub_14159A130(const float* hsv, float* rgb);
void sub_141599FE0(uint32_t* outBgra, const float* rgb);
}

namespace {

struct BgraColor {
    uint8_t b;
    uint8_t g;
    uint8_t r;
    uint8_t a;
};

} // namespace

// 0x141a6f150 (483B) - ui_clamp_and_scale_color_pair
void ui_clamp_and_scale_color_pair(
    const BgraColor* srcColor,
    uint32_t* outBright,
    uint8_t minVal,
    uint32_t* outDark,
    uint8_t maxVal) {
    uint8_t peak = srcColor->r > srcColor->g ? srcColor->r : srcColor->g;
    if (srcColor->b > peak) {
        peak = srcColor->b;
    }
    if (peak < 1) {
        peak = 1;
    }

    const uint32_t packed = *reinterpret_cast<const uint32_t*>(srcColor);
    *outBright = packed;
    const float peakF = static_cast<float>(peak);

    if (peak < minVal) {
        constexpr float kInv255 = 0.003921569f;
        float rgb[3] = {
            static_cast<float>((packed >> 16) & 0xFFu) * kInv255,
            static_cast<float>((packed >> 8) & 0xFFu) * kInv255,
            static_cast<float>(packed & 0xFFu) * kInv255,
        };
        float hsv[3] = {};
        sub_14159A2E0(rgb, hsv);
        hsv[2] *= static_cast<float>(minVal) / peakF;
        sub_14159A130(hsv, rgb);
        uint32_t converted = 0;
        sub_141599FE0(&converted, rgb);
        *outBright = converted;
    }

    *outDark = packed;
    if (peak > maxVal) {
        const int32_t scale = static_cast<int32_t>((static_cast<float>(maxVal) * 255.0f) / peakF);
        const uint32_t r = (((packed >> 16) & 0xFFu) * static_cast<uint32_t>(scale) + 0xFFu) >> 8;
        const uint32_t g = (((packed >> 8) & 0xFFu) * static_cast<uint32_t>(scale) + 0xFFu) >> 8;
        const uint32_t b = ((packed & 0xFFu) * static_cast<uint32_t>(scale) + 0xFFu) >> 8;
        *outDark = (packed & 0xFF000000u) | (r << 16) | (g << 8) | b;
    }
}
