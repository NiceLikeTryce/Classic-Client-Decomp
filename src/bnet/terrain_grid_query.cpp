// Real 1-to-1 C++ rebuild of 0x141AFAADB (933B, bnet):
// Heightfield grid row nearest-point query with bilinear cell interpolation.
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct HeightfieldSample {
    std::uint32_t flags;  // +0x00
    float         height; // +0x04
};
static_assert(sizeof(HeightfieldSample) == 0x08, "HeightfieldSample size");

struct HeightfieldQueryState {
    std::int32_t       gridWidth;  // +0x00
    std::uint8_t       pad04[0x0C];
    float              queryX;     // +0x10
    float              queryY;     // +0x14
    float              queryZ;     // +0x18
    std::uint8_t       pad1C[0x0C];
    HeightfieldSample* samples;    // +0x28
    std::uint8_t       pad30[0x08];
    float              bestDx;     // +0x38
    float              bestDy;     // +0x3C
    float              bestDz;     // +0x40
    float              bestDistSq; // +0x44
    std::uint8_t       hit;        // +0x48
};
static_assert(offsetof(HeightfieldQueryState, samples) == 0x28, "samples offset");
static_assert(offsetof(HeightfieldQueryState, bestDistSq) == 0x44, "bestDistSq offset");
static_assert(offsetof(HeightfieldQueryState, hit) == 0x48, "hit offset");

// 0x141AFAADB (933B) - Heightfield_QueryRowNearest
void __fastcall Heightfield_QueryRowNearest(
    HeightfieldQueryState* state,
    const std::uint8_t* cellFlags,
    std::int32_t startX,
    std::int32_t endX,
    std::int32_t rowY,
    float cellSize,
    float originOffset,
    float frac) noexcept {
    const float py = static_cast<float>(rowY) * cellSize + originOffset;
    const float dy = py - state->queryY;
    const float dy2 = dy * dy;

    for (std::int32_t x = startX; x <= endX; ++x) {
        if ((cellFlags[x - startX] & 0x0Fu) == 0x0Fu) {
            continue;
        }
        const std::int32_t width = state->gridWidth;
        const std::int32_t i0 = rowY * width + x;
        const std::int32_t i1 = i0 + width;
        const HeightfieldSample* s = state->samples;

        const float h00 = s[i0].height;
        const float h10 = s[i0 + 1].height;
        const float h01 = s[i1].height;
        const float h11 = s[i1 + 1].height;

        const float hy0 = h00 + (h10 - h00) * frac;
        const float hy1 = h01 + (h11 - h01) * frac;
        const float dz = (hy0 + (hy1 - hy0) * frac) - state->queryZ;
        const float dx = (static_cast<float>(x) * cellSize + originOffset) - state->queryX;
        const float distSq = dx * dx + dy2 + dz * dz;

        if (distSq < state->bestDistSq) {
            state->bestDistSq = distSq;
            state->bestDx = dx;
            state->bestDy = dy;
            state->bestDz = dz;
            state->hit = 1u;
        }
    }
}

} // namespace wow
