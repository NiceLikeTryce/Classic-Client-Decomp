#include "wow/ui.h"

#include <algorithm>
#include <cmath>
#include <cstdint>

// 0x141B21EE0 (520B) - ui_project_bbox_to_tile_grid_141B21EE0

extern "C" {
const uint8_t* sub_141A8A2E0(const void* wmo, uint32_t mode, uint32_t id, uint32_t flag);
}

namespace {

constexpr float kGridScale = 0.24f;

struct TileGridHeader {
    uint8_t pad00[0x18];
    const void* wmo;
    uint8_t pad20[0x04];
    uint16_t groupId;
    uint8_t pad26[0x06];
    uint32_t flags2C;
    uint8_t pad30[0x330];
    int32_t width;
    int32_t height;
    float originX;
    float originY;
};

int32_t floor_to_int(float v) {
    return static_cast<int32_t>(std::floor(v));
}

}  // namespace

uint8_t ui_project_bbox_to_tile_grid_141B21EE0(const TileGridHeader* node, const float* bbox,
                                               int32_t* outRect) {
    const TileGridHeader* cur = node;
    while ((cur->flags2C & 0x80u) != 0) {
        uint32_t gid = (static_cast<int8_t>(cur->flags2C) < 0) ? cur->groupId : 0xFFFFu;
        cur = reinterpret_cast<const TileGridHeader*>(sub_141A8A2E0(cur->wmo, 0u, gid, 0u));
    }

    float minXf = (std::min(bbox[3], bbox[0]) - cur->originX) * kGridScale;
    float maxXf = (std::max(bbox[3], bbox[0]) - cur->originX) * kGridScale;
    float minYf = (std::min(bbox[4], bbox[1]) - cur->originY) * kGridScale;
    float maxYf = (std::max(bbox[4], bbox[1]) - cur->originY) * kGridScale;

    int32_t minX = floor_to_int(minXf);
    int32_t minY = floor_to_int(minYf);
    outRect[1] = minX;
    outRect[0] = minY;
    if (minX >= cur->width || minY >= cur->height) {
        return 0;
    }

    int32_t maxX = floor_to_int(maxXf);
    int32_t maxY = floor_to_int(maxYf);
    outRect[3] = maxX;
    outRect[2] = maxY;
    if (maxX < 0 || maxY < 0) {
        return 0;
    }

    outRect[0] = std::max(minY, 0);
    outRect[1] = std::max(minX, 0);
    outRect[2] = std::min(maxY, cur->height - 1);
    outRect[3] = std::min(maxX, cur->width - 1);
    return 1;
}
