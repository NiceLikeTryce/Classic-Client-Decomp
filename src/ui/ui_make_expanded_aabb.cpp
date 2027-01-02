#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
float sub_141B30140(void* obj); // 0x141B30140
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct AaBox {
    Vec3 minPt;
    Vec3 maxPt;
};

} // namespace

// 0x141B2FF50 (241B) - ui_make_expanded_aabb
AaBox* ui_make_expanded_aabb(void* obj, AaBox* out, const Vec3* origin, const Vec3* dir) {
    float len = sub_141B30140(obj);
    float half = len * 0.5f;
    float cx = origin->x + (len * dir->x) * 0.5f;
    float cy = origin->y + (len * dir->y) * 0.5f;
    float cz = origin->z + (len * dir->z) * 0.5f;
    float sq = len * len;
    float r = std::sqrt(sq + sq + sq) * 0.5f;

    out->minPt.x = cx - r;
    out->minPt.y = cy - r;
    out->minPt.z = cz - r;
    out->maxPt.x = cx + r;
    out->maxPt.y = cy + r;
    out->maxPt.z = cz + r;
    return out;
}
