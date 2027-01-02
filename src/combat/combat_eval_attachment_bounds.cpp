#include "wow/combat.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct SeqDuration {
    uint8_t pad00[0x04];
    uint32_t durationMs;
    uint32_t flags;
};

struct M2AnimLayerState {
    uint32_t frameTime;
    uint8_t pad04[0x04];
    uint16_t seqId;
    uint8_t pad0A[0x02];
    uint32_t startMs;
    uint32_t curMs;
    float speed;
    uint8_t pad18[0x04];
    uint32_t offsetMs;
    uint32_t loopMode;
    uint8_t pad24[0x14];
    const uint16_t* seqLookup;
};

struct CombatModelSub {
    uint8_t pad00[0x40];
    M2AnimLayerState* animState;
};

struct CombatModelAttachmentSet {
    uint8_t pad00[0x112];
    uint16_t numAttachments;
    uint16_t attachmentsHi;
    uint32_t attachmentsLo;
    uint16_t lookupCount;
    uint16_t lookupHi;
    uint32_t lookupLo;
};

struct CombatModelInfo {
    uint8_t pad00[0x1D8];
    const CombatModelAttachmentSet* attachSet;
};

struct CombatUnitModel {
    uint8_t pad00[0x3D0];
    const CombatModelInfo* modelInfo;
    uint8_t pad3D8[0x18];
    void* fallbackTrackCtx;
    uint8_t pad3F8[0x58];
    CombatModelSub* fallbackSub;
    uint8_t pad458[0x1A0];
    struct {
        uint8_t pad00[0x68];
        void* trackCtx;
        uint8_t pad70[0x18];
        CombatModelSub* sub;
    }* overrideModel;
};

struct CombatAttachmentBoundsOut {
    uint8_t pad00[0x08];
    Vec3f minPos;
    uint8_t pad14[0x08];
    Vec3f maxPos;
    uint8_t pad28[0x18];
};

uint64_t pack_m2_ptr(uint16_t hi16, uint32_t lo32) {
    return (static_cast<uint64_t>(hi16) << 32) | static_cast<uint64_t>(lo32);
}

int32_t advance_anim_time(int32_t deltaMs, float speed, int32_t offsetMs) {
    if (speed == 1.0f) {
        return deltaMs + offsetMs;
    }
    int32_t t = static_cast<int32_t>(static_cast<float>(deltaMs) * speed) + offsetMs;
    if (t < 0 && offsetMs != 0) {
        while (t < 0) {
            t += offsetMs;
        }
    }
    return (t < 0) ? 0 : t;
}

} // namespace

extern "C" {
void sub_141181B20(void* trackCtx, CombatModelSub* sub, const void* trackA, const void* trackB, void* outPos, void* outHint);
void sub_1411813D0(void* trackCtx, CombatModelSub* sub, const void* trackA, const void* trackB, void* outScalar, void* outHint);
}

// 0x14113A1F0 (872B) - combat_eval_attachment_bounds
extern "C" bool combat_eval_attachment_bounds(
    CombatUnitModel* unitModel,
    uint32_t attachId,
    uint32_t timeMs,
    CombatAttachmentBoundsOut* outBounds) {
    CombatModelSub* sub = unitModel->overrideModel ? unitModel->overrideModel->sub : unitModel->fallbackSub;
    void* trackCtx = unitModel->overrideModel ? unitModel->overrideModel->trackCtx : unitModel->fallbackTrackCtx;

    M2AnimLayerState* anim = sub->animState;
    const auto* seqDescs = reinterpret_cast<const SeqDuration*>(
        pack_m2_ptr(*reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(anim->seqLookup) + 2),
                    *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(anim->seqLookup) + 4)));
    const SeqDuration& seq = seqDescs[anim->seqId];

    if (timeMs >= anim->curMs) {
        return false;
    }

    int32_t localTime = 0;
    if ((seq.flags & 1u) != 0u) {
        if (static_cast<int32_t>(anim->curMs - timeMs) > 0) {
            uint32_t clamped = (timeMs < anim->startMs) ? anim->startMs : timeMs;
            localTime = advance_anim_time(static_cast<int32_t>(clamped - anim->startMs), anim->speed, static_cast<int32_t>(anim->offsetMs));
            if (anim->loopMode > 1u) {
                uint32_t dur = seq.durationMs;
                localTime = (dur != 0u) ? ((localTime < 0) ? (localTime % static_cast<int32_t>(dur) + static_cast<int32_t>(dur))
                                                           : static_cast<int32_t>(static_cast<uint32_t>(localTime) % dur))
                                        : 0;
            }
        } else {
            localTime = advance_anim_time(static_cast<int32_t>(anim->curMs - anim->startMs), anim->speed, static_cast<int32_t>(anim->offsetMs));
            if (static_cast<uint32_t>(localTime) > seq.durationMs) {
                localTime = static_cast<int32_t>(seq.durationMs);
            }
        }
    } else {
        localTime = advance_anim_time(static_cast<int32_t>(timeMs - anim->startMs), anim->speed, static_cast<int32_t>(anim->offsetMs));
        uint32_t dur = seq.durationMs;
        localTime = (dur != 0u) ? ((localTime < 0) ? (localTime % static_cast<int32_t>(dur) + static_cast<int32_t>(dur))
                                                   : static_cast<int32_t>(static_cast<uint32_t>(localTime) % dur))
                                : 0;
    }
    anim->frameTime = static_cast<uint32_t>(localTime);

    const CombatModelAttachmentSet* set = unitModel->modelInfo->attachSet;
    uint16_t slotIdx = 0xFFFFu;
    if (attachId < set->lookupCount) {
        const auto* lookup = reinterpret_cast<const uint16_t*>(pack_m2_ptr(set->lookupHi, set->lookupLo));
        slotIdx = lookup[attachId];
    }
    uint32_t resolvedIdx = (slotIdx != 0xFFFFu) ? slotIdx : 0u;
    const uint8_t* attachEntry =
        reinterpret_cast<const uint8_t*>(pack_m2_ptr(set->attachmentsHi, set->attachmentsLo)) +
        static_cast<size_t>(resolvedIdx) * 0x74u;

    uint32_t hintVec[3]{0u, 0u, 0u};
    sub_141181B20(trackCtx, sub, attachEntry + 0x0C, attachEntry + 0x0C, outBounds, hintVec);
    hintVec[0] = hintVec[1] = hintVec[2] = 0u;
    sub_141181B20(trackCtx, sub, attachEntry + 0x2C, attachEntry + 0x2C, reinterpret_cast<uint8_t*>(outBounds) + 0x14, hintVec);

    uint32_t hintScalar = 0u;
    sub_1411813D0(trackCtx, sub, attachEntry + 0x4C, attachEntry + 0x4C, reinterpret_cast<uint8_t*>(outBounds) + 0x28, &hintScalar);
    hintScalar = 0u;
    sub_1411813D0(trackCtx, sub, attachEntry + 0x60, attachEntry + 0x60, reinterpret_cast<uint8_t*>(outBounds) + 0x34, &hintScalar);

    const auto* baseMin = reinterpret_cast<const Vec3f*>(attachEntry + 0x20);
    const auto* baseMax = reinterpret_cast<const Vec3f*>(attachEntry + 0x40);
    outBounds->minPos.x += baseMin->x;
    outBounds->minPos.y += baseMin->y;
    outBounds->minPos.z += baseMin->z;
    outBounds->maxPos.x += baseMax->x;
    outBounds->maxPos.y += baseMax->y;
    outBounds->maxPos.z += baseMax->z;
    return true;
}
