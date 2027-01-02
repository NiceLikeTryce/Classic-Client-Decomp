#include "wow/math.h"

#include <cmath>
#include <cstdint>
#include <cstring>

extern "C" {
extern const std::uint32_t gRandTable[256];      // 0x1427DFCB0
extern std::uint32_t gGlobalRandAccumA;          // 0x142C8F630
extern std::uint32_t gGlobalRandStateA;          // 0x142C8F634
extern const std::uint32_t gChanceThresholds[];  // 0x142BAB0A0
extern std::uint32_t gGlobalRandAccumB;          // 0x14316B2D0
extern std::uint32_t gGlobalRandStateB;          // 0x14316B2D4

extern std::uint16_t gShadowFilterWidth;         // 0x142BABE48
extern float gShadowFilterSizeX;                 // 0x14316D570
extern float gShadowFilterSizeY;                 // 0x14316D574
extern float gPoissonKernelA[4];                 // 0x14316C250
extern float gPoissonKernelB[4];                 // 0x14316C260
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;

constexpr float kPi = 3.1415927410125732f;            // 0x1425EB8C0
constexpr float kNegPi = -3.1415927410125732f;        // 0x1426DA4C4
constexpr float kTwoPi = 6.2831854820251465f;         // 0x14276E440
constexpr float kNegTwoPi = -6.2831854820251465f;     // 0x1427BAC40
constexpr float kPitchMin = -1.535889744758606f;      // 0x142BBF6E8
constexpr float kPitchMax = 1.535889744758606f;       // 0x142BBF6E4
constexpr float kAngleEps = 0.0010000000474974513f;   // 0x1425E4A54
constexpr float kSmoothGain = 0.1925908923149109f;    // 0x1427FCBA4
constexpr float kSmoothBase = 0.20000000298023224f;   // 0x14269CB60
constexpr float kSmoothCap = 2.094395160675049f;      // 0x1427C5034
constexpr float kDegToRad = 0.01745329238474369f;     // 0x1425EB8BC

inline u32 RotL32(u32 v, u32 shift) {
    return (v << shift) | (v >> (32u - shift));
}

struct RngState {
    u32 accum;
    u32 indices;
};

inline u32 StepWowRng(u32* accum, u32* indices, u32 r0Shift, u32 r1Shift, u32 r2Shift, u32 r3Shift) {
    const u32 packed = *indices;
    u32 i0 = (packed >> 24) & 0xFFu;
    u32 i1 = (packed >> 16) & 0xFFu;
    u32 i2 = (packed >> 8) & 0xFFu;
    u32 i3 = packed & 0xFFu;

    i0 += (i0 < 4u) ? 0xB8u : 0xFFFFFFFCu;
    i1 += (i1 < 12u) ? 0xC8u : 0xFFFFFFF4u;
    i2 += (i2 < 24u) ? 0xD4u : 0xFFFFFFE8u;
    i3 += (i3 < 28u) ? 0xD8u : 0xFFFFFFE4u;

    const u8* tableBytes = reinterpret_cast<const u8*>(gRandTable);
    const u32 w0 = *reinterpret_cast<const u32*>(tableBytes + static_cast<i32>(i0));
    const u32 w1 = *reinterpret_cast<const u32*>(tableBytes + static_cast<i32>(i1));
    const u32 w2 = *reinterpret_cast<const u32*>(tableBytes + static_cast<i32>(i2));
    const u32 w3 = *reinterpret_cast<const u32*>(tableBytes + static_cast<i32>(i3));

    const u32 mix = RotL32(w0, r0Shift) ^ RotL32(w1, r1Shift) ^ RotL32(w2, r2Shift) ^ RotL32(w3, r3Shift);
    *indices = (i0 << 24) | (i1 << 16) | (i2 << 8) | i3;
    *accum += mix;
    return *accum;
}

inline float BitsToFloat(u32 bits) {
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

inline float WrapAngleNear(float current, float target) {
    while (target - current < kNegPi) {
        current += kNegTwoPi;
    }
    while (target - current > kPi) {
        current += kTwoPi;
    }
    return current;
}

inline float ClampPitch(float value) {
    if (value < kPitchMin) {
        return kPitchMin;
    }
    return (value > kPitchMax) ? kPitchMax : value;
}

struct PitchController {
    u8 pad0[0x140];
    float pitchOffset;
    u8 pad1[0x150];
    float pitchMain;
    float pitchTarget;
};

struct AngleSyncState {
    u8 pad0[0xA8];
    u32 flags;
    u8 pad1[0xA4];
    float currentA;
    u8 pad2[0x150];
    float currentB;
    u32 pad3;
    u32 lastTimeB;
    float targetB;
    float prevB;
    float curCopyB;
    u8 pad4[0x18];
    u32 lastTimeA;
    float targetA;
    float prevA;
    float curCopyA;
};

struct SmoothAngleParam {
    u8 pad0[0x84];
    float current;
    float target;
};

} // namespace

// 0x1409B4C20 (274B)
extern "C" float Rng_NextSignedFloat(RngState* rng) {
    const u32 val = StepWowRng(&rng->accum, &rng->indices, 1, 2, 3, 0);
    const float unit = BitsToFloat((val & 0x007FFFFFu) | 0x3F800000u);
    return (static_cast<i32>(val) < 0) ? (2.0f - unit) : (unit - 2.0f);
}

// 0x141421AB0 (269B)
extern "C" bool Rng_RollChanceIndex(i8 index) {
    const u32 val = StepWowRng(&gGlobalRandAccumA, &gGlobalRandStateA, 1, 2, 3, 0);
    const u32 roll = static_cast<u32>((static_cast<u64>(val) * 0x65ULL) >> 32);
    return roll <= gChanceThresholds[static_cast<i32>(index)];
}

// 0x1414DBE20 (258B)
extern "C" float Rng_NextRangeFloat(float minVal, float maxVal) {
    const u32 val = StepWowRng(&gGlobalRandAccumB, &gGlobalRandStateB, 1, 2, 3, 0);
    const float t = BitsToFloat((val & 0x007FFFFFu) | 0x3F800000u) - 1.0f;
    return minVal + (maxVal - minVal) * t;
}

// 0x140617860 (217B)
extern "C" u32 Rng_NextU32(RngState* rng) {
    return StepWowRng(&rng->accum, &rng->indices, 1, 2, 3, 0);
}

// 0x141964DB0 (332B)
extern "C" void PitchController_AddDelta(PitchController* ctrl, float delta) {
    const float mainPitch = ClampPitch(ctrl->pitchMain + delta);
    ctrl->pitchMain = mainPitch;
    ctrl->pitchTarget = WrapAngleNear(ClampPitch(ctrl->pitchTarget + delta), mainPitch);
    ctrl->pitchOffset = WrapAngleNear(ClampPitch(ctrl->pitchOffset + delta), mainPitch);
}

// 0x141960470 (221B)
extern "C" i32 AngleSync_UpdateA(AngleSyncState* state, float target, float prev, u32 timestamp) {
    const float wrapped = WrapAngleNear(state->currentA, target);
    state->currentA = wrapped;
    if (std::fabs(wrapped - target) < kAngleEps && (state->flags & 0x00108000u) == 0) {
        return 0;
    }
    state->flags |= 0x20000000u;
    state->lastTimeA = timestamp;
    state->targetA = prev;
    state->prevA = target;
    state->curCopyA = wrapped;
    return 1;
}

// 0x141960D80 (209B)
extern "C" i32 AngleSync_UpdateB(AngleSyncState* state, float target, float prev, u32 timestamp) {
    const float wrapped = WrapAngleNear(state->currentB, target);
    state->currentB = wrapped;
    if (std::fabs(wrapped - target) < kAngleEps) {
        return 0;
    }
    state->flags |= 0x04000000u;
    state->lastTimeB = timestamp;
    state->targetB = prev;
    state->prevB = target;
    state->curCopyB = wrapped;
    return 1;
}

// 0x141504860 (246B)
extern "C" void ShadowFilter_InitPoissonKernel(u8 normalize) {
    const float width = static_cast<float>(gShadowFilterWidth);
    gShadowFilterSizeX = width;
    gShadowFilterSizeY = width;
    const float inv = normalize ? (1.0f / width) : 1.0f;

    gPoissonKernelA[0] = -0.9420162439346313f * inv;
    gPoissonKernelA[1] = -0.3990621566772461f * inv;
    gPoissonKernelA[2] =  0.945586085319519f * inv;
    gPoissonKernelA[3] = -0.7689072489738464f * inv;

    gPoissonKernelB[0] = -0.09418410062789917f * inv;
    gPoissonKernelB[1] = -0.929388701915741f * inv;
    gPoissonKernelB[2] =  0.3449593782424927f * inv;
    gPoissonKernelB[3] =  0.29387760162353516f * inv;
}

// 0x14168A390 (260B)
extern "C" void SmoothAngleParam_Step(SmoothAngleParam* param, float dt) {
    const float maxRate = (param->current - kDegToRad) * kSmoothGain + kSmoothBase;
    float diff = param->target - param->current;
    if (diff > maxRate) {
        diff = maxRate;
    }
    if (diff < -maxRate) {
        diff = -maxRate;
    }
    if (diff > 0.0f && diff < 1.0f) {
        diff = std::sqrt(diff);
    } else if (diff < 0.0f && diff > -1.0f) {
        diff = -std::sqrt(-diff);
    }
    float next = param->current + diff * dt;
    if (diff >= 0.0f) {
        if (next >= param->target) {
            next = param->target;
        }
    } else {
        if (next <= param->target) {
            next = param->target;
        }
    }
    if (next < kDegToRad) {
        param->current = kDegToRad;
    } else if (next > kSmoothCap) {
        param->current = kSmoothCap;
    } else {
        param->current = next;
    }
}
