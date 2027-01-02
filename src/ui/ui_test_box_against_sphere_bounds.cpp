#include "wow/ui.h"

#include <cstdint>

// 0x141ABA270 (453B) - ui_test_box_against_sphere_bounds_141ABA270

extern "C" {
float sub_141AB8340(const float* box, const float* point);
}

namespace {

struct BoundsHost {
    uint8_t pad00[0x74];
    float center[3];
    uint8_t pad80[0x80];
    float box[6];
};

struct QueryVolume {
    uint8_t pad00[0x68];
    float target[3];
    uint8_t pad74[0x28];
    float bounds[6];
};

float dist_sq(const float* a, const float* b) {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    return dx * dx + dy * dy + dz * dz;
}

}  // namespace

uint8_t ui_test_box_against_sphere_bounds_141ABA270(const BoundsHost* host,
                                                    const QueryVolume* query,
                                                    uint32_t checkOverlap, float* outDistSq) {
    bool validBox = (host->box[3] >= host->box[0]) &&
                    (host->box[1] <= host->box[4]) &&
                    (host->box[2] <= host->box[5]);

    bool hit = false;
    float d2 = 0.0f;
    if (checkOverlap == 0) {
        hit = true;
        d2 = validBox ? sub_141AB8340(host->box, query->target)
                      : dist_sq(query->target, host->center);
    } else if (validBox) {
        d2 = sub_141AB8340(host->box, query->target);
        hit = (host->box[3] >= query->bounds[0]) &&
              (host->box[4] >= query->bounds[1]) &&
              (host->box[5] >= query->bounds[2]) &&
              (host->box[0] <= query->bounds[3]) &&
              (host->box[1] <= query->bounds[4]) &&
              (host->box[2] <= query->bounds[5]);
    } else {
        d2 = dist_sq(query->target, host->center);
        hit = (host->center[0] > query->bounds[0]) &&
              (host->center[1] > query->bounds[1]) &&
              (host->center[2] > query->bounds[2]) &&
              (host->center[0] < query->bounds[3]) &&
              (host->center[1] < query->bounds[4]) &&
              (host->center[2] < query->bounds[5]);
    }

    if (outDistSq) {
        *outDistSq = d2;
    }
    return hit ? 1u : 0u;
}
