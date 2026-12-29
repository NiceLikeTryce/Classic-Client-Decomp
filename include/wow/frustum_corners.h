#pragma once
// CameraFrustum::ComputeWorldCorners (0x14159E780, 1,514B)
// Computes the 8 world-space corner points of a camera frustum from its view
// and projection matrices, handling both orthographic and perspective cases.

#include <cstddef>
#include <cstdint>

namespace wow {

struct FrustumVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(FrustumVec3) == 12, "FrustumVec3 size");

struct FrustumVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(FrustumVec4) == 16, "FrustumVec4 size");

struct FrustumMat4 {
    float m[16];
};
static_assert(sizeof(FrustumMat4) == 64, "FrustumMat4 size");

uint32_t CameraFrustumComputeCorners(const FrustumMat4* viewMatrix,
                                     const FrustumMat4* projMatrix,
                                     FrustumVec3 outCorners[8]);

} // namespace wow
