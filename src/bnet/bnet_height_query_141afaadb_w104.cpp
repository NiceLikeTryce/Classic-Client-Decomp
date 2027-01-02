#include "wow/bnet.h"
#include <cstdint>

static inline void CheckCell(uint8_t* ctx, const uint8_t* flags, int32_t x, int32_t y) {
    int32_t w = *reinterpret_cast<const int32_t*>(ctx + 8);
    if ((flags[x + w * y] & 0xFu) == 0xFu) return;
    const float* htbl = *reinterpret_cast<const float* const*>(ctx + 40);
    uint32_t stride = *reinterpret_cast<const uint32_t*>(ctx);
    uint32_t i0 = static_cast<uint32_t>(x + y * static_cast<int32_t>(stride));
    uint32_t i1 = i0 + stride;
    float h00 = htbl[2 * i0 + 1];
    float h01 = htbl[2 * (i0 + 1) + 1];
    float h10 = htbl[2 * i1 + 1];
    float h11 = htbl[2 * (i1 + 1) + 1];
    float ha = (h01 - h00) * 0.5f + h00;
    float hb = (h11 - h10) * 0.5f + h10;
    float dx = (static_cast<float>(x) * 4.1666665f + 2.0833333f) - *reinterpret_cast<const float*>(ctx + 16);
    float dy = (static_cast<float>(y) * 4.1666665f + 2.0833333f) - *reinterpret_cast<const float*>(ctx + 20);
    float dz = ((hb - ha) * 0.5f + ha) - *reinterpret_cast<const float*>(ctx + 24);
    float d2 = dx * dx + dy * dy + dz * dz;
    if (d2 < *reinterpret_cast<const float*>(ctx + 68)) {
        *reinterpret_cast<float*>(ctx + 68) = d2;
        *reinterpret_cast<float*>(ctx + 56) = dx;
        *reinterpret_cast<float*>(ctx + 60) = dy;
        *reinterpret_cast<float*>(ctx + 64) = dz;
        ctx[72] = 1;
    }
}

// 0x141AFAADB (933B) - TerrainGrid_FindNearestCellRow
void TerrainGrid_FindNearestCellRow(uint8_t* ctx, int32_t xStart, int32_t xEnd, int32_t y) {
    const uint8_t* flags = *reinterpret_cast<const uint8_t* const*>(ctx + 32);
    for (int32_t x = xStart; x <= xEnd; ++x) {
        CheckCell(ctx, flags, x, y);
    }
}
