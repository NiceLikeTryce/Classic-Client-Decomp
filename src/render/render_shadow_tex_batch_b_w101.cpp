#include "wow/render.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct ShadowTexUploadDesc {
    std::int32_t pitch;
    std::uint32_t pad;
    std::uint32_t* pixels;
};

// 0x141ACABB0 (833B) - GxInitShadowTextures
std::uintptr_t GxInitShadowTextures() {
    auto create_tex = reinterpret_cast<void(__fastcall*)(
        std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t,
        std::int64_t, const char*, std::uintptr_t*)>(0x1403E6370ULL);
    auto upload_tex = reinterpret_cast<std::uintptr_t(__fastcall*)(
        std::uintptr_t, std::uintptr_t, const void*, std::uint8_t, std::uintptr_t, const ShadowTexUploadDesc*)>(0x1403E9F40ULL);

    std::uint8_t rect[16]{};
    std::memcpy(rect, reinterpret_cast<const void*>(0x142832070ULL), 16);

    auto* tex_add = reinterpret_cast<std::uintptr_t*>(0x143248A30ULL);
    auto* tex_mod = reinterpret_cast<std::uintptr_t*>(0x143248A38ULL);
    create_tex(0, 64, 8, 1, 2, 2, 532481, "ShadowAdd", tex_add);
    create_tex(0, 64, 8, 1, 2, 2, 532481, "ShadowMod", tex_mod);

    std::uint32_t pixels[512]{};
    std::memset(pixels, 0, sizeof(pixels));
    for (std::uint32_t y = 0; y < 8; ++y) {
        for (std::uint32_t x = 0; x < 64; ++x) {
            float t = static_cast<float>(x) * 0.19047621f;
            float alpha = 0.0f;
            if (t >= 2.0f) {
                if (t >= 10.0f) {
                    alpha = (12.0f - t) * 0.5f;
                    if (alpha <= 0.0f) {
                        alpha = 0.0f;
                    }
                } else {
                    alpha = 1.0f;
                }
            } else {
                alpha = t * 0.5f;
            }
            std::uint32_t a8 = static_cast<std::uint8_t>(static_cast<std::int32_t>(alpha * 255.0f));
            pixels[64 * y + x] = 0x00FFFFFFu | (a8 << 24);
        }
    }

    ShadowTexUploadDesc desc{256, 0, pixels};
    std::uintptr_t gx_dev = *reinterpret_cast<const std::uintptr_t*>(0x142CB30C8ULL);
    upload_tex(gx_dev, *tex_add, rect, 1, 0x14024D000ULL, &desc);

    std::memset(pixels, 0, sizeof(pixels));
    for (std::uint32_t y = 0; y < 8; ++y) {
        for (std::uint32_t x = 0; x < 64; ++x) {
            float t = static_cast<float>(x) * 0.19047621f;
            float alpha = 0.0f;
            if (t >= 2.0f) {
                if (t >= 10.0f) {
                    alpha = (12.0f - t) * 0.5f;
                    if (alpha <= 0.0f) {
                        alpha = 0.0f;
                    }
                } else {
                    alpha = 1.0f;
                }
            } else {
                alpha = t * 0.5f;
            }
            std::uint8_t inv = static_cast<std::uint8_t>(static_cast<std::int32_t>((1.0f - alpha) * 255.0f));
            std::uint8_t hi = (inv == 0xFFu) ? 0x00u : 0xFFu;
            pixels[64 * y + x] = static_cast<std::uint32_t>(inv) |
                                 (static_cast<std::uint32_t>(inv) << 8) |
                                 (static_cast<std::uint32_t>(inv) << 16) |
                                 (static_cast<std::uint32_t>(hi) << 24);
        }
    }

    return upload_tex(gx_dev, *tex_mod, rect, 1, 0x14024D000ULL, &desc);
}

}  // namespace wow
