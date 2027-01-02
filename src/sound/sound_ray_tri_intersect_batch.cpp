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

bool ray_tri_mt(const Ray3f& ray, const Vec3f& v0, const Vec3f& v1, const Vec3f& v2,
                float* outT, Vec2f* outUv) {
    Vec3f edge1 = sub3(v1, v0);
    Vec3f edge2 = sub3(v2, v0);
    Vec3f pvec = cross3(ray.dir, edge2);
    float det = dot3(edge1, pvec);
    if (det < 9.999999974752427e-07f) {
        return false;
    }
    Vec3f tvec = sub3(ray.origin, v0);
    float u = dot3(tvec, pvec);
    if (u < 0.0f || u > det) {
        return false;
    }
    Vec3f qvec = cross3(tvec, edge1);
    float v = dot3(ray.dir, qvec);
    if (v < 0.0f || u + v > det) {
        return false;
    }
    if (outT == nullptr && outUv == nullptr) {
        return true;
    }
    float invDet = 1.0f / det;
    if (outT != nullptr) {
        *outT = dot3(edge2, qvec) * invDet;
    }
    if (outUv != nullptr) {
        outUv->u = u * invDet;
        outUv->v = v * invDet;
    }
    return true;
}

} // namespace

// 0x1415A8120 (638B) - sound_ray_tri_intersect_u16
extern "C" bool sound_ray_tri_intersect_u16(
    const Ray3f* ray,
    const Vec3f* vertices,
    const uint16_t indices[3],
    float* outT,
    Vec2f* outUv) {
    return ray_tri_mt(*ray, vertices[indices[0]], vertices[indices[1]], vertices[indices[2]], outT, outUv);
}

// 0x1415A83A0 (635B) - sound_ray_tri_intersect_u32
extern "C" bool sound_ray_tri_intersect_u32(
    const Ray3f* ray,
    const Vec3f* vertices,
    const uint32_t indices[3],
    float* outT,
    Vec2f* outUv) {
    return ray_tri_mt(*ray, vertices[indices[0]], vertices[indices[1]], vertices[indices[2]], outT, outUv);
}

// 0x1415AD4C0 (589B) - sound_ray_tri_intersect_direct
extern "C" bool sound_ray_tri_intersect_direct(
    const Ray3f* ray,
    const Vec3f tri[3],
    float* outT,
    Vec2f* outUv) {
    return ray_tri_mt(*ray, tri[0], tri[1], tri[2], outT, outUv);
}
