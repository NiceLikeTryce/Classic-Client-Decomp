// 0x141A6FB70 (381B) - MapQueryWorldCellFlag
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_141A4E860(void* map, int32_t ty, int32_t tx); // 0x141A4E860
extern uint8_t sub_141B06610(void* tile, const float* pos); // 0x141B06610
}

// 0x141A6FB70 (381B) - MapQueryWorldCellFlag
extern "C" uint8_t MapQueryWorldCellFlag(void* /*self*/, void* map, const float* pos, uint8_t* outFlag) {
    float relX = pos[0] - 17066.666f;
    float relY = pos[1] - 17066.666f;
    int32_t tx = static_cast<int32_t>(relX * -0.001875f);
    int32_t ty = static_cast<int32_t>(relY * -0.001875f);
    uint8_t* tile = sub_141A4E860(map, ty, tx);
    if (!tile) {
        return 0;
    }
    int32_t cy = static_cast<int32_t>(relY * -0.03f);
    int32_t cx = static_cast<int32_t>(relX * -0.03f);
    int32_t chunkY = (cy >> 4) & 0x3F;
    int32_t chunkX = (cx >> 4) & 0x3F;
    int32_t w = *reinterpret_cast<const int32_t*>(tile + 0x3A8);
    int32_t h = *reinterpret_cast<const int32_t*>(tile + 0x3AC);
    if (!w || !h) {
        return 0;
    }
    int32_t minY = *reinterpret_cast<const int32_t*>(tile + 0x39C);
    int32_t maxY = *reinterpret_cast<const int32_t*>(tile + 0x3A4);
    int32_t minX = *reinterpret_cast<const int32_t*>(tile + 0x398);
    int32_t maxX = *reinterpret_cast<const int32_t*>(tile + 0x3A0);
    if (chunkY < minY || chunkY > maxY || chunkX < minX || chunkX > maxX) {
        return 0;
    }
    int64_t idx = static_cast<int64_t>((chunkX - minX) * w + (chunkY - minY));
    uint8_t* grid = *reinterpret_cast<uint8_t* const*>(tile + 0x3B8);
    uint8_t* cell = grid + (idx << 6);
    if (!cell) {
        return 0;
    }
    uint8_t* layer = *reinterpret_cast<uint8_t* const*>(cell + 8);
    if (!layer) {
        return 0;
    }
    int32_t subIdx = ((cy & 0x0F) >> 1) + ((cx & 0x0E) * 4);
    uint8_t* quad = *reinterpret_cast<uint8_t* const*>(layer + static_cast<int64_t>(subIdx) * 8 + 0x598);
    if (!quad) {
        return 0;
    }
    int32_t leafIdx = (cy & 1) + ((cx & 1) * 2);
    uint8_t* leaf = *reinterpret_cast<uint8_t* const*>(quad + static_cast<int64_t>(leafIdx) * 8 + 0x78);
    if (!leaf || *reinterpret_cast<const uint64_t*>(leaf + 0x168) == 0) {
        return 0;
    }
    *outFlag = sub_141B06610(tile, pos);
    return 1;
}
