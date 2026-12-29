#include <wow/positioner_orient.h>
#include <cmath>

namespace wow {

struct PosUnitObject {
    u8 pad00[48];
    void** movementVtbl;
};

extern PosMat33* PosMat44ToMat33(PosMat33* outMat, const PosMat44* inMat);
extern void PosMat33Orthonormalize(PosMat33* mat);
extern void PosMat33NormalizeBasis(PosMat33* mat);
extern float PosMat33GetUniformScale(const PosMat33* mat);
extern void PosQuatFromMatrixTransposed(PosQuat4* outQuat, const PosMat33* mat);
extern void PosQuatFromMat44(PosQuat4* outQuat, const PosMat44* mat);
extern void PosQuatSetAxisAngle(PosQuat4* outQuat, const void* angleCtx, const PosVec3* axis);
extern void PosQuatMultiply(PosQuat4* outQuat, const PosQuat4* lhs, const PosQuat4* rhs);
extern void PosQuatSlerp(PosQuat4* outQuat, float t, const PosQuat4* q0, const PosQuat4* q1);
extern PosQuat4* PosQuatConjugate(const PosQuat4* inQuat, PosQuat4* outQuat);
extern void PosQuatNormalize(PosQuat4* quat);
extern double PosQuatExtractAngle(const PosQuat4* quat);
extern void PosQuatToMat33(const PosQuat4* quat, PosMat33* outMat);
extern void PosMat33FromLookAt(PosMat33* outMat, const PosVec3* dir, const PosQuat4* upHint,
                               const PosMat44* refMat, float weight);
extern void PosMat44ExtractYaw(const PosMat44* mat);
extern u8 PosQueryAttachmentTransform(PositionerState* pos, PosMat44* outMat, u32 targetSlot,
                                      int32_t attachId, u32 flags);
extern u8 PosQueryGuidAttachmentTransform(PositionerState* pos, PosMat44* outMat,
                                          const PosGuid16* guid, u32 attachA, int8_t attachB,
                                          u32 flags);
extern double PosEvaluateCurve(u32 curveId, const PositionerAnimDesc* desc, const void* moduleBase);
extern double PosGetFrameDeltaSeconds();
extern u8 PosResolveUnitByGuid(const PosGuid16* guid, PosUnitObject** outObj, u32 f1, u32 f2, u8 includeAll);
extern void PosProbeGroundSurface(PosQuat4* outHitPos, const PosQuat4* probePos, PosVec3* inOutNormal,
                                  u64* outBlocked, u8* outHitSurface, u8 allowWater, const PosGuid16* ignoreGuid);
extern u8 PosAlignToGroundNormal(PositionerState* pos, PosMat33* outMat, const PosMat44* baseMat,
                                 const PosQuat4* baseRow1, const PosVec3* groundNormal);

extern PosMat44 g_posIdentityMat44;
extern float g_posGroundProbeOffsetZ;
extern u8 g_posImageBaseMarker;

namespace pos_orient_detail {

static PosGuid16 ResolveSlotGuid(const PositionerState* pos, u8 slot) {
    switch (slot) {
        case 0:
        case 5:
            return pos->sourceGuid;
        case 1:
        case 6:
            return pos->targetGuid;
        case 2:
            if (pos->parentRef != nullptr) {
                return pos->parentRef->parentGuid;
            }
            return PosGuid16{0, 0};
        default:
            return PosGuid16{0, 0};
    }
}

static void CopyMat44ToOrientation(PositionerState* pos, const PosMat44* mat) {
    PosMat33 tmp{};
    PosMat44ToMat33(&tmp, mat);
    pos->orientation = tmp;
}

static void FinalizeScale(PositionerState* pos) {
    if ((pos->configFlags & 0x40000000U) != 0 || (pos->extraFlags & 8U) != 0) {
        const float scale = PosMat33GetUniformScale(&pos->orientation);
        pos->orientScale = scale;
        if (scale < 0.00099988084f) {
            pos->orientation = PosMat33{1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
            pos->orientScale = 1.0f;
        } else {
            PosMat33Orthonormalize(&pos->orientation);
        }
    }
}

} // namespace pos_orient_detail

u8 PositionerEvaluateOrientation(PositionerState* pos,
                                 const PositionerAnimDesc* animDesc,
                                 const PositionerOrientRule* rule,
                                 const PosMat44* startTransform,
                                 const PosMat44* endTransform) {
    u8 ok = 1;
    const u8 mode = (rule != nullptr) ? rule->orientMode : 0;

    switch (mode) {
        case 0: {
            switch (animDesc->fallbackMode) {
                case 0:
                case 3:
                case 4:
                case 5:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                    pos_orient_detail::CopyMat44ToOrientation(pos, startTransform);
                    pos->orientScale = 1.0f;
                    pos_orient_detail::FinalizeScale(pos);
                    return ok;
                case 1:
                case 2:
                case 6: {
                    PosMat33 m0{};
                    PosMat33 m1{};
                    PosMat44ToMat33(&m0, startTransform);
                    PosMat44ToMat33(&m1, endTransform);
                    PosMat33Orthonormalize(&m0);
                    PosMat33Orthonormalize(&m1);
                    PosQuat4 q0{};
                    PosQuat4 q1{};
                    PosQuatFromMatrixTransposed(&q0, &m0);
                    PosQuatFromMatrixTransposed(&q1, &m1);
                    PosQuat4 qOut{};
                    PosQuatSlerp(&qOut, pos->animProgress, &q0, &q1);
                    PosQuatToMat33(&qOut, &pos->orientation);
                    pos->orientScale = 1.0f;
                    return ok;
                }
                default:
                    pos->orientScale = 1.0f;
                    return ok;
            }
        }
        case 1: {
            PosMat44 m = g_posIdentityMat44;
            ok = PosQueryAttachmentTransform(pos, &m, rule->targetSlotA, rule->attachIdA, 0x2000000U) & 1U;
            if (!ok) {
                pos->orientScale = 1.0f;
                return ok;
            }
            pos_orient_detail::CopyMat44ToOrientation(pos, &m);
            pos->orientScale = 1.0f;
            pos_orient_detail::FinalizeScale(pos);
            return ok;
        }
        case 2:
        case 3: {
            float t = rule->paramA;
            if (mode == 3) {
                float progress = pos->animProgress;
                if (animDesc->curveId != 0) {
                    progress = static_cast<float>(PosEvaluateCurve(animDesc->curveId, animDesc, &g_posImageBaseMarker));
                }
                t = (rule->paramB - rule->paramA) * progress + rule->paramA;
            }
            PosMat44 mA = g_posIdentityMat44;
            PosMat44 mB = g_posIdentityMat44;
            if (std::fabs(t) < 0.00000023841858f) {
                ok = PosQueryAttachmentTransform(pos, &mA, rule->targetSlotA, rule->attachIdA, 0x2000000U) & 1U;
                if (ok) {
                    pos_orient_detail::CopyMat44ToOrientation(pos, &mA);
                }
            } else if (std::fabs(t - 1.0f) < 0.00000023841858f) {
                ok = PosQueryAttachmentTransform(pos, &mB, rule->targetSlotB, rule->attachIdB, 0x2000000U) & 1U;
                if (ok) {
                    pos_orient_detail::CopyMat44ToOrientation(pos, &mB);
                }
            } else {
                const u8 okA = PosQueryAttachmentTransform(pos, &mA, rule->targetSlotA, rule->attachIdA, 0x2000000U) & 1U;
                const u8 okB = PosQueryAttachmentTransform(pos, &mB, rule->targetSlotB, rule->attachIdB, 0x2000000U) & 1U;
                ok = okA & okB;
                if (ok) {
                    PosQuat4 qA{};
                    PosQuat4 qB{};
                    PosQuatFromMat44(&qA, &mA);
                    PosQuatFromMat44(&qB, &mB);
                    PosQuat4 qOut{};
                    PosQuatSlerp(&qOut, t, &qA, &qB);
                    PosQuatToMat33(&qOut, &pos->orientation);
                }
            }
            pos->orientScale = 1.0f;
            return ok;
        }
        case 4: {
            PosVec3 axisY{0.0f, 1.0f, 0.0f};
            PosVec3 axisZ{0.0f, 0.0f, 1.0f};
            PosQuat4 q0 = g_posIdentityMat44.row3;
            PosQuat4 q1 = g_posIdentityMat44.row3;
            PosQuatSetAxisAngle(&q0, animDesc, &axisY);
            PosQuatSetAxisAngle(&q1, rule, &axisZ);
            PosQuat4 qCombined{};
            PosQuatMultiply(&qCombined, &q0, &q1);
            PosQuatToMat33(&qCombined, &pos->orientation);
            pos->orientScale = 1.0f;
            return ok;
        }
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
            pos->orientScale = 1.0f;
            return 0;
        case 10: {
            PosMat44 mA = g_posIdentityMat44;
            PosMat44 mB = g_posIdentityMat44;
            const u8 okA = PosQueryAttachmentTransform(pos, &mA, rule->targetSlotA, rule->attachIdA, 0x2000000U) & 1U;
            const u8 okB = PosQueryAttachmentTransform(pos, &mB, rule->targetSlotB, rule->attachIdB, 0x2000000U) & 1U;
            ok = okA & okB;
            if (ok) {
                PosVec3 delta{
                    mB.row3.x - mA.row3.x,
                    mB.row3.y - mA.row3.y,
                    mB.row3.z - mA.row3.z
                };
                const float lenSq = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
                if (std::fabs(lenSq) < 0.00000095367432f) {
                    ok = 0;
                } else {
                    PosMat33FromLookAt(&pos->orientation, &delta, &mA.row2, &mA, 0.5f);
                }
            }
            pos->orientScale = 1.0f;
            return ok;
        }
        case 12: {
            PosMat44 m = g_posIdentityMat44;
            ok = PosQueryAttachmentTransform(pos, &m, rule->targetSlotA, rule->attachIdA, 0x2000000U) & 1U;
            if (ok) {
                PosMat44ExtractYaw(&m);
                PosQuat4 q = g_posIdentityMat44.row3;
                PosVec3 axisZ{0.0f, 0.0f, 1.0f};
                PosQuatSetAxisAngle(&q, &m, &axisZ);
                PosQuatToMat33(&q, &pos->orientation);
            }
            pos->orientScale = 1.0f;
            return ok;
        }
        case 13: {
            PosGuid16 targetGuid = pos_orient_detail::ResolveSlotGuid(pos, rule->targetSlotA);
            PosUnitObject* obj = nullptr;
            const u8 includeAll = ((pos->extraFlags & 0x10U) != 0 || (pos->configFlags & 0x4000000U) != 0) ? 1 : 0;
            ok = PosResolveUnitByGuid(&targetGuid, &obj, 0, 0, includeAll);
            if (ok && obj != nullptr) {
                using GetFacingFn = void(__fastcall*)(void*);
                auto* vtbl = reinterpret_cast<GetFacingFn*>(*obj->movementVtbl);
                vtbl[7](obj->movementVtbl);
                PosQuat4 q = g_posIdentityMat44.row3;
                PosVec3 axisZ{0.0f, 0.0f, 1.0f};
                PosQuatSetAxisAngle(&q, obj, &axisZ);
                PosQuatToMat33(&q, &pos->orientation);
            }
            pos->orientScale = 1.0f;
            return ok;
        }
        case 14: {
            PosMat44 m = g_posIdentityMat44;
            PosGuid16 guid = pos_orient_detail::ResolveSlotGuid(pos, rule->targetSlotA);
            ok = PosQueryGuidAttachmentTransform(pos, &m, &guid, static_cast<u8>(rule->attachIdA),
                                                 static_cast<int8_t>(rule->attachIdB), 0x2000000U) & 1U;
            if (!ok) {
                pos->orientScale = 1.0f;
                return ok;
            }
            pos_orient_detail::CopyMat44ToOrientation(pos, &m);
            pos->orientScale = 1.0f;
            pos_orient_detail::FinalizeScale(pos);
            return ok;
        }
        case 15: {
            PosMat44 m = g_posIdentityMat44;
            ok = PosQueryAttachmentTransform(pos, &m, rule->targetSlotA, rule->attachIdA, 0x2000000U) & 1U;
            const float dt = static_cast<float>(PosGetFrameDeltaSeconds());
            if (!ok || std::fabs(dt) < 0.00000023841858f) {
                pos->orientScale = 1.0f;
                return ok;
            }
            PosMat33 curMat = pos->orientation;
            PosMat33 dstMat{};
            PosMat44ToMat33(&dstMat, &m);
            PosMat33Orthonormalize(&curMat);
            PosMat33Orthonormalize(&dstMat);

            PosQuat4 qCur{};
            PosQuat4 qDst{};
            PosQuatFromMatrixTransposed(&qCur, &curMat);
            PosQuatFromMatrixTransposed(&qDst, &dstMat);

            PosQuat4 qConj{};
            PosQuat4 qDiff{};
            PosQuatConjugate(&qCur, &qConj);
            PosQuatMultiply(&qDiff, &qDst, &qConj);
            PosQuatNormalize(&qDiff);
            const float angleDiff = std::fabs(static_cast<float>(PosQuatExtractAngle(&qDiff)));

            if (angleDiff <= 0.0017453292f || (pos->stateFlags & 0x20000U) == 0) {
                pos_orient_detail::CopyMat44ToOrientation(pos, &m);
                pos->orientScale = 1.0f;
                pos_orient_detail::FinalizeScale(pos);
                return ok;
            }

            const float maxStepRad = rule->paramB * 0.017453292f;
            float alpha = 1.0f;
            if (maxStepRad <= 0.0f || angleDiff <= maxStepRad) {
                float dampRate = rule->paramA * 0.01f;
                if (dampRate < 0.001f) {
                    dampRate = 0.001f;
                } else if (dampRate > 100.0f) {
                    dampRate = 100.0f;
                }
                alpha = 1.0f - std::exp(-(dampRate * dt));
            } else {
                alpha = maxStepRad / angleDiff;
            }
            PosQuat4 qOut{};
            PosQuatSlerp(&qOut, alpha, &qCur, &qDst);
            PosQuatToMat33(&qOut, &pos->orientation);
            PosMat33NormalizeBasis(&pos->orientation);
            pos->orientScale = 1.0f;
            return ok;
        }
        case 16: {
            PosMat44 m = g_posIdentityMat44;
            PosVec3 groundNormal{0.0f, 0.0f, 1.0f};
            const u8 allowWater = (animDesc->groundSnapHeight > 0.0f) ? 1 : 0;
            const u8 gotAttach = PosQueryAttachmentTransform(pos, &m, rule->targetSlotA, rule->attachIdA, 0x2000000U) & 1U;

            PosQuat4 probePos = m.row3;
            probePos.z += g_posGroundProbeOffsetZ;
            PosQuat4 hitPos{};
            u64 blocked = 0;
            u8 hitSurface = 0;
            PosProbeGroundSurface(&hitPos, &probePos, &groundNormal, &blocked, &hitSurface, allowWater, &pos->sourceGuid);

            ok = ((blocked & 0xFFU) == 0) ? gotAttach : 0;
            if (!ok) {
                pos->orientScale = 1.0f;
                return ok;
            }
            if (hitSurface != 0) {
                const float maxSlopeRad = rule->paramA * 0.017453292f;
                if (maxSlopeRad > 0.0f && groundNormal.z > std::cos(maxSlopeRad)) {
                    ok &= PosAlignToGroundNormal(pos, &pos->orientation, &m, &m.row1, &groundNormal);
                }
            } else {
                pos_orient_detail::CopyMat44ToOrientation(pos, &m);
            }
            pos->orientScale = 1.0f;
            if (ok) {
                pos_orient_detail::FinalizeScale(pos);
            }
            return ok;
        }
        default:
            pos->orientScale = 1.0f;
            return ok;
    }
}

} // namespace wow
