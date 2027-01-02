#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetBoolFn = uint8_t (*)(int32_t);
using GetPlayerFn = uint8_t* (*)();
using LookupObjFn = uint8_t* (*)(const void*, int32_t, const char*, int32_t);
using GetU32Fn = uint32_t (*)();
using GetRecFn = int64_t (*)(void*, uint32_t, int32_t, void*);
using GetU8PtrFn = uint8_t (*)(int64_t);
using CheckUnitFn = uint8_t (*)(uint8_t*);
using DistSqFn = float (*)(uint8_t*, const float*);
using GetPosFn = const float* (*)(uint8_t*, float*);
using GetGuidFn = const uint64_t* (*)();
using EmitFlagFn = void (*)(int32_t);
using SetSpellStateFn = void (*)(uint8_t*, uint8_t, uint32_t);
using FilterCheckFn = uint8_t (*)(uint8_t*);
using CheckMaskFn = uint8_t (*)(uint64_t, int32_t, int32_t);
using GetMaskFn = uint64_t (*)(int32_t);
using AllocLogFn = uint8_t* (*)(int32_t, uint8_t*, const void*, uint32_t, uint8_t);
using CalcExtraFn = int64_t (*)(uint8_t*);
using FillLogFn = void (*)(uint8_t*, uint8_t*, uint8_t*);
using SubmitLogFn = void (*)(uint8_t*, int32_t);
using NotifyPlayerFn = void (*)(int32_t);
using NotifySpellFn = void (*)(int32_t, int32_t, int32_t, uint8_t);
using FireEventFn = void (*)(int64_t);

const auto fn_isBlocked = reinterpret_cast<GetBoolFn>(0x14191A360ULL);
const auto fn_getActivePlayer = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL);
const auto fn_lookupUnit = reinterpret_cast<LookupObjFn>(0x141485370ULL);
const auto fn_getMapId = reinterpret_cast<GetU32Fn>(0x1415DD430ULL);
const auto fn_getMapRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
const auto fn_getMapType = reinterpret_cast<GetU8PtrFn>(0x1407006F0ULL);
const auto fn_isDeadOrGhost = reinterpret_cast<CheckUnitFn>(0x14124A33CULL);
const auto fn_distSq = reinterpret_cast<DistSqFn>(0x1410C0AF0ULL);
const auto fn_getSelfGuid = reinterpret_cast<GetGuidFn>(0x141269370ULL);
const auto fn_emitFlag = reinterpret_cast<EmitFlagFn>(0x14167ABA0ULL);
const auto fn_setSpellState = reinterpret_cast<SetSpellStateFn>(0x1412DBC30ULL);
const auto fn_shouldLog = reinterpret_cast<FilterCheckFn>(0x1413A01A0ULL);
const auto fn_getMask = reinterpret_cast<GetMaskFn>(0x1423765E0ULL);
const auto fn_hasMask = reinterpret_cast<CheckMaskFn>(0x142376580ULL);
const auto fn_allocLog = reinterpret_cast<AllocLogFn>(0x141277CA0ULL);
const auto fn_calcExtra = reinterpret_cast<CalcExtraFn>(0x1412CDD60ULL);
const auto fn_fillLog = reinterpret_cast<FillLogFn>(0x141280F20ULL);
const auto fn_submitLog = reinterpret_cast<SubmitLogFn>(0x141275550ULL);
const auto fn_notifyPlayer = reinterpret_cast<NotifyPlayerFn>(0x1412802C0ULL);
const auto fn_notifySpell = reinterpret_cast<NotifySpellFn>(0x1412803A0ULL);
const auto fn_notifyBit = reinterpret_cast<EmitFlagFn>(0x141280300ULL);
const auto fn_fireEvent = reinterpret_cast<FireEventFn>(0x141099990ULL);

static void* const g_mapDb = reinterpret_cast<void*>(0x142D16F50ULL);
static const uint64_t* const g_playerGuid = reinterpret_cast<const uint64_t*>(0x142F90520ULL);
static const void** g_activeEventPtr = reinterpret_cast<const void**>(0x142F88F30ULL);
static const int64_t* const g_eventCtx = reinterpret_cast<const int64_t*>(0x142BA7E98ULL);
static const void* const kCombatEventVtbl = reinterpret_cast<const void*>(0x1427C3CE8ULL);
static const char* const kCombatLogSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.c";

static inline bool guidEq(const void* a, const uint64_t* b) {
    const auto* pa = reinterpret_cast<const uint64_t*>(a);
    return pa[0] == b[0] && pa[1] == b[1];
}

static inline uint32_t sumMasked(const uint8_t* ev, uint32_t valOff) {
    uint32_t total = 0;
    for (int i = 0; i < 5; ++i) {
        if (*reinterpret_cast<const uint32_t*>(ev + 0x44 + i * 4)) {
            total += *reinterpret_cast<const uint32_t*>(ev + valOff + i * 4);
        }
    }
    return total;
}

} // namespace

// 0x1412811B0 (346B) - UnitCombatLogIsInRange
uint8_t UnitCombatLogIsInRange(const void* guidA, const void* guidB) {
    if (fn_isBlocked(1)) return 1;
    uint8_t* player = fn_getActivePlayer();
    uint8_t* unitA = fn_lookupUnit(guidA, 8, kCombatLogSrc, 0x217);
    uint8_t* unitB = fn_lookupUnit(guidB, 8, kCombatLogSrc, 0x218);
    if (!player || (!unitA && !unitB)) return 1;

    uint32_t mapId = fn_getMapId();
    if (mapId) {
        uint8_t tmp[8]{};
        int64_t rec = fn_getMapRec(g_mapDb, mapId, 0, tmp);
        if (rec) {
            uint8_t t = fn_getMapType(rec + 0x18);
            if (t == 1 || t == 2 || t == 5) return 1;
        }
    }
    if (fn_isDeadOrGhost(player)) return 1;

    bool inRangeA = false;
    bool inRangeB = false;
    float pos[4]{};
    if (unitA) {
        auto fnPos = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(unitA))[0x1C0 / 8]);
        inRangeA = fn_distSq(player, fnPos(unitA, pos)) < 2500.0f;
    }
    if (unitB) {
        auto fnPos = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(unitB))[0x1C0 / 8]);
        inRangeB = fn_distSq(player, fnPos(unitB, pos)) < 2500.0f;
    }
    return (inRangeA || inRangeB) ? 1 : 0;
}

// 0x141281310 (2450B) - UnitCombatLogDispatchSpellEvent
void UnitCombatLogDispatchSpellEvent(uint8_t* ev) {
    const uint64_t* selfGuid = fn_getSelfGuid();
    uint32_t action = reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x10C_uint32_t;
    uint32_t flags = reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x20_uint32_t;
    if (guidEq(ev, selfGuid) && action == 1) {
        fn_emitFlag(5);
    }
    if (flags & 0x800000u) {
        uint8_t* target = fn_lookupUnit(ev, 8, kCombatLogSrc, 0x12FF);
        if (target) {
            fn_setSpellState(target, 1, reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x11C_uint32_t);
        }
    }
    if (!fn_shouldLog(ev)) return;

    if (((action - 1) & 0xFFFFFFFBu) == 0) {
        uint32_t spellId = reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x24_uint32_t;
        if (!spellId) return;
        uint32_t absorbed = sumMasked(ev, 0xE4);
        uint32_t dmg = sumMasked(ev, 0xBC);
        uint32_t overkill = reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x118_uint32_t;
        uint32_t f2 = (flags >> 2) & 1u;
        uint32_t f17 = (flags >> 17) & 1u;
        uint32_t f16 = (flags >> 16) & 1u;
        uint8_t f9 = static_cast<uint8_t>((flags >> 9) & 1u);

        uint8_t* target = fn_lookupUnit(ev + 0x10, 8, kCombatLogSrc, 0xECA);
        int64_t extra = target ? fn_calcExtra(target) : 0;

        uint8_t* entry = fn_allocLog(1, ev, ev + 0x10, 0, 0);
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0xC4_uint32_t |= 0x10u;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x164_uint32_t = spellId;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x168_uint32_t = reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x28_uint32_t;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x16C_uint32_t = reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x2C_uint32_t;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x170_uint32_t = reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x44_uint32_t;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x174_uint32_t = dmg;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x178_uint32_t = absorbed;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x17C_uint32_t = overkill;
        uint32_t packed = (f2 << 3) | (f17 << 2) | (f16 << 1) | f9;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x180_uint32_t = (reinterpret_cast<const UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x180_uint32_t & 0xFFFFFFF0u) | packed;
        fn_fillLog(entry, ev, ev);
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x158_int64_t = extra;
        fn_submitLog(entry, 0);

        if (guidEq(ev + 0x10, g_playerGuid)) {
            if (static_cast<int32_t>(absorbed) > 0) {
                struct { const void* vtbl; uint32_t spell; uint32_t amt; uint8_t flag; } pkt{ kCombatEventVtbl, spellId, absorbed, f9 };
                *g_activeEventPtr = &pkt;
                fn_fireEvent(*g_eventCtx);
                *g_activeEventPtr = nullptr;
            } else if (overkill) {
                fn_notifySpell(10, static_cast<int32_t>(spellId), static_cast<int32_t>(overkill), f9);
            } else if (dmg) {
                fn_notifySpell(11, static_cast<int32_t>(spellId), static_cast<int32_t>(dmg), f9);
            } else if (f9) {
                fn_notifyBit(1);
            } else {
                fn_notifyBit(2);
            }
        }
        return;
    }

    auto emitTyped = [&](uint8_t code, uint32_t c4Mask, uint32_t playerEvt, int32_t valOff, uint32_t val, int32_t schoolOff, uint32_t school) {
        if (fn_hasMask(fn_getMask(0), 12, 0x2000)) return;
        uint8_t* entry = fn_allocLog(2, ev, ev + 0x10, 0, 0);
        uint32_t b = (flags >> 2) & 1u;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x164_uint32_t = (reinterpret_cast<const UnitCombatLogDispatch_EntryLayout*>(entry)->off_0x164_uint32_t & 0xFFFFFFFEu) | b;
        reinterpret_cast<UnitCombatLogDispatch_EntryLayout*>(entry)->off_0xC4_uint32_t |= c4Mask;
        entry[0x160] = code;
        if (valOff >= 0) *reinterpret_cast<uint32_t*>(entry + valOff) = val;
        if (schoolOff >= 0) *reinterpret_cast<uint32_t*>(entry + schoolOff) = school;
        if (guidEq(ev + 0x10, g_playerGuid)) {
            fn_notifyPlayer(static_cast<int32_t>(playerEvt));
            fn_submitLog(entry, 0);
        }
    };

    if (flags & 0x10u) {
        emitTyped(1, 0x4u, 3, -1, 0, -1, 0);
    } else if (flags & 0x20u) {
        emitTyped(10, 0x2004u, 11, 0x174, sumMasked(ev, 0xBC), 0x168, reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x28_uint32_t);
    } else if (static_cast<int8_t>(flags) < 0) {
        emitTyped(2, 0x4004u, 9, 0x178, sumMasked(ev, 0xE4), -1, 0);
    } else if (action == 2) {
        emitTyped(3, 0x4u, 4, -1, 0, -1, 0);
    } else if (action == 3) {
        emitTyped(4, 0x4u, 5, -1, 0, -1, 0);
    } else if (action == 5) {
        emitTyped(5, 0x8004u, 10, 0x17C, reinterpret_cast<const UnitCombatLogDispatch_EvLayout*>(ev)->off_0x118_uint32_t, -1, 0);
    } else if (action == 6) {
        emitTyped(6, 0x4u, 6, -1, 0, -1, 0);
    } else if (action == 7) {
        emitTyped(7, 0x4u, 7, -1, 0, -1, 0);
    } else if (action == 8) {
        emitTyped(9, 0x4u, 8, -1, 0, -1, 0);
    }
}

} // namespace wow
