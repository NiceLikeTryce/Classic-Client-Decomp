// 0x141591480 (536B) - Sound_EvalCurvePoint  [real=0x141592080]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern void sub_141590700(void* curve, float localT, uint32_t segIdx, float* outPos); // 0x141590700

extern float g_soundTinyEps_1426AA6E0; // 0x1426AA6E0
}

namespace {

struct FloatVec {
    uint64_t pad00;
    float*   heapData;
    uint8_t  pad10[0x58];
    int32_t  inlineTag;

    const float* Data() const {
        return (inlineTag == -1) ? heapData : reinterpret_cast<const float*>(this);
    }
};

struct CurveState {
    uint8_t  pad00[0x8];
    float    totalLen;
    uint8_t  pad0C[4];
    uint32_t pointCount;
    uint8_t  pad14[0x134];
    int32_t  inlineCount;
    uint8_t  pad14C[4];
    FloatVec segLens;
};

} // namespace

// 0x141591480 (536B) - Sound_EvalCurvePoint
extern "C" float Sound_EvalCurvePoint(uint8_t* curvePtr, float t, float* outPos) {
    auto* curve = reinterpret_cast<CurveState*>(curvePtr);
    if (t < 0.0f) {
        t = 0.0f;
    } else if (t > 1.0f) {
        t = 1.0f;
    }

    uint32_t count = (curve->inlineCount != -1) ? static_cast<uint32_t>(curve->inlineCount)
                                                : ((curve->pointCount > 3) ? (curve->pointCount - 3) : 0);
    float totalLen = curve->totalLen;
    const float* segLens = curve->segLens.Data();

    float segLen = 0.0f;
    float localT = 0.0f;
    uint32_t segIdx = 0;

    if (count <= 1) {
        if (totalLen > g_soundTinyEps_1426AA6E0) {
            segLen = segLens[0];
        }
        sub_141590700(curve, 0.0f, 0, outPos);
        return segLen;
    }

    float targetDist = t * totalLen;
    float accum = 0.0f;
    uint32_t lastIdx = count - 1;
    while (segIdx < lastIdx) {
        float next = accum + segLens[segIdx];
        if (targetDist < next) {
            break;
        }
        accum = next;
        ++segIdx;
    }

    segLen = segLens[segIdx];
    localT = (targetDist - accum) / segLen;
    sub_141590700(curve, localT, segIdx, outPos);

    if (totalLen > g_soundTinyEps_1426AA6E0) {
        float ratio = segLen / totalLen;
        if (ratio > g_soundTinyEps_1426AA6E0) {
            float inv = 1.0f / ratio;
            outPos[0] *= inv;
            outPos[1] *= inv;
            outPos[2] *= inv;
        }
        return ratio;
    }
    return segLen;
}
