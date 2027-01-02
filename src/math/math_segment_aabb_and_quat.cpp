#include "wow/math.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct AabbVec3 {
    float x;
    float y;
    float z;
};

struct AabbQuat4 {
    float x;
    float y;
    float z;
    float w;
};

struct AabbBox {
    AabbVec3 min;
    AabbVec3 max;
};
static_assert(sizeof(AabbBox) == 0x18, "AabbBox size");

struct AabbListSpan {
    AabbBox* data;
    std::size_t count;
};

struct Mat4x3Basis {
    float m[4][3];
};
static_assert(sizeof(Mat4x3Basis) == 0x30, "Mat4x3Basis size");

struct Mat4x4Affine {
    float rows[4][4];
};
static_assert(sizeof(Mat4x4Affine) == 0x40, "Mat4x4Affine size");

struct WrappedAngleState {
    std::uint8_t pad00[0xA8];
    std::uint32_t dirtyFlags;
    std::uint8_t padAC[0x94];
    float angle;
    std::uint8_t pad144[0x14C];
    float pendingStamp;
};

struct SmoothstepFadeEntry {
    std::uint8_t pad00[0x48];
    const void* activePtr;
    std::uint8_t pad50[0x20];
    std::int32_t startTimeMs;
    float invDuration;
    float weight;
    std::uint8_t pad7C[0x14];
};
static_assert(sizeof(SmoothstepFadeEntry) == 0x90, "SmoothstepFadeEntry size");

struct SmoothstepFadeManager {
    std::uint8_t pad00[0x30];
    const std::uint8_t* clockState;
    std::uint8_t pad38[0x50];
    SmoothstepFadeEntry* entries;
};

struct SmoothstepIndexRef {
    std::uint8_t pad00[0x0A];
    std::uint16_t ptrHigh;
};

struct CameraRangeSource {
    std::uint8_t pad00[0x30];
    float basisRows[4][4];
    float nearDist;
    float farDist;
    std::uint32_t modeFlags;
    std::uint8_t enabledByte;
    std::uint8_t activeFlag;
    std::uint8_t pad7E[0x02];
    std::uint32_t viewportWidth;
    std::uint32_t viewportHeight;
};

struct CameraRangeState {
    std::uint8_t pad00[0x10];
    float basisRows[4][4];
    std::uint8_t pad50[0x70];
    float boundA[4];
    float boundB[4];
    std::uint8_t padE0[0x80];
    float matrixA[4][4];
    float matrixB[4][4];
    std::uint8_t pad1E0[0x80];
    std::uint32_t clear260;
    std::uint8_t pad264[0x0C];
    float boundC[4];
    float boundD[4];
    std::uint64_t clear290;
    std::uint8_t pad298[0x08];
    std::uint32_t viewportWidth;
    std::uint32_t viewportHeight;
    std::uint8_t enabledByte;
    std::uint8_t pad2A9[0x03];
    std::uint32_t modeFlags;
    std::uint64_t clear2B0;
    std::uint8_t pad2B8[0x04];
    std::uint8_t activeFlag;
    std::uint8_t pad2BD[0x03];
    float clampedNear;
    float clampedFar;
    float midDist;
    float halfRange;
};

struct DampedValueState {
    std::uint8_t pad00[0x84];
    float current;
};

namespace {

inline void ExpandBoxByPoint(AabbBox& box, const AabbVec3& p) noexcept {
    if (p.x < box.min.x) box.min.x = p.x;
    if (p.y < box.min.y) box.min.y = p.y;
    if (p.z < box.min.z) box.min.z = p.z;
    if (p.x > box.max.x) box.max.x = p.x;
    if (p.y > box.max.y) box.max.y = p.y;
    if (p.z > box.max.z) box.max.z = p.z;
}

inline bool BoxesOverlap(const AabbBox& a, const AabbBox& b) noexcept {
    if (a.min.x > b.max.x || b.min.x > a.max.x) return false;
    if (b.max.y < a.min.y || b.min.y > a.max.y) return false;
    if (b.max.z < a.min.z || b.min.z > a.max.z) return false;
    return true;
}

} // namespace

// 0x14159B340 (1088B)
AabbVec3* ClosestPointOnSegment3D(AabbVec3* outPoint, const AabbVec3* point, const AabbVec3* segStart, const AabbVec3* segEnd) noexcept {
    constexpr float kEpsilonSq = 2.3841858e-7f; // 0x34800000
    float dx = segEnd->x - segStart->x;
    float dy = segEnd->y - segStart->y;
    float dz = segEnd->z - segStart->z;
    const float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq < kEpsilonSq) {
        *outPoint = *segStart;
        return outPoint;
    }
    const float len = std::sqrt(lenSq);
    const float invLen = 1.0f / len;
    dx *= invLen;
    dy *= invLen;
    dz *= invLen;
    const float proj = (point->x - segStart->x) * dx + (point->y - segStart->y) * dy + (point->z - segStart->z) * dz;
    float t = 0.0f;
    if (proj >= 0.0f) {
        t = (proj < len) ? proj : len;
    }
    outPoint->x = segStart->x + dx * t;
    outPoint->y = segStart->y + dy * t;
    outPoint->z = segStart->z + dz * t;
    return outPoint;
}

// 0x141B8B0C0 (608B)
bool ExpandAabbsAndCheckDisjoint(float pad, AabbListSpan* span) noexcept {
    AabbBox* boxes = span->data;
    const std::size_t count = span->count;
    for (std::size_t i = 0; i < count; ++i) {
        AabbBox& box = boxes[i];
        const float cx = (box.min.x + box.max.x) * 0.5f;
        const float cy = (box.min.y + box.max.y) * 0.5f;
        const float cz = (box.min.z + box.max.z) * 0.5f;
        ExpandBoxByPoint(box, {cx + pad, cy + pad, cz + pad});
        ExpandBoxByPoint(box, {cx - pad, cy - pad, cz - pad});
    }
    for (std::size_t i = 0; i < count; ++i) {
        for (std::size_t j = i + 1; j < count; ++j) {
            if (BoxesOverlap(boxes[i], boxes[j])) {
                return false;
            }
        }
    }
    return true;
}

// 0x1415A3CC0 (410B)
AabbQuat4* QuatNlerpFastRsqrt(AabbQuat4* outQuat, float t, const AabbQuat4* from, const AabbQuat4* to) noexcept {
    constexpr float kC0 = 1.02143502f;   // 0x3F82BE62
    constexpr float kC1 = 0.95906597f;   // 0x3F758559
    constexpr float kHalf = 0.53251594f; // 0x3F0852F8
    constexpr float kThr1 = 0.91521198f; // 0x3F6A4B55
    constexpr float kThr2 = 0.65211999f; // 0x3F26F151

    const float x = from->x + (to->x - from->x) * t;
    const float y = from->y + (to->y - from->y) * t;
    const float z = from->z + (to->z - from->z) * t;
    const float w = from->w + (to->w - from->w) * t;
    const float magSq = x * x + y * y + z * z + w * w;

    float inv = kC0 - (magSq - kC1) * kHalf;
    if (magSq <= kThr1) {
        inv *= kC0 - (inv * inv * magSq - kC1) * kHalf;
        if (magSq <= kThr2) {
            inv *= kC0 - (inv * inv * magSq - kC1) * kHalf;
        }
    }
    outQuat->x = x * inv;
    outQuat->y = y * inv;
    outQuat->z = z * inv;
    outQuat->w = w * inv;
    return outQuat;
}

// 0x1415A7550 (267B)
AabbBox* TransformAabbByMat4x3(AabbBox* outBox, const AabbBox* localBox, const Mat4x3Basis* mat) noexcept {
    const float tx = mat->m[3][0];
    const float ty = mat->m[3][1];
    const float tz = mat->m[3][2];
    outBox->min = {tx, ty, tz};
    outBox->max = {tx, ty, tz};

    const float* lmin = &localBox->min.x;
    const float* lmax = &localBox->max.x;
    float* omin = &outBox->min.x;
    float* omax = &outBox->max.x;
    for (int col = 0; col < 3; ++col) {
        for (int row = 0; row < 3; ++row) {
            const float a = mat->m[row][col] * lmin[row];
            const float b = mat->m[row][col] * lmax[row];
            if (a < b) {
                omin[col] += a;
                omax[col] += b;
            } else {
                omin[col] += b;
                omax[col] += a;
            }
        }
    }
    return outBox;
}

// 0x1424105C0 (368B)
void CopyCameraRangeState(CameraRangeState* dst, const CameraRangeSource* src) noexcept {
    constexpr float kTwoPi = 6.2831855f;
    std::memcpy(dst->basisRows, src->basisRows, sizeof(dst->basisRows));
    dst->enabledByte = src->enabledByte;
    dst->modeFlags = src->modeFlags;
    dst->activeFlag = (src->activeFlag != 0) ? 1u : 0u;
    dst->clear2B0 = 0;
    dst->clear290 = 0;
    dst->clear260 = 0;

    float nearVal = (src->nearDist < kTwoPi) ? src->nearDist : kTwoPi;
    if (nearVal < -kTwoPi) nearVal = -kTwoPi;
    float farVal = (src->farDist < kTwoPi) ? src->farDist : kTwoPi;
    if (farVal < nearVal) farVal = nearVal;
    dst->clampedNear = nearVal;
    dst->clampedFar = farVal;
    dst->midDist = (farVal + nearVal) * 0.5f;
    dst->halfRange = (farVal - nearVal) * 0.5f;

    std::memset(dst->boundA, 0, sizeof(dst->boundA));
    std::memset(dst->boundB, 0, sizeof(dst->boundB));
    std::memset(dst->boundC, 0, sizeof(dst->boundC));
    std::memset(dst->boundD, 0, sizeof(dst->boundD));
    std::memset(dst->matrixA, 0, sizeof(dst->matrixA));
    std::memset(dst->matrixB, 0, sizeof(dst->matrixB));

    dst->viewportWidth = src->viewportWidth;
    dst->viewportHeight = src->viewportHeight;
}

// 0x14118A870 (223B)
float EvalSmoothstepFadeWeight(const SmoothstepIndexRef* ref, std::uint32_t slotIdx, const std::uint16_t* limitPtr, const SmoothstepFadeManager* mgr, std::uint32_t tableLow) noexcept {
    const std::uintptr_t tableAddr = (static_cast<std::uintptr_t>(ref->ptrHigh) << 32) | tableLow;
    const std::uint16_t entryIdx = reinterpret_cast<const std::uint16_t*>(tableAddr)[slotIdx];
    if (entryIdx >= *limitPtr) return 0.0f;
    const SmoothstepFadeEntry& entry = mgr->entries[entryIdx];
    if (entry.activePtr == nullptr) return 0.0f;
    std::int32_t nowMs = 0;
    std::memcpy(&nowMs, mgr->clockState + 0x78, sizeof(nowMs));
    float t = static_cast<float>(entry.startTimeMs - nowMs) * entry.invDuration;
    if (t < 0.0f || t > 1.0f) {
        t = 0.0f;
    } else {
        t = (3.0f - 2.0f * t) * (t * t);
    }
    return t * entry.weight;
}

// 0x141961750 (176B)
int WrapAngleAndMarkDirty(WrappedAngleState* state, float targetAngle, float stamp) noexcept {
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
    constexpr float kEpsilon = 0.001f;
    float cur = state->angle;
    while ((targetAngle - cur) < -kPi) {
        cur -= kTwoPi;
    }
    while ((targetAngle - cur) > kPi) {
        cur += kTwoPi;
    }
    state->angle = cur;
    if (std::fabs(cur - targetAngle) < kEpsilon) {
        return 0;
    }
    state->dirtyFlags |= 0x02000000u;
    state->pendingStamp = stamp;
    return 1;
}

// 0x14168AFB0 (154B)
void StepDampedScalar(DampedValueState* state, float speedParam, float dt, float target, float minVal) noexcept {
    constexpr float kMaxClamp = 2.09439516f; // 2*pi/3
    float maxDelta = speedParam * 0.19259089f + 0.2f;
    float diff = target - state->current;
    if (diff > maxDelta) diff = maxDelta;
    if (diff < -maxDelta) diff = -maxDelta;

    float vel = diff;
    if (diff > 0.0f && diff < 1.0f) {
        vel = std::sqrt(diff);
    } else if (diff < 0.0f && diff > -1.0f) {
        vel = -std::sqrt(-diff);
    }

    float next = state->current + vel * dt;
    if (vel >= 0.0f) {
        if (next >= target) next = target;
    } else {
        if (next <= target) next = target;
    }
    if (next < minVal) next = minVal;
    if (next > kMaxClamp) next = kMaxClamp;
    state->current = next;
}

struct BoundsFlaggedObject {
    std::uint8_t pad00[0x10];
    std::uint32_t flags;
    std::uint8_t pad14[0x88];
    AabbBox bounds;
};

struct FloatTileGrid5x5 {
    std::uint8_t pad00[0x18];
    float* tiles[5][5];
};

// 0x141A8E080 (111B)
bool SphereIntersectsFlaggedAabb(const BoundsFlaggedObject* obj, const AabbVec3* center, float radius) noexcept {
    if ((obj->flags & 0x40u) == 0) return false;
    if (center->x + radius < obj->bounds.min.x || center->x - radius > obj->bounds.max.x) return false;
    if (center->y + radius < obj->bounds.min.y || center->y - radius > obj->bounds.max.y) return false;
    if (center->z + radius < obj->bounds.min.z || center->z - radius > obj->bounds.max.z) return false;
    return true;
}

// 0x141A9B0A0 (129B)
void ClearFloatTileGridToMax(FloatTileGrid5x5* grid) noexcept {
    constexpr std::uint32_t kFltMaxBits = 0x7F7FFFFFu;
    float fltMax = 0.0f;
    std::memcpy(&fltMax, &kFltMaxBits, sizeof(fltMax));
    for (int y = 0; y < 5; ++y) {
        for (int x = 0; x < 5; ++x) {
            float* tile = grid->tiles[y][x];
            for (int i = 0; i < 1024; ++i) {
                tile[i] = fltMax;
            }
        }
    }
}

} // namespace wow
