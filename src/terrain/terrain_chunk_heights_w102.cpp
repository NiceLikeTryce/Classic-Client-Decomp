#include "wow/terrain.h"
#include <cstdint>
#include <emmintrin.h>

// 0x141B1AD30 (1929B) - TerrainChunkSampleLiquidHeights9x9
uint8_t __fastcall TerrainChunkSampleLiquidHeights9x9(const uint8_t* chunk, float* outHeights) {
    const uint8_t* map = *reinterpret_cast<const uint8_t* const*>(chunk + 32);
    uint32_t mapFlags = *reinterpret_cast<const uint32_t*>(map + 92);
    if ((mapFlags & 0x100u) == 0 && (map[132] & 0x20u) != 0) {
        return 0;
    }

    int32_t cx = *reinterpret_cast<const int32_t*>(chunk + 132);
    int32_t cy = *reinterpret_cast<const int32_t*>(chunk + 136);
    int32_t lx = cx & 0xF;
    int32_t ly = cy & 0xF;

    if (mapFlags & 0x100u) {
        const uint8_t* root = *reinterpret_cast<const uint8_t* const*>(chunk + 24);
        const float* src = reinterpret_cast<const float*>(
            *reinterpret_cast<const uint8_t* const*>(root + 1416) + 4ULL * static_cast<uint32_t>(8 * (lx + 129 * ly)));
        float* dst = outHeights + 2;
        for (int row = 0; row < 9; ++row) {
            dst[-2] = src[0] + 0.02f;
            dst[-1] = src[1] + 0.02f;
            dst[0]  = src[2] + 0.02f;
            dst[1]  = src[3] + 0.02f;
            dst[2]  = src[4] + 0.02f;
            dst[3]  = src[5] + 0.02f;
            dst[4]  = src[6] + 0.02f;
            dst[5]  = src[7] + 0.02f;
            dst[6]  = src[8] + 0.02f;
            src += 129;
            dst += 9;
        }
        return 1;
    }

    int32_t tileStride = *reinterpret_cast<const int32_t*>(map + 936);
    int32_t tx = cx >> 4;
    int32_t ty = cy >> 4;
    const uint8_t* tile = nullptr;
    if (tileStride && *reinterpret_cast<const int32_t*>(map + 940)) {
        int32_t minX = *reinterpret_cast<const int32_t*>(map + 924);
        int32_t maxX = *reinterpret_cast<const int32_t*>(map + 932);
        int32_t minY = *reinterpret_cast<const int32_t*>(map + 920);
        int32_t maxY = *reinterpret_cast<const int32_t*>(map + 928);
        if (tx >= minX && tx <= maxX && ty >= minY && ty <= maxY) {
            const uint8_t* slot = *reinterpret_cast<const uint8_t* const*>(map + 952) +
                ((tx - minX + static_cast<int64_t>(tileStride) * (ty - minY)) << 6);
            tile = *reinterpret_cast<const uint8_t* const*>(slot + 24);
        }
    }

    uintptr_t rawList = *reinterpret_cast<const uintptr_t*>(chunk + 328);
    const uint32_t* liqNode = nullptr;
    if (rawList && !(rawList & 1u)) {
        const uint32_t* scan = reinterpret_cast<const uint32_t*>(rawList);
        int32_t linkOff = *reinterpret_cast<const int32_t*>(chunk + 312);
        while (scan && !(reinterpret_cast<uintptr_t>(scan) & 1u)) {
            if (*scan == 2u) {
                liqNode = scan;
                break;
            }
            scan = *reinterpret_cast<const uint32_t* const*>(
                reinterpret_cast<const uint8_t*>(scan) + linkOff + 8);
        }
    }

    const int16_t* corners = *reinterpret_cast<const int16_t* const*>(tile + 576) + static_cast<uint32_t>(lx + 17 * ly);
    float c00 = static_cast<float>(corners[0]);
    float c10 = static_cast<float>(corners[1]);
    float c01 = static_cast<float>(corners[17]);
    float c11 = static_cast<float>(corners[18]);

    float baseZ = *reinterpret_cast<const float*>(chunk + 128);
    const float* hmap = *reinterpret_cast<const float* const*>(chunk + 336);
    float* dst = outHeights + 2;
    for (int row = 0; row < 9; ++row) {
        dst[-2] = baseZ + hmap[0];
        dst[-1] = baseZ + hmap[1];
        dst[0]  = baseZ + hmap[2];
        dst[1]  = baseZ + hmap[3];
        dst[2]  = baseZ + hmap[4];
        dst[3]  = baseZ + hmap[5];
        dst[4]  = baseZ + hmap[6];
        dst[5]  = baseZ + hmap[7];
        dst[6]  = baseZ + hmap[8];
        hmap += 17;
        dst += 9;
    }

    float dLeft  = (c01 - c00) * 0.125f;
    float dRight = (c11 - c10) * 0.125f;
    float dTop   = (c10 - c00) * 0.125f;
    float dBot   = (c11 - c01) * 0.125f;

    if (liqNode) {
        auto checkHole = reinterpret_cast<uint8_t(__fastcall*)(const uint32_t*, uint32_t, uint32_t)>(0x141B53980ULL);
        for (int i = 0; i < 9; ++i) {
            uint32_t idx = static_cast<uint32_t>(i) < 7u ? static_cast<uint32_t>(i) : 7u;
            if (!checkHole(liqNode, 0, idx) || outHeights[i * 9] > 0.0f) {
                outHeights[i * 9] = static_cast<float>(i) * dLeft + c00;
            }
            if (!checkHole(liqNode, 7, idx) || outHeights[i * 9 + 8] > 0.0f) {
                outHeights[i * 9 + 8] = static_cast<float>(i) * dRight + c10;
            }
        }
        for (int i = 0; i < 9; ++i) {
            uint32_t idx = static_cast<uint32_t>(i) < 7u ? static_cast<uint32_t>(i) : 7u;
            if (!checkHole(liqNode, idx, 0) || outHeights[i] > 0.0f) {
                outHeights[i] = static_cast<float>(i) * dTop + c00;
            }
            if (!checkHole(liqNode, idx, 7) || outHeights[72 + i] > 0.0f) {
                outHeights[72 + i] = static_cast<float>(i) * dBot + c01;
            }
        }
    } else {
        for (int i = 1; i <= 7; ++i) {
            outHeights[i * 9] = static_cast<float>(i) * dLeft + c00;
            outHeights[i * 9 + 8] = static_cast<float>(i) * dRight + c10;
        }
        for (int i = 0; i <= 8; ++i) {
            outHeights[i] = static_cast<float>(i) * dTop + c00;
            outHeights[72 + i] = static_cast<float>(i) * dBot + c01;
        }
    }
    return 1;
}
