#pragma once

#include <cstdint>

namespace wow {

struct Dxt1RgbaTexel {
    uint8_t r;
    uint8_t g;
    uint8_t b;
    uint8_t a;
};
static_assert(sizeof(Dxt1RgbaTexel) == 4, "Dxt1RgbaTexel size mismatch");

struct Dxt1ColorBlock4x4 {
    Dxt1RgbaTexel texels[16];
};
static_assert(sizeof(Dxt1ColorBlock4x4) == 64, "Dxt1ColorBlock4x4 size mismatch");

uint16_t* Dxt1CompressColorEndpoints(
    const Dxt1ColorBlock4x4* block,
    uint16_t* outColorMax,
    uint16_t* outColorMin);

} // namespace wow
