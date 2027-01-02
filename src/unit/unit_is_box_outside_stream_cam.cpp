#include "wow/unit.h"

namespace {

struct Box3f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct StreamCamera {
    uint8_t pad00[0x28];
    uint8_t frustumData[0x100];
    uint32_t mode;
    float centerX;
    float centerY;
    float centerZ;
    float radius;
};

} // namespace

// 0x14316B190
extern void* g_streamCamera_14316B190;

// 0x14159CBF0
extern "C" int32_t sub_14159CBF0(const void* frustum, const void* box);

// 0x1414c7280 (216B) - unit_is_box_outside_stream_cam
extern "C" int32_t sub_1414C7280(const Box3f* box) {
    const auto* cam = static_cast<const StreamCamera*>(g_streamCamera_14316B190);
    if (cam->mode == 0) {
        return sub_14159CBF0(cam->frustumData, box) == 0 ? 1 : 0;
    }
    if (cam->mode != 1) {
        return 0;
    }

    float radiusSq = cam->radius * cam->radius;
    float distSq = 0.0f;
    if (cam->centerX < box->minX) {
        float d = cam->centerX - box->minX;
        distSq += d * d;
    } else if (cam->centerX > box->maxX) {
        float d = cam->centerX - box->maxX;
        distSq += d * d;
    }
    if (cam->centerY < box->minY) {
        float d = cam->centerY - box->minY;
        distSq += d * d;
    } else if (cam->centerY > box->maxY) {
        float d = cam->centerY - box->maxY;
        distSq += d * d;
    }
    if (cam->centerZ < box->minZ) {
        float d = cam->centerZ - box->minZ;
        distSq += d * d;
    } else if (cam->centerZ > box->maxZ) {
        float d = cam->centerZ - box->maxZ;
        distSq += d * d;
    }
    return radiusSq < distSq ? 1 : 0;
}
