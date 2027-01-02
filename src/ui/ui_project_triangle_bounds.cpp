#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct Mat4f {
    float m[4][4];
};

struct ProjectedTriData {
    Vec3f verts[3];
    Vec3f boundsMin;
    Vec3f boundsMax;
    Vec3f anchor;
    Vec3f edgeDir;
    float invEdgeLen;
};

static_assert(sizeof(ProjectedTriData) == 0x58, "ProjectedTriData size mismatch");

Vec4f transform_point(const Vec3f& p, const Mat4f& mat) {
    return {
        p.x * mat.m[0][0] + p.y * mat.m[1][0] + p.z * mat.m[2][0] + mat.m[3][0],
        p.x * mat.m[0][1] + p.y * mat.m[1][1] + p.z * mat.m[2][1] + mat.m[3][1],
        p.x * mat.m[0][2] + p.y * mat.m[1][2] + p.z * mat.m[2][2] + mat.m[3][2],
        p.x * mat.m[0][3] + p.y * mat.m[1][3] + p.z * mat.m[2][3] + mat.m[3][3],
    };
}

} // namespace

extern "C" {
Vec3f* sub_14159A530(Vec3f* outPos, const Vec4f* homogeneous);
}

// 0x141ABE5E0 (730B) - ui_project_triangle_bounds
extern "C" void ui_project_triangle_bounds(
    ProjectedTriData* outData,
    const Vec3f* v0,
    const Vec3f* v1,
    const Vec3f* v2,
    const Mat4f* transform) {
    constexpr float kBoundsPad = 0.009999999776482582f;

    Vec4f h0 = transform_point(*v0, *transform);
    sub_14159A530(&outData->verts[0], &h0);

    Vec4f h1 = transform_point(*v1, *transform);
    sub_14159A530(&outData->verts[1], &h1);

    Vec4f h2 = transform_point(*v2, *transform);
    sub_14159A530(&outData->verts[2], &h2);

    outData->boundsMin = outData->verts[0];
    outData->boundsMax = outData->verts[0];

    if (outData->verts[1].x < outData->boundsMin.x) outData->boundsMin.x = outData->verts[1].x;
    if (outData->verts[1].y < outData->boundsMin.y) outData->boundsMin.y = outData->verts[1].y;
    if (outData->verts[1].z < outData->boundsMin.z) outData->boundsMin.z = outData->verts[1].z;

    if (outData->verts[1].x > outData->boundsMax.x) outData->boundsMax.x = outData->verts[1].x;
    if (outData->verts[1].y > outData->boundsMax.y) outData->boundsMax.y = outData->verts[1].y;
    if (outData->verts[1].z > outData->boundsMax.z) outData->boundsMax.z = outData->verts[1].z;

    outData->boundsMin.x -= kBoundsPad;
    outData->boundsMin.y -= kBoundsPad;
    outData->boundsMin.z -= kBoundsPad;
    outData->boundsMax.x += kBoundsPad;
    outData->boundsMax.y += kBoundsPad;
    outData->boundsMax.z += kBoundsPad;

    outData->anchor = outData->verts[0];
    Vec3f edge{
        outData->verts[1].x - outData->verts[0].x,
        outData->verts[1].y - outData->verts[0].y,
        outData->verts[1].z - outData->verts[0].z,
    };
    float len = std::sqrt(edge.x * edge.x + edge.y * edge.y + edge.z * edge.z);
    float invLen = 1.0f / len;
    outData->invEdgeLen = invLen;
    outData->edgeDir = {edge.x * invLen, edge.y * invLen, edge.z * invLen};
}
