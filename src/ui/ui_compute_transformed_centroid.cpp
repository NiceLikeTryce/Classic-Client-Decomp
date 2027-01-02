#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_14159A530(float* outVec, const float* inVec); // 0x14159A530
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct MeshSlice {
    uint16_t startVertex; // +0x00
    uint16_t count;       // +0x02
};

struct MeshHolder {
    uint8_t pad00[0x220];
    Vec3* vertices; // +0x220
};

struct Mat4x4 {
    float rows[4][4];
};

} // namespace

// 0x141A88BD0 (272B) - ui_compute_transformed_centroid
void ui_compute_transformed_centroid(const MeshHolder* mesh, const MeshSlice* slice,
                                     const Mat4x4* mat, Vec3* out) {
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;

    const Vec3* verts = mesh->vertices + slice->startVertex;
    for (uint32_t i = 0; i < slice->count; ++i) {
        out->x += verts[i].x;
        out->y += verts[i].y;
        out->z += verts[i].z;
    }

    float inv = 1.0f / static_cast<float>(slice->count);
    float cx = out->x * inv;
    float cy = out->y * inv;
    float cz = out->z * inv;
    out->x = cx;
    out->y = cy;
    out->z = cz;

    float transformed[4];
    for (int k = 0; k < 4; ++k) {
        transformed[k] = cx * mat->rows[0][k] + cy * mat->rows[1][k] +
                         cz * mat->rows[2][k] + mat->rows[3][k];
    }

    float result[4];
    sub_14159A530(result, transformed);
    out->x = result[0];
    out->y = result[1];
    out->z = result[2];
}
