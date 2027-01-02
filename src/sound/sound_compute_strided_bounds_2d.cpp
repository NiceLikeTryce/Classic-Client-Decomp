#include "wow/sound.h"

#include <cstdint>

namespace {

struct RectBounds2f {
    float minY;
    float minX;
    float maxY;
    float maxX;
};

} // namespace

// 0x14159C080 (437B) - sound_compute_strided_bounds_2d
extern "C" RectBounds2f* sound_compute_strided_bounds_2d(
    RectBounds2f* outBounds,
    const uint8_t* vertices,
    uint32_t count,
    uint32_t strideBytes) {
    if (count == 0u) {
        *outBounds = {0.0f, 0.0f, 0.0f, 0.0f};
        return outBounds;
    }
    const auto* first = reinterpret_cast<const float*>(vertices);
    float minX = first[0];
    float minY = first[1];
    float maxX = first[0];
    float maxY = first[1];

    const uint8_t* ptr = vertices;
    for (uint32_t i = 1u; i < count; ++i) {
        ptr += strideBytes;
        const auto* pt = reinterpret_cast<const float*>(ptr);
        if (pt[0] < minX) minX = pt[0];
        if (pt[1] < minY) minY = pt[1];
        if (pt[0] > maxX) maxX = pt[0];
        if (pt[1] > maxY) maxY = pt[1];
    }
    outBounds->minY = minY;
    outBounds->minX = minX;
    outBounds->maxY = maxY;
    outBounds->maxX = maxX;
    return outBounds;
}
