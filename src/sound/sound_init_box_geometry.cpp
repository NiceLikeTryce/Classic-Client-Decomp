// 0x14159c3c0 (258B) - sound_init_box_geometry  [real=0x14159c3c0]
// Matches 0x14159c3c0: initializes 6 plane vectors, clears and copies 8 corner vertices, then builds the sound bounding volume via sub_14159C790.

#include "wow/sound.h"

#include <cstdint>

namespace {

struct SoundPlane {
    float nx;
    float ny;
    float nz;
    float dist;
};
static_assert(sizeof(SoundPlane) == 0x10, "SoundPlane size");

struct SoundVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SoundVec3) == 0x0C, "SoundVec3 size");

struct SoundBoxGeom {
    SoundPlane planes[6];
    SoundVec3 corners[8];
};
static_assert(offsetof(SoundBoxGeom, corners) == 0x60, "corners offset");
static_assert(sizeof(SoundBoxGeom) == 0xC0, "SoundBoxGeom size");

} // namespace

extern "C" void sub_14159C790(SoundBoxGeom* geom);

extern "C" SoundBoxGeom* sound_init_box_geometry(SoundBoxGeom* geom, const SoundVec3* corners) {
    for (int32_t i = 0; i < 6; ++i) {
        geom->planes[i].nx = 0.0f;
        geom->planes[i].ny = 0.0f;
        geom->planes[i].nz = 1.0f;
        geom->planes[i].dist = 0.0f;
    }

    for (int32_t i = 0; i < 8; ++i) {
        geom->corners[i].x = 0.0f;
        geom->corners[i].y = 0.0f;
        geom->corners[i].z = 0.0f;
    }

    for (int32_t i = 0; i < 8; ++i) {
        geom->corners[i] = corners[i];
    }

    sub_14159C790(geom);
    return geom;
}
