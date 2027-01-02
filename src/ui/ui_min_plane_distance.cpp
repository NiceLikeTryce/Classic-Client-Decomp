#include "wow/ui.h"

#include <algorithm>
#include <cstdint>

// 0x141A88FC0 (437B) - ui_min_plane_distance_141A88FC0

namespace {

struct VertexRange {
    uint16_t startIdx;
    uint16_t count;
};

struct MeshVertices {
    uint8_t pad00[0x220];
    const float* coords;
};

}  // namespace

float ui_min_plane_distance_141A88FC0(const MeshVertices* mesh, const VertexRange* range,
                                      const float* plane) {
    float minDist = 3.402823466e+38f;
    const float* v = mesh->coords + static_cast<size_t>(range->startIdx) * 3u;
    for (uint32_t i = 0; i < range->count; ++i) {
        float d = v[0] * plane[0] + v[1] * plane[1] + v[2] * plane[2] + plane[3];
        minDist = std::min(minDist, d);
        v += 3;
    }
    return minDist;
}
