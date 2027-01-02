#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_141B8E180(void* arg0, void* arg1, const float* planes, uint32_t planeCount, void* arg4, void* arg5);
}

namespace {

struct AaBox6f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct Plane4f {
    float nx;
    float ny;
    float nz;
    float d;
};

} // namespace

// 0x141b8e000 (370B) - ui_build_aabb_clip_planes
void ui_build_aabb_clip_planes(
    void* arg0,
    void* arg1,
    const AaBox6f* box,
    void* arg4,
    void* arg5) {
    Plane4f planes[6] = {
        { 0.0f, -1.0f, 0.0f, box->maxY },
        { -1.0f, 0.0f, 0.0f, box->maxX },
        { 0.0f, 1.0f, 0.0f, -box->minY },
        { 1.0f, 0.0f, 0.0f, -box->minX },
        { 0.0f, 0.0f, -1.0f, box->maxZ },
        { 0.0f, 0.0f, 1.0f, -box->minZ },
    };
    sub_141B8E180(arg0, arg1, &planes[0].nx, 6, arg4, arg5);
}
