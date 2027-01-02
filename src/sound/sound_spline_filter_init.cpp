#include "wow/sound.h"

#include <cmath>
#include <cstdint>
#include <malloc.h>

extern void sub_140211450(const char* fmt, ...);
extern void sub_141593290(void* arr, int64_t count);

namespace {

struct Vec3Spline {
    float x;
    float y;
    float z;
};

struct SplinePointList {
    uint32_t count;
    uint32_t pad04;
    const Vec3Spline* heapPtr;
    uint8_t pad10[0x128];
    int32_t inlineCount;
};

struct SplineGeometry {
    uint8_t pad00[0x10];
    SplinePointList points;
};

struct SplineSpeedKey {
    int32_t index;
    float speed;
};

struct SplineFilterParams {
    int32_t numKeys;
    uint32_t pad04;
    const SplineSpeedKey* speedKeys;
    float baseSpeed;
    float addOffset;
    uint16_t filterFlags;
    int16_t startOffset;
    int16_t addedToStart;
    uint16_t pad1E;
};

struct SplineTimePair {
    float time;
    float param;
};

struct SplineFilterOutput {
    SplineTimePair* data;
    uint8_t pad08[0x10];
    uint16_t flags;
};

static inline const Vec3Spline& getSplinePoint(const SplinePointList& pts, uint32_t index) {
    if (pts.inlineCount == -1) {
        return pts.heapPtr[index];
    }
    return reinterpret_cast<const Vec3Spline*>(&pts)[index];
}

static inline uint32_t getSplinePointCount(const SplinePointList& pts) {
    return (pts.inlineCount == -1) ? pts.count : static_cast<uint32_t>(pts.inlineCount);
}

static inline float dist3(const Vec3Spline& a, const Vec3Spline& b) {
    float dx = b.x - a.x;
    float dy = b.y - a.y;
    float dz = b.z - a.z;
    return std::sqrt(dy * dy + dx * dx + dz * dz);
}

} // namespace

// 0x141591760 (1524B) - sound_spline_filter_init
extern "C" void sound_spline_filter_init(
    SplineFilterOutput* out,
    uint32_t splineDuration,
    const SplineFilterParams* params,
    const SplineGeometry* geom) {
    if ((params->filterFlags & 2u) == 0u) {
        return;
    }
    if (params->numKeys == 0) {
        sub_141593290(out, 0);
        return;
    }

    const SplinePointList& pts = geom->points;
    uint32_t numPts = getSplinePointCount(pts);
    if (numPts < 3u) {
        sub_141593290(out, 0);
        return;
    }

    out->flags |= 2u;
    float durationSec = static_cast<float>(splineDuration);
    sub_141593290(out, static_cast<int64_t>(params->numKeys) + 4);

    int32_t writeIdx = 2;
    out->data[0].time = 0.0f;
    out->data[0].param = 0.0f;
    out->data[1].time = 0.0f;
    out->data[1].param = 0.0f;

    int32_t segCount = static_cast<int32_t>(numPts) - 2;
    float* cumLen = static_cast<float*>(_alloca(static_cast<size_t>(segCount) * sizeof(float)));
    cumLen[0] = 0.0f;

    for (int32_t i = 1; i < segCount; ++i) {
        const Vec3Spline& prev = getSplinePoint(pts, static_cast<uint32_t>(i));
        const Vec3Spline& curr = getSplinePoint(pts, static_cast<uint32_t>(i + 1));
        cumLen[i] = cumLen[i - 1] + dist3(prev, curr);
    }

    float totalLen = cumLen[numPts - 3u];
    int32_t startOff = params->startOffset;
    int32_t keyIdx = 0;
    if (startOff != 0 && params->numKeys > 0) {
        for (int32_t i = 0; i < params->numKeys; ++i) {
            if (params->speedKeys[i].index >= startOff) {
                keyIdx = i;
                break;
            }
        }
    }

    float curSpeed = params->baseSpeed;
    if (params->addedToStart == 0) {
        if (params->speedKeys[keyIdx].index == startOff) {
            curSpeed = params->speedKeys[keyIdx].speed;
            ++keyIdx;
            if (keyIdx >= params->numKeys) {
                keyIdx = 0;
            }
        } else if (keyIdx != 0) {
            curSpeed = params->speedKeys[keyIdx - 1].speed;
        }
    }

    int32_t lastIdx = static_cast<int32_t>(numPts) - 2;
    for (int32_t i = 1; i <= lastIdx; ++i) {
        int32_t rawTarget = params->addedToStart - params->startOffset + params->speedKeys[keyIdx].index;
        if (rawTarget < 0) {
            rawTarget += lastIdx;
        }
        if (i != rawTarget) {
            continue;
        }

        float extra = params->addOffset;
        int32_t prevKey = 0;
        if (keyIdx != 0) {
            prevKey = params->speedKeys[keyIdx - 1].index - params->startOffset + params->addedToStart;
            if (prevKey < 0) {
                if (-prevKey <= params->startOffset) {
                    extra = 0.0f;
                    prevKey = 0;
                } else {
                    prevKey += lastIdx;
                }
            }
        }

        if (rawTarget < 0 || rawTarget >= lastIdx || prevKey < 0 || prevKey >= lastIdx) {
            sub_140211450(
                "CSplineFilter::Init() splineDuration=%u, params={m_numKeys=%d, m_speedKeys=%p, m_baseSpeed=%g, m_filterFlags=%hu, m_startOffset=%hd, m_addedToStart=%hd}\n",
                splineDuration,
                params->numKeys,
                params->speedKeys,
                static_cast<double>(params->baseSpeed),
                params->filterFlags,
                params->startOffset,
                params->addedToStart);
            return;
        }

        float segLen;
        if (rawTarget >= prevKey) {
            segLen = cumLen[rawTarget] - cumLen[prevKey];
        } else {
            segLen = (cumLen[lastIdx - 1] - cumLen[prevKey]) + cumLen[rawTarget];
        }
        segLen += extra;

        ++writeIdx;
        out->data[writeIdx - 1].param = out->data[writeIdx - 2].param + (segLen / totalLen);
        out->data[writeIdx - 1].time = out->data[writeIdx - 2].time + (segLen / curSpeed) * (999.9999389648438f / durationSec);

        curSpeed = params->speedKeys[keyIdx].speed;
        ++keyIdx;
        if (keyIdx >= params->numKeys) {
            keyIdx = 0;
        }
    }

    out->data[writeIdx].time = 1.0f;
    out->data[writeIdx].param = 1.0f;
    out->data[writeIdx + 1].time = 1.0f;
    out->data[writeIdx + 1].param = 1.0f;
    sub_141593290(out, static_cast<int64_t>(writeIdx) + 2);
}
