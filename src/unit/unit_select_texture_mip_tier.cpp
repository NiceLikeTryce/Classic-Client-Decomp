#include "wow/unit.h"

#include <cstdint>

extern "C" {
float g_tex_mip_scale_14316B490;         // 0x14316B490
std::uint16_t g_tex_max_h_14316B494;     // 0x14316B494
std::uint16_t g_tex_max_w_14316B496;     // 0x14316B496
}

// 0x1414EBEE0 (606B) - unit_select_texture_mip_tier
extern "C" std::uint32_t unit_select_texture_mip_tier_1414EBEE0(
    const std::uint8_t* desc,
    std::uint16_t width,
    std::uint16_t height) {
    const std::uint8_t fmt = desc[0];
    std::uint32_t block_mul = 1U;
    if (fmt >= 7U && fmt <= 11U) {
        block_mul = 4U;
    }

    static const std::uint32_t kFormatBytes[33] = {
        0, 4, 4, 2, 2, 2, 2, 2, 4, 4, 2, 4, 1, 2, 4, 4,
        2, 2, 4, 8, 4, 4, 4, 16, 4, 2, 4, 4, 8, 4, 4, 4, 1
    };
    static const std::uint32_t kTierCaps[7] = { 4, 4, 8, 8, 16, 16, 16 };

    const std::uint32_t bpp = block_mul * kFormatBytes[fmt];
    std::uint32_t tier = 0;
    while (tier < 6U && bpp > kTierCaps[tier]) {
        tier += 2U;
    }
    if (tier >= 6U) {
        return 6U;
    }

    const float scale = g_tex_mip_scale_14316B490;
    std::uint16_t lim_w = 0;
    std::uint16_t lim_h = 0;
    if ((tier & 1U) != 0 && scale <= 1.0f) {
        lim_w = g_tex_max_w_14316B496;
        lim_h = g_tex_max_h_14316B494;
    } else {
        lim_w = static_cast<std::uint16_t>(static_cast<float>(g_tex_max_w_14316B496) * scale);
        lim_h = static_cast<std::uint16_t>(static_cast<float>(g_tex_max_h_14316B494) * scale);
    }

    if (width <= lim_w && height <= lim_h) {
        const std::uint32_t prev = tier - 1U;
        if ((prev & 1U) != 0 && scale > 1.0f) {
            const std::uint16_t prev_w = static_cast<std::uint16_t>(static_cast<float>(g_tex_max_w_14316B496) * scale);
            const std::uint16_t prev_h = static_cast<std::uint16_t>(static_cast<float>(g_tex_max_h_14316B494) * scale);
            if (width > prev_w && height > prev_h) {
                return tier;
            }
        }
        if (*reinterpret_cast<const std::uint32_t*>(desc + 4) == 0) {
            return tier + 1U;
        }
    }
    return tier;
}
