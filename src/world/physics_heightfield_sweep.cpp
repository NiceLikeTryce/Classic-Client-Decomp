#include "wow/physics_heightfield_sweep.h"

#include <algorithm>
#include <cfloat>
#include <cmath>

namespace wow {

namespace {

PhysHfVec4 SubVec(const PhysHfVec4& a, const PhysHfVec4& b) {
    return { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
}

PhysHfVec4 AddVec(const PhysHfVec4& a, const PhysHfVec4& b) {
    return { a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w };
}

PhysHfVec4 MulVec(const PhysHfVec4& a, const PhysHfVec4& b) {
    return { a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w };
}

PhysHfVec4 MinVec(const PhysHfVec4& a, const PhysHfVec4& b) {
    return { std::min(a.x, b.x), std::min(a.y, b.y), std::min(a.z, b.z), std::min(a.w, b.w) };
}

PhysHfVec4 MaxVec(const PhysHfVec4& a, const PhysHfVec4& b) {
    return { std::max(a.x, b.x), std::max(a.y, b.y), std::max(a.z, b.z), std::max(a.w, b.w) };
}

PhysHfVec4 QuatRotate(const PhysHfVec4& q, const PhysHfVec4& v) {
    const float tx = 2.0f * (q.y * v.z - q.z * v.y);
    const float ty = 2.0f * (q.z * v.x - q.x * v.z);
    const float tz = 2.0f * (q.x * v.y - q.y * v.x);
    return {
        v.x + q.w * tx + (q.y * tz - q.z * ty),
        v.y + q.w * ty + (q.z * tx - q.x * tz),
        v.z + q.w * tz + (q.x * ty - q.y * tx),
        0.0f
    };
}

PhysHfVec4 QuatInvRotate(const PhysHfVec4& q, const PhysHfVec4& v) {
    const PhysHfVec4 conj{ -q.x, -q.y, -q.z, q.w };
    return QuatRotate(conj, v);
}

PhysHfVec4 QuatMul(const PhysHfVec4& a, const PhysHfVec4& b) {
    return {
        a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y,
        a.w * b.y - a.x * b.z + a.y * b.w + a.z * b.x,
        a.w * b.z + a.x * b.y - a.y * b.x + a.z * b.w,
        a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z
    };
}

int32_t FastFloorToInt(float v) {
    return static_cast<int32_t>(std::floor(v));
}

} // namespace

// PhysicsHeightfieldRaycastSweep (REAL 0x1423F2580, 3067B)
uint8_t PhysicsHeightfieldRaycastSweep(
    const PhysHfGrid* grid,
    PhysHfHitResult* outHit,
    const PhysHfSweepQuery* query,
    const PhysHfTransform* hfTransform,
    const PhysHfSweepEnv* env) {
    if (grid == nullptr || outHit == nullptr || query == nullptr || hfTransform == nullptr || env == nullptr) {
        return 0;
    }

    const PhysHfVec4& hfPos = hfTransform->translation;
    const PhysHfVec4& hfQuat = hfTransform->rotationQuat;

    PhysHfVec4 localStart = QuatInvRotate(hfQuat, SubVec(query->startPos, hfPos));
    PhysHfVec4 localEnd = QuatInvRotate(hfQuat, SubVec(query->endPos, hfPos));

    PhysHfVec4 inflatedExtents = query->halfExtents;
    constexpr float kMargin = 0.005f;
    if (query->halfExtents.x > 0.0f && query->halfExtents.y > 0.0f && query->halfExtents.z > 0.0f) {
        inflatedExtents.x += kMargin;
        inflatedExtents.y += kMargin;
        inflatedExtents.z += kMargin;
    }

    PhysHfVec4 stackVerts[96]{};
    PhysHfVec4* hullVerts = stackVerts;
    const int32_t hullCount = query->hullVertCount;

    if (hullCount > 0) {
        const PhysHfVec4 invHfQuat{ -hfQuat.x, -hfQuat.y, -hfQuat.z, hfQuat.w };
        const PhysHfVec4 relQuat = QuatMul(invHfQuat, query->hullRotation);
        const PhysHfVec4 origin = QuatRotate(invHfQuat, SubVec(query->startPos, hfPos));

        if (hullCount > 96) {
            hullVerts = static_cast<PhysHfVec4*>(
                env->AllocAligned(static_cast<uint32_t>(16 * hullCount), 16, "", 0, ""));
        }

        PhysHfVec4 vMin = AddVec(QuatRotate(relQuat, query->hullVerts[0]), origin);
        PhysHfVec4 vMax = vMin;
        hullVerts[0] = vMin;
        for (int32_t i = 1; i < hullCount; ++i) {
            const PhysHfVec4 tv = AddVec(QuatRotate(relQuat, query->hullVerts[i]), origin);
            hullVerts[i] = tv;
            vMin = MinVec(vMin, tv);
            vMax = MaxVec(vMax, tv);
        }

        const PhysHfVec4 center{
            (vMin.x + vMax.x) * 0.5f,
            (vMin.y + vMax.y) * 0.5f,
            (vMin.z + vMax.z) * 0.5f,
            0.0f
        };
        const PhysHfVec4 shift = SubVec(center, localStart);
        localStart = center;
        localEnd = AddVec(localEnd, shift);
        for (int32_t i = 0; i < hullCount; ++i) {
            hullVerts[i] = SubVec(hullVerts[i], center);
        }

        inflatedExtents = {
            (vMax.x - vMin.x) * 0.5f + query->halfExtents.x + kMargin,
            (vMax.y - vMin.y) * 0.5f + query->halfExtents.y + kMargin,
            (vMax.z - vMin.z) * 0.5f + query->halfExtents.z + kMargin,
            0.0f
        };
    }

    PhysHfVec4 curFrac = query->maxFraction;
    const PhysHfVec4 delta = SubVec(localEnd, localStart);
    const PhysHfVec4 endAtFrac = AddVec(MulVec(curFrac, delta), localStart);

    PhysHfSweepBounds bounds{};
    bounds.boxMin = MinVec(localStart, endAtFrac);
    bounds.boxMax = MaxVec(localStart, endAtFrac);
    bounds.delta = delta;
    bounds.absDelta = { std::fabs(delta.x), std::fabs(delta.y), std::fabs(delta.z), std::fabs(delta.w) };
    bounds.inflatedExtents = inflatedExtents;

    float leadStartX = 0.0f;
    float leadEndX = 0.0f;
    float spanX = 0.0f;
    if (delta.x < 0.0f) {
        leadStartX = localStart.x - inflatedExtents.x;
        leadEndX = localEnd.x - inflatedExtents.x;
        spanX = inflatedExtents.x * -2.0f;
    } else {
        leadStartX = localStart.x + inflatedExtents.x;
        leadEndX = localEnd.x + inflatedExtents.x;
        spanX = inflatedExtents.x * 2.0f;
    }

    float leadStartY = 0.0f;
    float leadEndY = 0.0f;
    float spanY = 0.0f;
    if (delta.y < 0.0f) {
        leadStartY = localStart.y - inflatedExtents.y;
        leadEndY = localEnd.y - inflatedExtents.y;
        spanY = inflatedExtents.y * -2.0f;
    } else {
        leadStartY = localStart.y + inflatedExtents.y;
        leadEndY = localEnd.y + inflatedExtents.y;
        spanY = inflatedExtents.y * 2.0f;
    }

    const float cellSize = grid->cellSize;
    const float invCellSize = 1.0f / cellSize;

    int32_t curCellX = FastFloorToInt(leadStartX * invCellSize);
    int32_t curCellY = FastFloorToInt(leadStartY * invCellSize);
    const int32_t endCellX = FastFloorToInt(leadEndX * invCellSize);
    const int32_t endCellY = FastFloorToInt(leadEndY * invCellSize);

    int32_t stepX = 0;
    float tDeltaX = 0.0f;
    float tMaxX = FLT_MAX;
    if (curCellX < endCellX) {
        stepX = 1;
        const float invDx = 1.0f / std::fabs(leadEndX - leadStartX);
        tDeltaX = cellSize * invDx;
        tMaxX = (static_cast<float>(curCellX + 1) * cellSize - leadStartX) * invDx;
    } else if (curCellX > endCellX) {
        stepX = -1;
        const float invDx = 1.0f / std::fabs(leadEndX - leadStartX);
        tDeltaX = cellSize * invDx;
        tMaxX = (leadStartX - static_cast<float>(curCellX) * cellSize) * invDx;
    }

    int32_t stepY = 0;
    float tDeltaY = 0.0f;
    float tMaxY = FLT_MAX;
    if (curCellY < endCellY) {
        stepY = 1;
        const float invDy = 1.0f / std::fabs(leadEndY - leadStartY);
        tDeltaY = cellSize * invDy;
        tMaxY = (static_cast<float>(curCellY + 1) * cellSize - leadStartY) * invDy;
    } else if (curCellY > endCellY) {
        stepY = -1;
        const float invDy = 1.0f / std::fabs(leadEndY - leadStartY);
        tDeltaY = cellSize * invDy;
        tMaxY = (leadStartY - static_cast<float>(curCellY) * cellSize) * invDy;
    }

    PhysHfLocalSweep localSweep{};
    localSweep.localStart = localStart;
    localSweep.localEnd = localEnd;
    localSweep.hullVerts = hullVerts;
    localSweep.hullVertCount = hullCount;
    localSweep.halfExtents = query->halfExtents;
    localSweep.userFilter = query->userFilter;
    localSweep.sentinel70 = -1;
    localSweep.queryFlag = query->queryFlag72;

    int32_t trailCellX = FastFloorToInt((leadStartX - spanX) * invCellSize);
    int32_t trailCellY = FastFloorToInt((leadStartY - spanY) * invCellSize);

    uint8_t hitAny = 0;
    int32_t totalTriTests = 0;
    int32_t totalVisitedCells = 0;

    while (true) {
        const int32_t minX = std::min(curCellX, trailCellX);
        const int32_t maxX = std::max(curCellX, trailCellX);
        const int32_t minY = std::min(curCellY, trailCellY);
        const int32_t maxY = std::max(curCellY, trailCellY);

        for (int32_t cx = minX; cx <= maxX; ++cx) {
            for (int32_t cy = minY; cy <= maxY; ++cy) {
                if (cx < 0 || cx >= grid->cellsX - 1 || cy < 0 || cy >= grid->cellsY - 1) {
                    continue;
                }
                PhysHfCellHit cellHit{};
                cellHit.cellId = -1;
                localSweep.curFraction = curFrac;
                ++totalVisitedCells;

                if (env->TestHeightfieldCell(grid, &cellHit, &localSweep, &bounds, cx, cy)) {
                    hitAny = 1;
                    curFrac = cellHit.hitFraction;
                    totalTriTests += cellHit.triTestCount;

                    outHit->hitPoint = AddVec(QuatRotate(hfQuat, cellHit.localPoint), hfPos);
                    outHit->hitNormal = QuatRotate(hfQuat, cellHit.localNormal);
                    outHit->hitFraction = curFrac;
                    outHit->cellId = cellHit.cellId;
                    outHit->subFeature = cellHit.subFeature;
                    outHit->extraTag = -1;
                    outHit->visitedCells = totalVisitedCells;
                    outHit->triTests = totalTriTests;

                    const PhysHfVec4 newEnd = AddVec(MulVec(curFrac, delta), localStart);
                    bounds.boxMin = MinVec(localStart, newEnd);
                    bounds.boxMax = MaxVec(localStart, newEnd);
                }
            }
        }

        const float stopT = curFrac.x + 0.01f;
        if (tMaxX > stopT && tMaxY > stopT) {
            break;
        }

        if (tMaxX > tMaxY) {
            if (curCellY == endCellY) {
                break;
            }
            curCellY += stepY;
            const float curX = (leadEndX - leadStartX) * tMaxY + leadStartX;
            tMaxY += tDeltaY;
            trailCellY = curCellY;
            trailCellX = (spanX == 0.0f) ? curCellX : FastFloorToInt((curX - spanX) * invCellSize);
        } else {
            if (curCellX == endCellX) {
                break;
            }
            curCellX += stepX;
            trailCellX = curCellX;
            const float curY = (leadEndY - leadStartY) * tMaxX + leadStartY;
            tMaxX += tDeltaX;
            trailCellY = (spanY == 0.0f) ? curCellY : FastFloorToInt((curY - spanY) * invCellSize);
        }
    }

    if (hullVerts != stackVerts) {
        env->FreeAligned(hullVerts);
    }
    return hitAny;
}

} // namespace wow
