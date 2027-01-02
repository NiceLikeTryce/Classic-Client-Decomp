#include "wow/ui.h"

#include <cstdint>

extern "C" void sub_1414B20C0(void* frustum);
extern "C" void sub_1414B4440(void* frustum, const void* source);
extern "C" int32_t sub_1414B29B0(void* frustum, const float point[3], const float plane[16], uint32_t flags, uint32_t extra);

namespace {

struct CullBox6f {
    float coords[6]; // minX, minY, minZ, maxX, maxY, maxZ
};

struct PlaneMatrixSource {
    uint8_t pad00[0x1C];
    float planes[16];
};

static const uint64_t kBoxCornerIndices[24] = {
    0, 1, 2,
    3, 1, 2,
    0, 4, 2,
    3, 4, 2,
    0, 1, 5,
    3, 1, 5,
    0, 4, 5,
    3, 4, 5
};

} // namespace

// 0x141AA6E80 (411B) - ui_test_box_inside_frustum
extern "C" int32_t ui_test_box_inside_frustum(
    const CullBox6f* box,
    const void* frustumSrc,
    const PlaneMatrixSource* planeSrc) {
    if (frustumSrc == nullptr) {
        return 0;
    }

    uint8_t frustumBuf[0x400] = {};
    sub_1414B20C0(frustumBuf);
    sub_1414B4440(frustumBuf, frustumSrc);

    float center[3] = {
        (box->coords[3] + box->coords[0]) * 0.5f,
        (box->coords[4] + box->coords[1]) * 0.5f,
        (box->coords[5] + box->coords[2]) * 0.5f
    };

    float planesCopy[16];
    for (int i = 0; i < 16; ++i) {
        planesCopy[i] = planeSrc->planes[i];
    }
    if (sub_1414B29B0(frustumBuf, center, planesCopy, 0u, 0u) == 0) {
        return 0;
    }

    for (uint32_t c = 0u; c < 8u; ++c) {
        float corner[3] = {
            box->coords[kBoxCornerIndices[c * 3 + 0]],
            box->coords[kBoxCornerIndices[c * 3 + 1]],
            box->coords[kBoxCornerIndices[c * 3 + 2]]
        };
        for (int i = 0; i < 16; ++i) {
            planesCopy[i] = planeSrc->planes[i];
        }
        if (sub_1414B29B0(frustumBuf, corner, planesCopy, 0u, 0u) == 0) {
            return 0;
        }
    }
    return 1;
}
