#include "wow/core.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

constexpr char kPositionerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\Positioner.cpp";
constexpr float kPosEps = 0.00000023841858f;
constexpr float kLenEps = 0.00000011920929f;
constexpr float kDistEps = 0.00000095367432f;

struct Mat44 {
    float r[4][4];
};
static_assert(sizeof(Mat44) == 64, "Mat44 size mismatch");

struct Vec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3) == 12, "Vec3 size mismatch");

struct WowGuid16 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(WowGuid16) == 16, "WowGuid16 size mismatch");

struct PosTargetOwner {
    u8 pad00[144];
    WowGuid16 guid;
};
static_assert(offsetof(PosTargetOwner, guid) == 144, "PosTargetOwner::guid");

struct PosObjectState {
    u8 pad00[4];
    u32 flags04;
    u32 flags08;
    u32 pad0C;
    WowGuid16 guidA;
    WowGuid16 guidB;
    u8 pad30[16];
    u64 parentObj;
    float parentScale;
    u32 pad4C;
    PosTargetOwner* owner;
    u8 pad58[112];
    float blendRatio;
    u8 padCC[12];
    u32 flagsD8;
    u8 padDC[76];
    float cachedDist;
};
static_assert(offsetof(PosObjectState, flags04) == 4, "PosObjectState::flags04");
static_assert(offsetof(PosObjectState, flags08) == 8, "PosObjectState::flags08");
static_assert(offsetof(PosObjectState, guidA) == 16, "PosObjectState::guidA");
static_assert(offsetof(PosObjectState, guidB) == 32, "PosObjectState::guidB");
static_assert(offsetof(PosObjectState, parentObj) == 64, "PosObjectState::parentObj");
static_assert(offsetof(PosObjectState, parentScale) == 72, "PosObjectState::parentScale");
static_assert(offsetof(PosObjectState, owner) == 80, "PosObjectState::owner");
static_assert(offsetof(PosObjectState, blendRatio) == 200, "PosObjectState::blendRatio");
static_assert(offsetof(PosObjectState, flagsD8) == 216, "PosObjectState::flagsD8");
static_assert(offsetof(PosObjectState, cachedDist) == 296, "PosObjectState::cachedDist");

struct PosRuleSpec {
    float val0;
    float val1;
    u32 id;
    u8 pad0C[2];
    std::int16_t slotA;
    u8 pad10[2];
    std::int16_t slotB;
    u8 pad14;
    u8 mode;
    u8 subModeA;
    u8 subModeB;
};
static_assert(offsetof(PosRuleSpec, id) == 8, "PosRuleSpec::id");
static_assert(offsetof(PosRuleSpec, slotA) == 14, "PosRuleSpec::slotA");
static_assert(offsetof(PosRuleSpec, slotB) == 18, "PosRuleSpec::slotB");
static_assert(offsetof(PosRuleSpec, mode) == 21, "PosRuleSpec::mode");
static_assert(offsetof(PosRuleSpec, subModeA) == 22, "PosRuleSpec::subModeA");
static_assert(offsetof(PosRuleSpec, subModeB) == 23, "PosRuleSpec::subModeB");

struct PosUnitDisplay {
    u8 pad00[408];
    const u32* modelInfo;
};
static_assert(offsetof(PosUnitDisplay, modelInfo) == 408, "PosUnitDisplay::modelInfo");

struct PosAnchorObj {
    u8 pad00[8];
    WowGuid16 guid;
    u8 pad18[24];
    void* mover;
};
static_assert(offsetof(PosAnchorObj, guid) == 8, "PosAnchorObj::guid");
static_assert(offsetof(PosAnchorObj, mover) == 48, "PosAnchorObj::mover");

WowGuid16 SelectGuid(const PosObjectState* obj, u8 src) {
    switch (src) {
    case 0:
    case 5:
        return obj->guidA;
    case 1:
    case 6:
        return obj->guidB;
    case 2:
        return obj->owner ? obj->owner->guid : WowGuid16{};
    default:
        return WowGuid16{};
    }
}

float Vec3Len(float x, float y, float z) {
    return std::sqrt((x * x) + (y * y) + (z * z));
}

} // namespace

extern "C" {
extern const Mat44 g_w57e_idMat;                                                                    // 0x1425E82E0
static Mat44 IdentityMat() { return g_w57e_idMat; }
extern const float g_w57e_jitterMin;                                                                // 0x142BA41B4
extern const float g_w57e_jitterMax;                                                                // 0x142BA41B8
extern const float g_w57e_jitterBias;                                                               // 0x142BA41BC
extern const u8 g_w57e_disableScaleFlag;                                                            // 0x142D25470

u8 w57e_EvalSlotMat(const PosObjectState* obj, Mat44* outMat, u32 slotA, i32 slotB, u32 mask);     // 0x1409CD210
float w57e_EvalCurve(u32 id, u64 a2, u64 a3);                                                       // 0x14085B5C0
u8 w57e_EvalMode8(const PosObjectState* obj, const WowGuid16* g, u32 id, float* outDist);          // 0x1409CC430
u8 w57e_EvalMode11(const PosObjectState* obj, const PosRuleSpec* spec, float* outDist);            // 0x1409CA260
u8 w57e_LookupUnit(const WowGuid16* g, u64 z0, u64* outUnit, u64* outModel, u8 flag);              // 0x141295F30
float w57e_ReadDb2FloatA(u64 modelPlus24);                                                          // 0x1409C9A30
float w57e_ReadDb2FloatB(u64 modelPlus24);                                                          // 0x1409C9820
float w57e_ReadDb2FloatC(u64 modelPlus24);                                                          // 0x1409C9C40
PosUnitDisplay* w57e_ResolveObject(const WowGuid16* g, u64 mask, const char* file, i32 line);      // 0x141485370
float w57e_GetDispHeightA(PosUnitDisplay* disp);                                                    // 0x141322570
u8 w57e_GetUnitScale(u64 unit, float* outScale);                                                    // 0x141A56E40
float w57e_GetDispHeightB(PosUnitDisplay* disp, u64 unused, u64 parentObj);                         // 0x1413231C0
float w57e_GetUnitHeightMul(u64 unit);                                                              // 0x141A57190
u8 w57e_EvalMode15(const PosObjectState* obj, Mat44* outMat, const WowGuid16* g, u32 a, i32 b, u32 mask); // 0x1409CCFB0
u8 w57e_CheckModelScaleOverride(const PosObjectState* obj, u64 z0, u64 z1, u64* outModel);         // 0x1409CCD10
float w57e_GetFrameDeltaSec();                                                                      // 0x14097B710

u8 w57e_ModelHasGeom(void* model);                                                                  // 0x141A574E0
u8 w57e_ModelHasAttach(void* model, u64 id);                                                        // 0x141A571D0
u8 w57e_ModelGetAttachMat(void* model, Mat44* outMat);                                              // 0x141A566D0
u8 w57e_ComputeFallbackPose(Mat44* outMat, const PosAnchorObj* anchor, u8 slot, u8 flag);           // 0x1410F3520
float w57e_GetUnitRadius(PosUnitDisplay* disp);                                                     // 0x1412CF0B0
void w57e_GetUnitWorldMat(void* model, Mat44* outMat);                                              // 0x14116CC80
void w57e_GetUnitBBox(PosUnitDisplay* disp, float* outBox6);                                        // 0x1412CEEB0
void w57e_StoreVec3(Vec3* out, const __m128* in);                                                   // 0x14159B130
const float* w57e_GetModelBounds(void* model, u8 flag);                                             // 0x141A56A70
float w57e_GetObjectExtent(const PosAnchorObj* anchor);                                             // 0x141296850
float w57e_HashRand(u64 seed);                                                                      // 0x14158B680
void w57e_SeedNext(u64 seed);                                                                       // 0x140618460
}

// 0x1409D4F50 (2792B)
u8 PositionerComputeDistance(
    void* rawObj,
    const void* rawPrevSpec,
    const void* rawBlendSpec,
    const void* rawCurSpec,
    const float* rawDefaultVec,
    const float* rawTargetVec,
    float blendT) {
    auto* obj = static_cast<PosObjectState*>(rawObj);
    const auto* prev = static_cast<const PosRuleSpec*>(rawPrevSpec);
    const auto* blend = static_cast<const PosRuleSpec*>(rawBlendSpec);
    const auto* cur = static_cast<const PosRuleSpec*>(rawCurSpec);

    if ((obj->flags08 & 0x40000000u) != 0) {
        obj->cachedDist = 1.0f;
        return 1;
    }

    const u8 blendMode = blend ? blend->mode : 0;
    const u8 curMode = cur ? cur->mode : 0;
    u8 ok = 1;
    float outDist = 1.0f;

    switch (curMode) {
    case 0:
        if (prev->mode == 1 || prev->mode == 2 || prev->mode == 6) {
            const float d0 = Vec3Len(rawDefaultVec[0], rawDefaultVec[1], rawDefaultVec[2]);
            const float d1 = Vec3Len(rawTargetVec[0], rawTargetVec[1], rawTargetVec[2]);
            outDist = (d1 - d0) * blendT + d0;
            break;
        }
        if (blendMode != 17) {
            break;
        }
        // fallthrough to case 1
    case 1:
        if (!blendMode) {
            return 1;
        }
        if (prev->mode == 1 || prev->mode == 2 || prev->mode == 6) {
            const float d0 = Vec3Len(rawDefaultVec[0], rawDefaultVec[1], rawDefaultVec[2]);
            const float d1 = Vec3Len(rawTargetVec[0], rawTargetVec[1], rawTargetVec[2]);
            outDist = (d1 - d0) * blendT + d0;
        } else if (prev->mode <= 12) {
            outDist = Vec3Len(rawDefaultVec[0], rawDefaultVec[1], rawDefaultVec[2]);
        }
        break;
    case 2: {
        Mat44 m = IdentityMat();
        ok = w57e_EvalSlotMat(obj, &m, cur->subModeA, cur->slotA, 0x4000000u) & 1u;
        outDist = Vec3Len(m.r[0][0], m.r[0][1], m.r[0][2]);
        break;
    }
    case 3:
    case 4: {
        float t = cur->val0;
        if (curMode == 4) {
            float ratio = obj->blendRatio;
            if (cur->id) {
                ratio = w57e_EvalCurve(cur->id, blendMode, reinterpret_cast<u64>(prev));
            }
            t = (cur->val1 - cur->val0) * ratio + cur->val0;
        }
        Mat44 mA = IdentityMat();
        Mat44 mB = IdentityMat();
        if (std::fabs(t) < kPosEps) {
            ok = w57e_EvalSlotMat(obj, &mA, cur->subModeA, cur->slotA, 0x4000000u) & 1u;
            if (ok) {
                outDist = Vec3Len(mA.r[0][0], mA.r[0][1], mA.r[0][2]);
            }
        } else if (std::fabs(t - 1.0f) < kPosEps) {
            ok = w57e_EvalSlotMat(obj, &mB, cur->subModeB, cur->slotB, 0x4000000u) & 1u;
            if (ok) {
                outDist = Vec3Len(mB.r[0][0], mB.r[0][1], mB.r[0][2]);
            }
        } else {
            const u8 okA = w57e_EvalSlotMat(obj, &mA, cur->subModeA, cur->slotA, 0x4000000u) & 1u;
            const u8 okB = w57e_EvalSlotMat(obj, &mB, cur->subModeB, cur->slotB, 0x4000000u) & 1u;
            ok = okA & okB;
            if (ok) {
                const float lA = Vec3Len(mA.r[0][0], mA.r[0][1], mA.r[0][2]);
                const float lB = Vec3Len(mB.r[0][0], mB.r[0][1], mB.r[0][2]);
                outDist = (lB - lA) * t + lA;
            }
        }
        break;
    }
    case 5:
        outDist = cur->val0;
        break;
    case 6:
    case 7:
    case 9:
    case 10:
        ok = 0;
        break;
    case 8: {
        const WowGuid16 g = SelectGuid(obj, cur->subModeA);
        ok = w57e_EvalMode8(obj, &g, cur->id, &outDist) & 1u;
        break;
    }
    case 11:
        ok = w57e_EvalMode11(obj, cur, &outDist) & 1u;
        break;
    case 12: {
        const WowGuid16 g = SelectGuid(obj, cur->subModeA);
        u64 model = 0;
        const u8 flag = ((obj->flagsD8 & 0x10u) != 0 || (obj->flags08 & 0x4000000u) != 0) ? 1 : 0;
        ok = w57e_LookupUnit(&g, 0, nullptr, &model, flag) & 1u;
        if (!model || w57e_ReadDb2FloatA(model + 24) <= 0.0f) {
            outDist = Vec3Len(rawDefaultVec[0], rawDefaultVec[1], rawDefaultVec[2]);
        } else {
            outDist = w57e_ReadDb2FloatA(model + 24);
            obj->flagsD8 &= 0xFFFFFCFFu;
        }
        break;
    }
    case 13: {
        const WowGuid16 g = SelectGuid(obj, cur->subModeA);
        if ((g.hi >> 58) == 13ULL) {
            PosUnitDisplay* disp = w57e_ResolveObject(&g, 512, kPositionerPath, 5186);
            if (!disp) {
                ok = 0;
            } else {
                outDist = w57e_GetDispHeightA(disp);
            }
        } else {
            u64 unit = 0;
            ok = w57e_LookupUnit(&g, 0, &unit, nullptr, 0);
            if (ok && unit) {
                ok = w57e_GetUnitScale(unit, &outDist);
            }
        }
        if (std::fabs(cur->val1) >= kPosEps) {
            outDist *= cur->val1;
        }
        break;
    }
    case 14: {
        const WowGuid16 g = SelectGuid(obj, cur->subModeA);
        bool valid = false;
        if ((g.hi >> 58) == 13ULL) {
            PosUnitDisplay* disp = w57e_ResolveObject(&g, 512, kPositionerPath, 5213);
            if (disp) {
                outDist = w57e_GetDispHeightB(disp, 0, obj->parentObj);
                valid = true;
            }
        } else {
            u64 unit = 0;
            if (w57e_LookupUnit(&g, 0, &unit, nullptr, 0)) {
                valid = true;
                if (unit) {
                    ok = w57e_GetUnitScale(unit, &outDist);
                    outDist *= w57e_GetUnitHeightMul(unit);
                    float denom = obj->parentScale;
                    if (denom < 0.001f) {
                        if (!obj->parentObj) {
                            break;
                        }
                        ok &= w57e_GetUnitScale(obj->parentObj, &denom);
                        if (denom < 0.001f) {
                            break;
                        }
                    }
                    outDist /= denom;
                }
            }
        }
        if (!valid) {
            obj->flags04 |= 0x4000000u;
            ok = 0;
        }
        if (std::fabs(cur->val1) >= kPosEps) {
            outDist *= cur->val1;
        }
        break;
    }
    case 15: {
        const WowGuid16 g = SelectGuid(obj, cur->subModeA);
        Mat44 m = IdentityMat();
        ok = w57e_EvalMode15(obj, &m, &g, cur->slotA & 0xFFu, static_cast<std::int8_t>(cur->slotB), 0x4000000u) & 1u;
        outDist = Vec3Len(m.r[0][0], m.r[0][1], m.r[0][2]);
        break;
    }
    case 16: {
        Mat44 m = IdentityMat();
        ok = w57e_EvalSlotMat(obj, &m, cur->subModeA, cur->slotA, 0x4000000u) & 1u;
        const float dt = w57e_GetFrameDeltaSec();
        if (ok && std::fabs(dt) >= kPosEps) {
            const float target = Vec3Len(m.r[0][0], m.r[0][1], m.r[0][2]);
            const float diff = target - obj->cachedDist;
            if (diff > 0.001f && (obj->flags04 & 0x40000u) != 0) {
                float speed = prev->val0 * 0.0099999998f;
                speed = (speed >= 0.001f) ? ((speed < 100.0f) ? speed : 100.0f) : 0.001f;
                float alpha = 1.0f - std::exp(-(speed * dt));
                if (prev->val1 > 0.0f && diff > prev->val1) {
                    alpha = 1.0f - (prev->val1 / diff);
                }
                outDist = (1.0f - alpha) * obj->cachedDist + alpha * target;
            } else {
                outDist = target;
            }
        } else {
            outDist = obj->cachedDist;
        }
        break;
    }
    default:
        break;
    }

    if ((obj->flagsD8 & 0x300u) != 0) {
        u64 model = 0;
        u8 found = w57e_CheckModelScaleOverride(obj, 0, 0, &model);
        if (!found) {
            if ((obj->flagsD8 & 0x10u) != 0 || (obj->flags08 & 0x4000000u) != 0) {
                found = 1;
            }
            w57e_LookupUnit(&obj->guidA, 0, nullptr, &model, found);
        }
        if (model) {
            if ((obj->flagsD8 & 0x100u) != 0) {
                outDist *= w57e_ReadDb2FloatB(model + 24);
            }
            if ((obj->flagsD8 & 0x200u) != 0 && !g_w57e_disableScaleFlag) {
                outDist *= w57e_ReadDb2FloatC(model + 24);
            }
        }
    }
    if (ok) {
        obj->cachedDist = outDist;
    }
    return ok;
}

// 0x1409CB950 (2269B)
u8 PositionerComputeAttachmentPose(
    void* rawObj,
    void* rawOutMat,
    const float* targetPos,
    const void* rawAnchor,
    void* model,
    u8 slot,
    u64 seed,
    float jitterScale) {
    auto* obj = static_cast<PosObjectState*>(rawObj);
    auto* outMat = static_cast<Mat44*>(rawOutMat);
    const auto* anchor = static_cast<const PosAnchorObj*>(rawAnchor);

    float maxShift = 0.0f;
    float spanLen = 0.0f;
    u8 ok = 0;

    if ((slot == 0xFFu || slot == 34u) && model &&
        w57e_ModelHasGeom(model) &&
        w57e_ModelHasAttach(model, 15) &&
        w57e_ModelHasAttach(model, 16)) {
        Mat44 mA = IdentityMat();
        Mat44 mB = IdentityMat();
        ok = w57e_ModelGetAttachMat(model, &mA) & w57e_ModelGetAttachMat(model, &mB);
        const float dx = mB.r[3][0] - mA.r[3][0];
        const float dy = mB.r[3][1] - mA.r[3][1];
        const float dz = mB.r[3][2] - mA.r[3][2];
        const float lenSq = dx * dx + dy * dy + dz * dz;
        float dirX = 0.0f, dirY = 0.0f, dirZ = 0.0f;
        if (lenSq > kPosEps) {
            spanLen = std::sqrt(lenSq);
            const float inv = 1.0f / spanLen;
            dirX = inv * dx;
            dirY = inv * dy;
            dirZ = inv * dz;
        }
        spanLen *= 0.5f;
        const float midX = (mA.r[3][0] + mB.r[3][0]) * 0.5f;
        const float midY = (mA.r[3][1] + mB.r[3][1]) * 0.5f;
        const float midZ = (mA.r[3][2] + mB.r[3][2]) * 0.5f;
        const float minProj = (g_w57e_jitterMax - 1.0f) * spanLen;
        const float proj = ((targetPos[0] - midX) * dirX + (targetPos[1] - midY) * dirY + (targetPos[2] - midZ) * dirZ) * g_w57e_jitterBias;
        const float clamped = (proj >= minProj) ? std::fmin((1.0f - g_w57e_jitterMin) * spanLen, proj) : minProj;
        *outMat = (clamped <= 0.0f) ? mB : mA;
        outMat->r[3][0] = dirX * clamped + midX;
        outMat->r[3][1] = dirY * clamped + midY;
        outMat->r[3][2] = dirZ * clamped + midZ;
    } else {
        const u8 flag = ((obj->flagsD8 & 0x10u) != 0 || (obj->flags08 & 0x4000000u) != 0) ? 1 : 0;
        ok = w57e_ComputeFallbackPose(outMat, anchor, slot, flag);
    }

    Mat44 worldMat = IdentityMat();
    PosUnitDisplay* disp = w57e_ResolveObject(&anchor->guid, 8, kPositionerPath, 1590);
    Vec3 center{};
    float radius = 0.0f;

    if (!model) {
        using GetMatFn = void (*)(void*, Mat44*);
        using GetRadFn = double (*)(void*);
        auto* vtbl = *reinterpret_cast<const void* const* const*>(anchor->mover);
        reinterpret_cast<GetMatFn>(vtbl[9])(anchor->mover, &worldMat);
        const float r = disp ? w57e_GetUnitRadius(disp) : static_cast<float>(reinterpret_cast<GetRadFn>(vtbl[14])(anchor->mover));
        radius = r * 0.5f;
        center.x = worldMat.r[3][0];
        center.y = worldMat.r[3][1];
        center.z = worldMat.r[3][2] + radius;
    } else {
        w57e_GetUnitWorldMat(model, &worldMat);
        const float scaleSq = worldMat.r[0][0] * worldMat.r[0][0] + worldMat.r[0][1] * worldMat.r[0][1] + worldMat.r[0][2] * worldMat.r[0][2];
        if (scaleSq <= kPosEps) {
            return ok;
        }
        const float scale = std::sqrt(scaleSq);
        if (scale < kLenEps) {
            return ok;
        }
        const __m128 c0 = _mm_loadu_ps(worldMat.r[0]);
        const __m128 c1 = _mm_loadu_ps(worldMat.r[1]);
        const __m128 c2 = _mm_loadu_ps(worldMat.r[2]);
        const __m128 c3 = _mm_loadu_ps(worldMat.r[3]);
        if (disp) {
            float bb[6]{};
            w57e_GetUnitBBox(disp, bb);
            const __m128 mid = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps((bb[0] + bb[3]) * 0.5f), c0),
                           _mm_mul_ps(_mm_set1_ps((bb[1] + bb[4]) * 0.5f), c1)),
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps((bb[2] + bb[5]) * 0.5f), c2), c3));
            w57e_StoreVec3(&center, &mid);
            const float dx = bb[3] - bb[0];
            const float dy = bb[4] - bb[1];
            const float dz = bb[5] - bb[2];
            const float diagSq = dx * dx + dy * dy + dz * dz;
            radius = (diagSq > kPosEps) ? (std::sqrt(diagSq) * 0.5f * scale) : 0.0f;
        } else {
            const float* mb = w57e_GetModelBounds(model, 1);
            if (mb) {
                const __m128 mid = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps((mb[0] + mb[3]) * 0.5f), c0),
                               _mm_mul_ps(_mm_set1_ps((mb[4] + mb[1]) * 0.5f), c1)),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps((mb[5] + mb[2]) * 0.5f), c2), c3));
                w57e_StoreVec3(&center, &mid);
                radius = scale * mb[6];
            } else {
                center.x = outMat->r[3][0];
                center.y = outMat->r[3][1];
                center.z = outMat->r[3][2];
                radius = 0.0f;
            }
        }
    }

    const Vec3 outPos{outMat->r[3][0], outMat->r[3][1], outMat->r[3][2]};
    const float ry = outPos.y - targetPos[1];
    const float rz = outPos.z - targetPos[2];
    const float distSq = outPos.x * outPos.x + ry * ry + rz * rz;
    float dist = 0.0f;
    float sideX = 0.0f, sideY = 0.0f;
    if (distSq > kPosEps) {
        dist = std::sqrt(distSq);
        const float inv = 1.0f / dist;
        sideX = inv * ry;
        sideY = -(inv * outPos.x);
        const float sSq = sideY * sideY + sideX * sideX;
        if (sSq > kPosEps) {
            const float sInv = 1.0f / std::sqrt(sSq);
            sideY *= sInv;
            sideX *= sInv;
        }
    }

    const float cdx = center.x - outPos.x;
    const float cdy = center.y - outPos.y;
    const float cdz = center.z - outPos.z;
    const float cDist = (cdx * cdx + cdy * cdy + cdz * cdz > kPosEps) ? Vec3Len(cdx, cdy, cdz) : 0.0f;
    if (radius - cDist >= 0.0f) {
        maxShift = radius - cDist;
    }
    if (std::fabs(spanLen) >= kDistEps) {
        maxShift = std::fmin(maxShift, spanLen);
    }
    maxShift = std::fmin(maxShift, dist * 0.40000001f);
    if ((!disp || (disp->modelInfo[23] & 0x200u) != 0) && outPos.z > worldMat.r[3][2]) {
        const float above = outPos.z - worldMat.r[3][2];
        maxShift = std::fmin(above, maxShift);
        if (disp) {
            maxShift = std::fmin(w57e_GetUnitRadius(disp) - above, maxShift);
        }
    }
    const float extLimit = w57e_GetObjectExtent(anchor);
    if (maxShift >= extLimit) {
        maxShift = extLimit;
    }

    const float r0 = w57e_HashRand(seed) * 0.69999999f;
    const float mag = (r0 - static_cast<float>(static_cast<i32>(r0))) * (jitterScale * 0.40000001f * maxShift);
    w57e_SeedNext(seed);
    const float angle = w57e_HashRand(seed);
    const float sinA = std::sin(angle);
    const float cosA = std::cos(angle);
    const float horiz = cosA * mag * 1.4f;
    outMat->r[3][0] += horiz * sideX;
    outMat->r[3][1] += horiz * sideY;
    outMat->r[3][2] += sinA * mag;
    return ok;
}

extern "C" {
void w57e_ClearAnimA();                                                                             // 0x1414BCF40
void w57e_DestroyPosTrack(void* ptr);                                                               // 0x1409CCAB0
void w57e_PoolFree(void* pool, void* ptr, u64 a, u64 b);                                            // 0x142363720
void* w57e_PoolAlloc(void* pool, u64 z0, const char* typeName, i32 line, u32 count);                // 0x142363620
void w57e_FreeSized(void* ptr, u64 size);                                                           // 0x14020AE60
void* w57e_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 z);             // 0x14020BCA0
const u8* w57e_Db2GetRecord(void* db, u32 id, u64 z, u8* outFound);                                 // 0x1408644B0
float w57e_Db2ReadFlt(const u8* rec);                                                               // 0x1409C9620
u32 w57e_Db2ReadU32_A(const u8* rec);                                                               // 0x1409C90A0
u32 w57e_Db2ReadU32_B(const u8* rec);                                                               // 0x1409C8B50
u32 w57e_Db2ReadU32_C(const u8* rec);                                                               // 0x1409C8D10
u32 w57e_Db2ReadU32_D(const u8* rec);                                                               // 0x1409C8ED0
u32 w57e_Db2ReadU32_E(const u8* rec);                                                               // 0x1409C8990
u32 w57e_Db2ReadU32_F(const u8* rec);                                                               // 0x1409C9280
void w57e_InitCurveMat(const u8* rec, float* outMat16);                                             // 0x14070AD00
void w57e_SetupRuleA(void* obj, const u8* rec);                                                     // 0x1409CF9C0
void w57e_SetupRuleB(void* obj, const u8* rec, u8 slot);                                            // 0x1409D1F90
void w57e_DtorRangedData(void* p);                                                                  // 0x14136C340
u64 w57e_GetRangedTimer();                                                                          // 0x140213FE0
void w57e_InitRangedOffset(std::int64_t* out, u64 timer);                                                    // 0x141A4E5B0
void w57e_ApplySlot0(void* obj, const u8* rec);                                                     // 0x1409D18C0
void w57e_ApplySlot1(void* obj, const u8* rec);                                                     // 0x1409D1C00
void w57e_ApplySlot2(void* obj, const u8* rec);                                                     // 0x1409D1D60
extern u8 g_w57e_trackPool[];                                                                       // 0x142D253F8
extern u8 g_w57e_stylePool[];                                                                       // 0x142D25448
extern u8 g_w57e_dbStyle[];                                                                         // 0x142CFCEC0
extern u8 g_w57e_dbCurve[];                                                                         // 0x142CD2CD0
extern u8 g_w57e_dbRule[];                                                                          // 0x142CFED70
extern const char g_w57e_rangedTypeName[];                                                          // 0x142C1D118
extern const u8 g_w57e_attachFallbackPairs[];                                                       // 0x142BA41C0
}

namespace {

constexpr u32 kFnvBasis57 = 0x811C9DC5u;
constexpr u32 kFnvPrime57 = 0x01000193u;

__forceinline u32 Fnv1aPath57(const char* s) {
    u32 h = kFnvBasis57;
    for (const char* p = s;;) {
        const u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (h ^ c) * kFnvPrime57;
    }
}

struct PosStyleState {
    u8 pad00[4];
    u32 flags04;
    u32 flags08;
    u32 pad0C;
    WowGuid16 guidA;
    WowGuid16 guidB;
    u64 modelA;
    u64 modelB;
    u8 pad40[12];
    std::int8_t attachSlot;
    u8 pad4D[3];
    PosTargetOwner* owner;
    u8 pad58[80];
    void* trackA;
    void* trackB;
    i32 startTime;
    i32 endTime;
    u8 padC0[12];
    u32 styleId;
    u32 prevSpeed;
    float speed;
    u32 fieldD8;
    u32 ruleId0;
    u32 ruleId1;
    u32 ruleId2;
    void* curveMat;
    u32 fieldF0;
    u8 padF4[60];
    u8* styleData;
};
static_assert(offsetof(PosStyleState, modelA) == 48, "PosStyleState::modelA");
static_assert(offsetof(PosStyleState, modelB) == 56, "PosStyleState::modelB");
static_assert(offsetof(PosStyleState, attachSlot) == 76, "PosStyleState::attachSlot");
static_assert(offsetof(PosStyleState, owner) == 80, "PosStyleState::owner");
static_assert(offsetof(PosStyleState, trackA) == 168, "PosStyleState::trackA");
static_assert(offsetof(PosStyleState, trackB) == 176, "PosStyleState::trackB");
static_assert(offsetof(PosStyleState, startTime) == 184, "PosStyleState::startTime");
static_assert(offsetof(PosStyleState, endTime) == 188, "PosStyleState::endTime");
static_assert(offsetof(PosStyleState, styleId) == 204, "PosStyleState::styleId");
static_assert(offsetof(PosStyleState, speed) == 212, "PosStyleState::speed");
static_assert(offsetof(PosStyleState, fieldD8) == 216, "PosStyleState::fieldD8");
static_assert(offsetof(PosStyleState, ruleId0) == 220, "PosStyleState::ruleId0");
static_assert(offsetof(PosStyleState, ruleId1) == 224, "PosStyleState::ruleId1");
static_assert(offsetof(PosStyleState, ruleId2) == 228, "PosStyleState::ruleId2");
static_assert(offsetof(PosStyleState, curveMat) == 232, "PosStyleState::curveMat");
static_assert(offsetof(PosStyleState, fieldF0) == 240, "PosStyleState::fieldF0");
static_assert(offsetof(PosStyleState, styleData) == 304, "PosStyleState::styleData");

struct PosStyleRanged72 {
    u8 kind;
    u8 pad01[51];
    u32 timerRel;
    u8 pad38[12];
    u8 inner[4];
};
static_assert(offsetof(PosStyleRanged72, timerRel) == 52, "PosStyleRanged72::timerRel");
static_assert(offsetof(PosStyleRanged72, inner) == 68, "PosStyleRanged72::inner");

} // namespace

// 0x1409CFFE0 (1703B)
u8 PositionerApplyStyle(void* rawObj, u32 styleId) {
    auto* obj = static_cast<PosStyleState*>(rawObj);
    w57e_ClearAnimA();
    if (obj->trackA) {
        w57e_DestroyPosTrack(obj->trackA);
        w57e_DestroyPosTrack(obj->trackA);
        w57e_PoolFree(g_w57e_trackPool, obj->trackA, 0, 0);
        obj->trackA = nullptr;
    }
    w57e_ClearAnimA();
    if (obj->trackB) {
        w57e_DestroyPosTrack(obj->trackB);
        w57e_DestroyPosTrack(obj->trackB);
        w57e_PoolFree(g_w57e_trackPool, obj->trackB, 0, 0);
        obj->trackB = nullptr;
    }
    if (obj->curveMat) {
        w57e_FreeSized(obj->curveMat, 64);
        obj->curveMat = nullptr;
    }

    u8 found = 0;
    const u8* rec = w57e_Db2GetRecord(g_w57e_dbStyle, styleId, 0, &found);
    if (!rec) {
        if (obj->styleData) {
            if (*obj->styleData == 12) {
                w57e_DtorRangedData(obj->styleData + 68);
                w57e_PoolFree(g_w57e_stylePool, obj->styleData, 0, 0);
            }
            obj->styleData = nullptr;
        }
        return 0;
    }

    const u32 oldBit18 = (obj->flags08 >> 18) & 1u;
    obj->styleId = styleId;
    std::memcpy(&obj->prevSpeed, &obj->speed, 4);
    if ((obj->flags08 & 0x10000u) == 0) {
        obj->speed = w57e_Db2ReadFlt(rec) * 0.0099999998f;
    } else if ((obj->flags08 & 0x20000u) != 0) {
        const i32 span = obj->endTime - obj->startTime;
        obj->speed = w57e_Db2ReadFlt(rec) * (999.99994f / static_cast<float>(span));
    }

    obj->fieldD8 = w57e_Db2ReadU32_A(rec);
    obj->ruleId0 = w57e_Db2ReadU32_B(rec);
    obj->ruleId1 = w57e_Db2ReadU32_C(rec);
    obj->ruleId2 = w57e_Db2ReadU32_D(rec);

    const u32 curveId = w57e_Db2ReadU32_E(rec);
    if (curveId) {
        u8 cFound = 0;
        const u8* cRec = w57e_Db2GetRecord(g_w57e_dbCurve, curveId, 0, &cFound);
        if (cRec) {
            auto* mat = static_cast<float*>(
                w57e_AllocTagged(64, 3, kPositionerPath, Fnv1aPath57(kPositionerPath), 2201, 0));
            std::memset(mat, 0, 64);
            mat[0] = 1.0f;
            mat[5] = 1.0f;
            mat[10] = 1.0f;
            mat[15] = 1.0f;
            obj->curveMat = mat;
            w57e_InitCurveMat(cRec, mat);
        }
    }

    obj->fieldF0 = w57e_Db2ReadU32_F(rec);
    obj->flags04 = (obj->flags04 & 0xFFFF1FFFu) | 0x1F00u;

    u8 f0 = 0, f1 = 0, f2 = 0;
    const u8* r0 = w57e_Db2GetRecord(g_w57e_dbRule, w57e_Db2ReadU32_B(rec), 0, &f0);
    const u8* r1 = w57e_Db2GetRecord(g_w57e_dbRule, w57e_Db2ReadU32_C(rec), 0, &f1);
    const u8* r2 = w57e_Db2GetRecord(g_w57e_dbRule, w57e_Db2ReadU32_D(rec), 0, &f2);
    if (!r0 || r0[21] > 12u || (r1 && r1[21] > 16u) || (r2 && r2[21] > 16u)) {
        if (obj->styleData) {
            if (*obj->styleData == 12) {
                w57e_DtorRangedData(obj->styleData + 68);
                w57e_PoolFree(g_w57e_stylePool, obj->styleData, 0, 0);
            }
            obj->styleData = nullptr;
        }
        return 0;
    }

    w57e_SetupRuleA(obj, r0);
    w57e_SetupRuleB(obj, r0, 0);
    const u8 kind = r0[21];
    if (obj->styleData && *obj->styleData != kind) {
        if (*obj->styleData == 12) {
            w57e_DtorRangedData(obj->styleData + 68);
            w57e_PoolFree(g_w57e_stylePool, obj->styleData, 0, 0);
        }
        obj->styleData = nullptr;
    }
    if (!obj->styleData && kind == 12) {
        auto* rd = static_cast<PosStyleRanged72*>(
            w57e_PoolAlloc(g_w57e_stylePool, 0, g_w57e_rangedTypeName, -2, 1));
        std::memset(rd, 0, 72);
        rd->kind = 12;
        std::int64_t relOff = 0;
        w57e_InitRangedOffset(&relOff, w57e_GetRangedTimer());
        rd->timerRel = static_cast<u32>(reinterpret_cast<u64>(rd) + static_cast<u64>(relOff));
        obj->styleData = reinterpret_cast<u8*>(rd);
    }

    if (r1 && r1[21]) {
        w57e_SetupRuleA(obj, r1);
        w57e_SetupRuleB(obj, r1, 1);
    } else {
        obj->ruleId1 = 0;
    }
    if (r2 && r2[21]) {
        w57e_SetupRuleA(obj, r2);
        w57e_SetupRuleB(obj, r2, 2);
    } else {
        obj->ruleId2 = 0;
    }

    if ((obj->flags08 & 0x20u) != 0 && obj->modelA && !w57e_ModelHasGeom(reinterpret_cast<void*>(obj->modelA))) {
        obj->flags04 |= 0x10u;
    }
    if ((obj->flags08 & 0x40u) != 0 && obj->modelB && !w57e_ModelHasGeom(reinterpret_cast<void*>(obj->modelB))) {
        obj->flags04 |= 0x20u;
    }
    if ((obj->flags08 & 7u) != 0) {
        WowGuid16 g{};
        if (obj->owner && (obj->owner->guid.hi >> 58) != 0) {
            g = obj->owner->guid;
        }
        const u8 flag = ((obj->fieldD8 & 0x10u) != 0 || (obj->flags08 & 0x4000000u) != 0) ? 1 : 0;
        u64 unit = 0;
        if (w57e_LookupUnit(&g, 0, &unit, nullptr, flag) && unit && !w57e_ModelHasGeom(reinterpret_cast<void*>(unit))) {
            obj->flags04 |= 0x40u;
        }
    }

    if ((obj->flags08 & 0x700u) != 0 && (obj->flags04 & 0x70u) == 0) {
        WowGuid16 g{};
        if ((obj->flags08 & 0x100u) != 0) {
            g = obj->guidA;
        } else if ((obj->flags08 & 0x200u) != 0) {
            g = obj->guidB;
        } else if ((obj->flags08 & 0x400u) != 0 && obj->owner) {
            g = obj->owner->guid;
        }
        const u8 flag = ((obj->fieldD8 & 0x10u) != 0 || (obj->flags08 & 0x4000000u) != 0) ? 1 : 0;
        u64 unit = 0;
        if (w57e_LookupUnit(&g, 0, &unit, nullptr, flag) && unit && w57e_ModelHasGeom(reinterpret_cast<void*>(unit))) {
            if (!w57e_ModelHasAttach(reinterpret_cast<void*>(unit), static_cast<u32>(obj->attachSlot))) {
                bool matchedAlt = false;
                for (u32 i = 0; i < 6u; ++i) {
                    if (g_w57e_attachFallbackPairs[i * 2] == static_cast<u8>(obj->attachSlot)) {
                        const u8 alt = g_w57e_attachFallbackPairs[i * 2 + 1];
                        if (w57e_ModelHasAttach(reinterpret_cast<void*>(unit), alt)) {
                            obj->attachSlot = static_cast<std::int8_t>(alt);
                            obj->flags08 = (obj->flags08 & 0xFFFFF8FFu) | 0x40000u;
                            matchedAlt = true;
                        }
                        break;
                    }
                }
                if (!matchedAlt) {
                    obj->flags08 = (obj->flags08 & 0xFFFFF8FFu) | 0x40000u;
                    obj->attachSlot = -1;
                }
            }
        } else {
            obj->flags08 = (obj->flags08 & 0xFFFFF8FFu) | 0x40000u;
            obj->attachSlot = -1;
        }
    }

    w57e_ApplySlot0(obj, r0);
    w57e_ApplySlot1(obj, r1);
    w57e_ApplySlot2(obj, r2);
    if (((obj->flags08 >> 18) & 1u) != oldBit18) {
        obj->flags04 &= 0xFFF8FFFFu;
    }
    return (obj->flags04 & 4u) == 0 ? 1 : 0;
}

} // namespace wow
