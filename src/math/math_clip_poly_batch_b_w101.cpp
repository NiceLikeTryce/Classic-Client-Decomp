#include "wow/math.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101mb_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static inline uint32_t floatBits(float v) {
    uint32_t u = 0;
    std::memcpy(&u, &v, sizeof(u));
    return u;
}

static inline uint32_t computeUnitCubeOutcode(const float dists[6]) {
    uint32_t b0 = floatBits(dists[0]) & 0x80000000u;
    uint32_t b1 = (floatBits(dists[1]) >> 1) & 0x40000000u;
    uint32_t b2 = (floatBits(dists[2]) >> 2) & 0x20000000u;
    uint32_t b3 = (floatBits(dists[3]) >> 3) & 0x10000000u;
    uint32_t b4 = (floatBits(dists[4]) >> 4) & 0x08000000u;
    uint32_t b5 = (floatBits(dists[5]) >> 5) & 0x04000000u;
    return b0 + b1 + b2 + b3 + b4 + b5;
}

struct ClipVertexData {
    float dists[6];
    uint32_t outcode;
    uint32_t pad;
};

struct ClipRing {
    const float** points;
    ClipVertexData** data;
    uint32_t count;
};

using InitThreadHeaderFn = void (__fastcall*)(int32_t* epoch);
using InitThreadFooterFn = void (__fastcall*)(int32_t* epoch);

} // namespace

// 0x141B86750 (2066B) - UnitCubeClipPolygon
uint64_t __fastcall UnitCubeClipPolygon(
    const float* inPoints,
    uint32_t inCount,
    const float*** outPoints,
    uint32_t* outCount
) {
    int32_t& initEpoch = w101mb_at<int32_t>(0x143254300ULL);
    uint32_t tlsIdx = w101mb_at<uint32_t>(0x142CBB0E0ULL);
    uintptr_t* tlsSlots = reinterpret_cast<uintptr_t*>(__readgsqword(0x58));
    if (initEpoch > w101mb_at<int32_t>(tlsSlots[tlsIdx] + 272)) {
        reinterpret_cast<InitThreadHeaderFn>(0x1404FEC3CULL)(&initEpoch);
        if (initEpoch == -1) {
            float* scratchPts = reinterpret_cast<float*>(0x143254180ULL);
            for (int i = 0; i < 32; ++i) {
                scratchPts[i * 3 + 0] = 0.0f;
                scratchPts[i * 3 + 1] = 0.0f;
                scratchPts[i * 3 + 2] = 0.0f;
            }
            reinterpret_cast<InitThreadFooterFn>(0x1404FEBDCULL)(&initEpoch);
        }
    }

    if (inCount == 0) {
        return 0;
    }

    float* nextNewPt = reinterpret_cast<float*>(0x143254180ULL);
    const float** ring0Pts = reinterpret_cast<const float**>(0x143254410ULL);
    const float** ring1Pts = reinterpret_cast<const float**>(0x143254310ULL);

    ClipVertexData initData[32];
    ClipVertexData newData[32];
    ClipVertexData* ring0Data[32];
    ClipVertexData* ring1Data[32];

    uint32_t allOut = 0xFFFFFFFFu;
    uint32_t anyOut = 0;

    for (uint32_t i = 0; i < inCount; ++i) {
        const float* p = &inPoints[i * 3];
        ClipVertexData& d = initData[i];
        d.dists[0] = p[0];
        d.dists[1] = 1.0f - p[0];
        d.dists[2] = p[1];
        d.dists[3] = 1.0f - p[1];
        d.dists[4] = p[2];
        d.dists[5] = 1.0f - p[2];
        d.outcode = computeUnitCubeOutcode(d.dists);
        ring0Pts[i] = p;
        ring0Data[i] = &d;
        allOut &= d.outcode;
        anyOut |= d.outcode;
    }

    if (allOut != 0) {
        return 0;
    }

    if (anyOut == 0) {
        *outPoints = ring0Pts;
        *outCount = inCount;
        return 1;
    }

    ClipRing ringA = { ring0Pts, ring0Data, inCount };
    ClipRing ringB = { ring1Pts, ring1Data, 0 };
    ClipRing* src = &ringA;
    ClipRing* dst = &ringB;
    ClipVertexData* nextNewData = newData;

    uint32_t planeBit = 0x80000000u;
    for (int plane = 0; plane < 6; ++plane, planeBit >>= 1) {
        if ((planeBit & anyOut) != 0) {
            if (src->count == 0) {
                return 0;
            }
            dst->count = 0;
            uint32_t prevIdx = src->count - 1;
            uint32_t prevOut = planeBit & src->data[prevIdx]->outcode;

            for (uint32_t curIdx = 0; curIdx < src->count; ++curIdx) {
                ClipVertexData* curData = src->data[curIdx];
                uint32_t curOut = planeBit & curData->outcode;
                if (curOut != prevOut) {
                    float prevD = src->data[prevIdx]->dists[plane];
                    float curD = curData->dists[plane];
                    float denom = prevD - curD;
                    if (denom == 0.0f) {
                        denom = 0.000099999997f;
                    }
                    float t = prevD / denom;
                    const float* p0 = src->points[prevIdx];
                    const float* p1 = src->points[curIdx];

                    float* np = nextNewPt;
                    nextNewPt += 3;
                    np[0] = (p1[0] - p0[0]) * t + p0[0];
                    np[1] = (p1[1] - p0[1]) * t + p0[1];
                    np[2] = (p1[2] - p0[2]) * t + p0[2];

                    ClipVertexData* nd = nextNewData++;
                    nd->dists[0] = np[0];
                    nd->dists[1] = 1.0f - np[0];
                    nd->dists[2] = np[1];
                    nd->dists[3] = 1.0f - np[1];
                    nd->dists[4] = np[2];
                    nd->dists[5] = 1.0f - np[2];
                    nd->outcode = computeUnitCubeOutcode(nd->dists);

                    uint32_t outIdx = dst->count;
                    dst->points[outIdx] = np;
                    dst->data[outIdx] = nd;
                    dst->count = outIdx + 1;
                }

                if (curOut == 0) {
                    uint32_t outIdx = dst->count;
                    dst->points[outIdx] = src->points[curIdx];
                    dst->data[outIdx] = curData;
                    dst->count = outIdx + 1;
                }

                prevIdx = curIdx;
                prevOut = curOut;
            }

            if (dst->count == 0) {
                return 0;
            }
            ClipRing* tmp = src;
            src = dst;
            dst = tmp;
        }
    }

    *outPoints = src->points;
    *outCount = src->count;
    return 1;
}

} // namespace wow
