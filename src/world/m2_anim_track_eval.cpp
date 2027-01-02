// Real 1-to-1 C++ rebuild of 0x1411843C0 (1,377B, world):
// M2 skeletal animation track keyframe lookup & interpolation with blend fallback.
#include "wow/world.h"
#include "wow/math.h"

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct M2TrackSubArray {
    std::uint16_t count;      // +0x00
    std::uint16_t ptrHi;      // +0x02
    std::uint32_t ptrLo;      // +0x04

    template <typename T>
    T* data() const noexcept {
        const std::uintptr_t addr = (static_cast<std::uintptr_t>(ptrHi) << 32) | ptrLo;
        return reinterpret_cast<T*>(addr);
    }
};
static_assert(sizeof(M2TrackSubArray) == 0x08, "M2TrackSubArray size");

struct M2TrackBase {
    std::uint16_t    interpolationType; // +0x00
    std::uint16_t    globalSeqIndex;    // +0x02
    std::uint16_t    timestampsCount;   // +0x04
    std::uint16_t    tsPtrHi;           // +0x06
    std::uint32_t    tsPtrLo;           // +0x08
    std::uint16_t    valuesCount;       // +0x0C
    std::uint16_t    valPtrHi;          // +0x0E
    std::uint32_t    valPtrLo;          // +0x10

    M2TrackSubArray* timestamps() const noexcept {
        const std::uintptr_t addr = (static_cast<std::uintptr_t>(tsPtrHi) << 32) | tsPtrLo;
        return reinterpret_cast<M2TrackSubArray*>(addr);
    }
    M2TrackSubArray* values() const noexcept {
        const std::uintptr_t addr = (static_cast<std::uintptr_t>(valPtrHi) << 32) | valPtrLo;
        return reinterpret_cast<M2TrackSubArray*>(addr);
    }
};
static_assert(offsetof(M2TrackBase, valuesCount) == 0x0C, "valuesCount offset");

struct M2AnimPlaybackState {
    std::uint32_t timeMs;     // +0x00
    std::uint16_t animIndex;  // +0x04
    std::uint8_t  pad06[0x0E];
    float         blendSpeed; // +0x14
};
static_assert(offsetof(M2AnimPlaybackState, blendSpeed) == 0x14, "blendSpeed offset");

struct M2BoneAnimRequest {
    std::uint8_t         pad00[0x40];
    M2AnimPlaybackState* primaryAnim;   // +0x40
    M2AnimPlaybackState* secondaryAnim; // +0x48
    std::uint8_t         pad50[0x2C];
    float                blendWeight;   // +0x7C
};
static_assert(offsetof(M2BoneAnimRequest, primaryAnim) == 0x40, "primaryAnim offset");
static_assert(offsetof(M2BoneAnimRequest, secondaryAnim) == 0x48, "secondaryAnim offset");
static_assert(offsetof(M2BoneAnimRequest, blendWeight) == 0x7C, "blendWeight offset");

struct M2TrackEvalOut {
    std::uint32_t cachedPrimaryKey;   // +0x00
    std::uint32_t cachedSecondaryKey; // +0x04
    __m128        value;              // +0x08 (unaligned in binary)
};

// 0x1415A30C0
extern "C" const __m128* m2_interp_track_value(
    __m128* outVal, float t, const __m128* v0, const __m128* v1) noexcept;
// 0x1415A3350
extern "C" const __m128* m2_blend_track_values(
    __m128* outVal, float weight, const __m128* primary, const __m128* secondary) noexcept;

static std::uint32_t FindKeyFrameIndex(
    const std::uint32_t* times,
    std::uint32_t count,
    std::uint32_t timeMs,
    std::uint32_t& cachedKey,
    float& outT) noexcept {
    if (count <= 1u) {
        cachedKey = 0u;
        outT = 0.0f;
        return 0u;
    }
    std::uint32_t hint = cachedKey;
    if (hint >= count) {
        hint = 0u;
        cachedKey = 0u;
    }
    std::uint32_t key = 0u;
    const std::int32_t delta = static_cast<std::int32_t>(timeMs - times[hint]);
    if (static_cast<std::uint32_t>(delta) < 250u) {
        key = hint;
        while (key + 1u < count && times[key + 1u] <= timeMs) {
            ++key;
        }
    } else if (static_cast<std::uint32_t>(delta) >= 0xFFFFFF06u) {
        key = hint;
        while (key > 0u && times[key] > timeMs) {
            --key;
        }
    } else if (timeMs < 250u) {
        while (key + 1u < count && times[key + 1u] <= timeMs) {
            ++key;
        }
    } else {
        std::uint32_t lo = 0u;
        std::uint32_t hi = count;
        while (lo < hi) {
            const std::uint32_t mid = (lo + hi) >> 1;
            if (timeMs < times[mid]) {
                if (mid == 0u) {
                    key = 0u;
                    break;
                }
                hi = mid - 1u;
            } else {
                const std::uint32_t next = mid + 1u;
                if (next >= count || timeMs < times[next]) {
                    key = mid;
                    break;
                }
                lo = next;
            }
        }
    }
    cachedKey = key;
    if (key + 1u < count) {
        const std::uint32_t t0 = times[key];
        const std::uint32_t t1 = times[key + 1u];
        outT = static_cast<float>(timeMs - t0) / static_cast<float>(t1 - t0);
    } else {
        outT = 0.0f;
    }
    return key;
}

// 0x1411843C0 (1377B) - M2AnimTrack_EvalBlended
void __fastcall M2AnimTrack_EvalBlended(
    const std::uint32_t* globalSeqTimes,
    const M2BoneAnimRequest* req,
    const M2TrackBase* primaryTrack,
    const M2TrackBase* secondaryTrack,
    M2TrackEvalOut* out,
    const __m128* defaultVal,
    std::uint32_t flags) noexcept {
    M2AnimPlaybackState* anim = req->primaryAnim;
    const std::uint16_t animIdx = (anim != nullptr && anim->animIndex < primaryTrack->valuesCount)
        ? anim->animIndex
        : 0u;

    __m128 result = *defaultVal;
    if (primaryTrack->valuesCount != 0u && (flags & 2u) == 0u) {
        const M2TrackSubArray* valArr = primaryTrack->values();
        if (valArr[animIdx].count > 0u) {
            std::uint32_t key = 0u;
            std::uint32_t nextKey = 0u;
            float frac = 0.0f;

            if (primaryTrack->timestampsCount == 0u) {
                out->cachedPrimaryKey = 0u;
            } else {
                std::uint32_t tMs = anim->timeMs;
                std::uint16_t seqIdx = primaryTrack->globalSeqIndex;
                if (seqIdx != 0xFFFFu) {
                    tMs = (anim->blendSpeed > 0.0f) ? globalSeqTimes[seqIdx] : 0u;
                }
                const M2TrackSubArray* tsArr = primaryTrack->timestamps();
                const std::uint32_t tsCount = tsArr[0].count;
                if (tsCount <= 1u) {
                    out->cachedPrimaryKey = 0u;
                } else {
                    const std::uint32_t* times = tsArr[0].data<std::uint32_t>();
                    key = FindKeyFrameIndex(times, tsCount, tMs, out->cachedPrimaryKey, frac);
                    nextKey = (key + 1u < tsCount) ? (key + 1u) : key;
                }
            }

            const __m128* keys = valArr[animIdx].data<__m128>();
            if (primaryTrack->interpolationType == 0u) {
                result = keys[key];
            } else {
                __m128 tmp{};
                result = *m2_interp_track_value(&tmp, frac, &keys[key], &keys[nextKey]);
            }
        }
    }

    if (req->blendWeight != 0.0f && primaryTrack->globalSeqIndex == 0xFFFFu && req->secondaryAnim != nullptr) {
        M2AnimPlaybackState* sec = req->secondaryAnim;
        __m128 secVal = *defaultVal;
        if (secondaryTrack->valuesCount != 0u && (flags & 4u) == 0u) {
            const std::uint16_t secIdx = (sec->animIndex < secondaryTrack->valuesCount) ? sec->animIndex : 0u;
            const M2TrackSubArray* valArr = secondaryTrack->values();
            if (valArr[secIdx].count > 0u) {
                std::uint32_t key = 0u;
                float frac = 0.0f;
                if (secondaryTrack->timestampsCount == 0u) {
                    out->cachedSecondaryKey = 0u;
                } else {
                    std::uint32_t tMs = sec->timeMs;
                    if (secondaryTrack->globalSeqIndex != 0xFFFFu) {
                        tMs = (sec->blendSpeed > 0.0f) ? globalSeqTimes[secondaryTrack->globalSeqIndex] : 0u;
                    }
                    const M2TrackSubArray* tsArr = secondaryTrack->timestamps();
                    const std::uint32_t tsCount = tsArr[0].count;
                    if (tsCount <= 1u) {
                        out->cachedSecondaryKey = 0u;
                    } else {
                        const std::uint32_t* times = tsArr[0].data<std::uint32_t>();
                        key = FindKeyFrameIndex(times, tsCount, tMs, out->cachedSecondaryKey, frac);
                    }
                }
                const __m128* keys = valArr[secIdx].data<__m128>();
                __m128 tmp{};
                secVal = *m2_interp_track_value(&tmp, frac, &keys[0], &keys[key]);
            }
        }
        __m128 blended{};
        result = *m2_blend_track_values(&blended, req->blendWeight, &result, &secVal);
    }

    out->value = result;
}

} // namespace wow
