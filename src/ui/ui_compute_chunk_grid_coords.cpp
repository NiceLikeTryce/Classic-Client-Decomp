#include "wow/ui.h"

#include <cstdint>

// 0x141B15A70 (440B) - ui_compute_chunk_grid_coords_141B15A70

namespace {

constexpr float kMapOrigin = 17066.666f;
constexpr float kChunkSize = 33.333332f;

}  // namespace

void ui_compute_chunk_grid_coords_141B15A70(const int32_t* tileXY, float* outY, float* outX) {
    float ty0 = static_cast<float>(tileXY[1]) * kChunkSize;
    float ty1 = static_cast<float>(tileXY[1] + 1) * kChunkSize;
    float tx0 = static_cast<float>(tileXY[0]) * kChunkSize;
    float tx1 = static_cast<float>(tileXY[0] + 1) * kChunkSize;

    outY[0] = kMapOrigin - ty0;
    outX[0] = kMapOrigin - tx0;
    for (int i = 1; i <= 7; ++i) {
        float offset = static_cast<float>(i) * (kChunkSize / 8.0f);
        outY[i] = (kMapOrigin - offset) - ty0;
        outX[i] = (kMapOrigin - offset) - tx0;
    }
    outY[8] = kMapOrigin - ty1;
    outX[8] = kMapOrigin - tx1;
}
