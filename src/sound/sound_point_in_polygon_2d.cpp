#include "wow/sound.h"

#include <cstdint>

namespace {

struct AxisPair {
    uint32_t axisU;
    uint32_t axisV;
};

struct PolyVertex3f {
    float coords[3];
};

} // namespace

extern "C" {
extern const AxisPair g_plane_axes_142BAD9C8[3];
}

// 0x1415AC320 (807B) - sound_point_in_polygon_2d
extern "C" bool sound_point_in_polygon_2d(
    const float point[3],
    const PolyVertex3f* vertices,
    const uint16_t* indices,
    uint32_t indexCount,
    int32_t planeAxis) {
    if (indexCount == 0u) {
        return false;
    }
    uint32_t axisU = g_plane_axes_142BAD9C8[planeAxis].axisU;
    uint32_t axisV = g_plane_axes_142BAD9C8[planeAxis].axisV;
    float pu = point[axisU];
    float pv = point[axisV];

    uint16_t prevIdx = indices[indexCount - 1u];
    bool prevAbove = pv <= vertices[prevIdx].coords[axisV];
    bool inside = false;

    for (uint32_t i = 0u; i < indexCount; ++i) {
        uint16_t currIdx = indices[i];
        float cv = vertices[currIdx].coords[axisV];
        bool currAbove = cv >= pv;
        if (prevAbove != currAbove) {
            float cu = vertices[currIdx].coords[axisU];
            float prevU = vertices[prevIdx].coords[axisU];
            float prevV = vertices[prevIdx].coords[axisV];
            float lhs = (prevU - cu) * (cv - pv);
            float rhs = (cu - pu) * (prevV - cv);
            if ((lhs >= rhs) == currAbove) {
                inside = !inside;
            }
        }
        prevAbove = currAbove;
        prevIdx = currIdx;
    }
    return inside;
}
