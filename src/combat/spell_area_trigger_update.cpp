#include "wow/spell_area_trigger_update.h"

#include <cmath>

namespace wow {

extern void* g_areaTriggerEffectPool;
extern void* g_areaTriggerAreaDb2;
extern void* g_areaTriggerKitDb2;
extern SpellAreaVec2* g_areaTriggerSamplePoints;
extern uint64_t g_areaTriggerSampleCount;
extern uint32_t* g_areaTriggerFrameClock;

extern uint8_t AreaTriggerEffectIsAlive(void* visualEffect);
extern void AreaTriggerEffectRelease(void* visualEffect);
extern void AreaTriggerPoolFreeNode(void* pool, SpellAreaEffectLink* node, uint64_t a3, uint64_t a4);
extern void* AreaTriggerDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* scratch);
extern uint8_t AreaTriggerDb2GetFlags(void* rec);
extern float AreaTriggerDb2GetSpacing(void* rec);
extern void AreaTriggerExtractVec3(SpellAreaVec3* outVec, const SpellAreaFloat4* srcVec);
extern uint64_t AreaTriggerGetClockHandle();
extern void AreaTriggerQueryTimeMs(int32_t* outMs, uint64_t clockHandle);
extern void AreaTriggerUpdateKitVisuals(SpellAreaVisualState* state, const SpellAreaVec3* worldAnchor);
extern SpellAreaMat3* AreaTriggerExtractMat3(SpellAreaMat3* outMat, const SpellAreaMat4* srcMat);
extern SpellAreaMat3* AreaTriggerInvertMat3(const SpellAreaMat3* srcMat, SpellAreaMat3* outInv);
extern SpellAreaMat4* AreaTriggerInvertMat4(const SpellAreaMat4* srcMat, void* outScratch);
extern double AreaTriggerBuildPolygonGrid(
    void* polygonSpec,
    uint64_t flags,
    SpellAreaVec2** outPointsPtr,
    uint64_t vertsPtr);
extern void AreaTriggerSpawnParticle(
    SpellAreaVisualState* state,
    const SpellAreaVec3* origin,
    const SpellAreaVec3* offset,
    int32_t flags,
    const SpellAreaMat4* invTransform);
extern uint8_t AreaTriggerPointInPolygon(uint64_t vertsPtr, uint64_t vertCount, const SpellAreaVec2* pt);
extern SpellAreaVec3* AreaTriggerSamplePolygonBorder(void* polygonSpec, SpellAreaVec3* outPos, bool hasHeightFlag);
extern SpellAreaVec3* AreaTriggerSamplePolygonInterior(void* polygonSpec, SpellAreaVec3* outPos, bool hasHeightFlag);
extern SpellAreaVec3* AreaTriggerSampleCircleOrArc(SpellAreaVisualState* state, SpellAreaVec3* outPos, bool hasHeightFlag);
extern void AreaTriggerStopOwnerVisual(uint64_t handle, uint64_t a2, uint64_t a3);
extern void AreaTriggerHandleExpiry(SpellAreaVisualState* state, uint64_t a2, void* a3);

namespace {

constexpr float kSmallEps = 0.00000011920929f;
constexpr float kTwoPi = 6.2831855f;
constexpr float kPi = 3.1415927f;
constexpr float kHalfPi = 1.5707964f;
constexpr float kMaxDeltaSec = 0.06666667f;

inline SpellAreaFloat4 TransformPoint4(const SpellAreaMat4& m, float x, float y, float z) {
    SpellAreaFloat4 r{};
    r.x = m.rows[0].x * x + m.rows[1].x * y + m.rows[2].x * z + m.rows[3].x;
    r.y = m.rows[0].y * x + m.rows[1].y * y + m.rows[2].y * z + m.rows[3].y;
    r.z = m.rows[0].z * x + m.rows[1].z * y + m.rows[2].z * z + m.rows[3].z;
    r.w = m.rows[0].w * x + m.rows[1].w * y + m.rows[2].w * z + m.rows[3].w;
    return r;
}

inline SpellAreaVec3 MulMat3Vec3(const SpellAreaMat3& m, const SpellAreaVec3& v) {
    SpellAreaVec3 out{};
    out.x = m.m[0] * v.x + m.m[3] * v.y + m.m[6] * v.z;
    out.y = m.m[1] * v.x + m.m[4] * v.y + m.m[7] * v.z;
    out.z = m.m[2] * v.x + m.m[5] * v.y + m.m[8] * v.z;
    return out;
}

inline SpellAreaMat4 MakeIdentityMat4() {
    SpellAreaMat4 m{};
    m.rows[0] = {1.0f, 0.0f, 0.0f, 0.0f};
    m.rows[1] = {0.0f, 1.0f, 0.0f, 0.0f};
    m.rows[2] = {0.0f, 0.0f, 1.0f, 0.0f};
    m.rows[3] = {0.0f, 0.0f, 0.0f, 1.0f};
    return m;
}

} // namespace

uint8_t SpellVisualAreaTriggerUpdate(SpellAreaVisualState* state) {
    SpellAreaMat4* invTransformPtr = nullptr;

    uint64_t listHead = state->activeEffectListHead;
    SpellAreaEffectLink* node = ((listHead & 1ULL) == 0 && listHead != 0)
        ? reinterpret_cast<SpellAreaEffectLink*>(listHead)
        : nullptr;

    while (node && (reinterpret_cast<uint64_t>(node) & 1ULL) == 0) {
        uint64_t nextRaw = node->nextTagged;
        SpellAreaEffectLink* nextNode = reinterpret_cast<SpellAreaEffectLink*>(nextRaw);
        if (!node->visualEffect || !AreaTriggerEffectIsAlive(node->visualEffect)) {
            if (node->visualEffect) {
                AreaTriggerEffectRelease(node->visualEffect);
            }
            if (node->prev) {
                SpellAreaEffectLink** nextPrevPtr = nullptr;
                if ((nextRaw & 1ULL) != 0 || nextRaw == 0) {
                    nextPrevPtr = reinterpret_cast<SpellAreaEffectLink**>(nextRaw & ~1ULL);
                } else {
                    int32_t offsetDelta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                        static_cast<int32_t>(node->prev->nextTagged);
                    nextPrevPtr = reinterpret_cast<SpellAreaEffectLink**>(nextRaw + offsetDelta);
                }
                *nextPrevPtr = node->prev;
                node->prev->nextTagged = node->nextTagged;
                node->prev = nullptr;
                node->nextTagged = 0;
            }
            AreaTriggerPoolFreeNode(&g_areaTriggerEffectPool, node, 0, 0);
        }
        node = nextNode;
    }

    uint32_t shapeType = state->shapeType;
    float scratchA = 0.0f;
    float scratchB = 0.0f;
    void* areaDbRec = (shapeType <= 1u)
        ? AreaTriggerDb2GetRecord(&g_areaTriggerAreaDb2, state->dbRecordId, 0, &scratchA)
        : nullptr;
    void* kitDbRec = (state->shapeType == 2u)
        ? AreaTriggerDb2GetRecord(&g_areaTriggerKitDb2, state->dbRecordId, 0, &scratchB)
        : nullptr;

    bool hasHeightFlag = areaDbRec && ((AreaTriggerDb2GetFlags(areaDbRec) & 0x10u) != 0);
    bool isBurstMode = (kitDbRec != nullptr) || (areaDbRec && ((AreaTriggerDb2GetFlags(areaDbRec) & 1u) != 0));

    SpellAreaVec3 worldAnchor{};
    if (state->useTransform) {
        SpellAreaFloat4 xformed = TransformPoint4(
            state->transformMat,
            state->localOrigin.x,
            state->localOrigin.y,
            state->localOrigin.z);
        AreaTriggerExtractVec3(&worldAnchor, &xformed);
    } else {
        worldAnchor = state->localOrigin;
    }

    int32_t nowMs = 0;
    AreaTriggerQueryTimeMs(&nowMs, AreaTriggerGetClockHandle());

    if (isBurstMode) {
        if (kitDbRec) {
            AreaTriggerUpdateKitVisuals(state, &worldAnchor);
        } else if ((state->stateFlags & 2u) == 0 && state->emitAccum == 0.0f) {
            float outerRadius = state->outerRadius;
            if (outerRadius > kSmallEps && outerRadius > state->innerRadius) {
                float arc = state->arcAngle;
                float angleStart = 0.0f;
                float angleEnd = kTwoPi;
                bool hasArc = false;
                if (arc > kSmallEps) {
                    hasArc = true;
                    angleStart = state->baseYaw - arc * 0.5f;
                    angleEnd = state->baseYaw + arc * 0.5f;
                } else if (arc < -kSmallEps) {
                    hasArc = true;
                    float halfArc = arc * 0.5f;
                    angleStart = (halfArc + kPi) + state->baseYaw;
                    angleEnd = (kPi - halfArc) + state->baseYaw;
                }

                float spacing = 1.0f;
                if (areaDbRec) {
                    float dbSpacing = AreaTriggerDb2GetSpacing(areaDbRec);
                    if (dbSpacing >= kSmallEps) {
                        spacing = dbSpacing;
                    }
                }

                SpellAreaMat3 rotMat{};
                rotMat.m[0] = 1.0f;
                rotMat.m[4] = 1.0f;
                rotMat.m[8] = 1.0f;
                float invM00 = 1.0f;
                float invM01 = 0.0f;
                float invM10 = 0.0f;
                float invM11 = 1.0f;

                bool hasPolygon = (state->polygonVertCount != 0 || state->polygonAltCount != 0);
                if (hasPolygon && state->useTransform) {
                    SpellAreaMat3 tmpRot{};
                    SpellAreaMat3 invRot{};
                    rotMat = *AreaTriggerExtractMat3(&tmpRot, &state->transformMat);
                    SpellAreaMat3* invPtr = AreaTriggerInvertMat3(&rotMat, &invRot);
                    invM00 = invPtr->m[0];
                    invM10 = invPtr->m[1];
                    invM01 = invPtr->m[3];
                    invM11 = invPtr->m[4];
                }

                SpellAreaMat4 invTransform = MakeIdentityMat4();
                if (state->useTransform) {
                    uint8_t invScratch[68];
                    invTransform = *AreaTriggerInvertMat4(&state->transformMat, invScratch);
                    invTransformPtr = &invTransform;
                }

                if (hasPolygon && state->shapeType == 1u) {
                    g_areaTriggerSampleCount = 0;
                    float zStep = static_cast<float>(AreaTriggerBuildPolygonGrid(
                        &state->polygonVertsPtr, 0, &g_areaTriggerSamplePoints, state->polygonVertsPtr));
                    float maxZ = state->polygonHeight + kSmallEps;
                    for (uint64_t idx = 0; idx < g_areaTriggerSampleCount; ++idx) {
                        for (float z = 0.0f; z <= maxZ; z += zStep) {
                            SpellAreaVec3 localPt{
                                g_areaTriggerSamplePoints[idx].x,
                                g_areaTriggerSamplePoints[idx].y,
                                z
                            };
                            SpellAreaVec3 worldOff = MulMat3Vec3(rotMat, localPt);
                            AreaTriggerSpawnParticle(state, &worldAnchor, &worldOff, 0, invTransformPtr);
                            state->emitAccum += 1.0f;
                        }
                    }
                } else {
                    float invSpacing = 1.0f / spacing;
                    float radialSteps = std::ceil(outerRadius * invSpacing);
                    float radialStep = outerRadius / radialSteps;
                    float angleSpan = angleEnd - angleStart;

                    for (float r = state->innerRadius; r <= outerRadius + kSmallEps; r += radialStep) {
                        float arcLen = angleSpan * r;
                        float arcStep = 1.0f;
                        if (std::fabs(arcLen) >= 0.00000023841858f) {
                            arcStep = arcLen / std::ceil(arcLen * invSpacing);
                        }

                        if (state->shapeType == 1u &&
                            r > state->innerRadius + kSmallEps &&
                            r < outerRadius - kSmallEps) {
                            if (!hasArc) {
                                continue;
                            }
                            arcStep = arcLen;
                        }

                        float maxDist = arcLen + arcStep * 0.5f;
                        for (float d = 0.0f; d <= maxDist; d += arcStep) {
                            float theta = (r > kSmallEps) ? (angleStart + d / r) : angleStart;
                            float px = std::cos(theta) * r;
                            float py = std::sin(theta) * r;
                            if (hasArc && state->useTransform) {
                                SpellAreaFloat4 xformed = TransformPoint4(state->transformMat, px, py, 0.0f);
                                SpellAreaVec3 extracted{};
                                AreaTriggerExtractVec3(&extracted, &xformed);
                                px = extracted.x - state->transformMat.rows[3].x;
                                py = extracted.y - state->transformMat.rows[3].y;
                            }

                            bool inside = true;
                            if (hasPolygon) {
                                SpellAreaVec2 polyPt{
                                    invM01 * py + invM00 * px,
                                    invM11 * py + invM10 * px
                                };
                                inside = AreaTriggerPointInPolygon(state->polygonVertsPtr, state->polygonVertCount, &polyPt) != 0;
                            }

                            if (inside) {
                                if (!hasHeightFlag || hasArc) {
                                    SpellAreaVec3 off{px, py, 0.0f};
                                    AreaTriggerSpawnParticle(state, &worldAnchor, &off, 0, invTransformPtr);
                                    state->emitAccum += 1.0f;
                                } else {
                                    float heightLimit = hasPolygon
                                        ? state->polygonHeight
                                        : std::sin((r / state->outerRadius) * kHalfPi) * state->outerRadius;
                                    float maxZ = heightLimit + kSmallEps;
                                    for (float z = 0.0f; z <= maxZ; z += radialStep) {
                                        SpellAreaVec3 off{px, py, z};
                                        AreaTriggerSpawnParticle(state, &worldAnchor, &off, 0, invTransformPtr);
                                        state->emitAccum += 1.0f;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        SpellAreaMat4 invTransform = MakeIdentityMat4();
        float frameDt = *reinterpret_cast<const float*>(&g_areaTriggerFrameClock[290]);
        float clampedDt = std::fmin(frameDt, kMaxDeltaSec);

        if (state->useTransform) {
            uint8_t invScratch[68];
            invTransform = *AreaTriggerInvertMat4(&state->transformMat, invScratch);
            invTransformPtr = &invTransform;
        }

        float nextAccum = clampedDt * state->emitRate + state->emitAccum;
        state->emitAccum = nextAccum;
        if (state->densityScale > 0.0000099999997f) {
            while (state->emitAccum >= 1.0f) {
                SpellAreaVec3 sampleOff{};
                SpellAreaVec3 rawSample{};
                bool hasPolygon = (state->polygonVertCount != 0 || state->polygonAltCount != 0);
                if (hasPolygon) {
                    if (state->shapeType == 1u) {
                        AreaTriggerSamplePolygonBorder(&state->polygonVertsPtr, &rawSample, hasHeightFlag);
                    } else {
                        AreaTriggerSamplePolygonInterior(&state->polygonVertsPtr, &rawSample, hasHeightFlag);
                    }
                    if (state->useTransform) {
                        SpellAreaMat3 rotMat{};
                        AreaTriggerExtractMat3(&rotMat, &state->transformMat);
                        sampleOff = MulMat3Vec3(rotMat, rawSample);
                    } else {
                        sampleOff = rawSample;
                    }
                } else {
                    AreaTriggerSampleCircleOrArc(state, &sampleOff, hasHeightFlag);
                }
                AreaTriggerSpawnParticle(state, &worldAnchor, &sampleOff, 0, invTransformPtr);
                state->emitAccum -= 1.0f;
            }
        } else {
            state->emitAccum = nextAccum - std::floor(nextAccum);
        }
    }

    bool expired = (state->expireTimeMs != 0 && (nowMs - state->expireTimeMs) >= 0);
    bool stillActive = false;

    if (kitDbRec) {
        for (uint32_t g = 0; g < 2 && !stillActive; ++g) {
            for (uint32_t s = 0; s < 12; ++s) {
                if (state->kitSlots[g][s] != 0) {
                    stillActive = true;
                    break;
                }
            }
        }
    } else {
        bool primaryEmpty = (state->primaryEffectListHead == 0) || ((state->primaryEffectListHead & 1ULL) != 0);
        bool activeEmpty = (state->activeEffectListHead == 0) || ((state->activeEffectListHead & 1ULL) != 0);
        if (state->ownerVisualHandle != 0 &&
            !((state->emitRate == 0.0f || isBurstMode) && primaryEmpty && activeEmpty)) {
            stillActive = true;
        }
    }

    if (!expired && stillActive) {
        return 1;
    }

    if (state->ownerVisualHandle != 0) {
        AreaTriggerStopOwnerVisual(state->ownerVisualHandle, 0, 0);
    }

    if (expired && stillActive) {
        state->expireTimeMs = 0;
        AreaTriggerHandleExpiry(state, 0, nullptr);
        return 1;
    }

    return 0;
}

} // namespace wow
