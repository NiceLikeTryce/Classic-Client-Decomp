#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct LodQueryOrigin {
    float x;
    float y;
    float z;
    float invUnitScale;
    uint8_t pad10[0x08];
    float minDistance;
    float lodScale;
};

struct LodTargetVTable {
    uint8_t pad00[0x1D8];
    void (*getPositionAndScale)(const void* self, float outPos[3], float* outScale);
};

struct LodTargetObj {
    const LodTargetVTable* vtable;
};

} // namespace

// 0x141ADA500 (227B) - ui_compute_lod_tier
extern "C" uint8_t ui_compute_lod_tier(const LodQueryOrigin* origin, const LodTargetObj* target) {
    float pos[3] = { 0.0f, 0.0f, 0.0f };
    float targetScale = 0.0f;
    target->vtable->getPositionAndScale(target, pos, &targetScale);

    float dx = pos[0] - origin->x;
    float dy = pos[1] - origin->y;
    float dz = pos[2] - origin->z;
    float distSq = dy * dy + dx * dx + dz * dz;
    float dist = (distSq > 2.384185791015625e-07f) ? std::sqrt(distSq) : 0.0f;

    float excess = dist - origin->minDistance;
    if (excess <= 0.0f) {
        return 0u;
    }

    if (targetScale <= 0.01f) {
        targetScale = 0.01f;
    }
    float step = origin->lodScale * origin->invUnitScale * targetScale;
    int32_t tier = static_cast<int32_t>(excess / step);
    return (static_cast<uint32_t>(tier) < 3u) ? static_cast<uint8_t>(tier) : 3u;
}
