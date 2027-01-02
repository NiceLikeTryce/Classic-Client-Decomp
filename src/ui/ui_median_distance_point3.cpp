#include "wow/ui.h"

#include <cstdint>

namespace {

struct TaggedPoint3 {
    uint32_t tag;
    float x;
    float y;
    float z;
};

struct Vec3Query {
    float x;
    float y;
    float z;
};

static inline float distSq(const TaggedPoint3* pt, const Vec3Query* q) {
    float dx = q->x - pt->x;
    float dy = q->y - pt->y;
    float dz = q->z - pt->z;
    return dy * dy + dx * dx + dz * dz;
}

} // namespace

// 0x141ABFA50 (287B) - ui_median_distance_point3
extern "C" const TaggedPoint3* ui_median_distance_point3(
    const TaggedPoint3* a,
    const TaggedPoint3* b,
    const TaggedPoint3* c,
    const Vec3Query* query) {
    float da = distSq(a, query);
    float db = distSq(b, query);
    float dc = distSq(c, query);

    if (da < db) {
        if (db < dc) {
            return b;
        }
        return (da < dc) ? c : a;
    }
    if (da < dc) {
        return a;
    }
    return (db < dc) ? c : b;
}
