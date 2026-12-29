#include "wow/area_trigger_update.h"

#include <cmath>
#include <cstring>

namespace wow {

extern const AreaTrigUpdMat4 g_areaTriggerIdentMat;

extern void*            AreaTriggerLookupTransport(const AreaTriggerGuid* guid, int64_t flags, const char* file, int64_t line);
extern uint32_t         AreaTriggerComputeElapsedMs(AreaTriggerObject* trigger, int64_t updateCtx);
extern void             AreaTriggerPrepareEvalState(AreaTriggerObject* trigger, void* evalState, uint32_t timeMs);
extern float            AreaTriggerEvalScaleBlock(void* param, void* curveData);
extern float            AreaTriggerEvalCurveById(uint32_t curveId);
extern double           AreaTriggerGetBaseScale(void* scaleBlockSlot);
extern void             AreaTriggerNotifyVisualScale(AreaTriggerVisualNode* node);
extern void             AreaTriggerSetMovementPos(void* movementData, const AreaTrigUpdVec3* pos);
extern float            AreaTriggerGetMovementFacing(void* movementData);
extern float            AreaTriggerWrapAngle2Pi(float angle);
extern AreaTrigUpdVec3* AreaTriggerGetCachedOffset(AreaTriggerObject* trigger, AreaTrigUpdVec3* outVec);
extern uint8_t          AreaTriggerComputeWorldMatrices(AreaTriggerObject* trigger, void* evalState, AreaTrigUpdMat4* matA, AreaTrigUpdMat4* matB, AreaTrigUpdMat4* matC);
extern void             AreaTriggerGroundRaycast(AreaTrigUpdVec3* outHit, const AreaTrigUpdVec3* queryPos, AreaTrigUpdVec3* outNormal, uint8_t* outFlag1, uint8_t* outHitValid, int32_t flags, AreaTriggerGuid* outGuid);
extern void*            AreaTriggerGetDbRecord(AreaTriggerObject* trigger);
extern uint32_t         AreaTriggerGetDbFlags(void* rec);
extern void             AreaTriggerReadShapeExtents(void* rec);
extern void             AreaTriggerComputeBoxBounds(AreaTriggerObject* trigger, void* evalState, int32_t unused, AreaTrigUpdVec3* outMin, AreaTrigUpdVec3* outMax, uint8_t useFlag);
extern void             AreaTriggerOrthonormalizeMat(AreaTrigUpdMat4* mat);
extern void             AreaTriggerTransposeMat(AreaTrigUpdMat4* mat);
extern float            AreaTriggerGetCylinderHalfHeight(AreaTriggerObject* trigger);
extern void             AreaTriggerUpdateEffectBox(void* effect, const AreaTrigUpdMat4* mat, const AreaTrigUpdVec3* minPt, const AreaTrigUpdVec3* maxPt);
extern uint32_t         AreaTriggerExtractPolygonVerts(AreaTriggerObject* trigger, uint32_t shapeType, AreaTrigUpdVec2* outVerts, uint64_t maxVerts);
extern void             AreaTriggerUpdateEffectQuad(void* effect, const AreaTrigUpdVec2* verts, const AreaTrigUpdMat4* mat, const AreaTrigUpdVec3* scale1, const AreaTrigUpdVec3* scale2);
extern double           AreaTriggerGetSphereRadius(AreaTriggerObject* trigger);
extern uint8_t          AreaTriggerOutlineUsesLocalSpace(void* outlineObj);
extern void             AreaTriggerOutlineSetMatrix(void* outlineObj, const AreaTrigUpdMat4* mat);
extern void             AreaTriggerOutlineSetOrigin(void* outlineObj, const AreaTrigUpdVec3* origin);
extern void             AreaTriggerOutlineApplyInner(void* outlineObj);
extern void             AreaTriggerOutlineApplyOuter(void* outlineObj);
extern uint8_t          AreaTriggerIsPolygonCcw(const AreaTrigUpdVec2* verts, uint64_t count);
extern float*           AreaTriggerMatToMat3x3(float* outMat3, const AreaTrigUpdMat4* srcMat);
extern void             AreaTriggerTransformMovementPos(void* movementData, AreaTrigUpdVec3* outPos, const AreaTrigUpdVec3* srcPos);
extern void             AreaTriggerOutlineSetPolyInner(void* outlineObj, const AreaTrigUpdVec2* verts, uint64_t count, int32_t unused, uint64_t arg5);
extern void             AreaTriggerOutlineSetPolyOuter(void* outlineObj, const AreaTrigUpdVec2* verts, uint64_t count, int32_t unused, uint64_t arg5);
extern void*            AreaTriggerGetModelObject(AreaTriggerModelHost* host);
extern uint8_t          AreaTriggerModelHasBounds(void* modelObj);
extern void             AreaTriggerModelGetBounds(void* modelObj, AreaTrigUpdVec3* outMin, AreaTrigUpdVec3* outMax);
extern float*           AreaTriggerModelGetBox6(void* modelObj);
extern void             AreaTriggerModelSetTransform(void* modelObj, const AreaTrigUpdMat4* mat);
extern int32_t          AreaTriggerModelGetFlags(void* modelObj);
extern void             AreaTriggerSceneUpdateObject(void* sceneObj, int32_t flags, const AreaTrigUpdVec3* minPt, const AreaTrigUpdVec3* maxPt, const AreaTrigUpdVec3* center, int32_t a6, int32_t a7, uint64_t a8);
extern void             AreaTriggerUpdateSound(uint32_t soundHandle);

void AreaTriggerUpdateTransformAndVisuals(AreaTriggerObject* trigger, int64_t updateCtx) {
    AreaTriggerGuid transportGuid = trigger->transportGuid;
    if ((transportGuid.hi >> 58) != 0 &&
        !AreaTriggerLookupTransport(
            &transportGuid,
            1,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\AreaTrigger_C.cpp",
            742)) {
        return;
    }

    uint32_t curTime = AreaTriggerComputeElapsedMs(trigger, updateCtx);
    trigger->currentTimeMs = curTime;

    uint8_t evalState[24] = {};
    AreaTriggerPrepareEvalState(trigger, evalState, curTime);

    float curveScale = 1.0f;
    if ((trigger->scaleBlock->flags & 1u) != 0) {
        curveScale = std::fmax(AreaTriggerEvalScaleBlock(&trigger->scaleBlock->curveParam, trigger->scaleBlock->curveData), 0.000001f);
    } else if (trigger->scaleCurveId != 0) {
        curveScale = std::fmax(AreaTriggerEvalCurveById(trigger->scaleCurveId), 0.000001f);
    }

    float totalScale = static_cast<float>(AreaTriggerGetBaseScale(&trigger->scaleBlock)) * curveScale;
    if (std::fabs(totalScale - trigger->cachedScale) >= 0.00000023841858f) {
        for (AreaTriggerVisualNode* node = trigger->modelHost->visualHead; node; node = node->next) {
            AreaTriggerNotifyVisualScale(node);
        }
        trigger->cachedScale = totalScale;
    }

    if (static_cast<int32_t>(trigger->currentTimeMs - trigger->lastUpdateTimeMs) >= 300) {
        trigger->cachedVelocity = {0.0f, 0.0f, 0.0f};
    }

    AreaTrigUpdVec3 newPos = {0.0f, 0.0f, 0.0f};
    float newFacing = 0.0f;
    trigger->spline->vtable->evaluate(trigger->spline, evalState, &newPos, &newFacing);

    trigger->deltaPosition.x = newPos.x - trigger->position.x;
    trigger->deltaPosition.y = newPos.y - trigger->position.y;
    trigger->deltaPosition.z = newPos.z - trigger->position.z;

    AreaTriggerSetMovementPos(trigger->movementData, &newPos);

    float finalFacing = ((trigger->triggerFlags & 4u) != 0)
                            ? AreaTriggerGetMovementFacing(trigger->movementData)
                            : newFacing;
    if (finalFacing < 0.0f || finalFacing > 6.2831855f) {
        finalFacing = AreaTriggerWrapAngle2Pi(finalFacing);
    }
    trigger->facing = finalFacing;

    AreaTrigUpdVec3 tmpOffset = {};
    AreaTrigUpdVec3* offsetPtr = AreaTriggerGetCachedOffset(trigger, &tmpOffset);
    trigger->cachedOffset = *offsetPtr;

    AreaTrigUpdMat4 matWorld = g_areaTriggerIdentMat;
    AreaTrigUpdMat4 matLocal = g_areaTriggerIdentMat;
    AreaTrigUpdMat4 matRot = g_areaTriggerIdentMat;
    uint8_t hasLocalMat = AreaTriggerComputeWorldMatrices(trigger, evalState, &matWorld, &matLocal, &matRot);

    if (static_cast<int8_t>(trigger->triggerFlags) < 0) {
        AreaTrigUpdVec3 queryPos = {matWorld.m[3][0], matWorld.m[3][1], matWorld.m[3][2]};
        AreaTrigUpdVec3 hitPos = {};
        AreaTrigUpdVec3 hitNormal = {};
        uint8_t hitValid = 0;
        uint8_t hitSub = 0;
        AreaTriggerGuid hitGuid = {0, 0};
        AreaTriggerGroundRaycast(&hitPos, &queryPos, &hitNormal, &hitSub, &hitValid, 0, &hitGuid);
        float dz = hitValid ? (hitPos.z - queryPos.z) : 0.0f;
        matRot.m[3][2] += dz;
        matWorld.m[3][2] += dz;
    }

    if (trigger->spellVisualEffect) {
        switch (trigger->shapeType) {
            case 0:
            case 1:
            case 4: {
                void* dbRec = AreaTriggerGetDbRecord(trigger);
                uint8_t flag8 = (AreaTriggerGetDbFlags(dbRec) & 8u) != 0 ? 1u : 0u;
                AreaTrigUpdVec3 boxMin = {0.0f, 0.0f, 0.0f};
                AreaTrigUpdVec3 boxMax = {0.0f, 0.0f, 0.0f};
                AreaTriggerReadShapeExtents(dbRec);
                AreaTriggerComputeBoxBounds(trigger, evalState, 0, &boxMin, &boxMax, flag8);

                AreaTrigUpdMat4 effectMat = matWorld;
                AreaTriggerOrthonormalizeMat(&effectMat);
                AreaTriggerTransposeMat(&effectMat);
                if (trigger->shapeType == 4) {
                    effectMat.m[3][2] -= AreaTriggerGetCylinderHalfHeight(trigger);
                }
                AreaTriggerUpdateEffectBox(trigger->spellVisualEffect, &effectMat, &boxMin, &boxMax);
                break;
            }
            case 2:
            case 3:
            case 5:
            case 6: {
                AreaTrigUpdVec2 polyVerts[512] = {};
                uint32_t vertCount = AreaTriggerExtractPolygonVerts(trigger, static_cast<uint32_t>(trigger->shapeType), polyVerts, 512);
                while (vertCount >= 3 && vertCount < 4) {
                    polyVerts[vertCount] = polyVerts[vertCount - 1];
                    ++vertCount;
                }
                if (vertCount == 4) {
                    AreaTrigUpdVec3 oneScale = {1.0f, 1.0f, 1.0f};
                    AreaTrigUpdVec3 oneScale2 = {1.0f, 1.0f, 1.0f};
                    AreaTriggerUpdateEffectQuad(trigger->spellVisualEffect, polyVerts, &matWorld, &oneScale, &oneScale2);
                }
                break;
            }
            default:
                break;
        }
    }

    if (trigger->outlineCount != 0) {
        AreaTriggerOutlineEntry* outlines = trigger->outlines;
        uint64_t count = trigger->outlineCount;
        switch (trigger->shapeType) {
            case 0:
            case 4: {
                float radius = static_cast<float>(AreaTriggerGetSphereRadius(trigger));
                if (radius * totalScale >= 0.00000011920929f) {
                    for (uint64_t i = 0; i < count; ++i) {
                        void* obj = outlines[i].outlineObject;
                        AreaTrigUpdVec3 origin = {0.0f, 0.0f, 0.0f};
                        if (AreaTriggerOutlineUsesLocalSpace(obj)) {
                            AreaTriggerOutlineSetMatrix(obj, &matWorld);
                        } else {
                            if (hasLocalMat) {
                                AreaTriggerOutlineSetMatrix(obj, &matLocal);
                            }
                            origin = {matRot.m[3][0], matRot.m[3][1], matRot.m[3][2]};
                        }
                        AreaTriggerOutlineSetOrigin(obj, &origin);
                        if (outlines[i].isInner) {
                            AreaTriggerOutlineApplyInner(obj);
                        } else {
                            AreaTriggerOutlineApplyOuter(obj);
                        }
                    }
                }
                break;
            }
            case 1:
            case 2:
            case 3:
            case 5:
            case 6: {
                AreaTrigUpdVec2 polyVerts[512] = {};
                uint64_t vertCount = AreaTriggerExtractPolygonVerts(trigger, static_cast<uint32_t>(trigger->shapeType), polyVerts, 512);
                if (!AreaTriggerIsPolygonCcw(polyVerts, vertCount)) {
                    for (uint64_t a = 0; a < vertCount / 2; ++a) {
                        AreaTrigUpdVec2 tmp = polyVerts[a];
                        polyVerts[a] = polyVerts[vertCount - 1 - a];
                        polyVerts[vertCount - 1 - a] = tmp;
                    }
                }

                AreaTrigUpdVec2 rotatedVerts[512] = {};
                if ((trigger->triggerFlags & 0x40u) != 0) {
                    AreaTrigUpdMat4 rotCopy = matRot;
                    rotCopy.m[3][0] = 0.0f;
                    rotCopy.m[3][1] = 0.0f;
                    rotCopy.m[3][2] = 0.0f;
                    float mat3[9] = {};
                    for (uint64_t v = 0; v < vertCount; ++v) {
                        float* m3 = AreaTriggerMatToMat3x3(mat3, &rotCopy);
                        rotatedVerts[v].x = polyVerts[v].x * m3[0] + polyVerts[v].y * m3[3];
                        rotatedVerts[v].y = polyVerts[v].x * m3[1] + polyVerts[v].y * m3[4];
                    }
                }

                for (uint64_t i = 0; i < count; ++i) {
                    void* obj = outlines[i].outlineObject;
                    const AreaTrigUpdVec2* vertsToUse = nullptr;
                    if (AreaTriggerOutlineUsesLocalSpace(obj)) {
                        AreaTriggerOutlineSetMatrix(obj, &matWorld);
                        AreaTrigUpdVec3 zeroOrigin = {0.0f, 0.0f, 0.0f};
                        AreaTriggerOutlineSetOrigin(obj, &zeroOrigin);
                        vertsToUse = polyVerts;
                    } else {
                        if (hasLocalMat) {
                            AreaTriggerOutlineSetMatrix(obj, &matLocal);
                        }
                        AreaTrigUpdVec3 movedPos = {};
                        AreaTriggerTransformMovementPos(trigger->movementData, &movedPos, &trigger->position);
                        AreaTriggerOutlineSetOrigin(obj, &movedPos);
                        vertsToUse = rotatedVerts;
                    }

                    if (trigger->extraScaleCurveId != 0) {
                        AreaTriggerEvalCurveById(trigger->extraScaleCurveId);
                    }
                    if (outlines[i].isInner) {
                        AreaTriggerOutlineSetPolyInner(obj, vertsToUse, vertCount, 0, 0);
                    } else {
                        AreaTriggerOutlineSetPolyOuter(obj, vertsToUse, vertCount, 0, 0);
                    }
                }
                break;
            }
            default:
                break;
        }
    }

    if (trigger->modelHost) {
        void* sceneObj = trigger->modelHost->vtable->getSceneObject(trigger->modelHost);
        if (sceneObj) {
            void* modelObj = AreaTriggerGetModelObject(trigger->modelHost);
            if (modelObj) {
                AreaTrigUpdVec3 bMin = {0.0f, 0.0f, 0.0f};
                AreaTrigUpdVec3 bMax = {0.0f, 0.0f, 0.0f};
                AreaTrigUpdVec3 bCenter = {0.0f, 0.0f, 0.0f};
                if (AreaTriggerModelHasBounds(modelObj)) {
                    AreaTriggerModelGetBounds(modelObj, &bMin, &bMax);
                    float* box6 = AreaTriggerModelGetBox6(modelObj);
                    bCenter.x = (box6[0] + box6[3]) * 0.5f;
                    bCenter.y = (box6[1] + box6[4]) * 0.5f;
                    bCenter.z = (box6[2] + box6[5]) * 0.5f;
                }
                trigger->modelHost->vtable->updateSceneState(trigger->modelHost);
                AreaTriggerTransposeMat(&matWorld);
                AreaTriggerModelSetTransform(modelObj, &matWorld);
                int32_t modelFlags = AreaTriggerModelGetFlags(modelObj);
                AreaTriggerSceneUpdateObject(sceneObj, modelFlags, &bMin, &bMax, &bCenter, 0, -1, 0);
            }
        }
    }

    if (trigger->soundHandle != 0) {
        AreaTriggerUpdateSound(trigger->soundHandle);
    }
}

}  // namespace wow
