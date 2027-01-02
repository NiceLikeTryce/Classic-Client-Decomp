// 0x14113C850 (1148B) - M2Model_ComputeBoundingSphere
// Reconstructed from orig/wow_world_module.exe

#include "wow/combat.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Sphere4 {
    float x, y, z, r;
};

using FnTransformPoint = void (*)(float* outPt, const float* inPt);
using FnMergeSpheres = void (*)(Sphere4* outSphere, const Sphere4* spheres, uint32_t count);

} // namespace

Sphere4* M2Model_ComputeBoundingSphere(const M2SphereModel* model, Sphere4* outSphere) {
    Sphere4 spheres[2] = {};
    uint32_t sphereCount = 0;

    const M2SphereShared* shared = model->shared;
    const M2SphereHeader* header = shared->header;

    if (header->collision_flag != 0) {
        const float* mat = model->parent_ptr ? model->world_mat : model->local_mat;

        float cx = (header->min_bounds[0] + header->max_bounds[0]) * 0.5f;
        float cy = (header->min_bounds[1] + header->max_bounds[1]) * 0.5f;
        float cz = (header->min_bounds[2] + header->max_bounds[2]) * 0.5f;

        float scaleLen = std::sqrt(mat[0] * mat[0] + mat[1] * mat[1] + mat[2] * mat[2]);
        float radius = scaleLen * header->sphere_radius;

        float worldCenter[4];
        for (int i = 0; i < 4; ++i) {
            worldCenter[i] = cx * mat[0 + i] + cy * mat[4 + i] + cz * mat[8 + i] + mat[12 + i];
        }

        float transformed[3] = {};
        reinterpret_cast<FnTransformPoint>(0x14159B130ULL)(transformed, worldCenter);
        spheres[0].x = transformed[0];
        spheres[0].y = transformed[1];
        spheres[0].z = transformed[2];
        spheres[0].r = radius;
        sphereCount = 1;
    }

    float minX = 3.402823466e+38f;
    float minY = 3.402823466e+38f;
    float minZ = 3.402823466e+38f;
    float maxX = -3.402823466e+38f;
    float maxY = -3.402823466e+38f;
    float maxZ = -3.402823466e+38f;

    uint32_t emitterCount = header->emitter_count;
    if (emitterCount > 0) {
        M2EmitterBoundsEntry* const* emitters = model->emitters;
        for (uint32_t i = 0; i < emitterCount; ++i) {
            const M2BoxBounds& b = emitters[i]->bounds;
            if (b.min_x < minX) minX = b.min_x;
            if (b.min_y < minY) minY = b.min_y;
            if (b.min_z < minZ) minZ = b.min_z;
            if (b.max_x > maxX) maxX = b.max_x;
            if (b.max_y > maxY) maxY = b.max_y;
            if (b.max_z > maxZ) maxZ = b.max_z;
        }
    }

    if (minX < maxX && minY < maxY && minZ < maxZ) {
        float dx = maxX - minX;
        float dy = maxY - minY;
        float dz = maxZ - minZ;
        spheres[sphereCount].x = (minX + maxX) * 0.5f;
        spheres[sphereCount].y = (minY + maxY) * 0.5f;
        spheres[sphereCount].z = (minZ + maxZ) * 0.5f;
        spheres[sphereCount].r = std::sqrt(dx * dx + dy * dy + dz * dz) * 0.5f;
        ++sphereCount;
    }

    reinterpret_cast<FnMergeSpheres>(0x1415A7AF0ULL)(outSphere, spheres, sphereCount);
    return outSphere;
}

} // namespace wow
