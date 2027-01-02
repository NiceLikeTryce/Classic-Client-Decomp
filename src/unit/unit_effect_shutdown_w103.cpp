#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using IsReadyFn = uint8_t (*)(uint8_t*);
using LookupObjFn = uint8_t* (*)(const void*, int32_t, const char*, int32_t);
using ResolveGuidFn = uint64_t* (*)(uint64_t*, const uint64_t*);
using FindTargetFn = uint8_t* (*)(void*, const uint64_t*, const uint64_t*, void*, uint64_t, uint64_t);
using GetUnitFlagFn = uint32_t (*)(uint8_t*);
using AttachFn = void (*)(void*, const void*, uint32_t);
using GetTypeMaskFn = int8_t (*)();
using ClearVisualFn = void (*)(uint8_t*, uint32_t, uint32_t, uint32_t);
using SimpleCallFn = void (*)();
using DestroyObjFn = void (*)(void*);
using GetTimeFn = int64_t (*)();
using ToMsFn = int32_t* (*)(int32_t*, int64_t);
using RemoveCbFn = void (*)(void*, const void*);
using UnlinkFn = void (*)(void*, void*);
using SoundCheckFn = uint8_t (*)(uint32_t);
using StopSoundFn = void (*)(uint32_t, uint32_t);
using LookupSlotFn = uint32_t* (*)(uint32_t*, uint8_t);
using ReleaseHandleFn = void (*)(void*, void*, uint32_t, uint32_t);
using ApplySlotFn = void (*)(uint8_t*, uint32_t, uint64_t*);
using TriggerEndFn = void (*)(uint8_t*, uint32_t);
using NotifyEndFn = void (*)(uint8_t*, uint32_t);
using RemoveDbFn = void (*)(void*, uint32_t, void*);
using SetVisCbFn = void (*)(void*, uint32_t, void*);
using ResetVisFn = void (*)(void*, uint32_t, uint32_t);
using DestroyVisFn = void (*)(void*);
using CleanFn = void (*)(void*, uint8_t);

const auto fn_isReady = reinterpret_cast<IsReadyFn>(0x141A574E0ULL);
const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485370ULL);
const auto fn_lookupTyped = reinterpret_cast<LookupObjFn>(0x141485300ULL);
const auto fn_resolveGuid = reinterpret_cast<ResolveGuidFn>(0x1402AAEC0ULL);
const auto fn_findTarget = reinterpret_cast<FindTargetFn>(0x1406FFF60ULL);
const auto fn_getUnitFlag = reinterpret_cast<GetUnitFlagFn>(0x141245F68ULL);
const auto fn_attach = reinterpret_cast<AttachFn>(0x141393800ULL);
const auto fn_getTypeMaskA = reinterpret_cast<GetTypeMaskFn>(0x1413EA990ULL);
const auto fn_getTypeMaskB = reinterpret_cast<GetTypeMaskFn>(0x1404759D0ULL);
const auto fn_clearVis = reinterpret_cast<ClearVisualFn>(0x1413F3260ULL);
const auto fn_notifyGlobal = reinterpret_cast<SimpleCallFn>(0x1408BA910ULL);
const auto fn_destroySub = reinterpret_cast<DestroyObjFn>(0x1413BC2C0ULL);
const auto fn_getTime = reinterpret_cast<GetTimeFn>(0x140213FE0ULL);
const auto fn_toMs = reinterpret_cast<ToMsFn>(0x141A4E5B0ULL);
const auto fn_removeCb = reinterpret_cast<RemoveCbFn>(0x141A56430ULL);
const auto fn_releaseModel = reinterpret_cast<DestroyObjFn>(0x141A57630ULL);
const auto fn_unlinkEffect = reinterpret_cast<UnlinkFn>(0x141428B20ULL);
const auto fn_stopUnitVis = reinterpret_cast<DestroyObjFn>(0x14131C060ULL);
const auto fn_soundCheckA = reinterpret_cast<SoundCheckFn>(0x14152ABC0ULL);
const auto fn_soundCheckB = reinterpret_cast<SoundCheckFn>(0x14152AC50ULL);
const auto fn_stopSound = reinterpret_cast<StopSoundFn>(0x1415332A0ULL);
const auto fn_lookupSlot = reinterpret_cast<LookupSlotFn>(0x1405E0960ULL);
const auto fn_releaseRef = reinterpret_cast<ReleaseHandleFn>(0x142363720ULL);
const auto fn_detachAura = reinterpret_cast<DestroyObjFn>(0x1413F67D0ULL);
const auto fn_applySlot = reinterpret_cast<ApplySlotFn>(0x14125AF38ULL);
const auto fn_triggerEnd = reinterpret_cast<TriggerEndFn>(0x1413F0970ULL);
const auto fn_notifyEnd = reinterpret_cast<NotifyEndFn>(0x1415F36C0ULL);
const auto fn_removeDb = reinterpret_cast<RemoveDbFn>(0x1408632D0ULL);
const auto fn_cleanupFx = reinterpret_cast<DestroyObjFn>(0x141342E00ULL);
const auto fn_freeFxPtr = reinterpret_cast<DestroyObjFn>(0x1405D9520ULL);
const auto fn_releaseIdA = reinterpret_cast<StopSoundFn>(0x1409B99F0ULL);
const auto fn_releaseIdB = reinterpret_cast<StopSoundFn>(0x1409B7CF0ULL);
const auto fn_resetVis = reinterpret_cast<ResetVisFn>(0x14131B330ULL);
const auto fn_setVisCb = reinterpret_cast<SetVisCbFn>(0x14131B0E0ULL);
const auto fn_destroyVis = reinterpret_cast<DestroyVisFn>(0x141318830ULL);
const auto fn_freeNodeA = reinterpret_cast<DestroyObjFn>(0x1409D2D60ULL);
const auto fn_freeNodeB = reinterpret_cast<DestroyObjFn>(0x1409D2D30ULL);
const auto fn_finalClean = reinterpret_cast<CleanFn>(0x14024F0A0ULL);

static void* const g_targetMap = reinterpret_cast<void*>(0x142B8EE88ULL);
static void* const g_targetFilter = reinterpret_cast<void*>(0x1412A4F70ULL);
static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static void* const g_effectList = reinterpret_cast<void*>(0x142F92128ULL);
static void* const g_effectCbTag = reinterpret_cast<void*>(0x1426EAEB8ULL);
static void* const g_refMgr = reinterpret_cast<void*>(0x142F92190ULL);
static void* const g_fxDb = reinterpret_cast<void*>(0x142CD47F0ULL);
static const char* const kEffectSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";

} // namespace

// 0x141346B50 (312B) - EffectAttachToTarget
void EffectAttachToTarget(uint8_t* fx) {
    uint8_t* model = *reinterpret_cast<uint8_t**>(fx);
    if (!model || !fn_isReady(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitEffectShutdown_ModelLayout*>(model)->off_0x18_void))) return;
    uint8_t* unit = fn_lookupObj(fx + 8, 8, kEffectSrc, 0x9D8);
    if (!unit) return;
    uint8_t* desc = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitEffectShutdown_UnitLayout*>(unit)->off_0x188_void);
    const uint64_t* targetGuid = reinterpret_cast<const uint64_t*>(desc + 0x33C);
    if (!(targetGuid[1] >> 58)) return;

    uint64_t resolved[2]{ targetGuid[0], targetGuid[1] };
    uint64_t tag = resolved[1] >> 58;
    if (tag != 0 && tag != 0x1C) {
        uint64_t zero[2]{};
        fn_resolveGuid(resolved, zero);
    }
    if (!fn_findTarget(g_targetMap, resolved, reinterpret_cast<uint64_t*>(reinterpret_cast<const UnitEffectShutdown_UnitLayout*>(unit)->off_0x10_void), g_targetFilter, 0, 0)) {
        return;
    }
    uint32_t flag = ((g_typeFlags[unit[0x20]] >> 4) & 1u) ? fn_getUnitFlag(unit) : 0xFFFFFFFFu;
    fn_attach(*reinterpret_cast<void**>(fx), reinterpret_cast<uint8_t*>(reinterpret_cast<UnitEffectShutdown_UnitLayout*>(unit)->off_0x188_void) + 0x33C, flag);
}

// 0x141346C90 (1382B) - EffectShutdown
void EffectShutdown(uint8_t* fx) {
    uint32_t f64 = reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x64_uint32_t;
    if (f64 & (1u << 8)) return;
    if (!(f64 & (1u << 27))) {
        fx[0x12C] |= 0x40u;
        if (fx[0x12C] & 4u) {
            fx[0x12C] &= ~8u;
            return;
        }
    }
    if ((f64 & (1u << 18)) && reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void && *reinterpret_cast<uint32_t*>(reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void) == 2) {
        if (uint8_t* u = fn_lookupTyped(fx + 8, fn_getTypeMaskA(), kEffectSrc, 0xD1D)) {
            fn_clearVis(u, 0, 1, 0);
        }
    }
    if (fx[0x6C] & 0x10u) fn_notifyGlobal();
    if ((fx[0x68] & 0x20u) && reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void) {
        fn_destroySub(reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void);
        reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void = nullptr;
    }
    if (fx[0x6C] & 0x80u) {
        int32_t now = 0;
        fn_toMs(&now, fn_getTime());
        int32_t end = reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x9C_int32_t;
        if (!end || now < end) {
            reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x9C_int32_t = now;
            *reinterpret_cast<int32_t*>(fx + 0x8C) = now + reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0xA4_int32_t;
        }
    }
    if ((reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x68_uint32_t & 0x200u) && reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void) {
        fn_removeCb(reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void, g_effectCbTag);
        fn_releaseModel(reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void);
        reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void = nullptr;
    }
    fn_unlinkEffect(g_effectList, fx);
    reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x64_uint32_t |= 0x900u;

    if (reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x64_uint32_t & 4u) {
        if (uint8_t* u = fn_lookupTyped(fx + 8, fn_getTypeMaskB(), kEffectSrc, 0x1102)) {
            if (uint8_t* u2 = fn_lookupTyped(fx + 8, fn_getTypeMaskA(), kEffectSrc, 0x1105)) {
                if ((fx[0x68] & 8u) && fn_getUnitFlag(u2)) {
                    if (void* v = reinterpret_cast<UnitEffectShutdown_U2Layout*>(u2)->off_0x1D8_void) fn_stopUnitVis(v);
                    reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x68_uint32_t &= ~8u;
                }
            }
            if (fx[0x68] & 4u) {
                uint32_t c = reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x68_uint32_t;
                uint8_t* src = *reinterpret_cast<uint8_t**>(fx);
                uint8_t* node = src ? reinterpret_cast<uint8_t*>(reinterpret_cast<UnitEffectShutdown_SrcLayout*>(src)->off_0x30_void) : ((c & (1u << 26)) ? reinterpret_cast<uint8_t*>(reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void) : nullptr);
                if (c & (1u << 16)) {
                    auto getV = reinterpret_cast<void* (*)(uint8_t*)>((*reinterpret_cast<void***>(u))[0x20 / 8]);
                    fn_stopUnitVis(getV(u));
                    reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x68_uint32_t &= ~4u;
                } else if (!node || (!(node[0xD8] & 0x10u) && !(reinterpret_cast<const UnitEffectShutdown_NodeLayout*>(node)->off_0x8_uint32_t & 0x4000000u))) {
                    auto getV = reinterpret_cast<void* (*)(uint8_t*)>((*reinterpret_cast<void***>(u))[0x20 / 8]);
                    fn_stopUnitVis(getV(u));
                    reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x68_uint32_t &= ~4u;
                }
            }
        }
    }

    if (reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x64_uint32_t & 0x80000u) {
        uint32_t snd = reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x98_uint32_t;
        if (!fn_soundCheckA(snd) && fn_soundCheckB(snd)) fn_stopSound(snd, 0);
        reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x98_uint32_t = 0;
    }
    if (uint8_t* obj = *reinterpret_cast<uint8_t**>(fx)) {
        uint8_t bits = (reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x68_uint32_t & 0x1000080u) ? 0u : 2u;
        bits |= static_cast<uint8_t>((reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x6C_uint32_t >> 2) & 1u);
        obj[0x90] = (obj[0x90] & 0xFCu) | bits;
    }
    if (reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x64_uint32_t & (1u << 18)) {
        int8_t slot = static_cast<int8_t>(fx[0x9C]);
        reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x64_uint32_t &= ~(1u << 18);
        fx[0x9C] = 0x1D;
        if (slot < 0x1D) {
            if (uint8_t* u = fn_lookupTyped(fx + 8, fn_getTypeMaskA(), kEffectSrc, 0xC76)) {
                uint32_t tmp[2]{};
                uint32_t* p = fn_lookupSlot(tmp, static_cast<uint8_t>(slot));
                uint32_t sid = (reinterpret_cast<uint8_t*>(p)[4]) ? p[0] : 0x81u;
                if (uint8_t* ref = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void)) {
                    uint8_t* tgt = fn_lookupObj(fx + 8, 0x10, kEffectSrc, 0xC7C);
                    uint64_t val = reinterpret_cast<const UnitEffectShutdown_RefLayout*>(ref)->off_0x4_uint64_t;
                    fn_releaseRef(g_refMgr, ref, 0, 0);
                    reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void = nullptr;
                    fn_detachAura(u);
                    fn_applySlot(tgt, sid, &val);
                } else if (sid <= 0x12u) {
                    fn_triggerEnd(u, sid);
                    fn_notifyEnd(fx + 8, 3);
                }
            }
        }
    }
    if (void* ref = reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void) {
        fn_releaseRef(g_refMgr, ref, 0, 0);
        reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x88_void = nullptr;
    }
    if (uint32_t dbId = reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x90_uint32_t) {
        fn_removeDb(g_fxDb, dbId, fx);
        reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x90_uint32_t = 0;
    }
    fn_cleanupFx(fx);
    if (void* sub = reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x1B0_void) {
        fn_freeFxPtr(sub);
        reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x1B0_void = nullptr;
    }
    if (reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x68_uint32_t & 0x10000000u) {
        if (uint32_t a = *reinterpret_cast<const uint32_t*>(fx + 0x8C)) {
            fn_releaseIdA(a, 0);
            if (uint32_t b = reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x90_uint32_t) fn_releaseIdB(b, 0);
            reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x90_uint32_t = 0;
            *reinterpret_cast<uint32_t*>(fx + 0x8C) = 0;
        }
    }
    if (uint8_t* vis = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x1D0_void)) {
        fn_resetVis(vis, 1, 0);
        uint64_t zero[2]{};
        fn_setVisCb(vis, 0, zero);
        reinterpret_cast<UnitEffectShutdown_VisLayout*>(vis)->off_0x48_uint64_t = 0;
        fn_destroyVis(vis);
        reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x1D0_void = nullptr;
    }
    if (reinterpret_cast<const UnitEffectShutdown_FxLayout*>(fx)->off_0x68_uint32_t & 0x4000000u) {
        fn_freeNodeA(fx + 0x88);
        fn_freeNodeB(fx + 0x50);
    }
    if (!reinterpret_cast<UnitEffectShutdown_FxLayout*>(fx)->off_0x1F0_void) {
        fn_finalClean(fx + 0x1B8, 1);
    }
}

} // namespace wow
