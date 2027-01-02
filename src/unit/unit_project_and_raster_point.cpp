// 0x1414B29B0 (429B) - Unit_ProjectAndRasterPoint  [real=0x1414B35B0]
#include "wow/unit.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern void* w98b_vec_store_14159a530(void* out, const void* in); // 0x14159B130
extern int32_t sub_1414B71A0(void* self, const void* pt, int32_t mip); // 0x1414B71A0

extern float g_unitProjEps_14276FCE0; // 0x14276FCE0
extern float g_unitProjHalf_1425E82E8; // 0x1425E82E8
extern float g_unitProjDefault_1425E8370[4]; // 0x1425E8370
}

namespace {

struct RasterTarget {
    uint8_t pad00[0x7C];
    float   minZ;
};

struct RasterState {
    uint8_t       pad00[0x458];
    RasterTarget* target;
};

} // namespace

// 0x1414B29B0 (429B) - Unit_ProjectAndRasterPoint
extern "C" int32_t Unit_ProjectAndRasterPoint(
    uint8_t* selfPtr, const float* pt, const float* mat, uint8_t flags, int32_t mip) {
    auto* self = reinterpret_cast<RasterState*>(selfPtr);
    float clip[4];
    for (int i = 0; i < 4; ++i) {
        clip[i] = pt[0] * mat[i] + pt[1] * mat[4 + i] + pt[2] * mat[8 + i] + mat[12 + i];
    }

    float screen[4];
    if (std::fabs(clip[3]) > g_unitProjEps_14276FCE0) {
        float invW = 1.0f / clip[3];
        float half = g_unitProjHalf_1425E82E8;
        screen[0] = (clip[0] * invW + 1.0f) * half;
        screen[1] = half - (clip[1] * invW) * half;
        screen[2] = clip[2] * invW;
        screen[3] = invW;
    } else {
        for (int i = 0; i < 4; ++i) {
            screen[i] = g_unitProjDefault_1425E8370[i];
        }
    }

    if (screen[2] <= self->target->minZ ||
        screen[0] < 0.0f || screen[1] < 0.0f ||
        screen[0] >= 1.0f || screen[1] >= 1.0f ||
        screen[2] < 0.0f || screen[2] > 1.0f) {
        return 0;
    }

    if ((flags & 2u) != 0) {
        if (mip > 2) {
            return 0;
        }
        for (int32_t level = 2; level >= mip; --level) {
            void* mapped = w98b_vec_store_14159a530(clip, screen);
            if (!sub_1414B71A0(self, mapped, mip)) {
                return 0;
            }
        }
        return 1;
    }

    void* mapped = w98b_vec_store_14159a530(clip, screen);
    return sub_1414B71A0(self, mapped, mip);
}
