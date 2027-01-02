#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

using GetAnimEntryFn = void* (*)(uint32_t animId);
using GetAnimFlagsFn = uint32_t (*)(void* entry, uint32_t idx);
using CheckStateFn = int32_t (*)(uint8_t* obj);
using IsMountedStateFn = uint8_t (*)(uint32_t animId);
using CheckSubFn = int32_t (*)(uint8_t* obj);
using ApplyStateFn = void (*)(uint8_t* obj, uint32_t state, uint32_t flag, uint32_t zero);

const auto fn_getAnimEntry = reinterpret_cast<GetAnimEntryFn>(0x141425BE0ULL);
const auto fn_getAnimFlags = reinterpret_cast<GetAnimFlagsFn>(0x141185E60ULL);
const auto fn_checkState = reinterpret_cast<CheckStateFn>(0x14118B320ULL);
const auto fn_isMountedState = reinterpret_cast<IsMountedStateFn>(0x1413EAF20ULL);
const auto fn_checkSub = reinterpret_cast<CheckSubFn>(0x1412978F0ULL);
const auto fn_applyState = reinterpret_cast<ApplyStateFn>(0x1413F3260ULL);

inline uint8_t GetSubFlags20(const uint8_t* obj) {
    const uint8_t* sub = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x248_void);
    if (!sub) {
        return 0;
    }
    return static_cast<uint8_t>((reinterpret_cast<const UnitDisplayState_SubLayout*>(sub)->off_0x20_uint32_t >> 2) & 1u);
}

inline bool IsState1Blocked(const uint8_t* obj) {
    const uint32_t s = reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x23C_uint32_t;
    if (s == 2) {
        return true;
    }
    if (s == 1) {
        const uint8_t* sub = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x248_void);
        if (sub && (reinterpret_cast<const UnitDisplayState_SubLayout*>(sub)->off_0x20_uint32_t & 1u) != 0) {
            return true;
        }
    }
    return false;
}

} // namespace

// 0x1413F8DA0 (822B) - UnitDisplay_ResolveStateTransition
void UnitDisplay_ResolveStateTransition(uint8_t* obj, uint32_t animId) {
    uint32_t flags = reinterpret_cast<UnitDisplayState_ObjLayout*>(obj)->off_0x1D0_uint32_t;
    const uint32_t hadBit16 = flags & 0x10000u;
    reinterpret_cast<UnitDisplayState_ObjLayout*>(obj)->off_0x1D0_uint32_t = flags & ~0x10000u;

    uint8_t* owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitDisplayState_ObjLayout*>(obj)->off_0x200_void);
    uint32_t outA = 0;
    uint32_t outB = 0;
    reinterpret_cast<void (*)(void*, uint32_t*, uint32_t*)>((*reinterpret_cast<void***>(owner))[0x148 / 8])(owner, &outA, &outB);

    void* entry = fn_getAnimEntry(animId);
    const bool hasBit30 = entry && ((fn_getAnimFlags(entry, 0) >> 30) & 1u) != 0;
    const bool hasBit11 = entry && ((fn_getAnimFlags(entry, 0) >> 11) & 1u) != 0;

    bool hasBit12 = false;
    if (GetSubFlags20(obj)) {
        if (entry) {
            const uint32_t f0 = fn_getAnimFlags(entry, 0);
            hasBit12 = ((f0 & 0x60000u) != 0) || ((fn_getAnimFlags(entry, 1) & 1u) != 0);
        }
    } else if (entry && (fn_getAnimFlags(entry, 0) & 0x1000u) != 0) {
        hasBit12 = true;
    }

    const bool hasBit29 = entry && ((fn_getAnimFlags(entry, 0) >> 29) & 1u) != 0;
    const uint32_t curMode = reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x240_uint32_t;

    if (curMode == 3) {
        const uint8_t mFlags = obj[0x244];
        if ((mFlags & 2u) != 0 && hasBit30) {
            fn_applyState(obj, 0, 1, 0);
            return;
        }
        if (hasBit29 && (mFlags & 1u) != 0) {
            fn_applyState(obj, 1, 1, 0);
            return;
        }
        if (entry && (fn_getAnimFlags(entry, 0) & 8u) != 0 && !hadBit16) {
            fn_applyState(obj, 0, 1, 0);
            return;
        }
        if (reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x23C_uint32_t == 2 && !fn_checkState(obj)) {
            fn_applyState(obj, 2, 1, 0);
            return;
        }
    } else {
        owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitDisplayState_ObjLayout*>(obj)->off_0x200_void);
        if (reinterpret_cast<uint8_t (*)(void*)>((*reinterpret_cast<void***>(owner))[0x1B8 / 8])(owner)) {
            fn_applyState(obj, 2, 1, 0);
            return;
        }
        if (outA != 0 && fn_isMountedState(animId)) {
            if ((reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x1D0_uint32_t & 0x400000u) == 0) {
                fn_applyState(obj, 1, 1, 0);
                return;
            }
            if ((obj[0x244] & 1u) != 0 &&
                (reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x1D0_uint32_t & 0x40000000u) != 0 &&
                !IsState1Blocked(obj) &&
                !GetSubFlags20(obj)) {
                fn_applyState(obj, 1, 1, 0);
                return;
            }
        }
        if (hasBit11 && !hadBit16) {
            fn_applyState(obj, 0, 1, 0);
            return;
        }
        const uint32_t f = reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x1D0_uint32_t;
        if (((f >> 30) & 1u) != 0 && !IsState1Blocked(obj) && !GetSubFlags20(obj)) {
            fn_applyState(obj, 0, 1, 0);
            return;
        }
        if (hasBit12) {
            fn_applyState(obj, 1, 1, 0);
            return;
        }
        if (outB != 0 && ((f >> 22) & 1u) == 0) {
            fn_applyState(obj, 1, 1, 0);
            return;
        }
    }

    void* e2 = fn_getAnimEntry(animId);
    if (e2) {
        if ((fn_getAnimFlags(e2, 0) & 0xE0000u) != 0 || (fn_getAnimFlags(e2, 1) & 1u) != 0) {
            return;
        }
    }
    if (entry) {
        if (hasBit11) {
            fn_applyState(obj, 0, 1, 0);
            return;
        }
        if (hasBit12) {
            fn_applyState(obj, 1, 1, 0);
            return;
        }
    }
    if (!fn_checkSub(obj)) {
        owner = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitDisplayState_ObjLayout*>(obj)->off_0x200_void);
        const uint32_t want = reinterpret_cast<uint32_t (*)(void*)>((*reinterpret_cast<void***>(owner))[0x78 / 8])(owner);
        if (reinterpret_cast<const UnitDisplayState_ObjLayout*>(obj)->off_0x23C_uint32_t != want) {
            fn_applyState(obj, want, 1, 0);
        }
    }
}

} // namespace wow
