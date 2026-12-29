#include "wow/move_spline_init.h"

namespace wow {

extern "C" {
void     MoveSplineResetState(MoveSplineState* spline);
uint32_t MoveSplineGetCurrentTimeMs();
int64_t  MoveSplineSetPoints(void* pointsStorage, const MoveSplineVec3* points, uint32_t count);
void     MoveSplineEnsureAuxBlock(MoveSplineState* spline);
void*    MoveSplineBlzAlloc(uint64_t bytes, uint64_t tag, const char* file, uint32_t fileHash, uint32_t line);
void     MoveSplineBlzFree(void* ptr, uint64_t bytes);
void     MoveSplineFreeTagged(void* ptr, const char* typeTag, uint64_t line);
void     MoveSplineFilterResize(MoveSplineFilterExtra* filter, uint64_t count);
int64_t  MoveSplineFinalizeInit(MoveSplineState* spline, uint32_t flags);

extern const char g_MoveSplineFilterKeyTypeTag[];
}

static constexpr const char* kBlzUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";

static uint32_t Fnv1aHashPath(const char* str) {
    uint32_t hash = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        hash = (hash ^ *p) * 16777619u;
    }
    return hash;
}

int64_t MoveSplineInitFromPacket(MoveSplineState* spline, const MoveSplinePacketData* pkt) {
    MoveSplineResetState(spline);
    spline->id = pkt->id;
    spline->position = pkt->position;

    if (pkt->hasSplineData == 0) {
        spline->duration = 0;
        return MoveSplineSetPoints(spline->pointsStorage, nullptr, 0);
    }

    spline->flags = pkt->flags;
    spline->facingType = pkt->facingType;
    switch (pkt->facingType) {
    case 1:
        spline->facing.spot = pkt->facingSpot;
        break;
    case 2:
        spline->facing.targetGuid = pkt->facingTargetGuid;
        break;
    case 3:
        spline->facing.angle = pkt->facingAngle;
        break;
    default:
        break;
    }

    spline->startTime = MoveSplineGetCurrentTimeMs() - pkt->timePassed;
    spline->duration = pkt->duration;
    spline->durationMod = pkt->durationMod;
    spline->durationModNext = pkt->durationModNext;
    spline->verticalAccel = pkt->hasVerticalAccel ? pkt->verticalAccel : 0u;

    MoveSplineSetPoints(spline->pointsStorage, pkt->points, pkt->pointCount);

    if (pkt->hasSplineData != 0) {
        if (pkt->hasSpellEffect || pkt->hasFilter || pkt->hasTurn || pkt->hasAnimTier) {
            MoveSplineEnsureAuxBlock(spline);

            if (pkt->hasSpellEffect) {
                uint32_t pathHash = Fnv1aHashPath(kBlzUniquePtrPath);
                auto* extra = static_cast<MoveSplineSpellEffectExtra*>(
                    MoveSplineBlzAlloc(sizeof(MoveSplineSpellEffectExtra), 11, kBlzUniquePtrPath, pathHash, 487));
                if (extra != nullptr) {
                    *extra = MoveSplineSpellEffectExtra{};
                }
                MoveSplineSpellEffectExtra* oldExtra = spline->aux->spellEffect;
                spline->aux->spellEffect = extra;
                if (oldExtra != nullptr) {
                    MoveSplineBlzFree(oldExtra, sizeof(MoveSplineSpellEffectExtra));
                }
                *spline->aux->spellEffect = pkt->spellEffect;
            }
        }

        if (pkt->hasFilter) {
            uint32_t pathHash = Fnv1aHashPath(kBlzUniquePtrPath);
            auto* extra = static_cast<MoveSplineFilterExtra*>(
                MoveSplineBlzAlloc(sizeof(MoveSplineFilterExtra), 11, kBlzUniquePtrPath, pathHash, 487));
            if (extra != nullptr) {
                *extra = MoveSplineFilterExtra{};
            }
            MoveSplineFilterExtra* oldFilter = spline->aux->filter;
            spline->aux->filter = extra;
            if (oldFilter != nullptr) {
                if (oldFilter->capacityOrFlags >= 0) {
                    MoveSplineFreeTagged(oldFilter->keys, g_MoveSplineFilterKeyTypeTag, 4294967290uLL);
                    oldFilter->keys = nullptr;
                }
                MoveSplineBlzFree(oldFilter, sizeof(MoveSplineFilterExtra));
            }

            MoveSplineFilterExtra* dstFilter = spline->aux->filter;
            MoveSplineFilterResize(dstFilter, pkt->filterKeyCount);
            for (uint64_t i = 0; i < pkt->filterKeyCount; ++i) {
                dstFilter->keys[i] = pkt->filterKeys[i];
            }
            dstFilter->filterFlags = pkt->filterFlags;
        }

        if (pkt->hasTurn) {
            uint32_t pathHash = Fnv1aHashPath(kBlzUniquePtrPath);
            auto* extra = static_cast<MoveSplineTurnExtra*>(
                MoveSplineBlzAlloc(sizeof(MoveSplineTurnExtra), 11, kBlzUniquePtrPath, pathHash, 487));
            if (extra != nullptr) {
                *extra = MoveSplineTurnExtra{};
            }
            MoveSplineTurnExtra* oldTurn = spline->aux->turn;
            spline->aux->turn = extra;
            if (oldTurn != nullptr) {
                MoveSplineBlzFree(oldTurn, sizeof(MoveSplineTurnExtra));
            }
            *spline->aux->turn = pkt->turn;
        }

        if (pkt->hasAnimTier) {
            uint32_t pathHash = Fnv1aHashPath(kBlzUniquePtrPath);
            auto* extra = static_cast<MoveSplineAnimTierExtra*>(
                MoveSplineBlzAlloc(sizeof(MoveSplineAnimTierExtra), 11, kBlzUniquePtrPath, pathHash, 487));
            if (extra != nullptr) {
                *extra = MoveSplineAnimTierExtra{};
            }
            MoveSplineAnimTierExtra* oldTier = spline->aux->animTier;
            spline->aux->animTier = extra;
            if (oldTier != nullptr) {
                MoveSplineBlzFree(oldTier, sizeof(MoveSplineAnimTierExtra));
            }
            *spline->aux->animTier = pkt->animTier;
        }
    }

    return MoveSplineFinalizeInit(spline, spline->flags);
}

} // namespace wow
