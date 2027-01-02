#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using InitAppearanceFn = void (*)(void* buf);
using CopyAppearanceFn = void (*)(void* dst, const void* src);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using GetDisplayIdFn = uint32_t (*)(uint8_t* unit);
using FindDisplayRecFn = uint8_t* (*)(uint8_t* unit, uint32_t id);
using IsTransformedFn = uint8_t (*)(void* vis);
using IsCustomDispFn = uint8_t (*)(void* vis);
using HasDb2EntryFn = int32_t (*)(void* db, uint32_t id);
using IsPetLikeFn = int32_t (*)(void* vis);
using GetRecFlagsFn = uint32_t (*)(void* rec);
using BuildUnitAppFn = void (*)(uint8_t* unit, void* dst, uint32_t id);
using CopyFromVisFn = uint8_t (*)(void* vis, void* dst);
using CopyFromExtraFn = void (*)(void* dst, void* extra);
using GetExtraIdFn = uint32_t (*)(void* extra);
using GetExtraIdBFn = uint32_t (*)(void* extra);
using FinalizeAppFn = uint8_t (*)(void* dst);
using GetExtraU8Fn = uint8_t (*)(void* extra);
using FindCreatureFn = uint8_t* (*)(int32_t cls, uint32_t sub);
using GetCreatureValFn = uint32_t (*)(void* rec);
using InitPktFn = void (*)(void* pkt);
using SendPktFn = void (*)(void* pkt);

const auto fn_initApp = reinterpret_cast<InitAppearanceFn>(0x1405F64F0ULL);
const auto fn_copyApp = reinterpret_cast<CopyAppearanceFn>(0x1405C51A0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_getDispId = reinterpret_cast<GetDisplayIdFn>(0x1412CBBD0ULL);
const auto fn_findDispRec = reinterpret_cast<FindDisplayRecFn>(0x1412C9E20ULL);
const auto fn_isTrans = reinterpret_cast<IsTransformedFn>(0x1413EAF70ULL);
const auto fn_isCustomDisp = reinterpret_cast<IsCustomDispFn>(0x1413EAF50ULL);
const auto fn_hasDb2 = reinterpret_cast<HasDb2EntryFn>(0x140864410ULL);
const auto fn_isPetLike = reinterpret_cast<IsPetLikeFn>(0x14118B320ULL);
const auto fn_getRecFlags = reinterpret_cast<GetRecFlagsFn>(0x140248DF0ULL);
const auto fn_copyFromVis = reinterpret_cast<CopyFromVisFn>(0x1413E81B0ULL);
const auto fn_copyFromExtra = reinterpret_cast<CopyFromExtraFn>(0x1405E80D0ULL);
const auto fn_getExtraIdA = reinterpret_cast<GetExtraIdFn>(0x1405CDF30ULL);
const auto fn_getExtraIdB = reinterpret_cast<GetExtraIdBFn>(0x1405CD100ULL);
const auto fn_finalizeApp = reinterpret_cast<FinalizeAppFn>(0x1405E3300ULL);
const auto fn_getExtraU8A = reinterpret_cast<GetExtraU8Fn>(0x1405C5B10ULL);
const auto fn_getExtraU8B = reinterpret_cast<GetExtraU8Fn>(0x1405C3FB0ULL);
const auto fn_findCreature = reinterpret_cast<FindCreatureFn>(0x140600830ULL);
const auto fn_getCreatureVal = reinterpret_cast<GetCreatureValFn>(0x1405CA430ULL);
const auto fn_initPkt = reinterpret_cast<InitPktFn>(0x140A82020ULL);
const auto fn_sendPkt = reinterpret_cast<SendPktFn>(0x1402BD910ULL);

static const char* const g_appTag = reinterpret_cast<const char*>(0x142BED8E0ULL);
static void* const g_dispDb = reinterpret_cast<void*>(0x142CCFA70ULL);
static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);

} // namespace

// 0x1412CB500 (924B) - Unit_C_BuildAppearanceInfo
bool Unit_C_BuildAppearanceInfo(uint8_t* unit, uint8_t* out) {
    uint8_t tmp[0x50]{};
    fn_initApp(tmp + 8);
    std::memcpy(out, tmp, 5);
    reinterpret_cast<UnitInspectInfo_TmpLayout*>(tmp)->off_0x48_uint32_t = 0;
    fn_copyApp(out + 8, tmp + 8);
    reinterpret_cast<UnitInspectInfo_OutLayout*>(out)->off_0x48_uint32_t = reinterpret_cast<const UnitInspectInfo_TmpLayout*>(tmp)->off_0x48_uint32_t;
    if (reinterpret_cast<const UnitInspectInfo_TmpLayout*>(tmp)->off_0x40_int64_t >= 0) {
        fn_sMemFree(reinterpret_cast<UnitInspectInfo_TmpLayout*>(tmp)->off_0x30_void, g_appTag, -6, 0);
    }

    if (reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x18B8_void != nullptr) {
        return false;
    }
    uint8_t* pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x188_void);
    bool flag4 = ((reinterpret_cast<const UnitInspectInfo_PdLayout*>(pd)->off_0x168_uint32_t >> 4) & 1u) != 0;
    if (flag4 || ((reinterpret_cast<const UnitInspectInfo_UnitLayout*>(unit)->off_0x1968_uint32_t >> 13) & 1u) != 0) {
        if (((reinterpret_cast<const UnitInspectInfo_UnitLayout*>(unit)->off_0x1968_uint32_t >> 13) & 1u) == 0 && flag4) {
            reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x1968_uint32_t |= (1u << 13);
            uint8_t pkt[0x40]{};
            fn_initPkt(pkt);
            std::memcpy(pkt + 0x20, reinterpret_cast<const UnitInspectInfo_UnitLayout*>(unit)->off_0x10_void, 16);
            reinterpret_cast<UnitInspectInfo_PktLayout*>(pkt)->off_0x30_uint32_t = reinterpret_cast<const UnitInspectInfo_PdLayout*>(pd)->off_0x188_uint32_t;
            fn_sendPkt(pkt);
        }
        return false;
    }

    uint8_t* vis = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x8_void);
    uint8_t* dispRec = fn_findDispRec(unit, fn_getDispId(unit));
    bool isTrans = fn_isTrans(vis) != 0;
    bool hasCustom = fn_hasDb2(g_dispDb, reinterpret_cast<const UnitInspectInfo_UnitLayout*>(unit)->off_0x1860_uint32_t) != 0;
    bool isMorph = isTrans || fn_isCustomDisp(vis) != 0;
    bool isPet = (fn_isPetLike(vis) != 0 && dispRec && (fn_getRecFlags(dispRec + 0x18) & 4u) != 0);

    out[0x10] = pd[0xB5];
    out[0x02] = isTrans ? 1u : 0u;
    bool valid = isMorph || isPet;
    out[0x00] = valid ? 1u : 0u;
    out[0x01] = (valid || hasCustom) ? 1u : 0u;
    out[0x04] = static_cast<uint8_t>((g_typeFlags[unit[0x20]] >> 5) & 1u);

    if (!out[0x01]) {
        return true;
    }
    if (((g_typeFlags[unit[0x20]] >> 4) & 1u) && (!isMorph || isTrans)) {
        void** vtbl = *reinterpret_cast<void***>(unit);
        reinterpret_cast<BuildUnitAppFn>(vtbl[0x3A8 / 8])(unit, out + 8, reinterpret_cast<const UnitInspectInfo_UnitLayout*>(unit)->off_0x1860_uint32_t);
    } else {
        int32_t dispId = reinterpret_cast<const UnitInspectInfo_UnitLayout*>(unit)->off_0x1860_int32_t;
        if (dispId == 0 && fn_copyFromVis(reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x8_void, out + 8)) {
            // copied from visual
        } else if (dispId > 0 || (dispId != 0 && reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x1868_void != nullptr)) {
            fn_copyFromExtra(out + 8, reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x1868_void);
        } else if (dispId != 0) {
            fn_copyFromVis(reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x8_void, out + 8);
        }
        void* extra = reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x1868_void;
        if (extra) {
            reinterpret_cast<UnitInspectInfo_OutLayout*>(out)->off_0x48_uint32_t =
                fn_getExtraIdA(extra) ? fn_getExtraIdA(extra) : fn_getExtraIdB(extra);
            reinterpret_cast<UnitInspectInfo_OutLayout*>(out)->off_0x48_uint32_t = fn_getExtraIdB(extra);
            out[0x03] = fn_finalizeApp(out + 8);
        }
    }

    if (isMorph) {
        void* extra = reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x1868_void;
        if (extra) {
            int32_t race = static_cast<int8_t>(fn_getExtraU8A(extra));
            uint8_t cls = fn_getExtraU8B(extra);
            reinterpret_cast<UnitInspectInfo_OutLayout*>(out)->off_0x8_int32_t = race;
            out[0x0C] = cls;
            uint8_t* rec = fn_findCreature(race, cls);
            if (rec) {
                reinterpret_cast<UnitInspectInfo_OutLayout*>(out)->off_0x2C_uint32_t = fn_getCreatureVal(rec + 0x18);
            }
        }
    } else if (!hasCustom) {
        if (reinterpret_cast<const UnitInspectInfo_UnitLayout*>(unit)->off_0xE870_uint32_t == 0 || (unit[0xE7B8] & 0x40u) != 0) {
            pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitInspectInfo_UnitLayout*>(unit)->off_0x188_void);
            reinterpret_cast<UnitInspectInfo_OutLayout*>(out)->off_0x8_uint32_t = pd[0xB4];
            out[0x0C] = pd[0xB7];
        }
    }
    return true;
}

} // namespace wow
