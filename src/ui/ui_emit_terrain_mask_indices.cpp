#include "wow/ui.h"

#include <cstdint>
#include <intrin.h>

namespace {

struct ChunkFlagOwner {
    uint8_t pad00[0x5C];
    uint32_t flags;
};

struct TerrainChunkMask {
    uint8_t pad00[0x20];
    const ChunkFlagOwner* owner;
    uint8_t pad28[0x64];
    uint8_t rowMasks[8];
    uint8_t pad94[0x112];
    uint16_t baseVertex;
};

} // namespace

// 0x141B16D60 (306B) - ui_emit_terrain_mask_indices
extern "C" void ui_emit_terrain_mask_indices(
    const TerrainChunkMask* chunk,
    uint16_t* outIndices,
    uint32_t* outCount) {
    bool flipWinding = (chunk->owner->flags & 0x20u) != 0u;
    uint16_t rowBase = chunk->baseVertex;
    uint16_t count = 0u;
    uint16_t* dst = outIndices;

    for (uint32_t r = 0u; r < 8u; ++r) {
        uint32_t mask = chunk->rowMasks[r];
        while (mask != 0u) {
            unsigned long bit = 0u;
            _BitScanForward(&bit, mask);
            uint16_t v0 = static_cast<uint16_t>(rowBase + bit);
            uint16_t v1 = static_cast<uint16_t>(v0 + 1u);
            uint16_t vMid = static_cast<uint16_t>(v0 + 9u);
            uint16_t v2 = static_cast<uint16_t>(v0 + 17u);
            uint16_t v3 = static_cast<uint16_t>(v0 + 18u);

            if (flipWinding) {
                dst[0] = v2;   dst[1] = v0;   dst[2] = vMid;
                dst[3] = v0;   dst[4] = v1;   dst[5] = vMid;
                dst[6] = v1;   dst[7] = v3;   dst[8] = vMid;
                dst[9] = v3;   dst[10] = v2;  dst[11] = vMid;
            } else {
                dst[0] = vMid; dst[1] = v0;   dst[2] = v2;
                dst[3] = vMid; dst[4] = v1;   dst[5] = v0;
                dst[6] = vMid; dst[7] = v3;   dst[8] = v1;
                dst[9] = vMid; dst[10] = v2;  dst[11] = v3;
            }
            dst += 12;
            count = static_cast<uint16_t>(count + 12u);
            mask &= mask - 1u;
        }
        rowBase = static_cast<uint16_t>(rowBase + 17u);
    }
    *outCount = count;
}
