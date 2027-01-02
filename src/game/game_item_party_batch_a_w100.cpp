#include "wow/game.h"

#include <cstdint>
#include <cstring>

namespace {

template <typename T>
inline T& w100g_at(uintptr_t base, intptr_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline uint32_t w100g_fnv1a_cstr(const char* s) {
    uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        ++s;
    }
    return h;
}

inline uint64_t w100g_murmur64_mix(uint64_t k) {
    k ^= (k >> 33);
    k *= 0xFF51AFD7ED558CCDuLL;
    k ^= (k >> 33);
    k *= 0xC4CEB9FE1A85EC53uLL;
    k ^= (k >> 33);
    return k;
}

} // namespace

extern "C" {

extern const char aAujamgarrisone_0[];
extern const char aD_9[];
extern uint64_t qword_142CFC4B0;
extern uint64_t qword_142D070D0;
extern uint32_t dword_142D07278;
extern int32_t unk_142749550[2];
extern uint64_t qword_142D08050;
extern int32_t dword_143246C20;

void* sub_14020B0A0(uint64_t size, int align, uint32_t tag, uint32_t hash, int flags, int extra);
void sub_14020B190(void* ptr, const char* tag, int64_t flags);

void sub_14042F6E0(uintptr_t alloc, uint32_t offset, uint32_t size);
void sub_14042D7E0(void* heap, uintptr_t entry);

void cfg23_1405b9080(uintptr_t store, void* outByte);
void cfg2_1405b91c0(uintptr_t store, void* outQword);
void cdatastore_1405b9120(uintptr_t store, void* outDword);
void sub_140BCCEC0(void* arr, uint32_t count);
void sub_140BCCBF0(void* arr, uint32_t count);
void CDataStore_GetBytes_1405B97B0(uintptr_t store, void* dst, uint64_t len);
uint8_t sub_140BB7B70(void* msg);
uint8_t sub_140BB82C0(uintptr_t entry);
uint8_t sub_140BBCA20(uintptr_t entry, uintptr_t store, uint8_t flag);
uint8_t sub_140BBCC30(uintptr_t entry, uintptr_t store, uint8_t flag);

uintptr_t sub_1416B4720();
uint8_t sub_1416B5420(uintptr_t party, const void* guid);
uintptr_t sub_1416B4470(uintptr_t party, const void* guid, int64_t flag);
uint8_t cfgrt_1409c6270(uintptr_t party, const void* guid);

uintptr_t sub_141268AF0(uintptr_t unit, uintptr_t other);
uintptr_t sub_1412C8EC0(uintptr_t unit);

int32_t sub_14058F200(uintptr_t luaState);
int32_t lua_type_1405916d0(uintptr_t luaState, int64_t idx);
uintptr_t* lua_touserdata_140591690(uintptr_t luaState, int64_t idx);
uintptr_t sub_1414372E0(uintptr_t rawPtr);
uint32_t cfg23_141438b90(uintptr_t luaState, int64_t idx, uint32_t* outVal);
void sub_140A87F30(void* vec3);
uintptr_t sub_141438C60(void* vec3);
uint32_t sub_141437C00(uintptr_t typeInfo, uintptr_t luaState, int64_t idx, void* outVec3);
uint32_t sub_1413A1680(uintptr_t luaState, int64_t idx, int64_t* outVal);
uint32_t sub_141438000(uintptr_t luaState, int64_t idx, int32_t* outVal);
void sub_141437CF0(uintptr_t luaState, uint32_t val);
void sub_14058E890(uintptr_t luaState, int64_t idx);
const char* sub_141437360(int32_t* val);
const char* sub_141437350(uint32_t* val);
uintptr_t sub_14143E390(int64_t val);
uintptr_t sub_1413B4C60();
const char* w100g_type_name(uintptr_t typeInfo);
void lua_pushfstring_1405906b0(uintptr_t luaState, const char* fmt, ...);
void w100g_lua_error();

uintptr_t sub_140884F80(void* db, uint32_t id, int64_t extra, void* outFlag);
void sub_1407E4C60(uintptr_t rec);
void sub_1407E4E60(uintptr_t rec);
uintptr_t sub_1409AA4E0(void* cache);
uint32_t sub_14132A920(void* item);
uintptr_t WowClientDB2_get_record_1408644B0(void* db, uint32_t id, int64_t extra, void* outFlag);
int32_t sub_14132AB10(void* item);
uint32_t sub_14132E7B0(void* item);
uintptr_t sub_140811A50();
uintptr_t sub_140815BC0();
uint32_t db2_get_bitfield_64(uintptr_t meta, uintptr_t rec);
void sub_14022D8A0(uintptr_t* map, void* outIter, const void* key);

void sub_141DC0500(uintptr_t dst, uintptr_t src);
void blz_string_move_assign(uintptr_t dst, uintptr_t src);
void sub_141E65900(uintptr_t dst, uintptr_t src);
void sub_141E65880(uintptr_t obj);
void sub_141DC0410(uintptr_t obj);

uint32_t sub_141B87560(uintptr_t bounds, uintptr_t frustum, uintptr_t flags);
uintptr_t sub_141164650(uintptr_t sceneList, uintptr_t doodad, int32_t pass, int a, int b, int c, uintptr_t link);

} // extern "C"

// 0x140437D80 (798B) - D3d12ResourceReleaseAndUntrack
uintptr_t D3d12ResourceReleaseAndUntrack(uint64_t* device, uintptr_t resource) {
    uintptr_t subRes = w100g_at<uintptr_t>(resource, 32);
    const uintptr_t subEnd = subRes + 24 * w100g_at<uint64_t>(resource, 40);
    while (subRes != subEnd) {
        const uintptr_t tableBase = static_cast<uintptr_t>(device[448]);
        const uint64_t mask = device[447] - 1uLL;
        uint64_t slot = mask & w100g_murmur64_mix(subRes);
        uint64_t probe = 0;
        while (true) {
            uint64_t* entry = reinterpret_cast<uint64_t*>(tableBase + 16 * slot);
            if (*entry == 0) {
                break;
            }
            if ((device[450] == 0 || *entry != ~uint64_t(0)) && *entry == subRes) {
                *entry = ~uint64_t(0);
                ++device[450];
                break;
            }
            slot = mask & (++probe + slot);
        }
        subRes += 24;
    }

    const uintptr_t allocator = w100g_at<uintptr_t>(resource, 408);
    if (allocator != 0 && w100g_at<uint32_t>(allocator, 152) != 0) {
        sub_14042F6E0(allocator + 72, w100g_at<uint32_t>(resource, 416), w100g_at<uint32_t>(resource, 420));
    }

    if (w100g_at<uintptr_t>(resource, 432) != 0) {
        sub_14042D7E0(device + 197, resource + 424);
    }

    uintptr_t* comSlot = w100g_at<uintptr_t*>(resource, 32);
    const uintptr_t comObj = *comSlot;
    if (comObj != 0) {
        *comSlot = 0;
        using ReleaseFn = uintptr_t (*)(uintptr_t);
        return reinterpret_cast<ReleaseFn>(w100g_at<uintptr_t>(w100g_at<uintptr_t>(comObj, 0), 16))(comObj);
    }
    return reinterpret_cast<uintptr_t>(comSlot);
}

// 0x140BC8660 (796B) - JamGuildRosterDeserialize
char JamGuildRosterDeserialize(int32_t* msg, uintptr_t store, uint8_t flags) {
    uint8_t b0 = 0, b1 = 0, b2 = 0;
    cfg23_1405b9080(store, &b0);
    cfg23_1405b9080(store, &b1);
    cfg23_1405b9080(store, &b2);

    msg[0] = (static_cast<int32_t>(b0) << 2) | (b1 >> 6);
    const uint8_t rem1 = static_cast<uint8_t>(b1 << 2);
    const uint8_t mid = static_cast<uint8_t>(rem1 | (b2 >> 6));
    const uint8_t rem2 = static_cast<uint8_t>(b2 << 2);
    msg[260] = (static_cast<int32_t>(mid) << 2) | (rem2 >> 6);

    uint64_t qVal = 0;
    cfg2_1405b91c0(store, &qVal);
    *reinterpret_cast<uint64_t*>(msg + 256) = qVal;
    qVal = 0;
    cfg2_1405b91c0(store, &qVal);
    *reinterpret_cast<uint64_t*>(msg + 258) = qVal;

    uint32_t countA = 0;
    cdatastore_1405b9120(store, &countA);
    const uint32_t availA = w100g_at<uint32_t>(store, 24) - w100g_at<uint32_t>(store, 28);
    if (availA < ((14uLL * countA + 7uLL) >> 3) + 8uLL * countA) {
        return 0;
    }
    sub_140BCCEC0(msg + 516, countA);

    uint32_t countB = 0;
    cdatastore_1405b9120(store, &countB);
    const uint32_t availB = w100g_at<uint32_t>(store, 24) - w100g_at<uint32_t>(store, 28);
    if (availB < 34uLL * countB + ((18uLL * countB + 7uLL) >> 3)) {
        return 0;
    }
    sub_140BCCBF0(msg + 522, countB);

    const uint32_t lenA = static_cast<uint32_t>(msg[0]);
    CDataStore_GetBytes_1405B97B0(store, msg, lenA);
    reinterpret_cast<char*>(msg)[lenA] = '\0';

    const uint32_t lenB = static_cast<uint32_t>(msg[260]);
    CDataStore_GetBytes_1405B97B0(store, msg + 260, lenB);
    reinterpret_cast<char*>(msg)[1040 + lenB] = '\0';

    const int32_t arrACount = msg[518];
    const uintptr_t arrABase = *reinterpret_cast<const uintptr_t*>(msg + 516);
    for (int32_t i = 0; i < arrACount; ++i) {
        if (sub_140BBCC30(arrABase + 264uLL * static_cast<uint32_t>(i), store, flags) == 0) {
            return 0;
        }
    }

    const int32_t arrBCount = msg[524];
    const uintptr_t arrBBase = *reinterpret_cast<const uintptr_t*>(msg + 522);
    for (int32_t i = 0; i < arrBCount; ++i) {
        if (sub_140BBCA20(arrBBase + 448uLL * static_cast<uint32_t>(i), store, flags) == 0) {
            return 0;
        }
    }

    if (w100g_at<uint32_t>(store, 28) > w100g_at<uint32_t>(store, 24)) {
        return 0;
    }

    for (int32_t i = 0; i < arrBCount; ++i) {
        if (sub_140BB82C0(arrBBase + 448uLL * static_cast<uint32_t>(i) + 136) == 0) {
            return 0;
        }
    }
    return sub_140BB7B70(msg) != 0 ? 1 : 0;
}

// 0x1409C6620 (796B) - UnitPartyVisibilityFilterByFlag
char UnitPartyVisibilityFilterByFlag(uintptr_t /*unused*/, uintptr_t unit, const uint64_t* targetGuid, int32_t filterMode) {
    const uintptr_t partyMgr = sub_1416B4720();
    const uint64_t* unitGuid = w100g_at<const uint64_t*>(unit, 16);
    const bool isSelf = (unitGuid[0] == targetGuid[0] && unitGuid[1] == targetGuid[1]);

    switch (filterMode) {
    case 8:
        if (isSelf || partyMgr == 0) {
            return 0;
        }
        return sub_1416B5420(partyMgr, targetGuid) != 0 ? 1 : 0;
    case 24:
        if (isSelf || partyMgr == 0) {
            return 0;
        }
        return sub_1416B4470(partyMgr, targetGuid, 0) != 0 ? 1 : 0;
    case 64:
    case 66:
        return 0;
    case 130:
        if ((targetGuid[1] >> 58) != 2uLL) {
            return 0;
        }
        [[fallthrough]];
    case 128:
        if (isSelf || partyMgr == 0) {
            return 0;
        }
        return cfgrt_1409c6270(partyMgr, targetGuid) != 0 ? 1 : 0;
    default:
        return 1;
    }
}

// 0x1412D8830 (792B) - UnitCanInspectOrInteractWithPartyUnit
bool UnitCanInspectOrInteractWithPartyUnit(uintptr_t unitA, uintptr_t unitB) {
    if (unitB == unitA) {
        return true;
    }
    if ((w100g_at<uint32_t>(w100g_at<uintptr_t>(unitB, 392), 360) & 0x100000u) != 0) {
        return true;
    }

    const uintptr_t player = sub_141268AF0(unitA, unitB);
    if (player == 0 || player != sub_1412C8EC0(unitA)) {
        return false;
    }

    const uintptr_t ownerB = sub_1412C8EC0(unitB);
    if (ownerB == player) {
        return true;
    }

    const uintptr_t partyMgr = sub_1416B4720();
    if (partyMgr == 0 || ownerB == 0) {
        return false;
    }
    const void* ownerGuid = w100g_at<const void*>(ownerB, 16);
    return sub_1416B5420(partyMgr, ownerGuid) != 0 || sub_1416B4470(partyMgr, ownerGuid, 0) != 0;
}

// 0x140BA34E0 (789B) - JamGarrisonEventListMoveAssign
char JamGarrisonEventListMoveAssign(uintptr_t dst, uint32_t* src) {
    if (dst == reinterpret_cast<uintptr_t>(src)) {
        return 0;
    }

    w100g_at<uint32_t>(dst, 0) = src[0];
    const uintptr_t srcBase = reinterpret_cast<uintptr_t>(src);
    if (dst + 8 != srcBase + 8) {
        if (w100g_at<int64_t>(dst, 24) >= 0) {
            sub_14020B190(w100g_at<void*>(dst, 8), aAujamgarrisone_0, 4294967290LL);
            w100g_at<uintptr_t>(dst, 8) = 0;
        }
        if (w100g_at<int64_t>(srcBase, 24) < 0) {
            const uint64_t count = w100g_at<uint64_t>(srcBase, 16);
            const uint64_t dstCapRaw = w100g_at<uint64_t>(dst, 24);
            w100g_at<uint64_t>(dst, 16) = 0;
            if (count > (dstCapRaw & 0x7FFFFFFFFFFFFFFFuLL) || static_cast<int64_t>(dstCapRaw) >= 0) {
                const uint32_t hash = w100g_fnv1a_cstr(aAujamgarrisone_0);
                w100g_at<void*>(dst, 8) = sub_14020B0A0(16 * count, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aAujamgarrisone_0)), hash, -6, 0);
                w100g_at<uint64_t>(dst, 24) = count & 0x7FFFFFFFFFFFFFFFuLL;
            }
            if (count != 0) {
                std::memcpy(w100g_at<void*>(dst, 8), w100g_at<const void*>(srcBase, 8), 16 * count);
            }
            w100g_at<uint64_t>(dst, 16) = count;
        } else {
            w100g_at<uintptr_t>(dst, 8) = w100g_at<uintptr_t>(srcBase, 8);
            w100g_at<uint64_t>(dst, 16) = w100g_at<uint64_t>(srcBase, 16);
            w100g_at<uint64_t>(dst, 24) = w100g_at<uint64_t>(srcBase, 24) & 0x7FFFFFFFFFFFFFFFuLL;
            w100g_at<uint64_t>(srcBase, 24) &= 0x8000000000000000uLL;
            w100g_at<uintptr_t>(srcBase, 8) = 0;
            w100g_at<uint64_t>(srcBase, 16) = 0;
        }
    }
    return 1;
}

// 0x1413A2A40 (785B) - LuaScriptInvokeFiveArgHandler
int64_t LuaScriptInvokeFiveArgHandler(uintptr_t luaState, uintptr_t methodInfo, uint32_t (*handler)(uintptr_t, uint32_t, int32_t*, int64_t, int32_t)) {
    const char* ownerName = w100g_at<const char*>(w100g_at<uintptr_t>(methodInfo, 16), 8);
    const char* funcName = w100g_at<const char*>(methodInfo, 8);

    if (sub_14058F200(luaState) != 5) {
        sub_14058E890(luaState, 1);
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected 5 parameters", ownerName, funcName);
        w100g_lua_error();
        return 0;
    }

    uintptr_t arg1 = 0;
    const int32_t t1 = lua_type_1405916d0(luaState, 1);
    bool arg1Ok = (t1 == 0);
    if (!arg1Ok && t1 == 7) {
        uintptr_t* ud = lua_touserdata_140591690(luaState, 1);
        arg1 = sub_1414372E0(*ud);
        arg1Ok = (arg1 != 0);
    }
    if (!arg1Ok) {
        sub_14058E890(luaState, 1);
        const char* expected = w100g_type_name(sub_1413B4C60());
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", ownerName, funcName, expected);
        w100g_lua_error();
        return 0;
    }

    uint32_t arg2 = 0;
    if (cfg23_141438b90(luaState, 2, &arg2) == 0) {
        sub_14058E890(luaState, 1);
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", ownerName, funcName, sub_141437350(&arg2));
        w100g_lua_error();
        return 0;
    }

    int32_t arg3[3]{};
    sub_140A87F30(arg3);
    if (lua_type_1405916d0(luaState, 3) != 5 || sub_141437C00(sub_141438C60(arg3), luaState, 3, arg3) == 0) {
        sub_14058E890(luaState, 1);
        const char* expected = w100g_type_name(sub_141438C60(arg3));
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", ownerName, funcName, expected);
        w100g_lua_error();
        return 0;
    }

    int64_t arg4 = 0;
    if (sub_1413A1680(luaState, 4, &arg4) == 0) {
        sub_14058E890(luaState, 1);
        const char* expected = w100g_type_name(sub_14143E390(arg4));
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s", ownerName, funcName, expected);
        w100g_lua_error();
        return 0;
    }

    int32_t arg5 = 0;
    if (sub_141438000(luaState, 5, &arg5) == 0) {
        sub_14058E890(luaState, 1);
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 5 to be of type %s", ownerName, funcName, sub_141437360(&arg5));
        w100g_lua_error();
        return 0;
    }

    int32_t arg3Copy[3] = {arg3[0], arg3[1], arg3[2]};
    const uint32_t retVal = handler(arg1, arg2, arg3Copy, arg4, arg5);
    sub_141437CF0(luaState, retVal);
    return 1;
}

// 0x14132ECF0 (785B) - ItemComputeRepairCostCopper
uint32_t ItemComputeRepairCostCopper(uint64_t* item) {
    float scratchF = 0.0f;
    uint8_t scratchB = 0;

    const uintptr_t sparseRec = sub_140884F80(&qword_142CFC4B0, w100g_at<uint32_t>(static_cast<uintptr_t>(item[2]), 16), 0, &scratchF);
    if (sparseRec == 0) {
        return 0;
    }
    sub_1407E4C60(sparseRec);
    sub_1407E4E60(sparseRec);

    const uintptr_t itemInfo = sub_1409AA4E0(item + 296);
    if (itemInfo == 0) {
        return 0;
    }

    const uint32_t* desc = reinterpret_cast<const uint32_t*>(item[49]);
    if ((desc[23] & 8u) != 0 || desc[66] == 0 || desc[65] >= desc[66]) {
        return 0;
    }

    const uint32_t itemLevel = sub_14132A920(item);
    uintptr_t costRec = WowClientDB2_get_record_1408644B0(&qword_142D070D0, itemLevel, 0, &scratchF);
    if (costRec == 0) {
        costRec = WowClientDB2_get_record_1408644B0(&qword_142D070D0, dword_142D07278, 0, &scratchB);
        if (costRec == 0) {
            return 0;
        }
    }

    const int32_t itemClass = sub_14132AB10(item);
    if (itemClass != 2 && itemClass != 4) {
        return 0;
    }
    const uint32_t subClass = sub_14132E7B0(item);
    if ((itemClass == 2 && subClass > 21u) || (itemClass == 4 && subClass > 8u)) {
        return 0;
    }

    uint16_t baseCost = 0;
    const uintptr_t costMeta = sub_140811A50();
    const uintptr_t costSection = w100g_at<uintptr_t>(costMeta, 320);
    const bool inCompressed = (costSection != 0)
        && ((costRec - w100g_at<uintptr_t>(costSection, 8)) < static_cast<uint64_t>(w100g_at<uint32_t>(costSection, 48) * w100g_at<uint32_t>(costSection, 64)));

    if (inCompressed) {
        const uintptr_t colInfo = w100g_at<uintptr_t>(costMeta, 16);
        if (itemClass == 2) {
            if (w100g_at<uint32_t>(colInfo, 8) == 4u) {
                const uint32_t bitOff = w100g_at<uint32_t>(colInfo, 12);
                const uint8_t bitWidth = w100g_at<uint8_t>(colInfo, 16);
                const uint64_t raw = w100g_at<uint64_t>(costRec, bitOff >> 3);
                const uint32_t idx = static_cast<uint32_t>((raw << (64u - bitWidth - (bitOff & 7u))) >> (64u - bitWidth));
                const uintptr_t pallet = w100g_at<uintptr_t>(w100g_at<uintptr_t>(costMeta, 64), 0);
                baseCost = w100g_at<uint16_t>(pallet, 4 * static_cast<intptr_t>(subClass + 21u * idx));
            }
        } else {
            if (w100g_at<uint32_t>(colInfo, 32) == 4u) {
                const uint32_t bitOff = w100g_at<uint32_t>(colInfo, 36);
                const uint8_t bitWidth = w100g_at<uint8_t>(colInfo, 40);
                const uint64_t raw = w100g_at<uint64_t>(costRec, bitOff >> 3);
                const uint32_t idx = static_cast<uint32_t>((raw << (64u - bitWidth - (bitOff & 7u))) >> (64u - bitWidth));
                const uintptr_t pallet = w100g_at<uintptr_t>(w100g_at<uintptr_t>(costMeta, 64), 8);
                baseCost = w100g_at<uint16_t>(pallet, 4 * static_cast<intptr_t>(subClass + 8u * idx));
            }
        }
    } else {
        const int32_t colOff = (itemClass == 2) ? unk_142749550[0] : unk_142749550[1];
        baseCost = w100g_at<uint16_t>(costRec, colOff + 2 * static_cast<intptr_t>(subClass));
    }

    const int32_t qualityKey = 2 * static_cast<int32_t>(w100g_at<int8_t>(itemInfo, 352)) + 2;
    const uintptr_t qualRec = WowClientDB2_get_record_1408644B0(&qword_142D08050, static_cast<uint32_t>(qualityKey), 0, &scratchF);
    if (qualRec == 0) {
        return 0;
    }

    const uint32_t* descNow = reinterpret_cast<const uint32_t*>(item[49]);
    const int32_t missingDur = ((descNow[23] & 8u) != 0) ? 0 : static_cast<int32_t>(descNow[66] - descNow[65]);

    float qualMult = 0.0f;
    const uintptr_t qualMeta = sub_140815BC0();
    const uintptr_t qualSection = w100g_at<uintptr_t>(qualMeta, 320);
    const bool qualCompressed = (qualSection != 0)
        && ((qualRec - w100g_at<uintptr_t>(qualSection, 8)) < static_cast<uint64_t>(w100g_at<uint32_t>(qualSection, 48) * w100g_at<uint32_t>(qualSection, 64)));

    if (qualCompressed) {
        const uintptr_t colInfo = w100g_at<uintptr_t>(qualMeta, 16);
        const uint32_t mode = w100g_at<uint32_t>(colInfo, 8);
        if (mode == 1u) {
            const uint32_t bitOff = w100g_at<uint32_t>(colInfo, 12);
            const uint8_t bitWidth = w100g_at<uint8_t>(colInfo, 16);
            const uint32_t bits = static_cast<uint32_t>((w100g_at<uint64_t>(qualRec, bitOff >> 3) << (64u - bitWidth - (bitOff & 7u))) >> (64u - bitWidth));
            std::memcpy(&qualMult, &bits, sizeof(float));
        } else if (mode == 2u) {
            uint32_t keyBits = db2_get_bitfield_64(qualMeta, qualRec);
            uintptr_t* mapPtr = w100g_at<uintptr_t*>(qualMeta, 88);
            uintptr_t iter[2]{};
            sub_14022D8A0(mapPtr, iter, &keyBits);
            if (iter[1] == mapPtr[1] + 8 * mapPtr[0]) {
                qualMult = w100g_at<float>(colInfo, 12);
            } else {
                qualMult = w100g_at<float>(iter[1], 4);
            }
        } else if (mode == 3u) {
            const uint32_t bitOff = w100g_at<uint32_t>(colInfo, 12);
            const uint8_t bitWidth = w100g_at<uint8_t>(colInfo, 16);
            const uint32_t idx = static_cast<uint32_t>((w100g_at<uint64_t>(qualRec, bitOff >> 3) << (64u - bitWidth - (bitOff & 7u))) >> (64u - bitWidth));
            qualMult = w100g_at<float>(w100g_at<uintptr_t>(w100g_at<uintptr_t>(qualMeta, 40), 0), 4 * static_cast<intptr_t>(idx));
        } else if (mode == 5u) {
            const uint32_t bitOff = w100g_at<uint32_t>(colInfo, 12);
            const uint32_t bitWidth = w100g_at<uint32_t>(colInfo, 16);
            const uint32_t raw = static_cast<uint32_t>((w100g_at<uint64_t>(qualRec, bitOff >> 3) << (64u - bitWidth - (bitOff & 7u))) >> (64u - bitWidth));
            const uint32_t signBit = 1u << (bitWidth - 1u);
            const uint32_t signedVal = (raw ^ signBit) - signBit;
            std::memcpy(&qualMult, &signedVal, sizeof(float));
        }
    } else {
        const uint32_t offset = w100g_at<uint32_t>(w100g_at<uintptr_t>(w100g_at<uintptr_t>(qualMeta, 8), 32), 0);
        qualMult = w100g_at<float>(qualRec, offset);
    }

    const float totalCopper = (static_cast<float>(baseCost) * qualMult * static_cast<float>(missingDur)) * w100g_at<float>(itemInfo, 400);
    int32_t rounded = (totalCopper <= 0.0f) ? -static_cast<int32_t>(0.5f - totalCopper) : static_cast<int32_t>(totalCopper + 0.5f);
    if (rounded == 0) {
        return 1u;
    }
    return static_cast<uint32_t>(rounded);
}

// 0x141BF1AE0 (784B) - BnetPartyMemberListEraseByGuid
char BnetPartyMemberListEraseByGuid(uintptr_t partyObj, uintptr_t targetMember) {
    const uintptr_t base = w100g_at<uintptr_t>(partyObj, 120);
    const uint64_t count = w100g_at<uint64_t>(partyObj, 128);
    const uintptr_t end = base + 160 * count;

    uintptr_t cur = base;
    while (cur != end) {
        if (w100g_at<uint64_t>(cur, 136) == w100g_at<uint64_t>(targetMember, 24)
            && w100g_at<uint64_t>(cur, 144) == w100g_at<uint64_t>(targetMember, 32)) {
            break;
        }
        cur += 160;
    }
    if (cur == end) {
        return 0;
    }

    while (cur + 160 != end) {
        const uintptr_t next = cur + 160;
        w100g_at<uint64_t>(cur, 0) = w100g_at<uint64_t>(next, 0);
        w100g_at<uint64_t>(cur, 8) = w100g_at<uint64_t>(next, 8);
        sub_141DC0500(cur + 16, next + 16);
        w100g_at<uint32_t>(cur, 56) = w100g_at<uint32_t>(next, 56);
        blz_string_move_assign(cur + 64, next + 64);
        w100g_at<uint8_t>(cur, 104) = w100g_at<uint8_t>(next, 104);
        sub_141E65900(cur + 112, next + 112);
        w100g_at<uint32_t>(cur, 152) = w100g_at<uint32_t>(next, 152);
        cur = next;
    }

    const uintptr_t tailBase = w100g_at<uintptr_t>(partyObj, 120);
    const uint64_t curCount = w100g_at<uint64_t>(partyObj, 128);
    const uintptr_t tailEnd = tailBase + 160 * curCount;
    while (cur != tailEnd) {
        sub_141E65880(cur + 112);
        if (w100g_at<int64_t>(cur, 80) >= 0) {
            sub_14020B190(w100g_at<void*>(cur, 64), aD_9, 4294967290LL);
        }
        sub_141DC0410(cur + 16);
        cur += 160;
    }

    w100g_at<uint64_t>(partyObj, 128) = curCount - 1;
    return 1;
}

// 0x141B04840 (784B) - WorldSceneCullDoodadLinksByFrustum
uintptr_t WorldSceneCullDoodadLinksByFrustum(uintptr_t scene, const int32_t* listHead, uintptr_t frustum, uintptr_t flags, int32_t useSecondaryBounds, int32_t stopOnMissing, int32_t renderPass) {
    uintptr_t node = *reinterpret_cast<const uintptr_t*>(listHead + 4);
    const int32_t frameGen = dword_143246C20;
    if ((node & 1u) != 0 || node == 0) {
        return node;
    }

    uintptr_t result = node;
    const int32_t linkOffset = listHead[0];
    while ((node & 1u) == 0 && node != 0) {
        const uintptr_t nextNode = w100g_at<uintptr_t>(node, static_cast<intptr_t>(linkOffset) + 8);
        const uintptr_t doodadLink = w100g_at<uintptr_t>(node, 0);
        if (w100g_at<int32_t>(doodadLink, 56) != frameGen) {
            w100g_at<int32_t>(doodadLink, 56) = frameGen;
            if ((w100g_at<uint8_t>(doodadLink, 16) & 0x40u) != 0) {
                uintptr_t boundsPtr = 0;
                if (useSecondaryBounds == 0) {
                    boundsPtr = doodadLink + 80;
                } else if ((w100g_at<uint32_t>(doodadLink, 60) & 0x40000000u) != 0) {
                    boundsPtr = doodadLink + 256;
                } else if (stopOnMissing != 0) {
                    return result;
                }

                if (boundsPtr != 0) {
                    result = sub_141B87560(boundsPtr, frustum, flags);
                    if (result != 0) {
                        result = sub_141164650(
                            w100g_at<uintptr_t>(w100g_at<uintptr_t>(scene, 16), 80),
                            w100g_at<uintptr_t>(doodadLink, 72),
                            renderPass,
                            0,
                            0,
                            0,
                            doodadLink);
                    }
                }
            }
        }
        node = nextNode;
    }
    return result;
}
