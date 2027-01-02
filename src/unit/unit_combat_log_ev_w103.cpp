#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

using GetObjByGuidFn = uint8_t* (*)(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
using SameFactionFn = uint8_t (*)(const void* a, const void* b);
using OnSpellCastNotifyFn = void (*)(uint64_t srcGuidPtr, const void* dstGuid, uint32_t spellId, uint32_t extra);
using GetSpellInfoFn = void* (*)(uint32_t spellId);
using SpellCacheHasFn = uint8_t (*)(void* cache, uint32_t spellId);
using HasSpellAttrFn = uint8_t (*)(void* spellInfo, uint32_t attrIdx, uint32_t mask);
using AllocCombatLogFn = uint8_t* (*)(uint32_t eventType, const void* dstGuid, const void* srcGuid, uint32_t spellId, uint8_t flag);
using SpellHasCategoryFn = uint8_t (*)(uint32_t spellId, uint32_t cat);
using FillLogSpellFn = void (*)(uint8_t* entry, uint32_t spellId, const void* packet);
using CommitLogFn = void (*)(uint8_t* entry, uint32_t zero);
using IsSpellIgnoredAFn = uint8_t (*)(uint32_t spellId);
using IsSpellIgnoredBFn = uint8_t (*)(uint32_t spellId);
using FillLogExtraFn = void (*)(uint8_t* entry, const void* data, const void* dstGuid);
using GetLogSubDataFn = void* (*)(uint8_t* entry);
using EmitLogEventFn = void (*)(uint32_t eventCode, void* subData);

const auto fn_getObjByGuid = reinterpret_cast<GetObjByGuidFn>(0x141485370ULL);
const auto fn_sameFaction = reinterpret_cast<SameFactionFn>(0x1411EE5B0ULL);
const auto fn_onSpellCast = reinterpret_cast<OnSpellCastNotifyFn>(0x1412855A0ULL);
const auto fn_getSpellInfo = reinterpret_cast<GetSpellInfoFn>(0x1423765E0ULL);
const auto fn_spellCacheHas = reinterpret_cast<SpellCacheHasFn>(0x1408870C0ULL);
const auto fn_hasSpellAttr = reinterpret_cast<HasSpellAttrFn>(0x142376580ULL);
const auto fn_allocLog = reinterpret_cast<AllocCombatLogFn>(0x141277CA0ULL);
const auto fn_spellHasCat = reinterpret_cast<SpellHasCategoryFn>(0x141110A60ULL);
const auto fn_fillLogSpell = reinterpret_cast<FillLogSpellFn>(0x1412806A0ULL);
const auto fn_commitLog = reinterpret_cast<CommitLogFn>(0x141275550ULL);
const auto fn_ignoredA = reinterpret_cast<IsSpellIgnoredAFn>(0x141279470ULL);
const auto fn_ignoredB = reinterpret_cast<IsSpellIgnoredBFn>(0x1412794D0ULL);
const auto fn_fillLogExtra = reinterpret_cast<FillLogExtraFn>(0x141280F20ULL);
const auto fn_getLogSubData = reinterpret_cast<GetLogSubDataFn>(0x141279140ULL);
const auto fn_emitLogEvent = reinterpret_cast<EmitLogEventFn>(0x141280490ULL);

static const char* const g_srcFile = reinterpret_cast<const char*>(0x1427C3720ULL);
static void* const g_spellCache = reinterpret_cast<void*>(0x142CCD020ULL);
static const uint64_t* const g_playerGuidLo = reinterpret_cast<const uint64_t*>(0x142F90520ULL);
static const uint64_t* const g_playerGuidHi = reinterpret_cast<const uint64_t*>(0x142F90528ULL);

} // namespace

// 0x141282870 (488B) - UnitCombatLog_HandleSpellEvent19
void UnitCombatLog_HandleSpellEvent19(uint8_t* unit, const uint8_t* pkt) {
    uint8_t* target = fn_getObjByGuid(pkt + 0x68, 8, g_srcFile, 0x16B8);
    const void* unitDesc = unit ? (unit + 0x180) : nullptr;
    if (target && fn_sameFaction(target + 0x180, unitDesc)) {
        return;
    }
    const uint32_t spellId = *reinterpret_cast<const uint32_t*>(pkt + 0x88);
    const uint32_t extra = *reinterpret_cast<const uint32_t*>(pkt + 0xA0);
    fn_onSpellCast(*reinterpret_cast<const uint64_t*>(unit + 0x10), pkt + 0x68, spellId, extra);

    void* spellInfo = fn_getSpellInfo(spellId);
    if (!fn_spellCacheHas(g_spellCache, spellId)) {
        return;
    }
    if (fn_hasSpellAttr(fn_getSpellInfo(spellId), 0, 0x180u)) {
        return;
    }
    if (fn_hasSpellAttr(spellInfo, 0, 0x40u)) {
        if (!fn_hasSpellAttr(spellInfo, 9, 0x20000000u)) {
            return;
        }
        if (fn_hasSpellAttr(spellInfo, 6, 0x400u)) {
            return;
        }
        if (fn_hasSpellAttr(spellInfo, 9, 0x8u)) {
            return;
        }
    }

    uint8_t* entry = fn_allocLog(0x19, pkt + 0x68, *reinterpret_cast<const void**>(unit + 0x10), spellId, 0);
    const uint8_t flag = static_cast<uint8_t>((pkt[0x90] >> 4) & 1u);
    *reinterpret_cast<uint32_t*>(entry + 0xC4) |= 0x400u;
    entry[0xCC] = flag;

    if (fn_hasSpellAttr(spellInfo, 8, 0x1000u) && !fn_hasSpellAttr(spellInfo, 10, 0x10000000u)) {
        if (fn_spellHasCat(spellId, 0x45) || fn_spellHasCat(spellId, 0x12D)) {
            fn_fillLogSpell(entry, spellId, pkt);
        }
    }
    fn_commitLog(entry, 0);
}

// 0x141282A60 (334B) - UnitCombatLog_HandleSpellEvent6
void UnitCombatLog_HandleSpellEvent6(const uint64_t* dstGuid, const void* srcGuid, uint32_t spellId, const void* data) {
    uint8_t* dstObj = fn_getObjByGuid(dstGuid, 8, g_srcFile, 0x1378);
    if (!dstObj) {
        return;
    }
    uint8_t* srcObj = fn_getObjByGuid(srcGuid, 8, g_srcFile, 0x137C);
    const void* srcDesc = srcObj ? (srcObj + 0x180) : nullptr;
    if (fn_sameFaction(dstObj + 0x180, srcDesc)) {
        return;
    }
    if (!fn_spellCacheHas(g_spellCache, spellId)) {
        return;
    }
    if (fn_ignoredA(spellId) || fn_ignoredB(spellId)) {
        return;
    }

    uint8_t* entry = fn_allocLog(6, dstGuid, srcGuid, spellId, 0);
    fn_fillLogExtra(entry, data, dstGuid);
    fn_commitLog(entry, 0);

    if (dstGuid[0] == *g_playerGuidLo && dstGuid[1] == *g_playerGuidHi) {
        void* spellInfo = fn_getSpellInfo(spellId);
        if (fn_hasSpellAttr(spellInfo, 6, 0x40u)) {
            fn_emitLogEvent(0x1B, fn_getLogSubData(entry));
        }
    }
}

} // namespace wow
