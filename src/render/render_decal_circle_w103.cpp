#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstdlib>

namespace wow {

namespace {

struct DecalBrush {
    uint8_t pad0[16];
    uint32_t color;
    int32_t x;
    int32_t y;
    int32_t radius;
};

struct DecalTarget {
    uint8_t pad0[8];
    uint32_t* pixels;
    int16_t* offsets;
    int32_t width;
    int32_t pad1;
    int32_t height;
};

} // namespace

// 0x1424A4080 (1795B) - RenderDecalBlendCircle
uint64_t __fastcall RenderDecalBlendCircle(const DecalBrush* brush, DecalTarget* target) {
    int32_t bx = brush->x;
    int32_t by = brush->y;
    int32_t w = target->width;
    int32_t r2 = brush->radius * brush->radius;

    int32_t yStart = -(by < 0 ? by : 0);
    int32_t xStart = -(bx < 0 ? bx : 0);
    int32_t yEnd = target->height - (by > 0 ? by : 0);
    int32_t xEnd = w - (bx > 0 ? bx : 0);

    uint8_t* dst = reinterpret_cast<uint8_t*>(target->pixels + (bx + xStart + static_cast<int64_t>(w) * (by + yStart)));
    const int16_t* off = target->offsets + 2 * (xStart + static_cast<int64_t>(yStart) * w);
    int32_t rowSkip = std::abs(bx);

    for (int32_t y = yStart; y < yEnd; ++y) {
        for (int32_t x = xStart; x < xEnd; ++x) {
            if (off[0] > 0 || off[1] > 0) {
                int32_t d2 = off[0] * off[0] + off[1] * off[1];
                if (d2 <= r2) {
                    uint32_t c = brush->color;
                    uint8_t sa = static_cast<uint8_t>(static_cast<float>(c >> 24) * (1.0f - (std::sqrt(static_cast<float>(d2)) / static_cast<float>(brush->radius))));
                    uint32_t sumA = static_cast<uint32_t>(dst[3]) + sa;
                    float a = static_cast<float>(sa) / 255.0f;
                    float invA = 1.0f - a;
                    dst[3] = (sumA <= 0xFFu) ? static_cast<uint8_t>(sumA) : 0xFFu;
                    dst[2] = static_cast<uint8_t>(static_cast<float>((c >> 16) & 0xFFu) * a + static_cast<float>(dst[2]) * invA);
                    dst[1] = static_cast<uint8_t>(static_cast<float>((c >> 8) & 0xFFu) * a + static_cast<float>(dst[1]) * invA);
                    dst[0] = static_cast<uint8_t>(static_cast<float>(c & 0xFFu) * a + static_cast<float>(dst[0]) * invA);
                }
            } else {
                const uint8_t* col = reinterpret_cast<const uint8_t*>(&brush->color);
                uint32_t sumA = static_cast<uint32_t>(col[3]) + dst[3];
                dst[3] = (sumA <= 0xFFu) ? static_cast<uint8_t>(sumA) : 0xFFu;
                float a = static_cast<float>(col[3]) / 255.0f;
                float invA = 1.0f - a;
                dst[2] = static_cast<uint8_t>(static_cast<float>(col[2]) * a + static_cast<float>(dst[2]) * invA);
                dst[1] = static_cast<uint8_t>(static_cast<float>(col[1]) * a + static_cast<float>(dst[1]) * invA);
                dst[0] = static_cast<uint8_t>(static_cast<float>(col[0]) * a + static_cast<float>(dst[0]) * invA);
            }
            off += 2;
            dst += 4;
        }
        off += 2 * rowSkip;
        dst += 4 * rowSkip;
    }
    return static_cast<uint64_t>(rowSkip);
}

} // namespace wow
