#include "wow/combat.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ResolveObjFn = uint64_t (*)(uint64_t, int64_t, const char*, int64_t);
using InitCastCtxFn = uint64_t (*)(void*, uint64_t);
using BuildVisListFn = void (*)(void*, void*, int32_t, int32_t, uint64_t, uint64_t, int32_t);
using IterFn = void (*)(void*, void*);
using UpdateKitFn = void (*)(uint64_t, uint32_t);
using GetSpellRecFn = uint64_t (*)(uint32_t);
using CheckSpellFlagFn = uint8_t (*)(uint64_t, int64_t, int64_t);
using GetPrioFn = int32_t* (*)(void*, uint32_t);
using GetU32Fn = uint32_t (*)(uint64_t);
using InitVisArgFn = void (*)(void*, uint64_t, uint32_t, uint32_t, uint32_t);
using CopyVisArgFn = void (*)(void*, void*);
using InitBigIntFn = void (*)(void*);
using SubmitVisFn = void (*)(uint64_t, void*);
using DestroyVisArgFn = void (*)(void*);
using FreeFn = void (*)(uint64_t, const char*, int64_t);

const auto fn_resolveObj = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
const auto fn_initCastCtx = reinterpret_cast<InitCastCtxFn>(0x14110B930ULL);
const auto fn_buildVisList = reinterpret_cast<BuildVisListFn>(0x14110AFE0ULL);
const auto fn_iterBegin = reinterpret_cast<IterFn>(0x14110C600ULL);
const auto fn_iterEnd = reinterpret_cast<IterFn>(0x14110CEB0ULL);
const auto fn_iterNext = reinterpret_cast<DestroyVisArgFn>(0x14110B290ULL);
const auto fn_updateKit = reinterpret_cast<UpdateKitFn>(0x141101CA0ULL);
const auto fn_getSpellRec = reinterpret_cast<GetSpellRecFn>(0x1423765E0ULL);
const auto fn_checkFlag = reinterpret_cast<CheckSpellFlagFn>(0x142377180ULL);
const auto fn_getPrio = reinterpret_cast<GetPrioFn>(0x141407920ULL);
const auto fn_getKind = reinterpret_cast<GetU32Fn>(0x1410F84C0ULL);
const auto fn_getSlot = reinterpret_cast<GetU32Fn>(0x1410B72F0ULL);
const auto fn_initVisArg = reinterpret_cast<InitVisArgFn>(0x141289A20ULL);
const auto fn_copyVisArg = reinterpret_cast<CopyVisArgFn>(0x141289910ULL);
const auto fn_initBigInt = reinterpret_cast<InitBigIntFn>(0x14022E870ULL);
const auto fn_submitVis = reinterpret_cast<SubmitVisFn>(0x1411016A0ULL);
const auto fn_destroyVisArg = reinterpret_cast<DestroyVisArgFn>(0x141289F40ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp";
static const char* const kIterTag = ".?AUiterData@iterator@CompositeSpellVisual@@";

} // namespace

// 0x1410FB810 (1057B) - CombatSpellCastTriggerVisuals
uint64_t __fastcall CombatSpellCastTriggerVisuals(uint64_t cast) {
    uint64_t caster = fn_resolveObj(cast + 40, 8, kSrcPath, 1605);
    if (!caster) return 0;

    uint8_t ctx[24]{};
    uint64_t res = fn_initCastCtx(ctx, cast);
    if (!*reinterpret_cast<const uint32_t*>(ctx + 16)) return res;

    uint32_t startOff = *reinterpret_cast<const uint32_t*>(cast + 892);
    uint32_t totalDur = *reinterpret_cast<const uint32_t*>(cast + 888);
    uint32_t mode = 3;
    uint32_t delay = 0;
    if (startOff && startOff < totalDur) {
        mode = 1;
        delay = totalDur - startOff;
        int32_t elapsed = *reinterpret_cast<const int32_t*>(cast + 992) - *reinterpret_cast<const int32_t*>(cast + 884);
        if (elapsed >= 0) {
            delay = (static_cast<uint32_t>(elapsed) <= delay) ? (delay - static_cast<uint32_t>(elapsed)) : 0;
        }
    }

    uint64_t cDesc = *reinterpret_cast<const uint64_t*>(caster + 16);
    uint32_t flags = *reinterpret_cast<const uint32_t*>(cDesc + 20);
    if ((flags & 1u) == 0 || (flags & 2u) != 0) {
        uint64_t unitState = *reinterpret_cast<const uint64_t*>(caster + 8);
        uint8_t listBuf[1456]{}, itCur[1376]{}, itEnd[1376]{};
        fn_buildVisList(listBuf, ctx, 3, 3, cast + 40, cast + 128, 1);
        fn_iterBegin(listBuf, itCur);
        fn_iterEnd(listBuf, itEnd);

        while (*reinterpret_cast<const uint32_t*>(itCur) != *reinterpret_cast<const uint32_t*>(itEnd)) {
            int32_t idx = *reinterpret_cast<const int32_t*>(itCur);
            const auto* entry = *reinterpret_cast<const uint8_t* const*>(itCur + 8) + 40LL * idx;
            uint32_t kitId = *reinterpret_cast<const uint32_t*>(entry);
            uint64_t visRec = *reinterpret_cast<const uint64_t*>(entry + 8);
            fn_updateKit(cast, kitId);

            int32_t prio = 0;
            if (*reinterpret_cast<const uint8_t*>(0x142F412ECULL)) {
                prio = *reinterpret_cast<const int32_t*>(cast + 876);
            } else {
                uint64_t rec = fn_getSpellRec(*reinterpret_cast<const uint32_t*>(cast + 72));
                uint32_t f = fn_checkFlag(rec, 2, 32) ? 12u : 11u;
                int32_t tmp = 0;
                prio = *fn_getPrio(&tmp, f);
            }

            uint32_t visKind = fn_getKind(visRec);
            uint32_t slot = fn_getSlot(visRec);
            uint8_t visArg[296]{};
            fn_initVisArg(visArg, cast, kitId, slot, visKind == 3 ? 3u : 0u);
            if (visKind == 3) {
                std::memcpy(visArg + 28, reinterpret_cast<const void*>(cast + 236), 12);
                if (!visArg[40]) visArg[40] = 1;
                std::memcpy(visArg + 96, reinterpret_cast<const void*>(cast + 208), 16);
            }
            *reinterpret_cast<int32_t*>(visArg + 144) = prio;
            *reinterpret_cast<uint64_t*>(visArg + 176) = 0x1410FA1D0ULL;
            std::memcpy(visArg + 184, reinterpret_cast<const void*>(unitState + 480), 16);

            uint8_t submitReq[360]{};
            std::memcpy(submitReq, entry + 24, 16);
            fn_copyVisArg(submitReq + 16, visArg);
            fn_initBigInt(submitReq + 312);
            submitReq[340] &= ~1u;
            *reinterpret_cast<uint32_t*>(submitReq + 316) = mode;
            *reinterpret_cast<uint32_t*>(submitReq + 320) = fn_getKind(visRec);
            *reinterpret_cast<uint32_t*>(submitReq + 324) = reinterpret_cast<uint32_t (*)(uint64_t)>(0x1410F7D90ULL)(visRec) + delay;
            *reinterpret_cast<uint32_t*>(submitReq + 328) = reinterpret_cast<uint32_t (*)(uint64_t)>(0x1410F7F50ULL)(visRec) + delay;
            *reinterpret_cast<uint32_t*>(submitReq + 332) = reinterpret_cast<uint32_t (*)(uint64_t)>(0x1410F8110ULL)(visRec) + delay;
            *reinterpret_cast<uint32_t*>(submitReq + 336) = reinterpret_cast<uint32_t (*)(uint64_t)>(0x1410F82E0ULL)(visRec) + delay;

            fn_submitVis(cast, submitReq);
            fn_destroyVisArg(submitReq + 16);
            fn_destroyVisArg(visArg);
            fn_iterNext(itCur);
        }

        if (*reinterpret_cast<const int64_t*>(itEnd + 24) >= 0) fn_free(*reinterpret_cast<const uint64_t*>(itEnd + 8), kIterTag, -6);
        if (*reinterpret_cast<const int64_t*>(itCur + 24) >= 0) fn_free(*reinterpret_cast<const uint64_t*>(itCur + 8), kIterTag, -6);
        if (*reinterpret_cast<const int64_t*>(listBuf + 24) >= 0) fn_free(*reinterpret_cast<const uint64_t*>(listBuf + 8), kIterTag, -6);
        res = 0;
    }

    if (delay) {
        *reinterpret_cast<uint32_t*>(cast + 1000) = *reinterpret_cast<const uint32_t*>(cast + 992) + delay;
    }
    return res;
}

} // namespace wow
