#include "wow/unit.h"

#include <cstdint>
#include <emmintrin.h>

namespace wow {

namespace {

using GetTargetFn = int64_t (*)(int64_t, uint32_t);
using ResolveObjFn = int64_t (*)(const void*, int64_t, const char*, int64_t);
using GetUnitKindFn = uint32_t (*)(int64_t);
using GetFactionFn = int64_t (*)(uint32_t);
using CheckRelationFn = uint8_t (*)(int64_t, int64_t);
using CheckFlagFn = uint8_t (*)(int64_t);
using CheckOwnerFn = uint8_t (*)(int64_t, int64_t, int64_t);

const auto fn_getTarget = reinterpret_cast<GetTargetFn>(0x1412696F0ULL);
const auto fn_resolveObj = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
const auto fn_getKindA = reinterpret_cast<GetUnitKindFn>(0x1412C9BD0ULL);
const auto fn_getKindB = reinterpret_cast<GetUnitKindFn>(0x1412C9F20ULL);
const auto fn_getFaction = reinterpret_cast<GetFactionFn>(0x141BA16D0ULL);
const auto fn_isSameOwner = reinterpret_cast<CheckRelationFn>(0x1412B86F0ULL);
const auto fn_isNpcFriendly = reinterpret_cast<CheckFlagFn>(0x14124A33CULL);
const auto fn_isAltFriendly = reinterpret_cast<CheckRelationFn>(0x1412389E4ULL);
const auto fn_checkPetCtrl = reinterpret_cast<CheckOwnerFn>(0x1412B7E20ULL);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static const char* const kUnitSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";

} // namespace

// 0x1412EDC80 (918B) - UnitCheckReactionMask
uint8_t __fastcall UnitCheckReactionMask(int64_t unit, uint32_t mask) {
    int64_t other = fn_getTarget(unit, mask);
    if (!other) return 0;

    int64_t desc = *reinterpret_cast<const int64_t*>(unit + 392);
    int64_t owner = 0;
    int64_t guidOff = ((*reinterpret_cast<const uint64_t*>(desc + 56) >> 58) == 0) ? 80 : 48;
    int64_t guidPtr = desc + guidOff;
    if ((*reinterpret_cast<const uint64_t*>(guidPtr + 8) >> 58) != 0) {
        owner = fn_resolveObj(reinterpret_cast<const void*>(guidPtr), 8, kUnitSrc, 13135);
    }

    if (static_cast<uint8_t>(fn_getKindA(unit)) == 6 && (mask & 0x20000u)) return 0;

    uint32_t tf = g_typeFlags[*reinterpret_cast<const uint8_t*>(unit + 32)];
    if (tf & 0x20u) return static_cast<uint8_t>(mask & 1u);

    int64_t fac = fn_getFaction(tf >> 5);
    if (fac) {
        const auto* uGuid = *reinterpret_cast<const uint64_t* const*>(unit + 16);
        if (*reinterpret_cast<const uint64_t*>(fac + 152) == uGuid[0] &&
            *reinterpret_cast<const uint64_t*>(fac + 160) == uGuid[1]) {
            return static_cast<uint8_t>(mask & 1u);
        }
    }
    if (*reinterpret_cast<const uint32_t*>(unit + 6504) & 0x800u) return static_cast<uint8_t>(mask & 1u);

    if (g_typeFlags[*reinterpret_cast<const uint8_t*>(unit + 32)] & 0x10u) {
        uint8_t state = *reinterpret_cast<const uint8_t*>(*reinterpret_cast<const int64_t*>(unit + 392) + 430);
        if ((state & 3u) == 0) {
            if (fn_isSameOwner(other, unit)) return static_cast<uint8_t>((mask >> 7) & 1u);
            if ((mask & 0x10u) && (fn_isNpcFriendly(other) || (state & 2u) == 0)) return 1;
        }
        return 0;
    }

    if (!owner || !(g_typeFlags[*reinterpret_cast<const uint8_t*>(owner + 32)] & 0x10u)) {
        int64_t d = *reinterpret_cast<const int64_t*>(unit + 392);
        if ((*reinterpret_cast<const uint8_t*>(d + 430) & 3u) != 0) return 0;
        if ((*reinterpret_cast<const uint32_t*>(d + 476) & 0x40000000u) && fn_isAltFriendly(other, unit)) return 1;
        uint32_t k = fn_getKindB(unit);
        if (k != 8 && k != 12 && k != 14) return (mask & 2u) != 0;
        return (mask & 0x400u) != 0;
    }

    bool notCtrl = fn_checkPetCtrl(other, owner, 0) == 0;
    int64_t d = *reinterpret_cast<const int64_t*>(unit + 392);
    if ((*reinterpret_cast<const uint8_t*>(d + 430) & 3u) != 0) return 0;

    uint32_t k = fn_getKindB(unit);
    if (((*reinterpret_cast<const uint64_t*>(d + 88) >> 58) && !(*reinterpret_cast<const uint64_t*>(d + 72) >> 58) &&
         (*reinterpret_cast<const uint32_t*>(d + 356) & 0x200u)) ||
        k == 8 || k == 12 || k == 14) {
        return (mask & 0x400u) != 0;
    }
    if (k == 11) {
        return static_cast<uint8_t>((mask >> (notCtrl ? 9 : 6)) & 1u);
    }

    const auto* vd = *reinterpret_cast<const __m128i* const*>(unit + 392);
    __m128i g = ((static_cast<uint64_t>(vd[3].m128i_i64[1]) >> 58) ||
                 (static_cast<uint64_t>(vd[4].m128i_i64[1]) >> 58)) ? _mm_setzero_si128() : vd[5];
    if ((_mm_srli_si128(g, 8).m128i_u64[0] >> 58) != 0) {
        return static_cast<uint8_t>((mask >> (notCtrl ? 13 : 12)) & 1u);
    }

    int64_t summ = fn_resolveObj(&vd[3], 8, kUnitSrc, 13196);
    if (fn_isSameOwner(other, unit)) return static_cast<uint8_t>((mask >> 8) & 1u);
    if (summ) {
        auto fn_getGuid = *reinterpret_cast<const uint64_t* (* const*)(int64_t)>(*reinterpret_cast<const uint64_t*>(summ) + 528);
        const uint64_t* sGuid = fn_getGuid(summ);
        const uint64_t* uGuid = *reinterpret_cast<const uint64_t* const*>(unit + 16);
        if (uGuid[0] == sGuid[0] && uGuid[1] == sGuid[1] && (other == summ || fn_isSameOwner(other, summ))) {
            return static_cast<uint8_t>((mask >> 8) & 1u);
        }
    }
    return (mask & 0x20u) != 0;
}

} // namespace wow
