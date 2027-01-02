#include "wow/bnet.h"

#include <cstdint>

extern "C" {

// 0x1425E40A8
extern const float g_bnetMaxFloat;

} // extern "C"

namespace {

struct BnetTileCoord {
    std::int32_t x; // 0x00
    std::int32_t y; // 0x04
};

struct BnetIndexedVertMesh {
    std::uint8_t pad00[0x220];
    const float* vertices; // 0x220 (3 floats per vertex)
};

struct BnetVertRange {
    std::uint16_t startIndex; // 0x00
    std::uint16_t count;      // 0x02
};

} // namespace

// 0x141B15A70 (440B)
void BnetTile_ComputeSubGridBounds_141B15A70(
    const void* tileCoordPtr,
    float outY[9],
    float outX[9]) {
    constexpr float kWorldHalf = 17066.666f;
    constexpr float kTileSize = 33.333332f;
    constexpr float kSubStep = 4.1666665f;

    const auto* coord = reinterpret_cast<const BnetTileCoord*>(tileCoordPtr);
    const float baseY = static_cast<float>(coord->y) * kTileSize;
    const float baseX = static_cast<float>(coord->x) * kTileSize;

    for (std::int32_t i = 0; i < 8; ++i) {
        const float edge = kWorldHalf - static_cast<float>(i) * kSubStep;
        outY[i] = edge - baseY;
        outX[i] = edge - baseX;
    }
    outY[8] = kWorldHalf - static_cast<float>(coord->y + 1) * kTileSize;
    outX[8] = kWorldHalf - static_cast<float>(coord->x + 1) * kTileSize;
}

// 0x141A88FC0 (437B)
float BnetMesh_MinPlaneDistance_141A88FC0(
    const void* meshPtr,
    const void* rangePtr,
    const float* planePtr) {
    const auto* mesh = reinterpret_cast<const BnetIndexedVertMesh*>(meshPtr);
    const auto* range = reinterpret_cast<const BnetVertRange*>(rangePtr);

    float best = g_bnetMaxFloat;
    const float* verts = mesh->vertices + static_cast<std::size_t>(range->startIndex) * 3u;
    const float nx = planePtr[0];
    const float ny = planePtr[1];
    const float nz = planePtr[2];
    const float pd = planePtr[3];

    for (std::uint32_t i = 0u; i < range->count; ++i) {
        const float* v = verts + i * 3u;
        const float dist = v[0] * nx + v[1] * ny + v[2] * nz + pd;
        if (dist < best) {
            best = dist;
        }
    }
    return best;
}
