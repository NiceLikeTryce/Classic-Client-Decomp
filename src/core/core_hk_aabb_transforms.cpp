#include "wow/core.h"

#include <cmath>

namespace {

struct HkObbBox {
    float center[4];      // 0x00
    float quat[4];        // 0x10
    float halfExtents[4]; // 0x20
};

struct HkAabbOut {
    float min[4]; // 0x00
    float max[4]; // 0x10
};

struct HkMat34Cols {
    float col0[4]; // 0x00
    float col1[4]; // 0x10
    float col2[4]; // 0x20
    float pos[4];  // 0x30
};

} // namespace

// 0x1423DEE40 (243B)
void* HkAabb_FromQuatBox_1423DEE40(const void* boxPtr, void* outAabbPtr) {
    const auto* box = reinterpret_cast<const HkObbBox*>(boxPtr);
    auto* out = reinterpret_cast<HkAabbOut*>(outAabbPtr);

    const float qx = box->quat[0];
    const float qy = box->quat[1];
    const float qz = box->quat[2];
    const float qw = box->quat[3];

    const float x2 = qx + qx;
    const float y2 = qy + qy;
    const float z2 = qz + qz;

    const float xx = qx * x2;
    const float yy = qy * y2;
    const float zz = qz * z2;
    const float xy = qx * y2;
    const float xz = qx * z2;
    const float yz = qy * z2;
    const float wx = qw * x2;
    const float wy = qw * y2;
    const float wz = qw * z2;

    const float ex = box->halfExtents[0];
    const float ey = box->halfExtents[1];
    const float ez = box->halfExtents[2];

    const float rx = std::fabs(1.0f - yy - zz) * ex + std::fabs(xy - wz) * ey + std::fabs(xz + wy) * ez;
    const float ry = std::fabs(xy + wz) * ex + std::fabs(1.0f - xx - zz) * ey + std::fabs(yz - wx) * ez;
    const float rz = std::fabs(xz - wy) * ex + std::fabs(yz + wx) * ey + std::fabs(1.0f - xx - yy) * ez;

    out->min[0] = box->center[0] - rx;
    out->min[1] = box->center[1] - ry;
    out->min[2] = box->center[2] - rz;
    out->min[3] = box->center[3];

    out->max[0] = box->center[0] + rx;
    out->max[1] = box->center[1] + ry;
    out->max[2] = box->center[2] + rz;
    out->max[3] = box->center[3];
    return out;
}

// 0x1423DF8D0 (224B)
void* HkAabb_TransformByMat34_1423DF8D0(const void* aabbPtr, void* outAabbPtr, const void* xfPtr) {
    const auto* aabb = reinterpret_cast<const HkAabbOut*>(aabbPtr);
    auto* out = reinterpret_cast<HkAabbOut*>(outAabbPtr);
    const auto* xf = reinterpret_cast<const HkMat34Cols*>(xfPtr);

    float c[4];
    float e[4];
    for (int i = 0; i < 4; ++i) {
        c[i] = (aabb->min[i] + aabb->max[i]) * 0.5f;
        e[i] = (aabb->max[i] - aabb->min[i]) * 0.5f;
    }

    for (int i = 0; i < 4; ++i) {
        const float wc = xf->col0[i] * c[0] + xf->col1[i] * c[1] + xf->col2[i] * c[2] + xf->pos[i];
        const float we =
            std::fabs(xf->col0[i]) * e[0] +
            std::fabs(xf->col1[i]) * e[1] +
            std::fabs(xf->col2[i]) * e[2];
        out->min[i] = wc - we;
        out->max[i] = wc + we;
    }
    return out;
}
