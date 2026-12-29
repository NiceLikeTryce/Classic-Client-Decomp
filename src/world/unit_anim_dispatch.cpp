#include <wow/unit_anim_dispatch.h>

#include <cmath>
#include <cstring>

namespace wow {

namespace unit_anim_detail {

struct ObjDisplayAttach {
    ObjDisplayVec3 pos;
    u8 valid;
    u8 pad_0D[3];
};

struct ObjDisplayVisualDesc {
    u32 effectId;
    u32 subId;
    u8 ownerGuid[16];
    u8 targetGuid[16];
    u32 param164;
    u32 param168;
    u32 param144;
    u32 pad_34;
    u32 modelId;
    float scaleA;
    float scaleB;
    u32 pad_44[2];
    u32 param288;
    ObjDisplayVec3 startOffset;
    ObjDisplayVec3 endOffset;
    ObjDisplayVec3 attachPos;
    u8 flags;
    u8 pad_79[3];
};
static_assert(offsetof(ObjDisplayVisualDesc, ownerGuid) == 8, "ObjDisplayVisualDesc::ownerGuid offset");
static_assert(offsetof(ObjDisplayVisualDesc, targetGuid) == 24, "ObjDisplayVisualDesc::targetGuid offset");
static_assert(offsetof(ObjDisplayVisualDesc, param144) == 48, "ObjDisplayVisualDesc::param144 offset");
static_assert(offsetof(ObjDisplayVisualDesc, modelId) == 56, "ObjDisplayVisualDesc::modelId offset");
static_assert(offsetof(ObjDisplayVisualDesc, startOffset) == 80, "ObjDisplayVisualDesc::startOffset offset");
static_assert(offsetof(ObjDisplayVisualDesc, endOffset) == 92, "ObjDisplayVisualDesc::endOffset offset");
static_assert(offsetof(ObjDisplayVisualDesc, attachPos) == 104, "ObjDisplayVisualDesc::attachPos offset");
static_assert(offsetof(ObjDisplayVisualDesc, flags) == 116, "ObjDisplayVisualDesc::flags offset");

struct ObjDisplayMat4 {
    float row[4][4];
};

struct ObjDisplayFallbackOffsets {
    ObjDisplayVec3 startPos;
    ObjDisplayVec3 endPos;
};

using ResolveAnimModeFn = i32(__fastcall*)(const i32* state);
using QueryAnimFlagsFn = u8(__fastcall*)(void* ctrl, u32 animId, u64 flag);
using IsVisualHiddenFn = u8(__fastcall*)(UnitVisualOwner* owner);
using NotifySpellAnimFn = void(__fastcall*)(UnitVisualOwner* owner, u32 animId, u32 fourCC, const i32* state);
using PlayDefaultEventFn = int64_t(__fastcall*)(UnitVisualOwner* owner, u32 animId, u32 fourCC, u32 dataId,
                                            const u8* transform, u32 flags28, u8 audible, u64 extra, u32 spellVisId);
using PlayCombatHitFn = int64_t(__fastcall*)(UnitAnimObject* unit, const UnitAnimEvent* evt, const u8* transform,
                                         u32 flags28, u8 isCombatState, u8 playSound);
using PlaySoundGroupAFn = int64_t(__fastcall*)(void* soundComp, u32 animId, u32 fourCC, u8 audible);
using PlaySoundGroupBFn = int64_t(__fastcall*)(void* soundComp, u32 animId, u32 fourCC, u8 audible);
using StopAnimNullFn = int64_t(__fastcall*)(UnitAnimObject* unit);
using PlayFootstepFn = int64_t(__fastcall*)(UnitVisualOwner* owner, const u8* transform, u64 footIdx, u8 audible);
using ResetAnimOverlayFn = void(__fastcall*)(UnitAnimObject* unit, u64 a2, u64 a3);
using SyncWeaponTrailFn = void(__fastcall*)(UnitVisualOwner* owner, const u8* transform);
using TriggerWeaponTrailFn = int64_t(__fastcall*)(UnitVisualOwner* owner);
using LookupSpellVisualFn = void*(__fastcall*)(u32 spellVisualId);
using QuerySpellFlagsFn = u32(__fastcall*)(void* spellVisual, u64 flagGroup);
using PlayDeathEventFn = int64_t(__fastcall*)(UnitAnimObject* unit, const u8* transform);
using PlayEmoteEventFn = int64_t(__fastcall*)(UnitAnimObject* unit);

using Db2GetRecordFn = u8*(__fastcall*)(void* db2, u32 id, u64 unused, void* scratch);
using InitVisualHeaderFn = void(__fastcall*)(u32* field);
using InitVisualBodyFn = void(__fastcall*)(u32* body);
using Db2ReadU32Fn = u32(__fastcall*)(u8* rec);
using Db2ReadFltFn = float(__fastcall*)(u8* rec);
using ApplyVisualAnimFn = void(__fastcall*)(u32* body, const u8* targetGuid, u32 a, u32 b, u8 c, u8 d);
using EvalPosMatrixFn = void(__fastcall*)(u8* posRec, ObjDisplayMat4* mat);
using SubmitSpellVisualFn = u8(__fastcall*)(const ObjDisplayVisualDesc* desc);
using FreeGuidVecFn = void(__fastcall*)(void* ptr, const char* tag, u32 line);

}  // namespace unit_anim_detail

using namespace unit_anim_detail;

extern ResolveAnimModeFn g_unitResolveAnimMode;
extern QueryAnimFlagsFn g_unitQueryAnimFlags;
extern IsVisualHiddenFn g_unitIsVisualHidden;
extern NotifySpellAnimFn g_unitNotifySpellAnim;
extern PlayDefaultEventFn g_unitPlayDefaultEvent;
extern PlayCombatHitFn g_unitPlayCombatHit;
extern PlaySoundGroupAFn g_unitPlaySoundGroupA;
extern PlaySoundGroupBFn g_unitPlaySoundGroupB;
extern StopAnimNullFn g_unitStopAnimNull;
extern PlayFootstepFn g_unitPlayFootstep;
extern ResetAnimOverlayFn g_unitResetAnimOverlay;
extern SyncWeaponTrailFn g_unitSyncWeaponTrail;
extern TriggerWeaponTrailFn g_unitTriggerWeaponTrail;
extern LookupSpellVisualFn g_unitLookupSpellVisual;
extern QuerySpellFlagsFn g_unitQuerySpellFlags;
extern PlayDeathEventFn g_unitPlayDeathEvent;
extern PlayEmoteEventFn g_unitPlayEmoteEvent;
extern u32 g_unitCategoryFlags[];
extern u64 g_unitGuardKeyA;
extern u64 g_unitGuardKeyB;

extern void* g_spellVisEffectDb2;
extern void* g_spellVisPosDb2;
extern void* g_spellVisFallbackDb2;
extern Db2GetRecordFn g_objDispDb2Get;
extern InitVisualHeaderFn g_objDispInitHeader;
extern InitVisualBodyFn g_objDispInitBody;
extern Db2ReadU32Fn g_objDispGetModelId;
extern Db2ReadU32Fn g_objDispGetFlags;
extern Db2ReadFltFn g_objDispGetScaleA;
extern Db2ReadFltFn g_objDispGetScaleB;
extern Db2ReadU32Fn g_objDispGetAnimA;
extern Db2ReadU32Fn g_objDispGetAnimB;
extern Db2ReadU32Fn g_objDispGetAnimC;
extern Db2ReadU32Fn g_objDispGetAnimD;
extern Db2ReadU32Fn g_objDispGetStartPosId;
extern Db2ReadU32Fn g_objDispGetEndPosId;
extern ApplyVisualAnimFn g_objDispApplyAnim;
extern EvalPosMatrixFn g_objDispEvalPosMat;
extern SubmitSpellVisualFn g_objDispSubmitVisual;
extern FreeGuidVecFn g_objDispFreeGuidVec;

int64_t __fastcall HandleUnitAnimEventFourCC(UnitAnimObject* unit, const UnitAnimEvent* evt) {
    const u32 animId = evt->animId;
    const u32 spellVisualId = evt->spellVisualId;
    const u32 fourCC = evt->eventFourCC;
    const u32 dataId = evt->dataId;
    const u32 flags28 = evt->flags28;
    const u64 extraData = evt->extraData;
    i32 animState = evt->animState;

    const i32 mode = g_unitResolveAnimMode(&animState);
    UnitVisualOwner* owner = unit->visualOwner;

    u8 ctrlFlags = 0;
    if (owner->animStateCtrl) {
        const u32 clampedAnim = (animId < 0xBDu) ? animId : 4u;
        ctrlFlags = g_unitQueryAnimFlags(owner->animStateCtrl, clampedAnim, 1);
    }

    const u8 isMode15 = (mode == 15) ? 1u : 0u;
    const u8 isCombatState = (mode == 15 || mode == 14) ? 1u : 0u;
    const bool isSpellState = static_cast<u32>(mode - 11) <= 1u;

    const u32 stFlags = unit->stateBlock->stateFlags;
    u8 audible = 0;
    u8 playSound = 0;
    if (!(((stFlags & 1u) != 0 && (stFlags & 2u) == 0) ||
          (ctrlFlags & 1u) != 0 ||
          g_unitIsVisualHidden(owner) ||
          (unit->unitFlags6952 & 1u) != 0)) {
        audible = 1;
        if ((ctrlFlags & 2u) == 0 && isCombatState) {
            playSound = 1;
        }
    }

    if (isSpellState) {
        g_unitNotifySpellAnim(owner, animId, fourCC, &animState);
    }

    switch (fourCC) {
        // Sound Group A ($VG0..$VG8)
        case 0x30475624u:
        case 0x31475624u:
        case 0x32475624u:
        case 0x33475624u:
        case 0x34475624u:
        case 0x35475624u:
        case 0x36475624u:
        case 0x37475624u:
        case 0x38475624u:
            if (unit->soundComponent) {
                return g_unitPlaySoundGroupA(unit->soundComponent, animId, fourCC, audible);
            }
            return isSpellState ? 1 : 0;

        // Sound Group B ($VT0..$VT8)
        case 0x30545624u:
        case 0x31545624u:
        case 0x32545624u:
        case 0x33545624u:
        case 0x34545624u:
        case 0x35545624u:
        case 0x36545624u:
        case 0x37545624u:
        case 0x38545624u:
            if (unit->soundComponent) {
                return g_unitPlaySoundGroupB(unit->soundComponent, animId, fourCC, audible);
            }
            return isSpellState ? 1 : 0;

        // Combat hit events ($AH0..$AH3, $BWA, $HIT, $CPP, $CSS, $CSW)
        case 0x30484124u:
        case 0x31484124u:
        case 0x32484124u:
        case 0x33484124u:
        case 0x41574224u:
        case 0x48544924u:
        case 0x50504324u:
        case 0x50574324u:
        case 0x53574324u:
            return g_unitPlayCombatHit(unit, evt, evt->transformData, flags28, isCombatState, playSound);

        case 0x48414324u:  // $CAH (only in mode 15)
            if (!isMode15) {
                return isSpellState ? 1 : 0;
            }
            return g_unitPlayCombatHit(unit, evt, evt->transformData, flags28, isMode15, playSound);

        case 0x53534324u:  // $CSS (skip if spell state)
            if (isSpellState) {
                return 1;
            }
            return g_unitPlayCombatHit(unit, evt, evt->transformData, flags28, isMode15, playSound);

        case 0x44534524u:  // $ESD
            if (audible) {
                return g_unitPlayDeathEvent(unit, evt->transformData);
            }
            return isSpellState ? 1 : 0;

        case 0x44525424u:  // $TRD
            if ((g_unitCategoryFlags[unit->unitCategory] & 0x10u) != 0 && audible) {
                return g_unitPlayEmoteEvent(unit);
            }
            return isSpellState ? 1 : 0;

        case 0x4C465324u:  // $SFL (left footstep)
            return g_unitPlayFootstep(owner, evt->transformData, 1, audible);

        case 0x52465324u:  // $SFR (right footstep)
            return g_unitPlayFootstep(owner, evt->transformData, 0, audible);

        case 0x544E5424u:  // $TNT
            return g_unitStopAnimNull(unit);

        case 0x52575324u:  // $SWR
            if ((static_cast<u32>(g_unitGuardKeyA) ^ (static_cast<u32>(-907315842) - static_cast<u32>(g_unitGuardKeyB))) == 1u) {
                g_unitResetAnimOverlay(unit, 0, 1);
            }
            g_unitSyncWeaponTrail(owner, evt->transformData);
            return g_unitTriggerWeaponTrail(owner);

        case 0x4C575324u:  // $SWL
        case 0x52535324u:  // $SSR
        case 0x54555324u:  // $SUT
        {
            g_unitSyncWeaponTrail(owner, evt->transformData);
            void* sv = g_unitLookupSpellVisual(spellVisualId);
            if (!sv) {
                return 0;
            }
            if ((g_unitQuerySpellFlags(sv, 0) & 0xE0000u) != 0) {
                return g_unitTriggerWeaponTrail(owner);
            }
            const u32 f1 = g_unitQuerySpellFlags(sv, 1);
            if ((f1 & 1u) != 0) {
                return g_unitTriggerWeaponTrail(owner);
            }
            return static_cast<int64_t>(f1);
        }

        default:
            return g_unitPlayDefaultEvent(owner, animId, fourCC, dataId, evt->transformData, flags28, audible, extraData, spellVisualId);
    }
}

int64_t __fastcall CreateObjectDisplaySpellVisual(ObjDisplayHost* display, u32 visualEffectId, const ObjDisplayVisualReq* req) {
    u8 db2Scratch = 0;
    u8* rec = g_objDispDb2Get(g_spellVisEffectDb2, visualEffectId, 0, &db2Scratch);
    if (!rec) {
        return 0;
    }

    ObjDisplayVisualDesc desc{};
    g_objDispInitHeader(&desc.param144);
    g_objDispInitBody(&desc.modelId);

    u64 guidVec[3] = {0, 0, 0};
    ObjDisplayAttach attach{};
    attach.valid = 0;

    u8 ok = 0;
    if (display->vtbl->ResolveAttachment(display, req, guidVec, &attach)) {
        if (attach.valid) {
            desc.flags |= 1u;
            desc.attachPos = attach.pos;
        }
        std::memcpy(desc.ownerGuid, display->ownerGuid, 16);
        std::memcpy(desc.targetGuid, req->targetGuid, 16);
        desc.effectId = req->effectId;
        desc.subId = req->subId;
        desc.param164 = req->param164;
        desc.param168 = req->param168;
        desc.param144 = req->param144;
        desc.param288 = req->param288;

        desc.modelId = g_objDispGetModelId(rec);
        const u32 f0 = g_objDispGetFlags(rec);
        desc.flags ^= static_cast<u8>((desc.flags ^ (2u * f0)) & 2u);
        const u32 f1 = g_objDispGetFlags(rec);
        desc.flags ^= static_cast<u8>((desc.flags ^ (4u * (f1 >> 1))) & 4u);
        const u32 f2 = g_objDispGetFlags(rec);
        desc.flags ^= static_cast<u8>((desc.flags ^ (8u * (f2 >> 2))) & 8u);
        desc.scaleA = g_objDispGetScaleA(rec);
        desc.scaleB = g_objDispGetScaleB(rec);

        const u8 animD = static_cast<u8>(g_objDispGetAnimD(rec));
        const u8 animC = static_cast<u8>(g_objDispGetAnimC(rec));
        const u32 animB = g_objDispGetAnimB(rec);
        const u32 animA = g_objDispGetAnimA(rec);
        g_objDispApplyAnim(&desc.modelId, req->targetGuid, animA, animB, animC, animD);

        u8 posScratch[8];
        const u32 startPosId = g_objDispGetStartPosId(rec);
        u8* startPosRec = g_objDispDb2Get(g_spellVisPosDb2, startPosId, 0, posScratch);
        if (startPosRec) {
            ObjDisplayMat4 mat = {{{1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 0, 1}}};
            g_objDispEvalPosMat(startPosRec, &mat);
            desc.startOffset = {mat.row[3][0], mat.row[3][1], mat.row[3][2]};
        } else {
            auto* fb = reinterpret_cast<ObjDisplayFallbackOffsets*>(
                g_objDispDb2Get(g_spellVisFallbackDb2, req->kitId, 0, posScratch));
            if (fb) {
                const float lenSq = fb->startPos.x * fb->startPos.x +
                                    fb->startPos.y * fb->startPos.y +
                                    fb->startPos.z * fb->startPos.z;
                if (std::fabs(lenSq) >= 0.00000023841858f) {
                    desc.startOffset = fb->startPos;
                }
            }
        }

        const u32 endPosId = g_objDispGetEndPosId(rec);
        u8* endPosRec = g_objDispDb2Get(g_spellVisPosDb2, endPosId, 0, &db2Scratch);
        if (endPosRec) {
            ObjDisplayMat4 mat = {{{1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 0, 1}}};
            g_objDispEvalPosMat(endPosRec, &mat);
            desc.endOffset = {mat.row[3][0], mat.row[3][1], mat.row[3][2]};
        } else {
            auto* fb = reinterpret_cast<ObjDisplayFallbackOffsets*>(
                g_objDispDb2Get(g_spellVisFallbackDb2, req->kitId, 0, &db2Scratch));
            if (fb) {
                const float lenSq = fb->endPos.x * fb->endPos.x +
                                    fb->endPos.y * fb->endPos.y +
                                    fb->endPos.z * fb->endPos.z;
                if (std::fabs(lenSq) >= 0.00000023841858f) {
                    desc.endOffset = fb->endPos;
                }
            }
        }

        if (g_objDispSubmitVisual(&desc)) {
            if (attach.valid) {
                display->vtbl->CommitAttachment(display, req, &attach);
            }
            ok = 1;
        }
    }

    if (static_cast<int64_t>(guidVec[2]) >= 0) {
        g_objDispFreeGuidVec(reinterpret_cast<void*>(guidVec[0]), ".?AVWOWGUID@@", 0xFFFFFFFAu);
    }
    return ok;
}

}  // namespace wow
