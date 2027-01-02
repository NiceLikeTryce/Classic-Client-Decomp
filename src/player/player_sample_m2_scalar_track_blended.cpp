#include "wow/player.h"

#include <cstdint>

namespace {

struct M2TrackSub {
    uint16_t count;
    uint16_t pad02;
    uint32_t offset;
};

struct M2ScalarTrack {
    uint16_t interpType;
    uint16_t globalSeq;
    uint16_t numTimestamps;
    uint16_t pad06;
    uint32_t timestampsLo;
    uint16_t numValues;
    uint16_t pad0E;
    uint32_t valuesLo;
};

struct M2AnimLayer {
    uint32_t timeMs;
    uint16_t animIndex;
    uint16_t pad06;
    uint8_t pad08[0x0C];
    float blendFade;
};

struct M2TrackState {
    uint32_t cachedKeyA;
    uint32_t cachedKeyB;
    float value;
};

struct M2AnimBlendCtx {
    uint8_t pad00[0x40];
    const M2AnimLayer* primaryLayer;
    const M2AnimLayer* secondaryLayer;
    uint8_t pad50[0x2C];
    float secondaryWeight;
};

uint64_t pack_ptr(uint16_t hi16, uint32_t lo32) {
    return (static_cast<uint64_t>(hi16) << 32) | static_cast<uint64_t>(lo32);
}

uint32_t find_keyframe(const uint32_t* times, uint32_t count, uint32_t timeMs, uint32_t hintIdx) {
    uint32_t delta = timeMs - times[hintIdx];
    if (delta < 250u) {
        uint32_t last = count - 1u;
        uint32_t idx = hintIdx;
        while (idx < last && times[idx + 1u] <= timeMs) {
            ++idx;
        }
        return idx;
    }
    if (delta >= 0xFFFFFF06u) {
        uint32_t idx = hintIdx;
        while (idx > 0u && times[idx] > timeMs) {
            --idx;
        }
        return idx;
    }
    if (timeMs < 250u) {
        uint32_t last = count - 1u;
        uint32_t idx = 0u;
        while (idx < last && times[idx + 1u] <= timeMs) {
            ++idx;
        }
        return idx;
    }
    uint32_t lo = 0u;
    uint32_t hi = count;
    while (lo < hi) {
        uint32_t mid = (lo + hi) >> 1;
        if (timeMs < times[mid]) {
            if (mid == 0u) {
                return 0u;
            }
            hi = mid - 1u;
        } else {
            lo = mid + 1u;
            if (lo >= count || timeMs < times[lo]) {
                return mid;
            }
        }
    }
    return lo;
}

} // namespace

// 0x141184930 (1330B) - player_sample_m2_scalar_track_blended
extern "C" void player_sample_m2_scalar_track_blended(
    const uint32_t* globalSeqTimes,
    const M2AnimBlendCtx* ctx,
    const M2ScalarTrack* primaryTrack,
    const M2ScalarTrack* secondaryTrack,
    M2TrackState* state,
    const float* fallbackValue,
    uint32_t flags) {
    constexpr float kShortScale = 3.0518509447574615e-05f;
    const M2AnimLayer* layer = ctx->primaryLayer;
    uint32_t seqIdx = 0u;
    if (layer != nullptr && layer->animIndex < primaryTrack->numValues) {
        seqIdx = layer->animIndex;
    }
    uint16_t globalSeq = primaryTrack->globalSeq;

    if (primaryTrack->numValues != 0u && (flags & 2u) == 0u) {
        const auto* valDescs = reinterpret_cast<const M2TrackSub*>(pack_ptr(primaryTrack->pad0E, primaryTrack->valuesLo));
        if (valDescs[seqIdx].count > 0u) {
            uint32_t timeMs = layer->timeMs;
            uint32_t animIdx = layer->animIndex;
            uint32_t k0 = 0u;
            uint32_t k1 = 0u;
            float alpha = 0.0f;
            if (primaryTrack->numTimestamps != 0u) {
                if (globalSeq != 0xFFFFu) {
                    timeMs = (layer->blendFade > 0.0f) ? globalSeqTimes[globalSeq] : 0u;
                    animIdx = 0u;
                } else if (animIdx < primaryTrack->numTimestamps) {
                    animIdx = 0u;
                }
                const auto* timeDescs = reinterpret_cast<const M2TrackSub*>(pack_ptr(primaryTrack->pad06, primaryTrack->timestampsLo));
                uint32_t numKeys = timeDescs[animIdx].count;
                if (numKeys <= 1u) {
                    state->cachedKeyA = 0u;
                } else {
                    uint32_t hint = (state->cachedKeyA < numKeys) ? state->cachedKeyA : 0u;
                    state->cachedKeyA = hint;
                    const auto* times = reinterpret_cast<const uint32_t*>(pack_ptr(timeDescs[animIdx].pad02, timeDescs[animIdx].offset));
                    k0 = find_keyframe(times, numKeys, timeMs, hint);
                    k1 = k0 + 1u;
                    state->cachedKeyA = k0;
                    if (k1 < numKeys) {
                        alpha = static_cast<float>(timeMs - times[k0]) / static_cast<float>(times[k1] - times[k0]);
                    } else {
                        k1 = k0;
                    }
                }
            } else {
                state->cachedKeyA = 0u;
            }
            const auto* vals = reinterpret_cast<const int16_t*>(pack_ptr(valDescs[seqIdx].pad02, valDescs[seqIdx].offset));
            if (primaryTrack->interpType == 0u) {
                state->value = static_cast<float>(vals[k0]) * kShortScale;
                return;
            }
            float v0 = static_cast<float>(vals[k0]) * kShortScale;
            float v1 = static_cast<float>(vals[k1]) * kShortScale;
            state->value = v0 + (v1 - v0) * alpha;
        } else {
            state->value = *fallbackValue;
            if (primaryTrack->interpType == 0u) {
                return;
            }
        }
    } else {
        state->value = *fallbackValue;
    }

    if (ctx->secondaryWeight == 0.0f || globalSeq != 0xFFFFu) {
        return;
    }
    const M2AnimLayer* secLayer = ctx->secondaryLayer;
    if (secLayer == nullptr) {
        return;
    }
    float secSample = *fallbackValue;
    if (secondaryTrack->numValues != 0u && (flags & 4u) == 0u) {
        uint32_t secSeq = (secLayer->animIndex < secondaryTrack->numValues) ? secLayer->animIndex : 0u;
        const auto* valDescs = reinterpret_cast<const M2TrackSub*>(pack_ptr(secondaryTrack->pad0E, secondaryTrack->valuesLo));
        if (valDescs[secSeq].count > 0u) {
            uint32_t timeMs = secLayer->timeMs;
            uint32_t animIdx = secLayer->animIndex;
            uint32_t k0 = 0u;
            uint32_t k1 = 0u;
            float alpha = 0.0f;
            if (secondaryTrack->numTimestamps != 0u) {
                if (secondaryTrack->globalSeq != 0xFFFFu) {
                    timeMs = (secLayer->blendFade > 0.0f) ? globalSeqTimes[secondaryTrack->globalSeq] : 0u;
                    animIdx = 0u;
                } else if (animIdx < secondaryTrack->numTimestamps) {
                    animIdx = 0u;
                }
                const auto* timeDescs = reinterpret_cast<const M2TrackSub*>(pack_ptr(secondaryTrack->pad06, secondaryTrack->timestampsLo));
                uint32_t numKeys = timeDescs[animIdx].count;
                if (numKeys <= 1u) {
                    state->cachedKeyB = 0u;
                } else {
                    uint32_t hint = (state->cachedKeyB < numKeys) ? state->cachedKeyB : 0u;
                    state->cachedKeyB = hint;
                    const auto* times = reinterpret_cast<const uint32_t*>(pack_ptr(timeDescs[animIdx].pad02, timeDescs[animIdx].offset));
                    k0 = find_keyframe(times, numKeys, timeMs, hint);
                    k1 = k0 + 1u;
                    state->cachedKeyB = k0;
                    if (k1 < numKeys) {
                        alpha = static_cast<float>(timeMs - times[k0]) / static_cast<float>(times[k1] - times[k0]);
                    } else {
                        k1 = k0;
                    }
                }
            } else {
                state->cachedKeyB = 0u;
            }
            const auto* vals = reinterpret_cast<const int16_t*>(pack_ptr(valDescs[secSeq].pad02, valDescs[secSeq].offset));
            float v0 = static_cast<float>(vals[k0]) * kShortScale;
            float v1 = static_cast<float>(vals[k1]) * kShortScale;
            secSample = v0 + (v1 - v0) * alpha;
        }
    }
    state->value += (secSample - state->value) * ctx->secondaryWeight;
}
