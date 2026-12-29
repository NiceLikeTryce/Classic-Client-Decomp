#pragma once
// Classic/Source/Ui/MinimapFrame.cpp
// MinimapRenderPingOverlay (0x141859D30, 4,791B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct MinimapPingVec2 {
    float x;
    float y;
};
static_assert(sizeof(MinimapPingVec2) == 8, "MinimapPingVec2 size");

struct MinimapPingVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(MinimapPingVec3) == 12, "MinimapPingVec3 size");

struct MinimapPingFrame {
    void**  vtbl;            // +0x000 (0)
    uint8_t pad08[32];       // +0x008 (8)
    void**  scaleObjVtbl;    // +0x028 (40)
    uint8_t pad30[400];      // +0x030 (48)
    float   quadScale;       // +0x1C0 (448)
    uint8_t pad1C4[344];     // +0x1C4 (452)
    float   viewMatA[16];    // +0x31C (796)
    float   viewMatB[16];    // +0x35C (860)
    float   viewMatC[16];    // +0x39C (924)
    uint8_t pad3DC[212];     // +0x3DC (988)
    void*   minimapTexture;  // +0x4B0 (1200)
    float   centerPos[3];    // +0x4B8 (1208)
    uint8_t pad4C4[40];      // +0x4C4 (1220)
    float   maxRadius;       // +0x4EC (1260)
    uint32_t pad4F0;         // +0x4F0 (1264)
    float   fadeStartDistSq; // +0x4F4 (1268)
    uint32_t pad4F8;         // +0x4F8 (1272)
    float   rotBasisX[4];    // +0x4FC (1276)
    float   rotBasisY[4];    // +0x50C (1292)
    uint8_t pad51C[16];      // +0x51C (1308)
    float   rotBias[4];      // +0x52C (1324)
};
static_assert(offsetof(MinimapPingFrame, scaleObjVtbl) == 40, "scaleObjVtbl");
static_assert(offsetof(MinimapPingFrame, quadScale) == 448, "quadScale");
static_assert(offsetof(MinimapPingFrame, viewMatA) == 796, "viewMatA");
static_assert(offsetof(MinimapPingFrame, viewMatB) == 860, "viewMatB");
static_assert(offsetof(MinimapPingFrame, viewMatC) == 924, "viewMatC");
static_assert(offsetof(MinimapPingFrame, minimapTexture) == 1200, "minimapTexture");
static_assert(offsetof(MinimapPingFrame, centerPos) == 1208, "centerPos");
static_assert(offsetof(MinimapPingFrame, maxRadius) == 1260, "maxRadius");
static_assert(offsetof(MinimapPingFrame, fadeStartDistSq) == 1268, "fadeStartDistSq");
static_assert(offsetof(MinimapPingFrame, rotBasisX) == 1276, "rotBasisX");
static_assert(offsetof(MinimapPingFrame, rotBasisY) == 1292, "rotBasisY");
static_assert(offsetof(MinimapPingFrame, rotBias) == 1324, "rotBias");

void* MinimapRenderPingOverlay(MinimapPingFrame* frame);

} // namespace wow
