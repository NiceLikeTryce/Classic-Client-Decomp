#pragma once
// CGMinimap::UpdateState (0x1409AF0E0, 2,897B)
// Updates minimap indoor/outdoor state, zoom bounds, 256-slot indoor WMO tile
// cache, view matrix synchronization, and ping expiration/proximity clearing.

#include <cstddef>
#include <cstdint>

namespace wow {

struct MinimapStateVec3 {
    float x;
    float y;
    float z;
};

struct MinimapBounds3 {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct MinimapStateMat4 {
    float m[16];
};
static_assert(sizeof(MinimapStateMat4) == 64, "MinimapStateMat4 size");

struct MinimapIndoorTileSlot {
    uint8_t  pad00[144];     // +0x00
    float    depthSortKey;   // +0x90 (144)
    uint32_t pad94;          // +0x94
    void*    textureHandle;  // +0x98 (152)
    uint32_t flags;          // +0xA0 (160)
    int32_t  wmoGroupId;     // +0xA4 (164)
    int32_t  wmoSetId;       // +0xA8 (168)
    int32_t  wmoId;          // +0xAC (172)
};
static_assert(offsetof(MinimapIndoorTileSlot, depthSortKey) == 144, "depthSortKey");
static_assert(offsetof(MinimapIndoorTileSlot, textureHandle) == 152, "textureHandle");
static_assert(offsetof(MinimapIndoorTileSlot, flags) == 160, "flags");
static_assert(offsetof(MinimapIndoorTileSlot, wmoId) == 172, "wmoId");
static_assert(sizeof(MinimapIndoorTileSlot) == 176, "MinimapIndoorTileSlot size");

struct MinimapQueryHit {
    int32_t wmoId;      // +0x00
    int32_t wmoGroupId; // +0x04
    int32_t wmoSetId;   // +0x08
    float   minX;       // +0x0C
    float   minY;       // +0x10
    float   minZ;       // +0x14
    float   maxX;       // +0x18
    float   maxY;       // +0x1C
    float   maxZ;       // +0x20
};
static_assert(sizeof(MinimapQueryHit) == 36, "MinimapQueryHit size");

struct MinimapRenderViewState {
    uint8_t     isIndoor;        // +0x000
    uint8_t     pad01[119];      // +0x001
    uint8_t     matrixDirty;     // +0x078 (120)
    uint8_t     pad79[3];        // +0x079
    float       zoomRadius;      // +0x07C (124)
    MinimapStateVec3 viewCenter;      // +0x080 (128)
    MinimapStateVec3 playerPos;       // +0x08C (140)
    MinimapStateMat4 projMatrix;      // +0x098 (152)
    MinimapStateMat4 viewMatrix;      // +0x0D8 (216)
};
static_assert(offsetof(MinimapRenderViewState, matrixDirty) == 120, "matrixDirty");
static_assert(offsetof(MinimapRenderViewState, viewCenter) == 128, "viewCenter");
static_assert(offsetof(MinimapRenderViewState, playerPos) == 140, "playerPos");
static_assert(offsetof(MinimapRenderViewState, projMatrix) == 152, "projMatrix");
static_assert(offsetof(MinimapRenderViewState, viewMatrix) == 216, "viewMatrix");

bool MinimapUpdateState(void* worldScene,
                        uint32_t mapId,
                        const MinimapStateVec3* playerPos,
                        int32_t zoomLevel,
                        const void* frustumInfo,
                        MinimapIndoorTileSlot* tileSlots,
                        MinimapRenderViewState* viewState,
                        int32_t forceOutdoorRefresh);

} // namespace wow
