// 0x1411843C0 (1377B) - Player_SampleQuatTrack  [real=0x1411843C0]
#include "wow/player.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern const float* sub_1415A30C0(float* outQuat, const float* qA, const float* qB, float t); // 0x1415A30C0
extern const float* sub_1415A3350(float* outQuat, const float* qA, const float* qB, float t); // 0x1415A3350
}

namespace {

struct Quat4 {
    float x;
    float y;
    float z;
    float w;
};

struct TrackTimeDesc {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;
};

struct TrackKeyDesc {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;
};

struct AnimTrack {
    uint16_t interpType;
    uint16_t globalSeqId;
    uint16_t timeCount;
    uint16_t timePtrHi;
    uint32_t timePtrLo;
    uint16_t keyCount;
    uint16_t keyPtrHi;
    uint32_t keyPtrLo;
};

struct AnimSeqState {
    uint32_t timeMs;
    uint16_t animId;
    uint16_t pad06;
    uint8_t  pad08[0x0C];
    float    blendWeight;
};

struct AnimTrackPlayer {
    uint8_t       pad00[0x40];
    AnimSeqState* primarySeq;
    AnimSeqState* blendSeq;
    uint8_t       pad50[0x2C];
    float         blendFactor;
};

struct TrackSampleOut {
    uint32_t hintPrimary;
    uint32_t hintBlend;
    Quat4    value;
};

static uint64_t UnpackPtr(uint16_t hi, uint32_t lo) {
    return (static_cast<uint64_t>(hi) << 32) | lo;
}

static uint32_t FindKeyFrame(const uint32_t* times, uint32_t count, uint32_t timeMs, uint32_t* ioHint, uint32_t* outNext, float* outFrac) {
    if (count <= 1u) {
        *ioHint = 0u;
        *outNext = 0u;
        *outFrac = 0.0f;
        return 0u;
    }

    uint32_t hint = *ioHint;
    if (hint >= count) {
        hint = 0u;
        *ioHint = 0u;
    }

    uint32_t idx = 0u;
    int32_t delta = static_cast<int32_t>(timeMs - times[hint]);
    if (delta >= 0 && static_cast<uint32_t>(delta) < 250u) {
        idx = hint;
        while (idx < count - 1u && times[idx + 1u] <= timeMs) {
            ++idx;
        }
    } else if (delta < 0 && static_cast<uint32_t>(delta) >= 0xFFFFFF06u) {
        idx = hint;
        while (idx > 0u && times[idx] > timeMs) {
            --idx;
        }
    } else if (timeMs < 250u) {
        while (idx < count - 1u && times[idx + 1u] <= timeMs) {
            ++idx;
        }
    } else {
        uint32_t lo = 0u;
        uint32_t hi = count;
        while (lo < hi) {
            uint32_t mid = (lo + hi) >> 1;
            if (timeMs < times[mid]) {
                if (mid == 0u) {
                    idx = 0u;
                    *ioHint = 0u;
                    *outNext = 0u;
                    *outFrac = 0.0f;
                    return 0u;
                }
                hi = mid - 1u;
            } else {
                lo = mid + 1u;
                if (lo >= count || timeMs < times[lo]) {
                    idx = mid;
                    break;
                }
            }
        }
    }

    *ioHint = idx;
    uint32_t nextIdx = idx + 1u;
    *outNext = nextIdx;
    if (nextIdx < count) {
        *outFrac = static_cast<float>(timeMs - times[idx]) /
                   static_cast<float>(times[nextIdx] - times[idx]);
    } else {
        *outFrac = 0.0f;
        *outNext = idx;
    }
    return idx;
}

static Quat4 SampleSingleTrack(
    const AnimTrack* track,
    const AnimSeqState* seq,
    const uint32_t* globalTimes,
    uint32_t* ioHint,
    uint32_t skipFlag) {
    Quat4 ident = { 0.0f, 0.0f, 0.0f, 1.0f };
    if (!seq || track->keyCount == 0u || skipFlag != 0u) {
        return ident;
    }

    uint16_t animIdx = (seq->animId < track->keyCount) ? seq->animId : 0u;
    const auto* keyDescs = reinterpret_cast<const TrackKeyDesc*>(UnpackPtr(track->keyPtrHi, track->keyPtrLo));
    if (keyDescs[animIdx].count == 0u) {
        return ident;
    }

    uint32_t timeMs = seq->timeMs;
    uint16_t timeIdx = seq->animId;
    if (track->timeCount == 0u) {
        *ioHint = 0u;
        const auto* keys = reinterpret_cast<const Quat4*>(UnpackPtr(keyDescs[animIdx].ptrHi, keyDescs[animIdx].ptrLo));
        return keys[0];
    }

    if (track->globalSeqId != 0xFFFFu) {
        timeIdx = 0u;
        if (seq->blendWeight > 0.0f) {
            timeMs = globalTimes[track->globalSeqId];
        }
    } else if (timeIdx >= track->timeCount) {
        timeIdx = 0u;
    }

    const auto* timeDescs = reinterpret_cast<const TrackTimeDesc*>(UnpackPtr(track->timePtrHi, track->timePtrLo));
    const auto* times = reinterpret_cast<const uint32_t*>(UnpackPtr(timeDescs[timeIdx].ptrHi, timeDescs[timeIdx].ptrLo));
    uint32_t nextIdx = 0u;
    float frac = 0.0f;
    uint32_t curIdx = FindKeyFrame(times, timeDescs[timeIdx].count, timeMs, ioHint, &nextIdx, &frac);
    const auto* keys = reinterpret_cast<const Quat4*>(UnpackPtr(keyDescs[animIdx].ptrHi, keyDescs[animIdx].ptrLo));

    if (track->interpType == 0u) {
        return keys[curIdx];
    }
    float outBuf[4]{};
    const float* res = sub_1415A30C0(outBuf, &keys[curIdx].x, &keys[nextIdx].x, frac);
    Quat4 q{};
    std::memcpy(&q, res, sizeof(q));
    return q;
}

} // namespace

// 0x1411843C0 (1377B) - Player_SampleQuatTrack
extern "C" void Player_SampleQuatTrack(
    const uint32_t* globalTimes,
    const AnimTrackPlayer* player,
    const AnimTrack* primaryTrack,
    const AnimTrack* blendTrack,
    TrackSampleOut* out,
    const Quat4* defaultQuat,
    uint32_t flags) {
    Quat4 q = (primaryTrack->keyCount != 0u && (flags & 2u) == 0u)
        ? SampleSingleTrack(primaryTrack, player->primarySeq, globalTimes, &out->hintPrimary, 0u)
        : *defaultQuat;

    out->value = q;
    if (player->blendFactor != 0.0f && primaryTrack->globalSeqId == 0xFFFFu && player->blendSeq != nullptr) {
        Quat4 qb = SampleSingleTrack(blendTrack, player->blendSeq, globalTimes, &out->hintBlend, flags & 4u);
        float outBuf[4]{};
        const float* res = sub_1415A3350(outBuf, &out->value.x, &qb.x, player->blendFactor);
        std::memcpy(&out->value, res, sizeof(Quat4));
    }
}
