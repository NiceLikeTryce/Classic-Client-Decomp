#include "wow/unit_spline_clip_path.h"

#include <cmath>

namespace wow {

extern const UnitSplineMat4 g_unitSplineIdentMat;

extern uint8_t         UnitSplineGetTransportMatrix(const UnitSplineGuid* transportGuid, UnitSplineMat4* outMat);
extern UnitSplineMat4* UnitSplineInvertMatrix(const UnitSplineMat4* src, UnitSplineMat4* outInv);

namespace {

static constexpr float kMinPointDistSq = 0.00077160494f;

static inline float DistSq3(const UnitSplineVec3& a, const UnitSplineVec3& b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

static inline float DistSq2Or3(const UnitSplineVec3& a, const UnitSplineVec3& b, int32_t includeZ) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float d2 = dx * dx + dy * dy;
    if (includeZ) {
        float dz = a.z - b.z;
        d2 += dz * dz;
    }
    return d2;
}

}  // namespace

UnitSplineVec3* UnitSplineClipPathToPosition(
    const UnitSplineGuid* transportGuid,
    UnitSplineVec3* points,
    int32_t* pointCount,
    const UnitSplineVec3* worldPos,
    int32_t includeZ,
    int32_t* outStatusCode) {
    UnitSplineVec3 pos = *worldPos;

    if ((transportGuid->hi >> 58) != 0) {
        UnitSplineMat4 transportMat = g_unitSplineIdentMat;
        if (!UnitSplineGetTransportMatrix(transportGuid, &transportMat)) {
            return points;
        }
        UnitSplineMat4 invMatStorage = {};
        const UnitSplineMat4* inv = UnitSplineInvertMatrix(&transportMat, &invMatStorage);
        UnitSplineVec3 localPos;
        localPos.x = pos.x * inv->m[0] + pos.y * inv->m[4] + pos.z * inv->m[8] + inv->m[12];
        localPos.y = pos.x * inv->m[1] + pos.y * inv->m[5] + pos.z * inv->m[9] + inv->m[13];
        localPos.z = pos.x * inv->m[2] + pos.y * inv->m[6] + pos.z * inv->m[10] + inv->m[14];
        pos = localPos;
    }

    int32_t count = *pointCount;
    if (count == 1) {
        if (DistSq3(points[0], pos) >= kMinPointDistSq) {
            UnitSplineVec3* res = points - 1;
            *res = pos;
            ++(*pointCount);
            *outStatusCode = 2;
            return res;
        }
        *pointCount = 0;
        *outStatusCode = 1;
        return nullptr;
    }

    int32_t segCount = count - 1;
    int32_t aheadCount = 0;
    int32_t behindCount = 0;

    for (int32_t s = 0; s < segCount; ++s) {
        const UnitSplineVec3& a = points[s];
        const UnitSplineVec3& b = points[s + 1];
        float dx = b.x - a.x;
        float dy = b.y - a.y;
        float dz = b.z - a.z;
        float dotP = dx * pos.x + dy * pos.y + dz * pos.z;
        float dotA = (dx * a.x + dy * a.y + dz * a.z) - dotP;
        float dotB = (dx * b.x + dy * b.y + dz * b.z) - dotP;

        if (dotA >= 0.0f && dotB >= 0.0f) {
            ++aheadCount;
        } else if (dotA <= 0.0f && dotB <= 0.0f) {
            ++behindCount;
        } else {
            break;
        }
    }

    if (aheadCount == segCount) {
        int32_t skip = 0;
        while (skip < segCount && DistSq2Or3(points[skip], pos, includeZ) <= 1.0f) {
            ++skip;
        }
        if (skip != 0) {
            if (skip == segCount && DistSq3(points[skip], pos) < kMinPointDistSq) {
                *pointCount = 1;
                *outStatusCode = 3;
                return &points[skip];
            }
            UnitSplineVec3* res = &points[skip - 1];
            *res = pos;
            *pointCount += 1 - skip;
            *outStatusCode = 4;
            return res;
        }
        UnitSplineVec3* res = points - 1;
        *res = pos;
        ++(*pointCount);
        *outStatusCode = 5;
        return res;
    }

    if (behindCount == segCount) {
        if (DistSq3(points[count - 1], pos) >= kMinPointDistSq) {
            points[0] = pos;
            points[1] = points[count - 1];
            *pointCount = 2;
            *outStatusCode = 7;
            return points;
        }
        *pointCount = 0;
        *outStatusCode = 6;
        return nullptr;
    }

    for (int32_t s = 0; s < segCount; ++s) {
        const UnitSplineVec3& a = points[s];
        const UnitSplineVec3& b = points[s + 1];
        float dx = b.x - a.x;
        float dy = b.y - a.y;
        float dz = b.z - a.z;
        float invLen = 1.0f / std::sqrt(dx * dx + dy * dy + dz * dz);
        float nx = dx * invLen;
        float ny = dy * invLen;
        float nz = dz * invLen;

        float projP = nx * pos.x + ny * pos.y + nz * pos.z;
        float dA = (nx * a.x + ny * a.y + nz * a.z) - projP;
        float dB = (nx * b.x + ny * b.y + nz * b.z) - projP;

        if (dA <= 0.0f && dB >= 0.0f) {
            float t = dA / (dA - dB);
            UnitSplineVec3 projPt = {a.x + dx * t, a.y + dy * t, a.z + dz * t};
            if (DistSq3(b, projPt) >= kMinPointDistSq) {
                int32_t nextIdx = s + 1;
                while (nextIdx < segCount && DistSq2Or3(points[nextIdx], pos, includeZ) <= 1.0f) {
                    ++nextIdx;
                }
                if (nextIdx != 0) {
                    if (nextIdx == segCount && DistSq3(points[nextIdx], pos) < kMinPointDistSq) {
                        *pointCount = 1;
                        *outStatusCode = 9;
                        return &points[nextIdx];
                    }
                    UnitSplineVec3* res = &points[nextIdx - 1];
                    *res = pos;
                    *pointCount += 1 - nextIdx;
                    *outStatusCode = 10;
                    return res;
                }
            } else {
                if (DistSq3(b, pos) >= kMinPointDistSq) {
                    UnitSplineVec3* res = &points[s];
                    *res = pos;
                    *pointCount -= s;
                    *outStatusCode = 13;
                    return res;
                }
                if (s + 1 == segCount) {
                    *pointCount = 0;
                    *outStatusCode = 8;
                    return nullptr;
                }
                continue;
            }
        }

        if (dA >= 0.0f && dB >= 0.0f) {
            *pointCount = count - s;
            UnitSplineVec3* res = &points[s];
            float dx2 = res->x - pos.x;
            float dy2 = res->y - pos.y;
            if (dx2 * dx2 + dy2 * dy2 >= kMinPointDistSq) {
                --res;
                *res = pos;
                ++(*pointCount);
                *outStatusCode = 12;
            } else {
                *outStatusCode = 11;
            }
            return res;
        }
    }

    *outStatusCode = 14;
    return points;
}

}  // namespace wow
