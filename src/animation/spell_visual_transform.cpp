#include "wow/spell_visual_transform.h"

#include <cmath>
#include <cstring>

namespace wow {

extern "C" {
bool   SpellVisGetAttachTransform(
           SpellVisEffectState* state, SpellVisMatrix4x4* outMat, uint8_t source, int16_t slot, uint32_t failFlag);
bool   SpellVisGetDualAttachTransform(
           SpellVisEffectState* state, SpellVisMatrix4x4* outMat, const SpellVisGuid128* guid,
           uint8_t slotA, uint8_t slotB, uint32_t failFlag);
void*  SpellVisGetFallbackModel(SpellVisEffectState* state);
bool   SpellVisResolveUnitDisplay(
           const SpellVisGuid128* guid, void** outDisplay, void** outModel, uint32_t unused, bool allowAlt);
float  SpellVisEvalCurve(uint32_t curveId, const SpellVisTransformDesc* desc, bool updateLastPos);
void   SpellVisGetModelBounds(float outBounds[6], void* model, bool worldSpace);
void   SpellVisCopyRotMatrix(SpellVisMatrix4x4* dst, const void* srcMat3x3);
float  SpellVisGetFrameDeltaSec();
bool   SpellVisAttachBoneMode8(SpellVisMatrix4x4* outMat, void* display, uint8_t boneIdx, bool allowAlt);
bool   SpellVisAttachBoneMode8Fallback(SpellVisMatrix4x4* outMat, void* model, uint8_t boneIdx);
bool   SpellVisAttachBoneMode9(SpellVisMatrix4x4* outMat, void* display, uint8_t boneIdx, bool allowAlt);
bool   SpellVisAttachBoneMode9Fallback(SpellVisMatrix4x4* outMat, void* model, uint8_t boneIdx);
void*  SpellVisDisplayGetPrimaryModel(void* display);
bool   SpellVisModelIsLoaded(void* model);
bool   SpellVisModelHasAttachments(void* model);
bool   SpellVisModelFindHandAttach(void* model, uint32_t* outFourCc);
void   SpellVisModelGetAttachMatrix(void* model, uint32_t fourCc, SpellVisMatrix4x4* outMat);
float* SpellVisTraceGround(
           float outHitPos[3], const float startPos[3], float outNormal[3], uint8_t* outFailed,
           uint8_t* outHitGround, bool useCeiling, const SpellVisGuid128* casterGuid);
bool   SpellVisAlignToNormal(
           SpellVisEffectState* state, float outRot[12], const SpellVisMatrix4x4* baseMat,
           const float* basisY, const float normal[3]);
bool   SpellVisResolveOrbitTransform(
           SpellVisEffectState* state, SpellVisMatrix4x4* outMat, const SpellVisGuid128* guid,
           int8_t attachSlot, float angleRad, float radius);

extern float g_spellVisGroundTraceOffsetZ;
}

namespace spell_vis_xform_detail {

constexpr float kEps = 0.00000023841858f;
constexpr float kDegToRad = 0.017453292f;
constexpr uint32_t kFailFlag = 0x1000000U;
constexpr uint32_t kFourCcLhnd = 1280525092U; // 'LHND'
constexpr uint32_t kFourCcRhnd = 1381188388U; // 'RHND'

static bool AllowAltDisplay(const SpellVisEffectState* state) {
    return (state->extraFlags216 & 0x10U) != 0 || (state->configFlags & 0x4000000U) != 0;
}

static SpellVisGuid128 ResolveSourceGuid(const SpellVisEffectState* state, uint8_t source) {
    switch (source) {
    case 0:
    case 5:
        return state->casterGuid;
    case 1:
    case 6:
        return state->targetGuid;
    case 2:
        if (state->parentNode != nullptr) {
            return state->parentNode->ownerGuid;
        }
        return SpellVisGuid128{0, 0};
    default:
        return SpellVisGuid128{0, 0};
    }
}

static void SetIdentity(SpellVisMatrix4x4& m) {
    std::memset(&m, 0, sizeof(m));
    m.row[0][0] = 1.0f;
    m.row[1][1] = 1.0f;
    m.row[2][2] = 1.0f;
    m.row[3][3] = 1.0f;
}

static void SaveLastPosIfValid(SpellVisEffectState* state, bool updateLastPos, const SpellVisMatrix4x4& m) {
    if (updateLastPos && (state->runtimeFlags & kFailFlag) == 0) {
        state->lastPos[0] = m.row[3][0];
        state->lastPos[1] = m.row[3][1];
        state->lastPos[2] = m.row[3][2];
    }
}

static void LerpLastPos(
    SpellVisEffectState* state, const SpellVisMatrix4x4& a, const SpellVisMatrix4x4& b, float t) {
    state->lastPos[0] = (b.row[3][0] - a.row[3][0]) * t + a.row[3][0];
    state->lastPos[1] = (b.row[3][1] - a.row[3][1]) * t + a.row[3][1];
    state->lastPos[2] = (b.row[3][2] - a.row[3][2]) * t + a.row[3][2];
}

} // namespace spell_vis_xform_detail

bool SpellVisualEffectResolveTransform(
    SpellVisEffectState* state,
    const SpellVisTransformDesc* desc,
    bool updateLastPos,
    SpellVisMatrix4x4* outMatA,
    SpellVisMatrix4x4* outMatB,
    float* outBlendFactor) {
    bool ok = true;

    switch (desc->mode) {
    case 0: {
        uint32_t cfg = state->configFlags;
        if ((cfg & 0x1040000U) == 0) {
            if (desc->sourceA == 2 && (cfg & 0x400U) != 0 && state->parentNode != nullptr) {
                *outMatA = state->parentNode->transform;
                if (updateLastPos) {
                    state->lastPos[0] = outMatA->row[3][0];
                    state->lastPos[1] = outMatA->row[3][1];
                    state->lastPos[2] = outMatA->row[3][2];
                }
                return true;
            }
            if ((cfg & 0x700U) != 0 && state->attachPointId == static_cast<int8_t>(desc->attachSlotA)) {
                bool matchSelf = (desc->sourceA == 0 && (cfg & 0x100U) != 0) ||
                                 (desc->sourceA == 1 && (cfg & 0x200U) != 0);
                if (matchSelf) {
                    spell_vis_xform_detail::SetIdentity(*outMatA);
                    if (updateLastPos) {
                        state->lastPos[0] = outMatA->row[3][0];
                        state->lastPos[1] = outMatA->row[3][1];
                        state->lastPos[2] = outMatA->row[3][2];
                    }
                    return true;
                }
            }
        }
        ok = SpellVisGetAttachTransform(state, outMatA, desc->sourceA, desc->attachSlotA, spell_vis_xform_detail::kFailFlag);
        spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatA);
        return ok;
    }

    case 1:
    case 2: {
        float t = desc->param0;
        if (desc->mode == 2) {
            float curveT = state->progressT;
            if (desc->curveId != 0) {
                curveT = SpellVisEvalCurve(desc->curveId, desc, updateLastPos);
            }
            *outBlendFactor = curveT;
            t = (desc->param1 - desc->param0) * curveT + desc->param0;
        }
        *outBlendFactor = t;

        if (std::fabs(t) < spell_vis_xform_detail::kEps) {
            ok = SpellVisGetAttachTransform(state, outMatA, desc->sourceA, desc->attachSlotA, spell_vis_xform_detail::kFailFlag);
            *outMatB = *outMatA;
            spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatA);
            return ok;
        }
        if (std::fabs(t - 1.0f) < spell_vis_xform_detail::kEps) {
            ok = SpellVisGetAttachTransform(state, outMatB, desc->sourceB, desc->attachSlotB, spell_vis_xform_detail::kFailFlag);
            *outMatA = *outMatB;
            spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatB);
            return ok;
        }
        bool okA = SpellVisGetAttachTransform(state, outMatA, desc->sourceA, desc->attachSlotA, spell_vis_xform_detail::kFailFlag);
        bool okB = SpellVisGetAttachTransform(state, outMatB, desc->sourceB, desc->attachSlotB, spell_vis_xform_detail::kFailFlag);
        ok = okA && okB;
        if (updateLastPos && (state->runtimeFlags & spell_vis_xform_detail::kFailFlag) == 0) {
            spell_vis_xform_detail::LerpLastPos(state, *outMatA, *outMatB, *outBlendFactor);
        }
        return ok;
    }

    case 3: {
        bool okA = SpellVisGetAttachTransform(state, outMatA, desc->sourceA, desc->attachSlotA, spell_vis_xform_detail::kFailFlag);
        bool okB = SpellVisGetAttachTransform(state, outMatB, desc->sourceB, desc->attachSlotB, spell_vis_xform_detail::kFailFlag);
        ok = okA && okB;
        if ((state->runtimeFlags & spell_vis_xform_detail::kFailFlag) == 0) {
            float dx = outMatB->row[3][0] - outMatA->row[3][0];
            float dy = outMatB->row[3][1] - outMatA->row[3][1];
            float dz = outMatB->row[3][2] - outMatA->row[3][2];
            float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
            float dirX = dx;
            float dirY = dy;
            float dirZ = dz;
            if (dist > 0.0f) {
                float inv = 1.0f / dist;
                dirX *= inv;
                dirY *= inv;
                dirZ *= inv;
            }
            float step = std::fminf(dist * desc->param1, desc->param0);
            if (updateLastPos) {
                state->lastPos[0] = dirX * step + outMatA->row[3][0];
                state->lastPos[1] = dirY * step + outMatA->row[3][1];
                state->lastPos[2] = dirZ * step + outMatA->row[3][2];
            }
        }
        return ok;
    }

    case 4: {
        ok = SpellVisGetAttachTransform(state, outMatA, desc->sourceA, desc->attachSlotA, spell_vis_xform_detail::kFailFlag);
        if ((state->runtimeFlags & spell_vis_xform_detail::kFailFlag) != 0) {
            return ok;
        }
        SpellVisGuid128 guid = spell_vis_xform_detail::ResolveSourceGuid(state, desc->sourceA);
        void* model = SpellVisGetFallbackModel(state);
        if (guid.lo != 0 || guid.hi != 0) {
            if (!SpellVisResolveUnitDisplay(&guid, nullptr, &model, 0, spell_vis_xform_detail::AllowAltDisplay(state))) {
                state->runtimeFlags |= spell_vis_xform_detail::kFailFlag;
                ok = false;
            }
        }
        if (model != nullptr) {
            float bounds[6]{};
            SpellVisGetModelBounds(bounds, model, true);
            outMatA->row[3][0] = (bounds[0] + bounds[3]) * 0.5f;
            outMatA->row[3][1] = (bounds[1] + bounds[4]) * 0.5f;
            if (std::fabs(desc->param0) >= spell_vis_xform_detail::kEps) {
                outMatA->row[3][2] = (bounds[5] - bounds[2]) * desc->param0 + bounds[2];
            }
        }
        spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatA);
        return ok;
    }

    case 5: {
        SpellVisGuid128 guid = spell_vis_xform_detail::ResolveSourceGuid(state, desc->sourceA);
        ok = SpellVisGetDualAttachTransform(
            state, outMatA, &guid,
            static_cast<uint8_t>(desc->attachSlotA), static_cast<uint8_t>(desc->attachSlotB),
            spell_vis_xform_detail::kFailFlag);
        spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatA);
        return ok;
    }

    case 6: {
        SpellVisCopyRotMatrix(outMatA, state->lastMatrix);
        outMatA->row[3][0] = state->lastPos[0];
        outMatA->row[3][1] = state->lastPos[1];
        outMatA->row[3][2] = state->lastPos[2];
        ok = SpellVisGetAttachTransform(state, outMatB, desc->sourceA, desc->attachSlotA, spell_vis_xform_detail::kFailFlag);
        float dt = SpellVisGetFrameDeltaSec();
        if (std::fabs(dt) < spell_vis_xform_detail::kEps ||
            (state->runtimeFlags & spell_vis_xform_detail::kFailFlag) != 0) {
            *outBlendFactor = 0.0f;
            return ok;
        }
        float dx = outMatB->row[3][0] - outMatA->row[3][0];
        float dy = outMatB->row[3][1] - outMatA->row[3][1];
        float dz = outMatB->row[3][2] - outMatA->row[3][2];
        float distSq = dx * dx + dy * dy + dz * dz;
        float blend = 1.0f;
        if (distSq > 1.0000001e-6f && (state->runtimeFlags & 0x10000U) != 0) {
            float rate = desc->param0 * 0.01f;
            rate = (rate >= 0.001f) ? std::fminf(rate, 100.0f) : 0.001f;
            float decay = std::expf(-(rate * dt));
            float decaySq = decay * decay;
            blend = 1.0f - decaySq;
            if (desc->param1 > 0.0f) {
                float dist = std::sqrt(distSq);
                if (decaySq * dist > desc->param1) {
                    blend = 1.0f - (desc->param1 / dist);
                }
            }
        }
        *outBlendFactor = blend;
        if (updateLastPos && (state->runtimeFlags & spell_vis_xform_detail::kFailFlag) == 0) {
            spell_vis_xform_detail::LerpLastPos(state, *outMatA, *outMatB, blend);
        }
        return ok;
    }

    case 7: {
        bool okA = SpellVisGetAttachTransform(state, outMatA, desc->sourceA, desc->attachSlotA, spell_vis_xform_detail::kFailFlag);
        bool okB = SpellVisGetAttachTransform(state, outMatB, desc->sourceB, desc->attachSlotB, spell_vis_xform_detail::kFailFlag);
        ok = okA && okB;
        if (updateLastPos && (state->runtimeFlags & spell_vis_xform_detail::kFailFlag) == 0) {
            state->lastPos[0] = outMatA->row[3][0];
            state->lastPos[1] = outMatA->row[3][1];
            state->lastPos[2] = outMatB->row[3][2];
        }
        return ok;
    }

    case 8:
    case 9: {
        SpellVisGuid128 guid = spell_vis_xform_detail::ResolveSourceGuid(state, desc->sourceA);
        void* fallbackModel = SpellVisGetFallbackModel(state);
        void* display = nullptr;
        bool allowAlt = spell_vis_xform_detail::AllowAltDisplay(state);
        uint8_t boneIdx = static_cast<uint8_t>(desc->attachSlotA);
        if (SpellVisResolveUnitDisplay(&guid, &display, nullptr, 0, allowAlt)) {
            ok = (desc->mode == 8)
                     ? SpellVisAttachBoneMode8(outMatA, display, boneIdx, allowAlt)
                     : SpellVisAttachBoneMode9(outMatA, display, boneIdx, allowAlt);
        } else {
            if (fallbackModel == nullptr) {
                state->runtimeFlags |= spell_vis_xform_detail::kFailFlag;
                return false;
            }
            ok = (desc->mode == 8)
                     ? SpellVisAttachBoneMode8Fallback(outMatA, fallbackModel, boneIdx)
                     : SpellVisAttachBoneMode9Fallback(outMatA, fallbackModel, boneIdx);
        }
        spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatA);
        return ok;
    }

    case 10: {
        uint32_t foundFourCc = 0;
        if (state->attachPointId != -1) {
            ok = SpellVisGetAttachTransform(
                state, outMatA, desc->sourceA, state->attachPointId, spell_vis_xform_detail::kFailFlag);
        } else {
            SpellVisGuid128 guid = spell_vis_xform_detail::ResolveSourceGuid(state, desc->sourceA);
            void* display = nullptr;
            bool allowAlt = spell_vis_xform_detail::AllowAltDisplay(state);
            if (SpellVisResolveUnitDisplay(&guid, &display, nullptr, 0, allowAlt)) {
                void* model = nullptr;
                if (allowAlt) {
                    using GetAltModelFn = void*(__fastcall*)(void*);
                    model = reinterpret_cast<GetAltModelFn>((*reinterpret_cast<void***>(display))[3])(display);
                } else {
                    model = SpellVisDisplayGetPrimaryModel(display);
                }
                if (model != nullptr &&
                    SpellVisModelIsLoaded(model) &&
                    SpellVisModelHasAttachments(model) &&
                    SpellVisModelFindHandAttach(model, &foundFourCc)) {
                    SpellVisModelGetAttachMatrix(model, foundFourCc, outMatA);
                }
            }
            if (foundFourCc == 0) {
                state->runtimeFlags |= spell_vis_xform_detail::kFailFlag;
                ok = false;
            }
        }
        if ((state->runtimeFlags & spell_vis_xform_detail::kFailFlag) != 0) {
            return ok;
        }

        float lateralOffset = desc->param0;
        switch (state->attachPointId) {
        case 1: case 3: case 5: case 7: case 9: case 13:
        case 22: case 31: case 33: case 48: case 51:
            lateralOffset = -lateralOffset;
            break;
        case 2: case 4: case 6: case 8: case 10: case 14:
        case 21: case 30: case 32: case 47: case 52:
            break;
        default:
            if (foundFourCc == spell_vis_xform_detail::kFourCcRhnd) {
                lateralOffset = -lateralOffset;
            } else if (foundFourCc != spell_vis_xform_detail::kFourCcLhnd) {
                lateralOffset = 0.0f;
            }
            break;
        }

        if (std::fabs(lateralOffset) >= spell_vis_xform_detail::kEps) {
            SpellVisGuid128 guid = spell_vis_xform_detail::ResolveSourceGuid(state, desc->sourceA);
            void* display = nullptr;
            if (SpellVisResolveUnitDisplay(&guid, &display, nullptr, 0, spell_vis_xform_detail::AllowAltDisplay(state))) {
                void* moveComp = reinterpret_cast<void**>(display)[6];
                float basis[9]{};
                using GetBasisFn = void(__fastcall*)(void*, float*);
                reinterpret_cast<GetBasisFn>((*reinterpret_cast<void***>(moveComp))[9])(moveComp, basis);
                outMatA->row[3][0] += lateralOffset * basis[4];
                outMatA->row[3][1] += lateralOffset * basis[5];
                outMatA->row[3][2] += lateralOffset * basis[6];
            } else {
                state->runtimeFlags |= spell_vis_xform_detail::kFailFlag;
                ok = false;
            }
        }
        spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatA);
        return ok;
    }

    case 11: {
        bool useCeiling = (desc->param0 > 0.0f);
        bool attachOk = SpellVisGetAttachTransform(
            state, outMatA, desc->sourceA, desc->attachSlotA, spell_vis_xform_detail::kFailFlag);
        float startPos[3] = {
            outMatA->row[3][0],
            outMatA->row[3][1],
            outMatA->row[3][2] + g_spellVisGroundTraceOffsetZ,
        };
        float normal[3] = {0.0f, 0.0f, 1.0f};
        float hitPos[3]{};
        uint8_t traceFailed = 0;
        uint8_t hitGround = 0;
        float* resolvedHit = SpellVisTraceGround(
            hitPos, startPos, normal, &traceFailed, &hitGround, useCeiling, &state->casterGuid);
        bool valid = (!traceFailed) && attachOk;
        if (valid && hitGround != 0) {
            float alignedRot[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
            valid = SpellVisAlignToNormal(state, alignedRot, outMatA, outMatA->row[1], normal);
            if (valid) {
                SpellVisCopyRotMatrix(outMatA, alignedRot);
                outMatA->row[3][0] = resolvedHit[0];
                outMatA->row[3][1] = resolvedHit[1];
                outMatA->row[3][2] = resolvedHit[2];
            }
        }
        spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatA);
        return valid;
    }

    case 12: {
        float angleRad = desc->param0 * spell_vis_xform_detail::kDegToRad;
        SpellVisGuid128 guid = spell_vis_xform_detail::ResolveSourceGuid(state, desc->sourceA);
        ok = SpellVisResolveOrbitTransform(
            state, outMatA, &guid, static_cast<int8_t>(desc->attachSlotA), angleRad, desc->param1);
        spell_vis_xform_detail::SaveLastPosIfValid(state, updateLastPos, *outMatA);
        return ok;
    }

    default:
        return ok;
    }
}

} // namespace wow
