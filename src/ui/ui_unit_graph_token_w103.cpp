#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetGuidOutFn = const uint64_t* (*)(uint64_t*);
using GetPlayerFn = uint8_t* (*)();
using IsVehicleFn = uint32_t (*)(uint8_t*);
using GetGroupFn = uint8_t* (*)();
using GetUnitTargetFn = const uint64_t* (*)(uint8_t*, uint64_t*);
using FindNameplateFn = uint8_t* (*)(uint64_t*);
using GetArenaCountFn = uint32_t (*)();
using GetArenaPetFn = const uint64_t* (*)(uint64_t*, uint32_t);
using GetBossCountFn = uint32_t (*)();
using GetBossGuidFn = const uint64_t* (*)(uint64_t*, uint32_t);
using GetMgrGuidFn = const uint64_t* (*)(void*);
using LookupObjFn = uint8_t* (*)(const void*, int32_t, const char*, int32_t);
using FormatFn = void (*)(char*, int32_t, const char*, ...);

const auto fn_getSelfGuid = reinterpret_cast<GetGuidOutFn>(0x1402BB9C0ULL);
const auto fn_getPlayer = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL);
const auto fn_hasVehicle = reinterpret_cast<IsVehicleFn>(0x1413BECA0ULL);
const auto fn_getGroup = reinterpret_cast<GetGroupFn>(0x1416B5320ULL);
const auto fn_getMemberPet = reinterpret_cast<GetUnitTargetFn>(0x1416B5CB0ULL);
const auto fn_findNameplate = reinterpret_cast<FindNameplateFn>(0x141627C30ULL);
const auto fn_getArenaCount = reinterpret_cast<GetArenaCountFn>(0x1416D82D0ULL);
const auto fn_getArenaPet = reinterpret_cast<GetArenaPetFn>(0x1416D6890ULL);
const auto fn_getBossCount = reinterpret_cast<GetBossCountFn>(0x141811420ULL);
const auto fn_getBossGuid = reinterpret_cast<GetBossGuidFn>(0x1418113D0ULL);
const auto fn_getTarget = reinterpret_cast<GetMgrGuidFn>(0x1409C6250ULL);
const auto fn_getFocus = reinterpret_cast<GetMgrGuidFn>(0x1409C61C0ULL);
const auto fn_getNpc = reinterpret_cast<GetMgrGuidFn>(0x1409C61D0ULL);
const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485370ULL);
const auto fn_format = reinterpret_cast<FormatFn>(0x14020D130ULL);

static void* const g_guidMgr = reinterpret_cast<void*>(0x142D25320ULL);
static const uint64_t* const g_arenaGuids = reinterpret_cast<const uint64_t*>(0x1431AE460ULL);
static const uint64_t* const g_mouseoverGuid = reinterpret_cast<const uint64_t*>(0x143172788ULL);
static char* const g_tokenBuf = reinterpret_cast<char*>(0x14320AD28ULL);
static const char* const kUnitGraphSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitGraph.cpp";

static inline bool eq(const uint64_t* a, const uint64_t* b) {
    return a[0] == b[0] && a[1] == b[1];
}

static inline const char* fmtToken(const char* fmt, int32_t idx) {
    fn_format(g_tokenBuf, 32, fmt, idx);
    return g_tokenBuf;
}

static inline const uint64_t* getPetGuid(const uint8_t* unit) {
    const uint8_t* desc = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiUnitGraphToken_UnitLayout*>(unit)->off_0x188_void);
    return reinterpret_cast<const uint64_t*>((reinterpret_cast<const UiUnitGraphToken_DescLayout*>(desc)->off_0x8_uint64_t >> 58) ? desc : desc + 0x10);
}

static inline const uint64_t* matchGroupTokens(const uint8_t* grp, const uint64_t* g, bool checkPet) {
    if (!grp) return nullptr;
    uint32_t np = reinterpret_cast<const UiUnitGraphToken_GrpLayout*>(grp)->off_0x17C_uint32_t;
    for (uint32_t i = 0; i < np; ++i) {
        uint8_t* m = (i < 4) ? *reinterpret_cast<uint8_t* const*>(grp + 0x140 + i * 8) : nullptr;
        uint64_t tmp[2]{};
        if (!checkPet) {
            if (eq(reinterpret_cast<const uint64_t*>(m + 0x10), g)) return reinterpret_cast<const uint64_t*>(fmtToken("party%d", i + 1));
        } else {
            if (eq(fn_getMemberPet(m, tmp), g)) return reinterpret_cast<const uint64_t*>(fmtToken("partypet%d", i + 1));
        }
    }
    if (reinterpret_cast<const UiUnitGraphToken_GrpLayout*>(grp)->off_0x190_uint32_t & 2u) {
        uint32_t nr = reinterpret_cast<const UiUnitGraphToken_GrpLayout*>(grp)->off_0x178_uint32_t;
        for (uint32_t i = 0; i < nr; ++i) {
            uint8_t* m = (i < 40) ? *reinterpret_cast<uint8_t* const*>(grp + i * 8) : nullptr;
            uint64_t tmp[2]{};
            if (!checkPet) {
                if (eq(reinterpret_cast<const uint64_t*>(m + 0x10), g)) return reinterpret_cast<const uint64_t*>(fmtToken("raid%d", i + 1));
            } else {
                if (eq(fn_getMemberPet(m, tmp), g)) return reinterpret_cast<const uint64_t*>(fmtToken("raidpet%d", i + 1));
            }
        }
    }
    return nullptr;
}

} // namespace

// 0x141A2C7F0 (2554B) - UnitTokenFromGuid
const char* UnitTokenFromGuid(const uint64_t* guid) {
    if (!(guid[1] >> 58)) return nullptr;
    uint64_t tmp[2]{};
    if (eq(fn_getSelfGuid(tmp), guid)) return "player";

    uint8_t* player = fn_getPlayer();
    if (!player) return nullptr;
    if (fn_hasVehicle(player) && eq(reinterpret_cast<const uint64_t*>(player + 0x15F0), guid)) return "vehicle";
    if (eq(getPetGuid(player), guid)) return "pet";

    uint8_t* grp = fn_getGroup();
    if (const char* t = reinterpret_cast<const char*>(matchGroupTokens(grp, guid, false))) return t;
    if (const char* t = reinterpret_cast<const char*>(matchGroupTokens(grp, guid, true))) return t;

    uint64_t copy[2]{ guid[0], guid[1] };
    if (uint8_t* np = fn_findNameplate(copy)) {
        return fmtToken("nameplate%d", reinterpret_cast<const UiUnitGraphToken_NpLayout*>(np)->off_0x310_int32_t + 1);
    }
    uint32_t nArena = fn_getArenaCount();
    for (uint32_t i = 0; i < nArena; ++i) {
        uint64_t ag[2]{};
        if (i < 15) std::memcpy(ag, g_arenaGuids + i * 2, sizeof(ag));
        if (eq(ag, guid)) return fmtToken("arena%d", i + 1);
        if (eq(fn_getArenaPet(tmp, i), guid)) return fmtToken("arenapet%d", i + 1);
    }
    uint32_t nBoss = fn_getBossCount();
    for (uint32_t i = 0; i < nBoss; ++i) {
        if (eq(fn_getBossGuid(tmp, i), guid)) return fmtToken("boss%d", i + 1);
    }
    if (eq(fn_getTarget(g_guidMgr), guid)) return "target";
    if (eq(fn_getFocus(g_guidMgr), guid)) return "focus";
    if (eq(fn_getNpc(g_guidMgr), guid)) return "npc";
    if (eq(g_mouseoverGuid, guid)) return "mouseover";

    uint8_t* unit = fn_lookupObj(guid, 8, kUnitGraphSrc, 0x2E6);
    if (!unit) return nullptr;
    const uint8_t* desc = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiUnitGraphToken_UnitLayout*>(unit)->off_0x188_void);
    uint64_t owner[2]{};
    uint64_t creator[2]{};
    std::memcpy(owner, (reinterpret_cast<const UiUnitGraphToken_DescLayout*>(desc)->off_0x38_uint64_t >> 58) ? desc + 0x30 : desc + 0x50, sizeof(owner));
    std::memcpy(creator, (reinterpret_cast<const UiUnitGraphToken_DescLayout*>(desc)->off_0x8_uint64_t >> 58) ? desc : desc + 0x10, sizeof(creator));
    bool hasOwner = (owner[1] >> 58) != 0;
    bool hasCreator = (creator[1] >> 58) != 0;
    if (!hasOwner && !hasCreator) return nullptr;

    const uint64_t* pg = reinterpret_cast<uint64_t*>(reinterpret_cast<const UiUnitGraphToken_PlayerLayout*>(player)->off_0x10_void);
    if ((hasOwner && eq(pg, owner)) || (hasCreator && eq(pg, creator))) return "player";
    if (fn_hasVehicle(player)) {
        const auto* vg = reinterpret_cast<const uint64_t*>(player + 0x15F0);
        if ((hasOwner && eq(vg, owner)) || (hasCreator && eq(vg, creator))) return "vehicle";
    }
    const uint64_t* pet = getPetGuid(player);
    if ((hasOwner && eq(pet, owner)) || (hasCreator && eq(pet, creator))) return "pet";

    if (hasOwner) {
        if (const char* t = reinterpret_cast<const char*>(matchGroupTokens(grp, owner, false))) return t;
        if (const char* t = reinterpret_cast<const char*>(matchGroupTokens(grp, owner, true))) return t;
    }
    if (hasCreator) {
        if (const char* t = reinterpret_cast<const char*>(matchGroupTokens(grp, creator, false))) return t;
        if (const char* t = reinterpret_cast<const char*>(matchGroupTokens(grp, creator, true))) return t;
    }
    if (hasOwner && fn_findNameplate(owner)) return fmtToken("nameplate%d", *reinterpret_cast<const int32_t*>(fn_findNameplate(owner) + 0x310) + 1);
    if (hasCreator && fn_findNameplate(creator)) return fmtToken("nameplate%d", *reinterpret_cast<const int32_t*>(fn_findNameplate(creator) + 0x310) + 1);
    for (uint32_t i = 0; i < nArena; ++i) {
        uint64_t ag[2]{};
        if (i < 15) std::memcpy(ag, g_arenaGuids + i * 2, sizeof(ag));
        if ((hasOwner && eq(ag, owner)) || (hasCreator && eq(ag, creator))) return fmtToken("arena%d", i + 1);
        const uint64_t* ap = fn_getArenaPet(tmp, i);
        if ((hasOwner && eq(ap, owner)) || (hasCreator && eq(ap, creator))) return fmtToken("arenapet%d", i + 1);
    }
    for (uint32_t i = 0; i < nBoss; ++i) {
        const uint64_t* bg = fn_getBossGuid(tmp, i);
        if ((hasOwner && eq(bg, owner)) || (hasCreator && eq(bg, creator))) return fmtToken("boss%d", i + 1);
    }
    if ((hasOwner && eq(fn_getTarget(g_guidMgr), owner)) || (hasCreator && eq(fn_getTarget(g_guidMgr), creator))) return "target";
    if ((hasOwner && eq(fn_getFocus(g_guidMgr), owner)) || (hasCreator && eq(fn_getFocus(g_guidMgr), creator))) return "focus";
    if ((hasOwner && eq(fn_getNpc(g_guidMgr), owner)) || (hasCreator && eq(fn_getNpc(g_guidMgr), creator))) return "npc";
    if ((hasOwner && eq(g_mouseoverGuid, owner)) || (hasCreator && eq(g_mouseoverGuid, creator))) return "mouseover";
    return nullptr;
}

} // namespace wow
