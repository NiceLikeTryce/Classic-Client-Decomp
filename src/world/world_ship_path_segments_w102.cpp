#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using CopyPathFn = void (*)(int64_t, uint64_t, uint32_t);
using AllocFn = uint64_t (*)(int32_t, int32_t, const char*, int32_t, int32_t, int32_t);
using FreeFn = void (*)(uint64_t, const char*, uint32_t);
using GrowEventsFn = void (*)(int64_t, uint32_t);
using PathDistFn = double (*)(int64_t, uint32_t);
using FixedDelayFn = int32_t (*)(int64_t);

const auto fn_copyPath = reinterpret_cast<CopyPathFn>(0x141593240ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_growEvents = reinterpret_cast<GrowEventsFn>(0x14249E6D0ULL);
const auto fn_pathDist = reinterpret_cast<PathDistFn>(0x141592A30ULL);
const auto fn_delayStart = reinterpret_cast<FixedDelayFn>(0x14249E160ULL);
const auto fn_delayMid = reinterpret_cast<FixedDelayFn>(0x14249E240ULL);

const char* const kTagSegmentArr = reinterpret_cast<const char*>(0x142C52EC8ULL);

} // namespace

// 0x14249BCA0 (1753B) - WorldShipPathBuildSegments
uint32_t WorldShipPathBuildSegments(int64_t path, const uint32_t* pts, int64_t stops, int64_t events, uint32_t legIdx) {
    uint64_t legOff = static_cast<uint64_t>(legIdx) << 9;
    int64_t legBase = *reinterpret_cast<int64_t*>(path + 24) + static_cast<int64_t>(legOff);
    fn_copyPath(legBase + 8, *reinterpret_cast<const uint64_t*>(pts + 2), pts[0]);

    uint32_t stopCount = *reinterpret_cast<const uint32_t*>(stops);
    uint32_t segCount = stopCount + 1;
    uint32_t curSegs = *reinterpret_cast<uint32_t*>(legBase + 480);
    uint32_t segCap = *reinterpret_cast<uint32_t*>(legBase + 496);

    if (segCount > curSegs && segCount > segCap) {
        uint32_t gran = *reinterpret_cast<uint32_t*>(legBase + 504);
        if (!gran) {
            gran = segCount;
            if (segCount >= 21u) {
                gran = 21u;
                *reinterpret_cast<uint32_t*>(legBase + 504) = 21u;
            } else {
                for (uint32_t t = segCount & stopCount; t; t &= t - 1) gran = t;
                if (!gran) gran = 1;
            }
        }
        uint32_t newCap = (segCount % gran) ? (segCount + gran - segCount % gran) : segCount;
        uint64_t oldPtr = *reinterpret_cast<uint64_t*>(legBase + 488);
        *reinterpret_cast<uint64_t*>(legBase + 488) = 0;
        *reinterpret_cast<uint32_t*>(legBase + 496) = newCap;
        if (newCap) {
            *reinterpret_cast<uint64_t*>(legBase + 488) =
                fn_alloc(static_cast<int32_t>(12 * newCap), 8, nullptr, 0, -7, 0);
        }
        if (oldPtr) {
            uint32_t copyN = (newCap < curSegs) ? newCap : curSegs;
            uint64_t dstPtr = *reinterpret_cast<uint64_t*>(legBase + 488);
            for (uint32_t i = 0; i < copyN; ++i) {
                std::memcpy(reinterpret_cast<void*>(dstPtr + i * 12),
                            reinterpret_cast<const void*>(oldPtr + i * 12), 12);
            }
            fn_free(oldPtr, kTagSegmentArr, 0xFFFFFFFEu);
        }
    }
    *reinterpret_cast<uint32_t*>(legBase + 480) = segCount;

    float lastDist = 0.0f;
    int32_t totalPause = 0;
    uint32_t evIdx = 0;
    *reinterpret_cast<uint32_t*>(legBase + 468) = 0;

    uint32_t outEvCount = *reinterpret_cast<uint32_t*>(path + 48);
    uint32_t inEvCount = *reinterpret_cast<const uint32_t*>(events);
    fn_growEvents(path + 48, outEvCount + 2 * inEvCount);

    const uint32_t* stopArr = *reinterpret_cast<const uint32_t* const*>(stops + 8);
    const uint32_t* evArr = *reinterpret_cast<const uint32_t* const*>(events + 8);

    uint32_t sIdx = 0;
    while (sIdx < stopCount) {
        uint32_t stopPt = stopArr[sIdx * 2];
        if (stopPt >= pts[0] - 1) break;

        while (evIdx < inEvCount) {
            uint32_t evPt = evArr[evIdx * 3];
            if (evPt > stopPt) break;

            double dVal = fn_pathDist(legBase + 8, evPt);
            float dCur;
            std::memcpy(&dCur, &dVal, 4);
            float delta = dCur - lastDist;
            int32_t travelMs;
            if (sIdx) {
                float speed = *reinterpret_cast<const float*>(path + 80);
                float invAccel = 1.0f / *reinterpret_cast<const float*>(path + 88);
                float rampT = speed * invAccel;
                float rampD = (speed * 0.5f) * rampT;
                float cruiseT = 0.0f;
                if (rampD >= delta * 0.5f) {
                    rampT = std::sqrt(invAccel * delta);
                } else {
                    cruiseT = (delta - (rampD + rampD)) / speed;
                }
                travelMs = static_cast<int32_t>(cruiseT * 1000.0f + rampT * 2000.0f);
            } else {
                travelMs = fn_delayStart(path);
            }

            int32_t pauseAdd = (evPt == stopPt) ? static_cast<int32_t>(stopArr[sIdx * 2 + 1]) : 0;
            int32_t evTime = totalPause + travelMs + *reinterpret_cast<int32_t*>(legBase + 468);
            int32_t baseTime = *reinterpret_cast<int32_t*>(path + 84);
            uint32_t* outEv = *reinterpret_cast<uint32_t**>(path + 56);

            if (evArr[evIdx * 3 + 1]) {
                uint32_t idx = outEvCount++;
                outEv[idx * 2] = static_cast<uint32_t>(evTime + baseTime);
                outEv[idx * 2 + 1] = evArr[evIdx * 3 + 1];
            }
            if (evArr[evIdx * 3 + 2]) {
                uint32_t idx = outEvCount++;
                outEv[idx * 2] = static_cast<uint32_t>(pauseAdd + evTime + baseTime);
                outEv[idx * 2 + 1] = evArr[evIdx * 3 + 2];
            }
            ++evIdx;
        }

        double dVal = fn_pathDist(legBase + 8, stopPt);
        float dCur;
        std::memcpy(&dCur, &dVal, 4);
        int32_t stepMs = sIdx ? fn_delayMid(path) : fn_delayStart(path);
        lastDist = dCur;
        *reinterpret_cast<int32_t*>(legBase + 468) += stepMs;

        auto* segs = *reinterpret_cast<uint32_t**>(legBase + 488);
        segs[sIdx * 3] = static_cast<uint32_t>(totalPause + *reinterpret_cast<int32_t*>(legBase + 468));
        std::memcpy(&segs[sIdx * 3 + 1], &dCur, 4);
        segs[sIdx * 3 + 2] = stopArr[sIdx * 2 + 1];
        totalPause += static_cast<int32_t>(stopArr[sIdx * 2 + 1]);
        ++sIdx;
    }

    while (evIdx < inEvCount) {
        uint32_t evPt = evArr[evIdx * 3];
        if (evPt >= pts[0] - 1) break;
        double dVal = fn_pathDist(legBase + 8, evPt);
        float dCur;
        std::memcpy(&dCur, &dVal, 4);
        float delta = dCur - lastDist;
        int32_t travelMs = sIdx
            ? fn_delayStart(path)
            : static_cast<int32_t>((delta / *reinterpret_cast<const float*>(path + 80)) * 1000.0f);
        int32_t evTime = totalPause + travelMs + *reinterpret_cast<int32_t*>(legBase + 468);
        int32_t baseTime = *reinterpret_cast<int32_t*>(path + 84);
        uint32_t* outEv = *reinterpret_cast<uint32_t**>(path + 56);
        if (evArr[evIdx * 3 + 1]) {
            uint32_t idx = outEvCount++;
            outEv[idx * 2] = static_cast<uint32_t>(evTime + baseTime);
            outEv[idx * 2 + 1] = evArr[evIdx * 3 + 1];
        }
        if (evArr[evIdx * 3 + 2]) {
            uint32_t idx = outEvCount++;
            outEv[idx * 2] = static_cast<uint32_t>(evTime + baseTime);
            outEv[idx * 2 + 1] = evArr[evIdx * 3 + 2];
        }
        ++evIdx;
    }

    fn_growEvents(path + 48, outEvCount);

    legBase = *reinterpret_cast<int64_t*>(path + 24) + static_cast<int64_t>(legOff);
    float totalDist = *reinterpret_cast<const float*>(legBase + 16);
    int32_t tailMs = sIdx
        ? fn_delayStart(path)
        : static_cast<int32_t>(((totalDist - lastDist) / *reinterpret_cast<const float*>(path + 80)) * 1000.0f);

    legBase = *reinterpret_cast<int64_t*>(path + 24) + static_cast<int64_t>(legOff);
    *reinterpret_cast<int32_t*>(legBase + 468) += tailMs;
    auto* segs = *reinterpret_cast<uint32_t**>(legBase + 488);
    segs[sIdx * 3] = static_cast<uint32_t>(totalPause + *reinterpret_cast<int32_t*>(legBase + 468));
    std::memcpy(&segs[sIdx * 3 + 1], &totalDist, 4);
    segs[sIdx * 3 + 2] = 0;

    int32_t startOff = *reinterpret_cast<int32_t*>(path + 84);
    *reinterpret_cast<int32_t*>(legBase + 464) = startOff;
    *reinterpret_cast<uint32_t*>(path + 84) += segs[sIdx * 3];

    uint32_t nSegs = *reinterpret_cast<uint32_t*>(legBase + 480);
    for (uint32_t i = 0; i < nSegs; ++i) {
        segs[i * 3] += static_cast<uint32_t>(startOff);
    }
    uint32_t result = *reinterpret_cast<uint32_t*>(path + 84);
    *reinterpret_cast<uint32_t*>(legBase + 472) = result;
    return result;
}

} // namespace wow
