#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct UiMapWorldQuery {
    float worldX;
    float worldY;
    u8 hasXY;
    u8 pad09[3];
    float worldZ;
    u8 hasZ;
    u8 pad11[3];
    u32 continentId;
    u32 pad18;
    u32 areaId;
    u32 phaseGroupId;
    u32 queryFlags;
};
static_assert(offsetof(UiMapWorldQuery, hasXY) == 8, "hasXY offset");
static_assert(offsetof(UiMapWorldQuery, worldZ) == 12, "worldZ offset");
static_assert(offsetof(UiMapWorldQuery, hasZ) == 16, "hasZ offset");
static_assert(offsetof(UiMapWorldQuery, continentId) == 20, "continentId offset");

struct UiMapProjectFilter {
    u32 targetUiMapId;
    u32 pad04;
    u32 modeFlag;
};

struct UiMapProjectResult {
    u32 status;
    float mapX;
    float mapY;
    u32 uiMapId;
    float parentMapX;
    float parentMapY;
    u32 parentUiMapId;
};
static_assert(sizeof(UiMapProjectResult) == 28, "UiMapProjectResult size");

UiMapProjectResult* UiMapProjectWorldPosition(UiMapProjectResult* outRes,
                                              const UiMapWorldQuery* query,
                                              const UiMapProjectFilter* filter);

} // namespace wow
