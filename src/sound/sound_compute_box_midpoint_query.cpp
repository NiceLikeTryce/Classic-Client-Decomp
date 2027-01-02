#include "wow/sound.h"

namespace {

struct Box3f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

} // namespace

// 0x1415A6380
extern "C" void sub_1415A6380(void* outBox, const void* src);
// 0x1415A6CE0
extern "C" void sub_1415A6CE0(void* outVec, const void* src, uint32_t mode, const void* center);

// 0x1415a6c00 (216B) - sound_compute_box_midpoint_query
extern "C" Vec4f* sub_1415A6C00(Vec4f* outVec, const void* src, uint32_t mode) {
    Box3f box{};
    sub_1415A6380(&box, src);
    if (box.minX >= box.maxX || box.minY >= box.maxY || box.minZ >= box.maxZ) {
        outVec->x = box.minX;
        outVec->y = box.minY;
        outVec->z = box.minZ;
        outVec->w = 0.0f;
        return outVec;
    }
    float center[3]{
        (box.minX + box.maxX) * 0.5f,
        (box.minY + box.maxY) * 0.5f,
        (box.minZ + box.maxZ) * 0.5f,
    };
    sub_1415A6CE0(outVec, src, mode, center);
    return outVec;
}
