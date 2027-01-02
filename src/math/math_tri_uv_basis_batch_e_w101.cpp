#include "wow/math.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

inline void w101me_find_min_max_mid(const float* pts, int axis, int& minIdx, int& maxIdx, int& midIdx) {
    float v0 = pts[axis];
    float v1 = pts[3 + axis];
    float v2 = pts[6 + axis];

    int candMin = (v1 <= v0) ? 1 : 0;
    minIdx = (v2 > pts[3 * candMin + axis]) ? candMin : 2;

    int candMax = (v0 <= v1) ? 1 : 0;
    maxIdx = (v2 < pts[3 * candMax + axis]) ? candMax : 2;

    midIdx = 3 - maxIdx - minIdx;
}

inline void w101me_interp_edge(
    float* pts,
    float* uvs,
    int i0,
    int i1,
    int iMid,
    int axis,
    float& outX,
    float& outY,
    float& outZ,
    float& outU,
    float& outV) {
    float d = pts[3 * i1 + axis] - pts[3 * i0 + axis];
    float t = (pts[3 * iMid + axis] - pts[3 * i0 + axis]) / d;
    outX = (pts[3 * i1 + 0] - pts[3 * i0 + 0]) * t + pts[3 * i0 + 0];
    outY = (pts[3 * i1 + 1] - pts[3 * i0 + 1]) * t + pts[3 * i0 + 1];
    outZ = (pts[3 * i1 + 2] - pts[3 * i0 + 2]) * t + pts[3 * i0 + 2];
    pts[9] = outX;
    pts[10] = outY;
    pts[11] = outZ;
    outU = (uvs[2 * i1 + 0] - uvs[2 * i0 + 0]) * t + uvs[2 * i0 + 0];
    outV = (uvs[2 * i1 + 1] - uvs[2 * i0 + 1]) * t + uvs[2 * i0 + 1];
    uvs[6] = outU;
    uvs[7] = outV;
}

} // namespace

// 0x141186C80 (1936B) - ComputeTrianglePlanarUvBasis
std::uint8_t ComputeTrianglePlanarUvBasis(
    float* outBasis,
    const float* worldMat,
    std::uintptr_t flagsObj,
    float* triPts,
    float* triUvs) {
    float duDx = 1.0f;
    float duDy = 0.0f;
    float duDz = 0.0f;
    float dvDx = 0.0f;
    float dvDy = 1.0f;
    float uOff = 0.0f;
    float vOff = 0.0f;

    bool verticalProj = (*reinterpret_cast<const std::int8_t*>(flagsObj + 144) < 0);
    if (!verticalProj) {
        int iMin = 0, iMax = 0, iMid = 0;
        w101me_find_min_max_mid(triPts, 1, iMin, iMax, iMid);
        if (static_cast<std::uint32_t>(iMid) < 3U) {
            if (std::fabs(triPts[3 * iMin + 1] - triPts[3 * iMax + 1]) < 0.00000023841858f) {
                return 0;
            }
            float ix, iy, iz, iu, iv;
            w101me_interp_edge(triPts, triUvs, iMin, iMax, iMid, 1, ix, iy, iz, iu, iv);
            float dxSpan = triPts[9] - triPts[3 * iMid + 0];
            if (std::fabs(dxSpan) < 0.00000023841858f) {
                return 0;
            }
            float invDx = 1.0f / dxSpan;
            float gxU = (iu - triUvs[2 * iMid + 0]) * invDx;
            float gxV = (iv - triUvs[2 * iMid + 1]) * invDx;

            int xMin = 0, xMax = 0, xMid = 0;
            w101me_find_min_max_mid(triPts, 0, xMin, xMax, xMid);
            if (std::fabs(triPts[3 * xMin + 0] - triPts[3 * xMax + 0]) < 0.00000023841858f) {
                return 0;
            }
            w101me_interp_edge(triPts, triUvs, xMin, xMax, xMid, 0, ix, iy, iz, iu, iv);
            float dySpan = triPts[10] - triPts[3 * xMid + 1];
            if (std::fabs(dySpan) < 0.00000023841858f) {
                return 0;
            }
            float invDy = 1.0f / dySpan;
            duDx = gxU;
            dvDx = gxV;
            duDy = (iu - triUvs[2 * xMid + 0]) * invDy;
            dvDy = (iv - triUvs[2 * xMid + 1]) * invDy;
            duDz = 0.0f;
            uOff = triUvs[0] - (triPts[0] * duDx) - (duDy * triPts[1]);
            vOff = triUvs[1] - (triPts[0] * dvDx) - (dvDy * triPts[1]);
        }
    } else {
        int iMin = 0, iMax = 0, iMid = 0;
        w101me_find_min_max_mid(triPts, 2, iMin, iMax, iMid);
        if (static_cast<std::uint32_t>(iMid) < 3U) {
            if (std::fabs(triPts[3 * iMin + 2] - triPts[3 * iMax + 2]) < 0.00000023841858f) {
                return 0;
            }
            float ix, iy, iz, iu, iv;
            w101me_interp_edge(triPts, triUvs, iMin, iMax, iMid, 2, ix, iy, iz, iu, iv);
            float dxSpan = triPts[9] - triPts[3 * iMid + 0];
            if (std::fabs(dxSpan) < 0.00000023841858f) {
                return 0;
            }
            duDx = (iu - triUvs[2 * iMid + 0]) / dxSpan;

            int xMin = 0, xMax = 0, xMid = 0;
            w101me_find_min_max_mid(triPts, 0, xMin, xMax, xMid);
            if (std::fabs(triPts[3 * xMin + 0] - triPts[3 * xMax + 0]) < 0.00000023841858f) {
                return 0;
            }
            w101me_interp_edge(triPts, triUvs, xMin, xMax, xMid, 0, ix, iy, iz, iu, iv);
            float dzSpan = triPts[11] - triPts[3 * xMid + 2];
            if (std::fabs(dzSpan) < 0.00000023841858f) {
                return 0;
            }
            dvDy = 0.0f;
            duDz = (iu - triUvs[2 * xMid + 0]) / dzSpan;
            uOff = triUvs[0] - (duDx * triPts[0]) - (duDz * triPts[2]);
            duDy = 0.0f;
        }
    }

    outBasis[0] = duDx * worldMat[0] + duDy * worldMat[1] + duDz * worldMat[2];
    outBasis[1] = duDy * worldMat[5] + duDx * worldMat[4] + duDz * worldMat[6];
    outBasis[2] = duDx * worldMat[8] + duDy * worldMat[9] + duDz * worldMat[10];
    outBasis[3] = uOff;
    outBasis[4] = dvDx * worldMat[0] + dvDy * worldMat[1];
    outBasis[5] = dvDy * worldMat[5] + dvDx * worldMat[4];
    outBasis[6] = dvDx * worldMat[8] + dvDy * worldMat[9];
    outBasis[7] = vOff;
    return 1;
}

} // namespace wow
