#include "wow/effect_trail_sample_render.h"

#include <cmath>
#include <cstring>

namespace wow {

extern void* g_effectTrailKitDb2;
extern void* g_effectTrailOffsetDb2;

extern uint64_t EffectTrailGetFrameClock();
extern void EffectTrailGetTimestampMs(uint32_t* outMs, uint64_t clockVal);
extern int64_t EffectTrailTerminate(EffectTrailInstance* trail);
extern EffectTrailUnitCheck* EffectTrailFindUnitByGuid(const EffectTrailGuid128* guid, uint64_t typeMask, const char* file, uint64_t line);
extern void EffectTrailCaptureSkeleton(void* skeletonProvider, void* dstPayload);
extern void EffectTrailGetParentMatrix(const EffectTrailGuid128* parentGuid, __m128 outMat[4]);
extern void EffectTrailInvertMatrix4x4(const __m128 inMat[4], __m128 outMat[4]);
extern void* EffectTrailAllocMem(uint32_t size, int32_t category, const char* file, int32_t hash, int32_t line, int32_t flags);
extern void* EffectTrailInitBoneState(void* buf);
extern uint32_t EffectTrailVisualIsReady(EffectTrailVisual* visual);
extern void* EffectTrailDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* scratch);
extern void EffectTrailKitParamsInit(uint8_t params[304], int32_t a2, int32_t a3, uint32_t kitId, int32_t a5);
extern void EffectTrailApplyKit(EffectTrailModelOwner* modelOwner, uint8_t params[304]);
extern void EffectTrailKitParamsDestroy(uint8_t params[304]);
extern void EffectTrailUpdateFade(EffectTrailInstance* trail, const uint32_t* nowMs);
extern void EffectTrailExtractMat3x3(float outMat3[9], const float inMat4[16]);
extern void EffectTrailQuatFromMat3Transposed(float outQuat[4], const float mat3[9]);
extern void EffectTrailQuatSlerp(float outQuat[4], float t, const float qA[4], const float qB[4]);
extern float* EffectTrailMat3FromQuat(float outMat3[9]);
extern void EffectTrailBuildDb2OffsetMatrix(const void* db2Rec, __m128 outMat[4]);
extern void EffectTrailSetVisualMatrix(EffectTrailVisual* visual, const __m128 mat[4]);
extern void EffectTrailVisualTouch(EffectTrailVisual* visual, uint64_t flags);
extern void EffectTrailSkeletonPrepare(void* skeleton, uint64_t flags);
extern uint8_t EffectTrailSkeletonApplySnapshot(void* skeleton, const void* snapshotPayload, void* cachedState);

namespace {

constexpr const char* kEffectCSrcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";

inline int32_t HashEffectFileFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    while (*str != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*str));
        ++str;
    }
    return static_cast<int32_t>(h);
}

inline __m128 MulMat4ByCol(const __m128 m[4], __m128 c) {
    __m128 x = _mm_shuffle_ps(c, c, _MM_SHUFFLE(0, 0, 0, 0));
    __m128 y = _mm_shuffle_ps(c, c, _MM_SHUFFLE(1, 1, 1, 1));
    __m128 z = _mm_shuffle_ps(c, c, _MM_SHUFFLE(2, 2, 2, 2));
    __m128 w = _mm_shuffle_ps(c, c, _MM_SHUFFLE(3, 3, 3, 3));
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(w, m[3]), _mm_mul_ps(z, m[2])),
        _mm_add_ps(_mm_mul_ps(y, m[1]), _mm_mul_ps(x, m[0])));
}

inline void SetIdentityMat4(__m128 m[4]) {
    m[0] = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    m[1] = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    m[2] = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    m[3] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
}

} // namespace

int64_t EffectTrailSampleAndRender(EffectTrailInstance* trail, EffectTrailOwner* owner) {
    uint32_t nowMs = 0;
    EffectTrailGetTimestampMs(&nowMs, EffectTrailGetFrameClock());
    if (static_cast<int32_t>(nowMs - trail->expireTimeMs) >= 0) {
        return EffectTrailTerminate(trail);
    }

    EffectTrailUnitCheck* unit = EffectTrailFindUnitByGuid(&owner->guid, 8, kEffectCSrcFile, 3631);
    if (unit && (unit->vehicleOrPhasePtr != 0 || unit->fields->mountDisplayId > 0)) {
        return EffectTrailTerminate(trail);
    }

    EffectTrailRingBuffer* ring = trail->ringBuffer;
    uint64_t slotIdx = ring->indexMask & ring->writeCursor;
    uint64_t nextWrite = ring->writeCursor + 1;
    if (nextWrite - ring->readCursor > ring->capacity) {
        ring->readCursor = nextWrite - ring->capacity;
    }
    ring->writeCursor = nextWrite;

    EffectTrailSnapshot* dstSnap = &ring->slots[slotIdx];
    dstSnap->timestampMs = nowMs;
    dstSnap->parent = *owner->parentLink->vtbl->getParentGuid(owner->parentLink);

    void* skelProvider = owner->vtbl->getSkeletonProvider(owner);
    EffectTrailCaptureSkeleton(skelProvider, dstSnap->matCols);

    if ((dstSnap->parent.hi >> 58) != 0) {
        __m128 parentMat[4];
        __m128 invParent[4];
        SetIdentityMat4(parentMat);
        EffectTrailGetParentMatrix(owner->parentLink->vtbl->getParentGuid(owner->parentLink), parentMat);
        SetIdentityMat4(invParent);
        EffectTrailInvertMatrix4x4(parentMat, invParent);

        for (int i = 0; i < 4; ++i) {
            __m128 col = _mm_loadu_ps(&dstSnap->matCols[i * 4]);
            _mm_storeu_ps(&dstSnap->matCols[i * 4], MulMat4ByCol(invParent, col));
        }
    }

    if (trail->freezeInitialSnapshot != 0 && !trail->frozenSnapshot) {
        auto* frozen = static_cast<EffectTrailSnapshot*>(
            EffectTrailAllocMem(sizeof(EffectTrailSnapshot), 3, kEffectCSrcFile, HashEffectFileFnv1a(kEffectCSrcFile), 3660, 0));
        frozen->timestampMs = 0;
        EffectTrailInitBoneState(frozen->matCols);
        trail->frozenSnapshot = frozen;
        std::memcpy(frozen, dstSnap, sizeof(EffectTrailSnapshot));
    }

    EffectTrailVisual* visual = trail->visual;
    if (!visual || EffectTrailVisualIsReady(visual) == 0) {
        return 0;
    }

    uint32_t sampleTime = nowMs - trail->trailDelayMs;
    if (static_cast<int32_t>(nowMs - trail->startTimeMs) < 0) {
        return nowMs;
    }

    uint64_t available = ring->writeCursor - ring->readCursor;
    if (available == 0) {
        return static_cast<int64_t>(ring->writeCursor);
    }

    uint64_t lo = 0;
    uint64_t hi = available;
    uint64_t latestBase = ring->writeCursor + ring->indexMask;
    while (lo != hi) {
        uint64_t mid = lo + (hi - lo) / 2;
        uint64_t idx = ring->indexMask & (latestBase - mid);
        if (ring->slots[idx].timestampMs <= sampleTime) {
            hi = mid;
        } else {
            lo = mid + 1;
        }
    }

    if (lo == available) {
        return static_cast<int64_t>(lo);
    }

    if (trail->kitApplied == 0 && trail->kitVisualId != 0) {
        void* scratch = nullptr;
        if (EffectTrailDb2GetRecord(&g_effectTrailKitDb2, trail->kitVisualId, 0, &scratch) != nullptr) {
            uint8_t kitParams[304]{};
            EffectTrailKitParamsInit(kitParams, 0, 0, trail->kitVisualId, 1);
            kitParams[295] = 1;
            EffectTrailApplyKit(visual->modelOwner, kitParams);
            trail->kitApplied = 1;
            EffectTrailKitParamsDestroy(kitParams);
        }
    }

    EffectTrailUpdateFade(trail, &nowMs);

    __m128 finalMat[4];
    SetIdentityMat4(finalMat);
    EffectTrailGuid128 parentGuid{};

    uint64_t curRingIdx = ring->indexMask & (latestBase - lo);
    if (trail->freezeInitialSnapshot != 0 && trail->frozenSnapshot != nullptr) {
        for (int i = 0; i < 4; ++i) {
            finalMat[i] = _mm_loadu_ps(&trail->frozenSnapshot->matCols[i * 4]);
        }
        parentGuid = trail->frozenSnapshot->parent;
    } else {
        const EffectTrailSnapshot& curSnap = ring->slots[curRingIdx];
        parentGuid = curSnap.parent;
        if (lo == 1) {
            for (int i = 0; i < 4; ++i) {
                finalMat[i] = _mm_loadu_ps(&curSnap.matCols[i * 4]);
            }
        } else {
            uint64_t nextRingIdx = ring->indexMask & (latestBase - (lo - 1));
            const EffectTrailSnapshot& nextSnap = ring->slots[nextRingIdx];
            float t0 = static_cast<float>(static_cast<int32_t>(curSnap.timestampMs));
            float t1 = static_cast<float>(static_cast<int32_t>(nextSnap.timestampMs));
            float sampleF = static_cast<float>(static_cast<int32_t>(sampleTime));
            float clamped = (sampleF >= t0) ? std::fminf(t1, sampleF) : t0;
            float alpha = (clamped - t0) / (t1 - t0);

            float matA[9]{};
            float matB[9]{};
            EffectTrailExtractMat3x3(matA, curSnap.matCols);
            EffectTrailExtractMat3x3(matB, nextSnap.matCols);
            float quatA[4]{};
            float quatB[4]{};
            float quatBlend[4]{};
            EffectTrailQuatFromMat3Transposed(quatA, matA);
            EffectTrailQuatFromMat3Transposed(quatB, matB);
            EffectTrailQuatSlerp(quatBlend, alpha, quatA, quatB);

            float rotMat3[9]{};
            float* r = EffectTrailMat3FromQuat(rotMat3);
            finalMat[0] = _mm_set_ps(0.0f, r[2], r[1], r[0]);
            finalMat[1] = _mm_set_ps(0.0f, r[5], r[4], r[3]);
            finalMat[2] = _mm_set_ps(0.0f, r[8], r[7], r[6]);

            float invA = 1.0f - alpha;
            finalMat[3] = _mm_set_ps(
                1.0f,
                curSnap.matCols[14] * invA + nextSnap.matCols[14] * alpha,
                curSnap.matCols[13] * invA + nextSnap.matCols[13] * alpha,
                curSnap.matCols[12] * invA + nextSnap.matCols[12] * alpha);
        }
    }

    if ((parentGuid.hi >> 58) != 0) {
        __m128 parentMat[4];
        SetIdentityMat4(parentMat);
        EffectTrailGetParentMatrix(&parentGuid, parentMat);

        finalMat[0] = MulMat4ByCol(parentMat, finalMat[0]);
        finalMat[1] = MulMat4ByCol(parentMat, finalMat[1]);
        finalMat[2] = MulMat4ByCol(parentMat, finalMat[2]);
        finalMat[3] = MulMat4ByCol(parentMat, finalMat[3]);
    }

    if (trail->offsetTransformId != 0) {
        void* scratch = nullptr;
        void* offsetRec = EffectTrailDb2GetRecord(&g_effectTrailOffsetDb2, trail->offsetTransformId, 0, &scratch);
        if (offsetRec) {
            __m128 offsetMat[4];
            SetIdentityMat4(offsetMat);
            EffectTrailBuildDb2OffsetMatrix(offsetRec, offsetMat);

            float savedZ = finalMat[3].m128_f32[2];
            __m128 savedPos = finalMat[3];
            __m128 basisMat[4] = {
                finalMat[0],
                finalMat[1],
                finalMat[2],
                _mm_set_ps(savedPos.m128_f32[3], 0.0f, 0.0f, 0.0f)
            };

            __m128 c0 = MulMat4ByCol(basisMat, offsetMat[0]);
            __m128 c1 = MulMat4ByCol(basisMat, offsetMat[1]);
            __m128 c2 = MulMat4ByCol(basisMat, offsetMat[2]);
            __m128 c3 = MulMat4ByCol(basisMat, offsetMat[3]);

            finalMat[0] = c0;
            finalMat[1] = c1;
            finalMat[2] = c2;
            finalMat[3] = _mm_set_ps(
                c3.m128_f32[3],
                savedZ + c3.m128_f32[2],
                savedPos.m128_f32[1] + c3.m128_f32[1],
                savedPos.m128_f32[0] + c3.m128_f32[0]);
        }
    }

    EffectTrailSetVisualMatrix(visual, finalMat);
    EffectTrailVisualTouch(visual, 0);

    void* skel = visual->modelOwner->vtbl->getSkeleton(visual->modelOwner);
    EffectTrailSkeletonPrepare(skel, 0);

    skel = visual->modelOwner->vtbl->getSkeleton(visual->modelOwner);
    uint8_t applied = EffectTrailSkeletonApplySnapshot(skel, ring->slots[curRingIdx].matCols, trail->cachedBoneState);
    if (applied != 0) {
        if (!trail->cachedBoneState) {
            void* raw = EffectTrailAllocMem(820, 3, kEffectCSrcFile, HashEffectFileFnv1a(kEffectCSrcFile), 3769, 0);
            trail->cachedBoneState = static_cast<uint8_t*>(EffectTrailInitBoneState(raw));
        }
        std::memcpy(trail->cachedBoneState, ring->slots[curRingIdx].matCols, 820);
        return *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(ring->slots[curRingIdx].matCols) + 816);
    }

    return applied;
}

} // namespace wow
