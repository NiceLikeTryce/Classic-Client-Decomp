// Clean Tier 2 camera reconstruction: perspective projection matrix builder.

#include "wow/camera.h"

#include <cmath>
#include <cstring>

using namespace wow;

struct CameraMatrix4x4 {
    float m[16];
};
static_assert(sizeof(CameraMatrix4x4) == 0x40, "CameraMatrix4x4 size");

extern "C" float CameraTanF(float radians);                                     // 0x140547DD0

// 0x140A192A0 (221B)
void BuildPerspectiveProjectionMatrix(
    float fovRadians, float aspectRatio, float nearPlane, float farPlane, CameraMatrix4x4* outMat) {
    float invDiag = 1.0f / std::sqrt(aspectRatio * aspectRatio + 1.0f);
    float halfAngle = fovRadians * invDiag * 0.5f;
    float tanHalf = CameraTanF(halfAngle);
    float scaled = tanHalf * nearPlane;

    std::memset(outMat, 0, sizeof(*outMat));
    outMat->m[0] = nearPlane / (scaled * aspectRatio);
    outMat->m[5] = nearPlane / scaled;
    float depthSpan = nearPlane - farPlane;
    outMat->m[10] = nearPlane / depthSpan;
    outMat->m[11] = 1.0f;
    outMat->m[14] = (-nearPlane * farPlane) / depthSpan;
}
