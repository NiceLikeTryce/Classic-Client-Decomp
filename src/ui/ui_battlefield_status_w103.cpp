#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using LuaHasArgFn = int32_t (*)(void*, int32_t);
using LuaErrorFn = void (*)(void*, const char*);
using LuaToNumFn = double (*)(void*, int32_t);
using LuaPushStrFn = void (*)(void*, const char*);
using LuaPushNumFn = void (*)(void*, double);
using LuaPushBoolFn = void (*)(void*, int32_t);
using LuaPushNilFn = void (*)(void*);
using GetRecFn = int64_t (*)(void*, uint32_t, int32_t, void*);
using GetU8Fn = uint8_t (*)(int64_t);
using BuildLocStrFn = uint8_t* (*)(void*);
using CopyStrFn = void (*)(void*, const void*);
using JoinStrFn = void (*)(void*, const void*);
using ClearStrFn = void (*)(void*);
using DtorStrFn = void (*)(void*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using GetMapNameFn = void (*)(void*, uint64_t);

const auto fn_luaIsNum = reinterpret_cast<LuaHasArgFn>(0x140590100ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(0x1405915C0ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_luaPushNum = reinterpret_cast<LuaPushNumFn>(0x1405907F0ULL);
const auto fn_luaPushBool = reinterpret_cast<LuaPushBoolFn>(0x140590540ULL);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(0x1405907D0ULL);
const auto fn_getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
const auto fn_getBgFlags = reinterpret_cast<GetU8Fn>(0x1416D16A0ULL);
const auto fn_buildArea = reinterpret_cast<BuildLocStrFn>(0x1416D6D00ULL);
const auto fn_copyStr = reinterpret_cast<CopyStrFn>(0x1416D0650ULL);
const auto fn_joinStr = reinterpret_cast<JoinStrFn>(0x1416D0C80ULL);
const auto fn_clearStr = reinterpret_cast<ClearStrFn>(0x140213C10ULL);
const auto fn_dtorStr = reinterpret_cast<DtorStrFn>(0x1416D0710ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_getMapName = reinterpret_cast<GetMapNameFn>(0x1416D7CE0ULL);

static uint8_t** const g_bgListHead = reinterpret_cast<uint8_t**>(0x142BB8518ULL);
static void* const g_bgDb = reinterpret_cast<void*>(0x142CEE0C0ULL);
static void* const g_mapDb = reinterpret_cast<void*>(0x142D16F50ULL);
static const uint32_t* const g_curMapId = reinterpret_cast<const uint32_t*>(0x1431ADD28ULL);
static const char* const const_queueTypes = nullptr;
static const char* const * const g_queueTypeNames = reinterpret_cast<const char* const*>(0x1429582A8ULL);
static const char* const kEmpty = reinterpret_cast<const char*>(0x1425E2615ULL);
static const char* const kTagStr = reinterpret_cast<const char*>(0x142BE55A0ULL);

static inline const char* dbStr(int64_t rec, int32_t off) {
    if (!rec) return kEmpty;
    int32_t rel = *reinterpret_cast<const int32_t*>(rec + off);
    return (rel && *reinterpret_cast<const char*>(rec + off + rel)) ? reinterpret_cast<const char*>(rec + off + rel) : kEmpty;
}

} // namespace

// 0x1416CBE60 (1629B) - Script_GetBattlefieldStatus
int32_t Script_GetBattlefieldStatus(void* luaState) {
    if (!fn_luaIsNum(luaState, 1)) {
        fn_luaError(luaState, "Usage: GetBattlefieldStatus(id)");
        return 0;
    }
    int32_t id = static_cast<int32_t>(fn_luaToNum(luaState, 1));
    uint8_t* node = *g_bgListHead;
    if ((reinterpret_cast<uintptr_t>(node) & 1u) || !node) node = nullptr;
    while (node && !(reinterpret_cast<uintptr_t>(node) & 1u)) {
        if (reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x10_int32_t == id) break;
        node = reinterpret_cast<uint8_t*>(reinterpret_cast<UiBattlefieldStatus_NodeLayout*>(node)->off_0x8_void);
    }
    if (!node || (reinterpret_cast<uintptr_t>(node) & 1u)) {
        fn_luaPushStr(luaState, "none");
        fn_luaPushNil(luaState);
        for (int i = 0; i < 4; ++i) fn_luaPushNum(luaState, 0.0);
        for (int i = 0; i < 3; ++i) fn_luaPushBool(luaState, 0);
        for (int i = 0; i < 6; ++i) fn_luaPushNil(luaState);
        return 15;
    }

    const char* status = "none";
    if (reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x84_uint32_t) {
        status = "locked";
    } else {
        switch (reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x54_uint32_t) {
        case 0: status = "none"; break;
        case 1: status = "queued"; break;
        case 2: status = "confirm"; break;
        case 4: status = "active"; break;
        default: status = "error"; break;
        }
    }
    fn_luaPushStr(luaState, status);

    uint64_t qid = reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x40_uint64_t
                       ? *reinterpret_cast<uint64_t*>(reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x38_void)
                       : 0ULL;
    uint32_t bgId = static_cast<uint32_t>(qid & 0xFFFFu);
    uint8_t tmp[8]{};
    int64_t bgRec = fn_getRec(g_bgDb, bgId, 0, tmp);
    bool isSpecial = bgRec && (fn_getBgFlags(bgRec + 0x10) & 0x20u);

    int32_t state = reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x54_int32_t;
    int64_t mapRec = 0;
    if (state == 2 && !((qid >> 20) & 1u) && ((qid >> 16) & 0xFu) != 1 && bgId != 0x20 && bgId != 0x385) {
        mapRec = fn_getRec(g_mapDb, reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x50_uint32_t, 0, tmp);
    } else if (state == 4) {
        mapRec = fn_getRec(g_mapDb, *g_curMapId, 0, tmp);
    }

    if (isSpecial) {
        uint8_t aBuf[0xC0]{}, bBuf[0xC0]{}, cBuf[0xC0]{}, dBuf[0xC0]{};
        bool hasA = false, hasB = false;
        uint8_t* info = fn_buildArea(aBuf);
        if (info[0xB8]) {
            fn_copyStr(bBuf, info);
            hasB = true;
            if (hasA) {
                fn_copyStr(cBuf, bBuf);
                fn_joinStr(dBuf, bBuf);
                fn_joinStr(dBuf, cBuf);
                fn_clearStr(cBuf + 0x98);
                if (reinterpret_cast<UiBattlefieldStatus_CbufLayout*>(cBuf)->off_0x68_int64_t >= 0) fn_free(reinterpret_cast<UiBattlefieldStatus_CbufLayout*>(cBuf)->off_0x58_void, kTagStr, -6, 0);
                if (reinterpret_cast<UiBattlefieldStatus_CbufLayout*>(cBuf)->off_0x40_int64_t >= 0) fn_free(reinterpret_cast<UiBattlefieldStatus_CbufLayout*>(cBuf)->off_0x30_void, kTagStr, -6, 0);
                if (reinterpret_cast<UiBattlefieldStatus_CbufLayout*>(cBuf)->off_0x18_int64_t >= 0) fn_free(reinterpret_cast<UiBattlefieldStatus_CbufLayout*>(cBuf)->off_0x8_void, kTagStr, -6, 0);
            } else {
                fn_copyStr(dBuf, bBuf);
                hasA = true;
            }
        }
        if (hasB) fn_dtorStr(bBuf);
        if (aBuf[0xB8]) fn_dtorStr(aBuf);
        fn_luaPushStr(luaState, hasA ? reinterpret_cast<char*>(reinterpret_cast<const UiBattlefieldStatus_DbufLayout*>(dBuf)->off_0x8_void) : nullptr);
        if (hasA) fn_dtorStr(dBuf);
    } else if (mapRec) {
        fn_luaPushStr(luaState, dbStr(mapRec, 4));
    } else {
        uint8_t nmBuf[0x30]{};
        fn_getMapName(nmBuf, qid);
        fn_luaPushStr(luaState, nmBuf[0x28] ? *reinterpret_cast<const char* const*>(nmBuf) : nullptr);
        if (nmBuf[0x28] && reinterpret_cast<UiBattlefieldStatus_NmbufLayout*>(nmBuf)->off_0x10_int64_t >= 0) {
            fn_free(*reinterpret_cast<void**>(nmBuf), kTagStr, -6, 0);
        }
    }

    fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x60_int32_t));
    fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x58_int32_t));
    fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x5C_int32_t));
    fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x70_int32_t));

    uint64_t kindBits = qid >> 16;
    int32_t isRated = (qid != 0 && (kindBits & 0xFu) == 1 && ((qid >> 20) & 1u)) ? 1 : 0;
    fn_luaPushBool(luaState, isRated);
    fn_luaPushBool(luaState, reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x7C_int32_t);
    fn_luaPushBool(luaState, reinterpret_cast<const UiBattlefieldStatus_NodeLayout*>(node)->off_0x80_int32_t);

    const char* typeName = "NONE";
    switch (kindBits & 0xFu) {
    case 0: typeName = "BATTLEGROUND"; break;
    case 1: typeName = "ARENA"; break;
    case 2: typeName = "WARGAME"; break;
    case 3: typeName = "CHEAT"; break;
    case 4: typeName = "ARENASKIRMISH"; break;
    default: break;
    }
    fn_luaPushStr(luaState, typeName);
    if (bgRec) fn_luaPushStr(luaState, dbStr(bgRec, 4));
    else fn_luaPushNil(luaState);
    fn_luaPushStr(luaState, g_queueTypeNames[node[0x98]]);
    fn_luaPushBool(luaState, node[0x99]);
    (void)const_queueTypes;
    fn_luaPushStr(luaState, mapRec ? dbStr(mapRec, 0x10) : nullptr);
    fn_luaPushStr(luaState, mapRec ? dbStr(mapRec, 0x14) : nullptr);
    return 15;
}

} // namespace wow
