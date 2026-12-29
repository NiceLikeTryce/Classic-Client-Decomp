#include "wow/impact_point_model_work.h"

#include <algorithm>
#include <cmath>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kImpactTempDataTag =
    ".?AURequestTempData@?1??ThreadProcessModelWork@ImpactPoint@@YAXAEAUImpactPointJobParams@2@AEAVModelWork@2@@Z@";

ImpactVec3 TransformPoint(const ImpactMat4& m, const ImpactVec3& p) {
    return {
        p.x * m.rows[0].x + p.y * m.rows[1].x + p.z * m.rows[2].x + m.rows[3].x,
        p.x * m.rows[0].y + p.y * m.rows[1].y + p.z * m.rows[2].y + m.rows[3].y,
        p.x * m.rows[0].z + p.y * m.rows[1].z + p.z * m.rows[2].z + m.rows[3].z
    };
}

ImpactVec3 TransformVector(const ImpactMat4& m, const ImpactVec3& v) {
    return {
        v.x * m.rows[0].x + v.y * m.rows[1].x + v.z * m.rows[2].x,
        v.x * m.rows[0].y + v.y * m.rows[1].y + v.z * m.rows[2].y,
        v.x * m.rows[0].z + v.y * m.rows[1].z + v.z * m.rows[2].z
    };
}

void ReleaseClaimedSlot(ImpactRequestTempData& td) {
    if (td.slot == nullptr) {
        return;
    }
    int8_t cur = *td.statePtr;
    if (cur == 4) {
        *td.statePtr = 2;
    } else if (cur == 5) {
        *td.statePtr = 3;
    } else if (cur == 6 || cur == 7) {
        *td.statePtr = 1;
    }
    td.slot = nullptr;
    td.statePtr = nullptr;
}

} // namespace

// ImpactPointThreadProcessModelWork (REAL 0x14136D210, 3054B)
void ImpactPointThreadProcessModelWork(
    ImpactJobParams* jobParams,
    const ImpactModelWork* work,
    const ImpactModelWorkEnv* env) {
    if (jobParams == nullptr || work == nullptr || env == nullptr || work->requestCount == 0) {
        return;
    }

    ImpactTempVec claimed{};
    env->ResizeTempVec(&claimed, work->requestCount);

    ImpactMat4 invWorld{};
    env->InvertMat4(&work->modelToWorld, &invWorld);

    ImpactRequestPool* pool = env->pool;
    uint32_t activeCount = 0;

    for (uint64_t i = 0; i < work->requestCount; ++i) {
        const uint16_t slotIdx = work->requests[i].slotIndex;
        const uint16_t gen = work->requests[i].generation;
        if (gen == 0 || slotIdx >= 64u || gen != pool->generations[slotIdx]) {
            continue;
        }
        int8_t* statePtr = &pool->states[slotIdx];
        if (*statePtr != 2) {
            continue;
        }
        *statePtr = 5;

        ImpactRequestSlot* slot = &pool->slots[slotIdx];
        ImpactRequestTempData& td = claimed.data[activeCount++];
        td.slot = slot;
        td.statePtr = statePtr;

        td.localOrigin = TransformPoint(invWorld, slot->origin);
        const ImpactVec3 scaledDir{
            slot->direction.x * slot->maxDistance,
            slot->direction.y * slot->maxDistance,
            slot->direction.z * slot->maxDistance
        };
        td.localRaySpan = TransformVector(invWorld, scaledDir);
        td.localUnitDir = TransformVector(invWorld, slot->direction);

        const float lenSq =
            td.localUnitDir.x * td.localUnitDir.x +
            td.localUnitDir.y * td.localUnitDir.y +
            td.localUnitDir.z * td.localUnitDir.z;
        if (lenSq > 0.00000023841858f) {
            const float invLen = 1.0f / std::sqrt(lenSq);
            td.localUnitDir.x *= invLen;
            td.localUnitDir.y *= invLen;
            td.localUnitDir.z *= invLen;
        }

        td.planeDot =
            td.localUnitDir.x * td.localOrigin.x +
            td.localUnitDir.y * td.localOrigin.y +
            td.localUnitDir.z * td.localOrigin.z;
        td.fallbackPoint = {
            td.localOrigin.x + td.localRaySpan.x,
            td.localOrigin.y + td.localRaySpan.y,
            td.localOrigin.z + td.localRaySpan.z
        };
        td.fallbackDot = slot->allowFallback != 0 ? -1.0f : 1.0f;
        td.bestT = 1.0f;
    }

    env->ResizeTempVec(&claimed, activeCount);

    const uint8_t* shared = work->sharedModel;
    const uint8_t* resolvedShared = env->ResolveSharedModel(work->modelInstance, 0);
    const uint32_t vertCount = work->totalVertexCount;

    bool invalidWork = (work->modelInstance == nullptr) ||
                       (resolvedShared != shared) ||
                       (vertCount == 0) ||
                       (shared == nullptr) ||
                       (work->submeshCount == 0);

    const ImpactModelSkinDesc* skin = nullptr;
    const uint32_t* modelHeader = nullptr;
    const uint8_t* srcVertBase = nullptr;

    if (!invalidWork) {
        const uint8_t maxSkins = shared[27];
        if (work->skinIndex > maxSkins || maxSkins >= 4u) {
            invalidWork = true;
        } else {
            std::memcpy(&skin, shared + 72 * static_cast<size_t>(work->skinIndex) + 616, sizeof(skin));
            if (skin == nullptr ||
                (reinterpret_cast<uintptr_t>(work->boneMatrices) & 0xFu) != 0 ||
                skin->vertIndexCount == 0) {
                invalidWork = true;
            } else {
                std::memcpy(&modelHeader, shared + 472, sizeof(modelHeader));
                uint32_t batchOff = ((modelHeader[4] & 0x2000u) != 0) ? skin->vertexBatchOffset : 0u;
                if (modelHeader[15] != 0) {
                    srcVertBase = reinterpret_cast<const uint8_t*>(&modelHeader[12 * batchOff + 15]) + modelHeader[16];
                }
                if (srcVertBase == nullptr) {
                    invalidWork = true;
                }
            }
        }
    }

    if (!invalidWork) {
        if (jobParams->skinnedCapacity < vertCount) {
            jobParams->skinnedCapacity = 0;
            env->GrowSkinnedVertBuffer(&jobParams->skinnedVerts, (vertCount + 1023u) & 0xFFFFFC00u);
        }

        ImpactVec3* skinnedBuf = jobParams->skinnedVerts;
        const ImpactVec3 unitScale{ 0.0f, 0.0f, 1.0f };
        const uintptr_t submeshBaseAddr =
            static_cast<uintptr_t>(skin->submeshBaseLo) |
            (static_cast<uintptr_t>(skin->submeshBaseHi) << 32);

        const uint8_t* vertIndexBase = (skin->vertIndexCount != 0)
            ? (reinterpret_cast<const uint8_t*>(&skin->vertIndexCount) + skin->vertIndexRelOffset)
            : nullptr;
        const uint8_t* triIndexBase = (skin->triIndexCount != 0)
            ? (reinterpret_cast<const uint8_t*>(&skin->triIndexCount) + skin->triIndexRelOffset)
            : nullptr;

        for (uint32_t s = 0; s < work->submeshCount; ++s) {
            const auto* submesh = reinterpret_cast<const ImpactSubmeshDesc*>(
                submeshBaseAddr + 48uLL * work->submeshIndices[s]);
            ImpactSkinSubmeshFn skinFn = (submesh->maxBoneWeights > 1u)
                ? env->skinMultiWeightFn
                : env->skinSingleWeightFn;

            skinFn(
                skinnedBuf,
                srcVertBase,
                submesh->vertStart,
                submesh->vertCount,
                vertIndexBase,
                work->boneMatrices,
                0,
                &unitScale,
                0);

            const uint32_t triStart = static_cast<uint32_t>(submesh->triStartLo) |
                                      (static_cast<uint32_t>(submesh->triStartHi) << 16);
            const uint32_t triIdxCount = static_cast<uint32_t>(submesh->triCountLo) |
                                         (static_cast<uint32_t>(submesh->triCountHi) << 16);
            const auto* idxPtr = reinterpret_cast<const uint16_t*>(triIndexBase + 2uLL * triStart);
            const auto* idxEnd = idxPtr + triIdxCount;

            for (; idxPtr + 2 < idxEnd; idxPtr += 3) {
                ImpactVec3 tri[3]{
                    skinnedBuf[idxPtr[0] - submesh->vertStart],
                    skinnedBuf[idxPtr[1] - submesh->vertStart],
                    skinnedBuf[idxPtr[2] - submesh->vertStart]
                };

                for (uint32_t r = 0; r < activeCount; ++r) {
                    ImpactRequestTempData& td = claimed.data[r];
                    float hitT = 1.0f;
                    env->IntersectRayTriangle(&td.localOrigin, tri, &hitT, 0, 0);
                    td.bestT = std::min(hitT, td.bestT);
                    if (td.bestT == 1.0f && td.fallbackDot < 1.0f) {
                        const float cx = (tri[0].x + tri[1].x + tri[2].x) * (1.0f / 3.0f);
                        const float cy = (tri[0].y + tri[1].y + tri[2].y) * (1.0f / 3.0f);
                        const float cz = (tri[0].z + tri[1].z + tri[2].z) * (1.0f / 3.0f);
                        const float dx = cx - td.localOrigin.x;
                        const float dy = cy - td.localOrigin.y;
                        const float dz = cz - td.localOrigin.z;
                        const float dSq = dx * dx + dy * dy + dz * dz;
                        if (dSq > 0.00000023841858f) {
                            const float invD = 1.0f / std::sqrt(dSq);
                            const float alignDot =
                                (dx * invD) * td.localUnitDir.x +
                                (dy * invD) * td.localUnitDir.y +
                                (dz * invD) * td.localUnitDir.z;
                            if (alignDot > td.fallbackDot) {
                                td.fallbackDot = alignDot;
                                td.fallbackPoint = { cx, cy, cz };
                            }
                        }
                    }
                }
            }
        }

        const ImpactVec4& modelOrigin = work->modelToWorld.rows[3];
        for (uint32_t r = 0; r < activeCount; ++r) {
            ImpactRequestTempData& td = claimed.data[r];
            ImpactRequestSlot* slot = td.slot;
            if (td.bestT < 1.0f) {
                const float dist = td.bestT * slot->maxDistance;
                slot->hitWorldPos = {
                    slot->origin.x + slot->direction.x * dist,
                    slot->origin.y + slot->direction.y * dist,
                    slot->origin.z + slot->direction.z * dist
                };
                slot->hitLocalOffset = {
                    slot->hitWorldPos.x - modelOrigin.x,
                    slot->hitWorldPos.y - modelOrigin.y,
                    slot->hitWorldPos.z - modelOrigin.z
                };
                slot->hitFraction = td.bestT;
            } else if (slot->allowFallback != 0 && td.fallbackDot > -1.0f) {
                slot->hitWorldPos = TransformPoint(work->modelToWorld, td.fallbackPoint);
                slot->hitLocalOffset = {
                    slot->hitWorldPos.x - modelOrigin.x,
                    slot->hitWorldPos.y - modelOrigin.y,
                    slot->hitWorldPos.z - modelOrigin.z
                };
                slot->bestFallbackDot = td.fallbackDot;
            }
            ReleaseClaimedSlot(td);
        }
        claimed.count = 0;
    } else {
        for (uint32_t r = 0; r < activeCount; ++r) {
            ReleaseClaimedSlot(claimed.data[r]);
        }
    }

    for (uint64_t r = 0; r < claimed.count; ++r) {
        ReleaseClaimedSlot(claimed.data[r]);
    }
    if (claimed.capFlags >= 0) {
        env->FreeTracked(claimed.data, kImpactTempDataTag, 4294967290uLL);
    }
}

} // namespace wow
