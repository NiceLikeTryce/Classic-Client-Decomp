#include "wow/player.h"

#include <cmath>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct CollisionTri {
    Vec3f normal;
    Vec3f v0;
    Vec3f v1;
    Vec3f v2;
    float pad30;
};

static_assert(sizeof(CollisionTri) == 0x34, "CollisionTri size mismatch");

Vec3f sub_vec(const Vec3f& a, const Vec3f& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}

float dot_vec(const Vec3f& a, const Vec3f& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

Vec3f normalize_edge(const Vec3f& e) {
    float lenSq = dot_vec(e, e);
    if (lenSq > 2.384185791015625e-07f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        return {e.x * invLen, e.y * invLen, e.z * invLen};
    }
    return e;
}

float point_line_dist_sq(const Vec3f& pt, const Vec3f& origin, const Vec3f& dir) {
    float t = dot_vec(sub_vec(pt, origin), dir);
    Vec3f closest{origin.x + dir.x * t, origin.y + dir.y * t, origin.z + dir.z * t};
    Vec3f diff = sub_vec(pt, closest);
    return dot_vec(diff, diff);
}

} // namespace

extern "C" {
extern const CollisionTri* g_collision_tris_142BA6530;
}

// 0x1411B5E90 (1214B) - player_compute_triangle_edge_normal
extern "C" Vec3f* player_compute_triangle_edge_normal(
    uint64_t /*unused*/,
    Vec3f* outNormal,
    const Vec3f* queryPoint,
    const Vec3f* refDir,
    uint32_t triIndex) {
    const CollisionTri& tri = g_collision_tris_142BA6530[triIndex];

    Vec3f e0 = normalize_edge(sub_vec(tri.v1, tri.v0));
    float bestDistSq = point_line_dist_sq(*queryPoint, tri.v0, e0);
    Vec3f bestEdge = e0;

    Vec3f e1 = normalize_edge(sub_vec(tri.v2, tri.v1));
    float d1 = point_line_dist_sq(*queryPoint, tri.v1, e1);
    if (d1 < bestDistSq) {
        bestDistSq = d1;
        bestEdge = e1;
    }

    Vec3f e2 = normalize_edge(sub_vec(tri.v0, tri.v2));
    float d2 = point_line_dist_sq(*queryPoint, tri.v2, e2);
    if (d2 < bestDistSq) {
        bestEdge = e2;
    }

    Vec3f side{
        tri.normal.z * bestEdge.y - tri.normal.y * bestEdge.z,
        tri.normal.x * bestEdge.z - tri.normal.z * bestEdge.x,
        tri.normal.y * bestEdge.x - tri.normal.x * bestEdge.y,
    };
    *outNormal = side;

    if (dot_vec(side, *refDir) < 0.0f) {
        outNormal->x = -side.x;
        outNormal->y = -side.y;
        outNormal->z = -side.z;
    }
    return outNormal;
}
