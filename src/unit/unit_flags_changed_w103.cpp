#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using NotifyAFn = void (*)(uint8_t* unit);
using NotifyVoidFn = void (*)();
using ClearBitFn = void (*)(void* tbl, uint32_t id, uint32_t a, uint32_t b);
using SetStateFn = void (*)(uint8_t* unit, uint32_t val);
using SetVisualFn = void (*)(void* vis, uint32_t val);
using ResetVisualFn = void (*)(void* vis);
using GetTimeFn = uint32_t (*)();
using NotifyGuidFn = void (*)(const void* guid);
using FireEvtFn = void (*)(void* cb, uint32_t zero);
using GetMountStateFn = int32_t (*)(uint8_t* unit, uint32_t zero);
using StopMountFn = void (*)(void* vis, uint32_t mode);
using StartMountFn = void (*)(void* vis, const void* aura, uint32_t flag);
using SetVisModeFn = void (*)(void* vis, uint32_t mode);
using ApplySubFn = void (*)(void* sub, uint32_t a, uint32_t b);
using GetActivePlayerFn = uint8_t* (*)();
using CanInteractFn = uint8_t (*)(uint8_t* player, uint8_t* unit);
using ClearTargetFn = void (*)(void* cache, const void* guid);
using GetU32Fn = uint32_t (*)(void* obj);
using RefreshUnitUiFn = void (*)(uint32_t flag);

const auto fn_onStealthChange = reinterpret_cast<NotifyAFn>(0x1412F4890ULL);
const auto fn_getSelfId = reinterpret_cast<GetTimeFn>(0x1411CEFD0ULL);
const auto fn_clearBit = reinterpret_cast<ClearBitFn>(0x140271540ULL);
const auto fn_setFlagState = reinterpret_cast<SetStateFn>(0x14140B840ULL);
const auto fn_setAnimState = reinterpret_cast<SetStateFn>(0x14140CE10ULL);
const auto fn_setVisual = reinterpret_cast<SetVisualFn>(0x1413ED3A0ULL);
const auto fn_resetVisual = reinterpret_cast<ResetVisualFn>(0x1413F6530ULL);
const auto fn_refreshUi = reinterpret_cast<NotifyVoidFn>(0x14161B040ULL);
const auto fn_clearSub = reinterpret_cast<ResetVisualFn>(0x1409B4530ULL);
const auto fn_syncVis = reinterpret_cast<ResetVisualFn>(0x1412A0A90ULL);
const auto fn_notifyGuidA = reinterpret_cast<NotifyGuidFn>(0x141042680ULL);
const auto fn_notifySelf = reinterpret_cast<NotifyVoidFn>(0x141274110ULL);
const auto fn_fireEvt = reinterpret_cast<FireEvtFn>(0x141481450ULL);
const auto fn_getMountState = reinterpret_cast<GetMountStateFn>(0x1412D6E10ULL);
const auto fn_applySub = reinterpret_cast<ApplySubFn>(0x1413F0EA0ULL);
const auto fn_startMount = reinterpret_cast<StartMountFn>(0x1413E92F0ULL);
const auto fn_setVisMode = reinterpret_cast<SetVisModeFn>(0x1413E1730ULL);
const auto fn_updateSwim = reinterpret_cast<ResetVisualFn>(0x1413EA910ULL);
const auto fn_updateBars = reinterpret_cast<NotifyVoidFn>(0x14165BED0ULL);
const auto fn_updateActions = reinterpret_cast<NotifyVoidFn>(0x141769AF0ULL);
const auto fn_updatePet = reinterpret_cast<NotifyVoidFn>(0x14109B940ULL);
const auto fn_getActivePlayer = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL);
const auto fn_canInteract = reinterpret_cast<CanInteractFn>(0x1412D73D0ULL);
const auto fn_clearTarget = reinterpret_cast<ClearTargetFn>(0x1409C5E50ULL);
const auto fn_notifyGuidB = reinterpret_cast<NotifyGuidFn>(0x1410424E0ULL);
const auto fn_getSubFlags = reinterpret_cast<GetU32Fn>(0x140248DF0ULL);
const auto fn_refreshUnitUi = reinterpret_cast<RefreshUnitUiFn>(0x1415F4990ULL);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static const uint8_t* const g_activeGuid = reinterpret_cast<const uint8_t*>(0x142F42C10ULL);
static void* const g_bitTable = reinterpret_cast<void*>(0x142B799E0ULL);
static void* const g_targetCache = reinterpret_cast<void*>(0x142D25320ULL);
static void* const g_selfEvtCb = reinterpret_cast<void*>(0x1412F2620ULL);

} // namespace

// 0x1412E0180 (940B) - Unit_C_HandleFlagsChanged
void Unit_C_HandleFlagsChanged(uint8_t* unit, uint32_t oldFlags) {
    uint8_t* pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x188_void);
    uint32_t diff = oldFlags ^ reinterpret_cast<const UnitFlagsChanged_PdLayout*>(pd)->off_0x168_uint32_t;

    if (diff & 1u) {
        fn_onStealthChange(unit);
        pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x188_void);
        if (pd[0x168] & 1u) {
            const uint8_t* atk = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitFlagsChanged_UnitLayout*>(unit)->off_0x1618_void);
            if (std::memcmp(atk, g_activeGuid, 16) == 0) {
                fn_clearBit(g_bitTable, fn_getSelfId(), 0, 1);
            }
            fn_setFlagState(unit, 0);
            fn_setAnimState(unit, 4);
            fn_setVisual(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x8_void, 1);
        } else {
            fn_setFlagState(unit, 0);
            fn_resetVisual(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x8_void);
        }
    }

    if ((diff & 8u) && ((g_typeFlags[unit[0x20]] >> 5) & 1u)) {
        fn_refreshUi();
    }
    if (diff & 0x10u) {
        void** vtbl = *reinterpret_cast<void***>(unit);
        reinterpret_cast<void (*)(void*)>(vtbl[0x1A8 / 8])(unit);
    }
    if (diff & 0x20000000u) {
        uint8_t* vis = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x8_void);
        fn_clearSub(reinterpret_cast<UnitFlagsChanged_VisLayout*>(vis)->off_0x180_void);
        fn_syncVis(vis);
        uint8_t guid[16];
        std::memcpy(guid, reinterpret_cast<const UnitFlagsChanged_UnitLayout*>(unit)->off_0x10_void, 16);
        fn_notifyGuidA(guid);
        if ((g_typeFlags[unit[0x20]] >> 5) & 1u) {
            fn_notifySelf();
            fn_fireEvt(g_selfEvtCb, 0);
        } else {
            void** vtbl = *reinterpret_cast<void***>(unit);
            reinterpret_cast<void (*)(void*)>(vtbl[0x238 / 8])(unit);
        }
    }
    if (diff & 0x80u) {
        uint8_t* vis = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x8_void);
        int32_t curMode = reinterpret_cast<const UnitFlagsChanged_VisLayout*>(vis)->off_0x23C_int32_t;
        void** vtbl = *reinterpret_cast<void***>(unit);
        auto getAura = reinterpret_cast<uint8_t* (*)(void*, int32_t, uint8_t)>(vtbl[0x388 / 8]);
        uint8_t* aura = getAura(unit, 1, 1);
        if (aura) {
            pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x188_void);
            bool skip = false;
            if ((reinterpret_cast<const UnitFlagsChanged_PdLayout*>(pd)->off_0x164_uint32_t & 0x200000u) && fn_getMountState(unit, 0) == 0) {
                uint8_t* a2 = getAura(unit, 1, 1);
                if (a2 && a2[0] == 2) {
                    skip = true;
                }
            }
            if (skip) {
                fn_applySub(vis, (aura[4] == 0x0E) ? 2u : 1u, 0);
            } else {
                pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x188_void);
                if (pd[0x168] & 0x80u) {
                    if (curMode == 1) {
                        fn_applySub(vis, (aura[4] == 0x0E) ? 2u : 1u, 0);
                    } else if (curMode == 0) {
                        fn_startMount(vis, aura, 0);
                    }
                } else {
                    fn_setVisMode(vis, 1);
                }
            }
        }
    }
    if (diff & 0x400u) {
        pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x188_void);
        uint8_t* vis = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x8_void);
        if ((reinterpret_cast<const UnitFlagsChanged_PdLayout*>(pd)->off_0x168_uint32_t & 0x400u) &&
            reinterpret_cast<const UnitFlagsChanged_VisLayout*>(vis)->off_0x23C_int32_t == 2) {
            fn_updateSwim(vis);
        } else {
            fn_setVisMode(vis, 2);
        }
    }
    if ((diff & 0x480u) && ((g_typeFlags[unit[0x20]] >> 5) & 1u)) {
        fn_updateBars();
        fn_updateActions();
        fn_updatePet();
    }
    if (diff & 0x40u) {
        const uint8_t* atk = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitFlagsChanged_UnitLayout*>(unit)->off_0x1618_void);
        if (std::memcmp(atk, g_activeGuid, 16) == 0) {
            fn_clearBit(g_bitTable, fn_getSelfId(), 1, 1);
        }
    }
    if (diff & 0x10000000u) {
        uint8_t* player = fn_getActivePlayer();
        pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x188_void);
        if ((reinterpret_cast<const UnitFlagsChanged_PdLayout*>(pd)->off_0x168_uint32_t & 0x10000000u) &&
            player && !fn_canInteract(player, unit)) {
            fn_clearTarget(g_targetCache, reinterpret_cast<const UnitFlagsChanged_UnitLayout*>(unit)->off_0x10_void);
            uint8_t guid[16];
            std::memcpy(guid, reinterpret_cast<const UnitFlagsChanged_UnitLayout*>(unit)->off_0x10_void, 16);
            fn_notifyGuidB(guid);
        }
    }
    if (diff & 0x80000u) {
        uint8_t* sub = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x1870_void);
        bool keep = false;
        if (sub && (fn_getSubFlags(sub + 0x18) & 0x40u)) {
            keep = true;
        } else {
            pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x188_void);
            if ((reinterpret_cast<const UnitFlagsChanged_PdLayout*>(pd)->off_0x168_uint32_t & 0x80000u) != 0) {
                keep = true;
            }
        }
        if (keep) {
            reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x1968_uint32_t |= 0x40000u;
        } else {
            reinterpret_cast<UnitFlagsChanged_UnitLayout*>(unit)->off_0x1968_uint32_t &= ~0x40000u;
        }
        fn_refreshUnitUi(1);
    }
}

} // namespace wow
