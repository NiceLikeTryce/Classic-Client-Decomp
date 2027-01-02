// Tier 2 animation M2 packed track sampler (scalar int16 normalized values with track blending).
#include "wow/animation.h"
#include <cstdint>

namespace wow {

namespace {

constexpr float kM2Int16Scale = 3.0518509447574615e-05f;
constexpr uint16_t kNoGlobalSeq = 0xFFFFu;
constexpr uint32_t kLinearWindowMs = 250u;
constexpr uint32_t kDisableTrackA = 2u;
constexpr uint32_t kDisableTrackB = 4u;

#pragma pack(push, 1)
struct M2PackedArray {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;

    template <typename T>
    const T* ptr() const noexcept {
        const uint64_t addr = (static_cast<uint64_t>(ptrHi) << 32) | ptrLo;
        return reinterpret_cast<const T*>(static_cast<uintptr_t>(addr));
    }
};

struct M2AnimTrack {
    uint16_t interpType;
    uint16_t globalSeq;
    uint16_t tsSeqCount;
    uint16_t tsSeqHi;
    uint32_t tsSeqLo;
    uint16_t valSeqCount;
    uint16_t valSeqHi;
    uint32_t valSeqLo;

    const M2PackedArray* timestamps() const noexcept {
        const uint64_t addr = (static_cast<uint64_t>(tsSeqHi) << 32) | tsSeqLo;
        return reinterpret_cast<const M2PackedArray*>(static_cast<uintptr_t>(addr));
    }

    const M2PackedArray* values() const noexcept {
        const uint64_t addr = (static_cast<uint64_t>(valSeqHi) << 32) | valSeqLo;
        return reinterpret_cast<const M2PackedArray*>(static_cast<uintptr_t>(addr));
    }
};
#pragma pack(pop)

struct M2AnimKeyState {
    uint32_t timeMs;
    uint16_t animIndex;
    uint16_t pad06;
    uint8_t pad08[0x0C];
    float blendTime;
};

struct M2AnimBlendState {
    uint8_t pad00[0x40];
    const M2AnimKeyState* primaryKey;
    const M2AnimKeyState* secondaryKey;
    uint8_t pad50[0x2C];
    float blendWeight;
};

struct M2AnimSampleCache {
    uint32_t cachedPrimaryIdx;
    uint32_t cachedSecondaryIdx;
    float value;
};

static uint32_t FindTimestampIndex(
    uint32_t targetMs,
    const uint32_t* times,
    uint32_t count,
    uint32_t cachedIdx) noexcept {
    const uint32_t delta = targetMs - times[cachedIdx];
    if (delta < kLinearWindowMs) {
        const uint32_t last = count - 1;
        uint32_t i = cachedIdx;
        while (i < last && times[i + 1] <= targetMs) {
            ++i;
        }
        return i;
    }
    if (delta >= static_cast<uint32_t>(-static_cast<int32_t>(kLinearWindowMs))) {
        uint32_t i = cachedIdx;
        while (i > 0 && times[i] > targetMs) {
            --i;
        }
        return i;
    }
    if (targetMs < kLinearWindowMs) {
        const uint32_t last = count - 1;
        uint32_t i = 0;
        while (i < last && times[i + 1] <= targetMs) {
            ++i;
        }
        return i;
    }

    uint32_t lo = 0;
    uint32_t hi = count;
    while (lo < hi) {
        const uint32_t mid = (lo + hi) >> 1;
        if (targetMs < times[mid]) {
            if (mid == 0) {
                return 0;
            }
            hi = mid - 1;
        } else {
            const uint32_t next = mid + 1;
            if (next >= count || targetMs < times[next]) {
                return mid;
            }
            lo = next;
        }
    }
    return lo;
}

} // namespace

// 0x141184930 (1330B)
void M2Anim_SampleShortTrackBlended(
    const uint32_t* globalSeqTimes,
    const M2AnimBlendState* state,
    const M2AnimTrack* primaryTrack,
    const M2AnimTrack* secondaryTrack,
    M2AnimSampleCache* cache,
    const float* defaultVal,
    uint32_t flags) noexcept {
    const M2AnimKeyState* keyA = state->primaryKey;
    const uint32_t seqA = (keyA && keyA->animIndex < primaryTrack->valSeqCount) ? keyA->animIndex : 0u;
    const uint16_t globalSeq = primaryTrack->globalSeq;

    if (primaryTrack->valSeqCount != 0 && (flags & kDisableTrackA) == 0) {
        const M2PackedArray* valArrA = primaryTrack->values();
        if (valArrA[seqA].count > 0) {
            uint32_t timeMs = keyA->timeMs;
            uint32_t tsSeqIdx = keyA->animIndex;
            uint32_t idx0 = 0;
            uint32_t idx1 = 0;
            float frac = 0.0f;

            if (primaryTrack->tsSeqCount != 0) {
                if (globalSeq != kNoGlobalSeq) {
                    tsSeqIdx = 0;
                    if (0.0f < keyA->blendTime) {
                        timeMs = globalSeqTimes[globalSeq];
                    }
                } else if (tsSeqIdx >= primaryTrack->tsSeqCount) {
                    tsSeqIdx = 0;
                }

                const M2PackedArray* tsArr = primaryTrack->timestamps();
                const uint32_t tsCount = tsArr[tsSeqIdx].count;
                if (tsCount > 1) {
                    uint32_t cached = cache->cachedPrimaryIdx;
                    if (cached >= tsCount) {
                        cached = 0;
                        cache->cachedPrimaryIdx = 0;
                    }
                    const uint32_t* times = tsArr[tsSeqIdx].ptr<uint32_t>();
                    idx0 = FindTimestampIndex(timeMs, times, tsCount, cached);
                    cache->cachedPrimaryIdx = idx0;
                    idx1 = idx0 + 1;
                    if (idx1 < tsCount) {
                        const uint32_t t0 = times[idx0];
                        const uint32_t t1 = times[idx1];
                        frac = static_cast<float>(timeMs - t0) / static_cast<float>(t1 - t0);
                    } else {
                        idx1 = idx0;
                        frac = 0.0f;
                    }
                } else {
                    cache->cachedPrimaryIdx = 0;
                }
            } else {
                cache->cachedPrimaryIdx = 0;
            }

            const int16_t* valsA = valArrA[seqA].ptr<int16_t>();
            if (primaryTrack->interpType == 0) {
                cache->value = static_cast<float>(valsA[idx0]) * kM2Int16Scale;
                return;
            }
            const float v0 = static_cast<float>(valsA[idx0]) * kM2Int16Scale;
            const float v1 = static_cast<float>(valsA[idx1]) * kM2Int16Scale;
            cache->value = v0 + (v1 - v0) * frac;
        } else {
            cache->value = *defaultVal;
            if (primaryTrack->interpType == 0) {
                return;
            }
        }
    } else {
        cache->value = *defaultVal;
    }

    if (state->blendWeight == 0.0f || globalSeq != kNoGlobalSeq || !state->secondaryKey) {
        return;
    }

    const M2AnimKeyState* keyB = state->secondaryKey;
    float secondaryVal = *defaultVal;
    if (secondaryTrack->valSeqCount != 0 && (flags & kDisableTrackB) == 0) {
        const uint32_t seqB = (keyB->animIndex < secondaryTrack->valSeqCount) ? keyB->animIndex : 0u;
        const M2PackedArray* valArrB = secondaryTrack->values();
        if (valArrB[seqB].count > 0) {
            uint32_t timeMs = keyB->timeMs;
            uint32_t tsSeqIdx = keyB->animIndex;
            uint32_t idx0 = 0;
            uint32_t idx1 = 0;
            float frac = 0.0f;

            if (secondaryTrack->tsSeqCount != 0) {
                const uint16_t secGlobal = secondaryTrack->globalSeq;
                if (secGlobal != kNoGlobalSeq) {
                    tsSeqIdx = 0;
                    if (0.0f < keyB->blendTime) {
                        timeMs = globalSeqTimes[secGlobal];
                    }
                } else if (tsSeqIdx >= secondaryTrack->tsSeqCount) {
                    tsSeqIdx = 0;
                }

                const M2PackedArray* tsArr = secondaryTrack->timestamps();
                const uint32_t tsCount = tsArr[tsSeqIdx].count;
                if (tsCount > 1) {
                    uint32_t cached = cache->cachedSecondaryIdx;
                    if (cached >= tsCount) {
                        cached = 0;
                        cache->cachedSecondaryIdx = 0;
                    }
                    const uint32_t* times = tsArr[tsSeqIdx].ptr<uint32_t>();
                    idx0 = FindTimestampIndex(timeMs, times, tsCount, cached);
                    cache->cachedSecondaryIdx = idx0;
                    idx1 = idx0 + 1;
                    if (idx1 < tsCount) {
                        const uint32_t t0 = times[idx0];
                        const uint32_t t1 = times[idx1];
                        frac = static_cast<float>(timeMs - t0) / static_cast<float>(t1 - t0);
                    } else {
                        idx1 = idx0;
                        frac = 0.0f;
                    }
                } else {
                    cache->cachedSecondaryIdx = 0;
                }
            } else {
                cache->cachedSecondaryIdx = 0;
            }

            const int16_t* valsB = valArrB[seqB].ptr<int16_t>();
            const float v0 = static_cast<float>(valsB[idx0]) * kM2Int16Scale;
            const float v1 = static_cast<float>(valsB[idx1]) * kM2Int16Scale;
            secondaryVal = v0 + (v1 - v0) * frac;
        }
    }

    cache->value += (secondaryVal - cache->value) * state->blendWeight;
}

} // namespace wow
