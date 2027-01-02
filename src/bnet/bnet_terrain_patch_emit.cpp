#include "wow/bnet.h"

#include <cstdint>
#include <intrin.h>

namespace {

struct BnetTerrainFlags {
    std::uint8_t pad00[0x5C];
    std::uint32_t flags5C; // 0x5C
    std::uint8_t pad60[0x24];
    std::uint8_t flags84;  // 0x84
};

struct BnetTerrainTile {
    std::uint8_t pad00[0x588];
    const float* heights; // 0x588 (129-wide grid)
};

struct BnetTerrainChunk {
    std::uint8_t pad00[0x18];
    const BnetTerrainTile* tile;    // 0x18
    const BnetTerrainFlags* meta;   // 0x20
    std::uint8_t pad28[0x5C];
    std::uint32_t gridX84;          // 0x84
    std::uint32_t gridY88;          // 0x88
    std::uint8_t holeRows[8];       // 0x8C..0x93
    std::uint8_t pad94[0x112];
    std::uint16_t baseVertex1A6;    // 0x1A6
};

} // namespace

// 0x141B1A130 (300B)
bool BnetTerrain_ReadHeightPatch9x9_141B1A130(const void* chunkPtr, float* outHeights) {
    const auto* chunk = reinterpret_cast<const BnetTerrainChunk*>(chunkPtr);
    const std::uint32_t flag100 = chunk->meta->flags5C & 0x100u;
    if (flag100 == 0 && (chunk->meta->flags84 & 0x20u) != 0) {
        return false;
    }

    const std::uint32_t patchX = chunk->gridX84 & 0xFu;
    const std::uint32_t patchY = chunk->gridY88 & 0xFu;
    if (flag100 == 0) {
        return false;
    }

    const float* src = chunk->tile->heights + (patchY * 129u + patchX) * 8u;
    float* dst = outHeights;
    for (int row = 0; row < 9; ++row) {
        for (int col = 0; col < 9; ++col) {
            dst[col] = src[col] + 0.02f;
        }
        src += 129;
        dst += 9;
    }
    return true;
}

// 0x141B16C30 (299B)
std::uint16_t BnetTerrain_EmitHoleIndices_141B16C30(const void* chunkPtr, std::uint16_t* outIndices) {
    const auto* chunk = reinterpret_cast<const BnetTerrainChunk*>(chunkPtr);
    const bool flipWinding = (chunk->meta->flags5C & 0x20u) != 0;
    std::uint16_t rowBase = chunk->baseVertex1A6;
    std::uint16_t* dst = outIndices;
    std::uint16_t written = 0;

    for (int row = 0; row < 8; ++row) {
        std::uint32_t mask = chunk->holeRows[row];
        while (mask != 0) {
            unsigned long bit = 0;
            const std::uint16_t off = _BitScanForward(&bit, mask) ? static_cast<std::uint16_t>(bit + 1u) : 0u;
            const std::uint16_t topRight = static_cast<std::uint16_t>(rowBase + off);
            const std::uint16_t topLeft = static_cast<std::uint16_t>(topRight - 1u);
            const std::uint16_t center = static_cast<std::uint16_t>(topLeft + 9u);
            const std::uint16_t botLeft = static_cast<std::uint16_t>(topLeft + 17u);
            const std::uint16_t botRight = static_cast<std::uint16_t>(topLeft + 18u);

            if (flipWinding) {
                dst[0] = botLeft;  dst[1] = topLeft;  dst[2] = center;
                dst[3] = topLeft;  dst[4] = topRight; dst[5] = center;
                dst[6] = topRight; dst[7] = botRight; dst[8] = center;
                dst[9] = botRight; dst[10] = botLeft; dst[11] = center;
            } else {
                dst[0] = center;   dst[1] = topLeft;  dst[2] = botLeft;
                dst[3] = center;   dst[4] = topRight; dst[5] = topLeft;
                dst[6] = center;   dst[7] = botRight; dst[8] = topRight;
                dst[9] = center;   dst[10] = botLeft; dst[11] = botRight;
            }

            dst += 12;
            written = static_cast<std::uint16_t>(written + 12u);
            mask &= (mask - 1u);
        }
        rowBase = static_cast<std::uint16_t>(rowBase + 17u);
    }

    return written;
}
