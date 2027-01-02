#include "wow/unit.h"

#include <cstdint>
#include <emmintrin.h>

namespace wow {

namespace {

using GetTargetFn = int64_t (*)(int64_t, int64_t);
using ResolveObjFn = int64_t (*)(int64_t, int64_t, const char*, int64_t);
using RelFn = uint8_t (*)(int64_t, int64_t*);
using Rel3Fn = uint8_t (*)(int64_t, int64_t*, int64_t);
using FlagFn = uint8_t (*)(int64_t);
using FlagPtrFn = uint8_t (*)(int64_t*);
using GetGuidFn = const uint64_t* (*)(void*);
using GetPartyFn = int64_t (*)();
using PartyCheckFn = uint8_t (*)(int64_t, int64_t);
using KindFn = uint32_t (*)(int64_t*);
using DiffFn = int32_t (*)(int64_t*, int64_t);

const auto fn_getTarget = reinterpret_cast<GetTargetFn>(0x1412696F0ULL);
const auto fn_resolveObj = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
const auto fn_isFriendly = reinterpret_cast<RelFn>(0x1412B86F0ULL);
const auto fn_isHostile = reinterpret_cast<Rel3Fn>(0x1412B7E20ULL);
const auto fn_isNpcFriendly = reinterpret_cast<FlagFn>(0x14124A33CULL);
const auto fn_isHidden = reinterpret_cast<FlagPtrFn>(0x1412D78F0ULL);
const auto fn_getTargetGuid = reinterpret_cast<GetGuidFn>(0x1409C6250ULL);
const auto fn_getParty = reinterpret_cast<GetPartyFn>(0x1416B5320ULL);
const auto fn_isPartyAlly = reinterpret_cast<RelFn>(0x1412D8720ULL);
const auto fn_inPartyA = reinterpret_cast<PartyCheckFn>(0x1416B5070ULL);
const auto fn_inPartyB = reinterpret_cast<PartyCheckFn>(0x1416B6020ULL);
const auto fn_isPvp = reinterpret_cast<FlagPtrFn>(0x1412D7540ULL);
const auto fn_getKind = reinterpret_cast<KindFn>(0x1412C9F20ULL);
const auto fn_isRelated = reinterpret_cast<RelFn>(0x1412384E8ULL);
const auto fn_getThreat = reinterpret_cast<DiffFn>(0x1412F3150ULL);
const auto fn_isCritter = reinterpret_cast<FlagFn>(0x14124A3F0ULL);
const auto fn_isTapBlocked = reinterpret_cast<FlagPtrFn>(0x1412EE150ULL);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplayInterface.cpp";

static inline int32_t cvarVal(uint64_t va) {
    return *reinterpret_cast<const int32_t*>(*reinterpret_cast<const uint64_t*>(va) + 92);
}

} // namespace

// 0x141421F50 (1246B) - UnitDisplayShouldShowNameplate
uint8_t __fastcall UnitDisplayShouldShowNameplate(int64_t* iface, int64_t ctx) {
    int64_t desc = iface[-3];
    if (*reinterpret_cast<const uint32_t*>(desc + 356) & 0x2000000u) return 0;
    if (*reinterpret_cast<const int64_t*>(desc + 192) <= 0) return 0;

    int64_t player = fn_getTarget(desc, ctx);
    if (!player) return 0;
    auto* vtbl = reinterpret_cast<uint64_t*>(*iface);
    if (!reinterpret_cast<uint8_t (*)(int64_t*)>(vtbl[28])(iface) &&
        (*reinterpret_cast<const uint32_t*>(iface[-50] + 20) & 2u)) {
        return 0;
    }

    int64_t* unit = iface - 52;
    int64_t guidOff = ((*reinterpret_cast<const uint64_t*>(desc + 56) >> 58) == 0) ? 80 : 48;
    int64_t owner = fn_resolveObj(desc + guidOff, 8, kSrcPath, 39);

    bool isAlly = false;
    bool skipDeadCheck = false;
    if (g_typeFlags[reinterpret_cast<const uint8_t*>(iface)[-384]] & 0x10u) {
        if (unit == reinterpret_cast<int64_t*>(player)) return 0;
        isAlly = fn_isFriendly(player, unit) != 0;
        skipDeadCheck = fn_isNpcFriendly(player) != 0;
    } else if (!owner || !(g_typeFlags[*reinterpret_cast<const uint8_t*>(owner + 32)] & 0x10u)) {
        isAlly = fn_isHostile(player, unit, 0) == 0;
        skipDeadCheck = fn_isNpcFriendly(player) != 0;
    } else {
        uint32_t otf = g_typeFlags[*reinterpret_cast<const uint8_t*>(owner + 32)];
        isAlly = (otf & 0x20u) || fn_isFriendly(player, reinterpret_cast<int64_t*>(owner)) != 0;
        skipDeadCheck = fn_isNpcFriendly(player) != 0;
    }

    if (!isAlly && !skipDeadCheck) {
        if ((*reinterpret_cast<const uint8_t*>(desc + 430) & 2u) ||
            (*reinterpret_cast<const uint32_t*>(desc + 360) & 0x10000000u)) {
            return 0;
        }
    }
    if (fn_isHidden(unit)) return 0;

    const auto* uGuid = reinterpret_cast<const uint64_t*>(iface[-50]);
    const uint64_t* tGuid = fn_getTargetGuid(reinterpret_cast<void*>(0x142D25320ULL));
    bool isTarget = (tGuid[0] == uGuid[0] && tGuid[1] == uGuid[1]);
    int32_t showAll = cvarVal(0x1431725A0ULL);

    int64_t party = fn_getParty();
    bool isGroup = fn_isPartyAlly(player, unit) ||
        (party && (fn_inPartyA(party, iface[-50]) || fn_inPartyB(party, iface[-50])));

    if (!cvarVal(0x143172540ULL) && !isAlly) return 0;
    if (!cvarVal(0x143172570ULL)) return 0;

    if (!isTarget) {
        bool isPlayerUnit = (g_typeFlags[reinterpret_cast<const uint8_t*>(iface)[-384]] & 0x10u) ||
            (owner && (g_typeFlags[*reinterpret_cast<const uint8_t*>(owner + 32)] & 0x10u));
        if (!cvarVal(0x143172578ULL) && !isPlayerUnit && !isGroup) return 0;
        if (!showAll && !fn_isPvp(unit)) {
            int64_t curHp = reinterpret_cast<int64_t (*)(int64_t*, uint8_t)>(vtbl[42])(iface, 1);
            int64_t maxHp = reinterpret_cast<int64_t (*)(int64_t*)>(vtbl[43])(iface);
            if (curHp >= maxHp) return 0;
        }
    }

    uint32_t kind = fn_getKind(unit);
    if (kind == 8 || kind == 12 || kind == 14) return 0;
    if ((*reinterpret_cast<const uint32_t*>(desc + 364) & 0x2000u) && !fn_isRelated(reinterpret_cast<int64_t>(unit), nullptr)) {
        return 0;
    }

    if (!showAll && !isTarget) {
        if (!isAlly) {
            bool farThreat = fn_getThreat(unit, player) > 2;
            uint8_t globalOpt = *reinterpret_cast<const uint8_t*>(0x1431C2122ULL);
            if (!(!fn_isCritter(player) && !farThreat && globalOpt) &&
                !((g_typeFlags[reinterpret_cast<const uint8_t*>(iface)[-384]] & 0x10u) && !farThreat)) {
                return 0;
            }
            return 1;
        }
        if (!isGroup && !(g_typeFlags[reinterpret_cast<const uint8_t*>(iface)[-384]] & 0x10u)) {
            if (fn_isTapBlocked(unit) || static_cast<int32_t>(iface[-24]) != 0) return 0;
        }
    }

    if (!owner || !(g_typeFlags[*reinterpret_cast<const uint8_t*>(owner + 32)] & 0x10u)) return 1;
    if ((*reinterpret_cast<const uint64_t*>(desc + 88) >> 58) &&
        !(*reinterpret_cast<const uint64_t*>(desc + 72) >> 58) &&
        (*reinterpret_cast<const uint32_t*>(desc + 356) & 0x200u)) {
        return 0;
    }

    if (fn_getKind(unit) == 11) {
        return cvarVal(isAlly ? 0x143172598ULL : 0x143172560ULL) != 0;
    }
    const auto* vd = reinterpret_cast<const __m128i*>(desc);
    __m128i g = ((static_cast<uint64_t>(vd[3].m128i_i64[1]) >> 58) ||
                 (static_cast<uint64_t>(vd[4].m128i_i64[1]) >> 58)) ? _mm_setzero_si128() : vd[5];
    if ((_mm_srli_si128(g, 8).m128i_u64[0] >> 58) != 0) {
        return cvarVal(isAlly ? 0x143172590ULL : 0x143172558ULL) != 0;
    }
    return cvarVal(isAlly ? 0x143172588ULL : 0x143172550ULL) != 0;
}

} // namespace wow
