#include "wow/sound.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Ray3f {
    Vec3f origin;
    Vec3f dir;
};

struct Triangle3f {
    Vec3f v0;
    Vec3f v1;
    Vec3f v2;
};

struct Vec2f {
    float u;
    float v;
};

Vec3f sub3(const Vec3f& a, const Vec3f& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}

Vec3f cross3(const Vec3f& a, const Vec3f& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

float dot3(const Vec3f& a, const Vec3f& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

} // namespace

// 0x1415AB8C0 (642B) - sound_ray_triangle_intersect_margin
extern "C" bool sound_ray_triangle_intersect_margin(
    const Ray3f* ray,
    const Triangle3f* tri,
    float* outT,
    Vec2f* outUv,
    float margin) {
    float minBary = -margin;
    float maxBary = 1.0f + margin;

    Vec3f edge1 = sub3(tri->v1, tri->v0);
    Vec3f edge2 = sub3(tri->v2, tri->v0);
    Vec3f pvec = cross3(ray->dir, edge2);
    float det = dot3(edge1, pvec);
    if (det <= -9.999999974752427e-07f || det < 9.999999974752427e-07f) {
        return false;
    }

    Vec3f tvec = sub3(ray->origin, tri->v0);
    float invDet = 1.0f / det;
    float u = dot3(tvec, pvec) * invDet;
    if (u < minBary || u > maxBary) {
        return false;
    }

    Vec3f qvec = cross3(tvec, edge1);
    float v = dot3(ray->dir, qvec) * invDet;
    if (v < minBary || u + v > maxBary) {
        return false;
    }

    if (outT != nullptr) {
        *outT = dot3(edge2, qvec) * invDet;
    }
    if (outUv != nullptr) {
        outUv->u = u;
        outUv->v = v;
    }
    return true;
}
