#include "wow/ui.h"

namespace {

struct ChunkCoord2 {
    uint32_t x;
    uint32_t y;
};

struct ChunkFlagOwnerLink {
    uint8_t pad00[0x18];
    uint8_t* worldData; // 0x18
};

struct ChunkBitGrid {
    uint8_t pad00[0x18];
    uint8_t* worldData;  // 0x18
    uint8_t pad20[0x118];
    int32_t linkOffset;  // 0x138
    uint8_t pad13C[0x0C];
    void* nodeHead;      // 0x148
    uint8_t pad150[0x40];
    uint64_t modeFlag;   // 0x190
    uint64_t mapId;      // 0x198
};

static inline bool IsValidGridNode(void* node) {
    return node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1) == 0;
}

} // namespace

// 0x141B51FB0
extern "C" bool sub_141B51FB0(void* node, const ChunkCoord2* coord, uint32_t* outA,
                              uint32_t* outStatus, uint32_t* outB);
// 0x142513910
extern "C" const uint8_t* sub_142513910(void* bitmapTable, uint64_t mapId);

// 0x141b19f60 (221B) - ui_check_chunk_bit_flag
extern "C" bool sub_141B19F60(ChunkBitGrid* grid, const ChunkCoord2* coord) {
    if (grid->modeFlag != 0) {
        for (void* cur = grid->nodeHead; IsValidGridNode(cur); ) {
            uint32_t status = 0;
            uint32_t outA = 0;
            uint32_t outB = 0;
            if (sub_141B51FB0(cur, coord, &outA, &status, &outB) && status != 0) {
                return true;
            }
            cur = *reinterpret_cast<void**>(
                reinterpret_cast<uint8_t*>(cur) + grid->linkOffset + 8);
        }
        return false;
    }

    if (grid->mapId == 0) {
        return false;
    }
    void* bitmapTable = *reinterpret_cast<void**>(grid->worldData + 0x550);
    const uint8_t* bits = sub_142513910(bitmapTable, grid->mapId);
    uint32_t bitIndex = coord->x + (coord->y << 3);
    return (bits[bitIndex >> 3] & (1u << (bitIndex & 7u))) != 0;
}
