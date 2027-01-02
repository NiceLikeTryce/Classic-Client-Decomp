#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

using GetLastTargetFn = const Guid128* (*)(void* cache);
using StartAttackFn = int32_t (*)(uint8_t* unit, const Guid128* target, uint32_t flag, uint32_t a, uint8_t b, uint8_t c, uint8_t d);
using SetLastTargetFn = void (*)(void* cache, const Guid128* target, uint32_t zero);
using GetActivePlayerFn = uint8_t* (*)();
using GetTargetGuidFn = const Guid128* (*)(Guid128* out, uint32_t zero);
using StopAutoAttackFn = void (*)();
using SendStopFn = void (*)(uint8_t* player, uint32_t flag);
using CheckPvpFlagFn = int32_t (*)();
using InteractFn = void (*)(uint8_t* player, const Guid128* tgt, uint32_t flag, uint32_t z, uint32_t a, uint32_t b);
using FindUnitFn = uint8_t* (*)(const Guid128* guid, uint32_t mask, const char* file, int32_t line);
using CanAttackFn = uint8_t (*)(uint8_t* a, uint8_t* b, uint32_t z);
using IsMeleeActiveFn = int32_t (*)(uint8_t* unit);
using StopMeleeFn = void (*)(uint8_t* unit);
using SetTargetFn = void (*)(const Guid128* guid, uint32_t flag);
using ApplyAuraFn = void (*)(uint8_t* unit, uint8_t* aura, uint32_t spellId, uint32_t dur);
using NotifyAuraFn = void (*)(uint32_t spellId);
using RefreshAuraFn = void (*)(uint8_t* unit, uint8_t* aura, uint32_t spellId, uint8_t flag);
using FinalizeAuraFn = void (*)(uint8_t* unit, uint32_t spellId, uint8_t* aura, uint32_t param);

const auto fn_getLastTarget = reinterpret_cast<GetLastTargetFn>(0x1409C6250ULL);
const auto fn_startAttack = reinterpret_cast<StartAttackFn>(0x1412F9F50ULL);
const auto fn_setLastTarget = reinterpret_cast<SetLastTargetFn>(0x1409C6F60ULL);
const auto fn_getActivePlayer = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL);
const auto fn_getTargetGuid = reinterpret_cast<GetTargetGuidFn>(0x1416F4210ULL);
const auto fn_stopAuto = reinterpret_cast<StopAutoAttackFn>(0x1410DEDA0ULL);
const auto fn_sendStop = reinterpret_cast<SendStopFn>(0x141240B1CULL);
const auto fn_checkPvp = reinterpret_cast<CheckPvpFlagFn>(0x1409BCEB0ULL);
const auto fn_interact = reinterpret_cast<InteractFn>(0x14124072CULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485370ULL);
const auto fn_canAttack = reinterpret_cast<CanAttackFn>(0x1412B8190ULL);
const auto fn_isMeleeActive = reinterpret_cast<IsMeleeActiveFn>(0x1413BEB60ULL);
const auto fn_stopMelee = reinterpret_cast<StopMeleeFn>(0x1413BFA40ULL);
const auto fn_setTarget = reinterpret_cast<SetTargetFn>(0x1416F57F0ULL);
const auto fn_applyAura = reinterpret_cast<ApplyAuraFn>(0x1412B5420ULL);
const auto fn_notifyAura = reinterpret_cast<NotifyAuraFn>(0x1416FA1E0ULL);
const auto fn_refreshAura = reinterpret_cast<RefreshAuraFn>(0x141282220ULL);
const auto fn_finalizeAura = reinterpret_cast<FinalizeAuraFn>(0x1412DDBC0ULL);

static void* const g_targetCache = reinterpret_cast<void*>(0x142D25320ULL);
static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static const int32_t* const g_autoStopFlag = reinterpret_cast<const int32_t*>(0x143171654ULL);
static const Guid128* const g_attackGuid = reinterpret_cast<const Guid128*>(0x142F42C10ULL);
static const char* const g_unitFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";

inline bool SameGuid(const Guid128& a, const Guid128& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

} // namespace

// 0x1412DD7D0 (864B) - Unit_C_AttackTarget
int32_t Unit_C_AttackTarget(uint8_t* unit, const Guid128* target, uint32_t flag, uint32_t a, uint32_t b, uint32_t c) {
    Guid128 tgt = *target;
    Guid128 prev = *fn_getLastTarget(g_targetCache);
    if (!fn_startAttack(unit, &tgt, flag, 1, 1, 1, 1)) {
        return 0;
    }
    if (!SameGuid(tgt, prev) && ((g_typeFlags[unit[0x20]] >> 5) & 1u)) {
        fn_setLastTarget(g_targetCache, &tgt, 0);
    }
    uint8_t* player = fn_getActivePlayer();
    int32_t isPlayerPet = 0;
    if (player) {
        Guid128 curTgt{};
        fn_getTargetGuid(&curTgt, 0);
        if (SameGuid(curTgt, *reinterpret_cast<const Guid128*>(player + 0x15F0))) {
            uint8_t* pd = *reinterpret_cast<uint8_t**>(player + 0x188);
            const Guid128* owner = ((*reinterpret_cast<const uint64_t*>(pd + 8) >> 58) != 0)
                                       ? reinterpret_cast<const Guid128*>(pd)
                                       : reinterpret_cast<const Guid128*>(pd + 0x10);
            Guid128 g2{};
            fn_getTargetGuid(&g2, 0);
            if (SameGuid(*owner, g2)) {
                isPlayerPet = 1;
            }
        }
    }
    bool isPlayerOwned = ((g_typeFlags[unit[0x20]] >> 5) & 1u) || isPlayerPet;
    Guid128 g3{};
    fn_getTargetGuid(&g3, 0);
    if (!SameGuid(**reinterpret_cast<const Guid128* const*>(unit + 0x10), g3) && isPlayerPet) {
        isPlayerPet = 1;
    }
    if (isPlayerOwned) {
        uint32_t pf = *reinterpret_cast<const uint32_t*>(player + 0x11C9C);
        uint32_t arg5 = 0;
        if (c != 0) {
            if ((pf & 4u) && *g_autoStopFlag != 0) {
                fn_stopAuto();
            } else {
                arg5 = 0;
            }
        } else if ((pf & 2u) == 0 && ((*reinterpret_cast<const uint64_t*>(player + 0x1958) >> 58) != 0) &&
                   (pf & 4u) == 0 && *g_autoStopFlag != 0) {
            fn_sendStop(player, 1);
        } else {
            arg5 = fn_checkPvp() == 0 ? 1u : 0u;
        }
        fn_interact(player, &tgt, 1, 0, a, b);
        if (isPlayerPet) {
            Guid128 g4{};
            fn_getTargetGuid(&g4, 0);
            uint8_t* uSelf = fn_findUnit(&g4, 8, g_unitFile, 0x568D);
            uint8_t* uTgt = fn_findUnit(&tgt, 8, g_unitFile, 0x568E);
            if (!uSelf || !uTgt || !fn_canAttack(uSelf, uTgt, 0)) {
                isPlayerPet = 0;
            }
        }
        const Guid128* activeAtk = *reinterpret_cast<const Guid128* const*>(player + 0x1618);
        if (SameGuid(*activeAtk, *g_attackGuid) && fn_isMeleeActive(player)) {
            fn_stopMelee(player);
        }
        (void)arg5;
    }
    if (isPlayerPet) {
        fn_setTarget(&tgt, flag);
        Guid128 g5{};
        fn_getTargetGuid(&g5, 0);
        if (SameGuid(g5, *g_attackGuid)) {
            uint8_t* atkUnit = fn_findUnit(g_attackGuid, 8, g_unitFile, 0x569F);
            if (atkUnit && fn_isMeleeActive(atkUnit)) {
                fn_stopMelee(atkUnit);
            }
        }
    }
    return 1;
}

// 0x1412DDB30 (136B) - Unit_C_ApplyAuraClientEffects
void Unit_C_ApplyAuraClientEffects(uint8_t* unit, uint8_t* /*unused*/, uint8_t* aura, uint32_t param) {
    uint32_t spellId = *reinterpret_cast<const uint32_t*>(aura + 0x88);
    uint32_t dur = *reinterpret_cast<const uint32_t*>(aura + 0x8C);
    fn_applyAura(unit, aura, spellId, dur);
    if ((g_typeFlags[unit[0x20]] >> 5) & 1u) {
        fn_notifyAura(spellId);
    }
    fn_refreshAura(unit, aura, spellId, 1);
    fn_finalizeAura(unit, spellId, aura, param);
}

} // namespace wow
