#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaToIntFn = int32_t (*)(void* L, int32_t idx);
using LuaErrorFn = int32_t (*)(void* L, const char* fmt, ...);
using LuaPushIntFn = void (*)(void* L, int32_t val);
using LuaPushStrFn = void (*)(void* L, const char* s);
using LuaPushBoolFn = void (*)(void* L, int32_t val);
using LuaPushNilFn = void (*)(void* L);
using GetItemLinkFn = const char* (*)(uint8_t* item);
using FindPlayerRecFn = uint8_t* (*)(void* cache, const void* guid, uint32_t a, uint32_t b);
using FormatPlayerNameFn = const char* (*)(uint8_t* rec, char* buf, uint32_t size, uint32_t zero);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outFlag);
using GetActiveGuidFn = const uint64_t* (*)();

const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaToInt = reinterpret_cast<LuaToIntFn>(0x1405914A0ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_luaPushInt = reinterpret_cast<LuaPushIntFn>(0x140590700ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_luaPushBool = reinterpret_cast<LuaPushBoolFn>(0x140590540ULL);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(0x1405907D0ULL);
const auto fn_getItemLink = reinterpret_cast<GetItemLinkFn>(0x1418863F0ULL);
const auto fn_findPlayer = reinterpret_cast<FindPlayerRecFn>(0x1409BD090ULL);
const auto fn_formatPlayer = reinterpret_cast<FormatPlayerNameFn>(0x1409BCFA0ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_getActiveGuid = reinterpret_cast<GetActiveGuidFn>(0x141269370ULL);

static const int32_t* const g_rollCount = reinterpret_cast<const int32_t*>(0x1431EF110ULL);
static const uint64_t* const g_rollHead = reinterpret_cast<const uint64_t*>(0x1431EF108ULL);
static const uint64_t* const g_rollBuckets = reinterpret_cast<const uint64_t*>(0x1431EF100ULL);
static uint8_t** const* const g_rollRing = reinterpret_cast<uint8_t***>(0x1431EF0F8ULL);
static void* const g_playerCache = reinterpret_cast<void*>(0x142B8EA90ULL);
static void* const g_classDb = reinterpret_cast<void*>(0x142CC9FB0ULL);

inline uint8_t* GetRollEntry(int32_t idx) {
    if (idx < 0 || idx >= *g_rollCount) {
        return nullptr;
    }
    uint64_t pos = static_cast<uint64_t>(idx) + *g_rollHead;
    uint64_t mask = *g_rollBuckets - 1;
    uint8_t** chunk = reinterpret_cast<uint8_t**>((*g_rollRing)[(pos >> 3) & mask]);
    return chunk[pos & 7];
}

} // namespace

// 0x141883D30 (314B) - Script_GetLootRollItem
int32_t Script_GetLootRollItem(void* L) {
    if (!fn_luaIsNum(L, 1)) {
        fn_luaError(L, "Usage: GetItem(itemIdx)");
        return 0;
    }
    uint8_t* entry = GetRollEntry(fn_luaToInt(L, 1) - 1);
    if (!entry) {
        return 0;
    }
    const char* link = fn_getItemLink(entry);
    fn_luaPushInt(L, reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0xE0_int32_t);
    if (link) {
        fn_luaPushStr(L, fn_getItemLink(entry));
    } else {
        fn_luaPushNil(L);
    }
    fn_luaPushInt(L, reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0xE4_int32_t);
    fn_luaPushBool(L, entry[0xF4]);
    if (entry[0xF4] != 0 && reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0xE8_int32_t >= 0) {
        fn_luaPushInt(L, reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0xE8_int32_t + 1);
    } else {
        fn_luaPushNil(L);
    }
    fn_luaPushBool(L, reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0xF0_int32_t == 2 ? 1 : 0);
    fn_luaPushBool(L, reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0x40_int32_t == 1 ? 1 : 0);
    return 7;
}

// 0x141883E70 (573B) - Script_GetLootRollPlayerInfo
int32_t Script_GetLootRollPlayerInfo(void* L) {
    if (!fn_luaIsNum(L, 1) || !fn_luaIsNum(L, 2)) {
        fn_luaError(L, "Usage: GetPlayerInfo(itemIdx, playerIdx)");
        return 0;
    }
    uint8_t* entry = GetRollEntry(fn_luaToInt(L, 1) - 1);
    if (!entry) {
        return 0;
    }
    int32_t pidx = fn_luaToInt(L, 2) - 1;
    if (pidx < 0 || pidx >= reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0xE4_int32_t) {
        return 0;
    }
    uint32_t slot = entry[0x18 + pidx];
    const uint8_t* player = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0x10_void) + static_cast<size_t>(slot) * 0x20;
    uint8_t* rec = fn_findPlayer(g_playerCache, player, 0, 0);
    if (rec) {
        char nameBuf[0x132]{};
        fn_luaPushStr(L, fn_formatPlayer(rec, nameBuf, sizeof(nameBuf), 0));
        uint32_t tmp = 0;
        uint8_t* clsRec = fn_getDb2Rec(g_classDb, reinterpret_cast<const UiLootRollLua_RecLayout*>(rec)->off_0x78_uint32_t, 0, &tmp);
        if (clsRec) {
            int32_t off = reinterpret_cast<const UiLootRollLua_ClsrecLayout*>(clsRec)->off_0x4_int32_t;
            fn_luaPushStr(L, off ? reinterpret_cast<const char*>(clsRec + 4 + off) : "");
        } else {
            fn_luaPushNil(L);
        }
    } else {
        fn_luaPushNil(L);
        fn_luaPushNil(L);
    }

    if (player[0x18] != 0) {
        fn_luaPushInt(L, reinterpret_cast<const UiLootRollLua_PlayerLayout*>(player)->off_0x10_int32_t);
    } else if (entry[0xF4] != 0) {
        fn_luaPushInt(L, 0);
    } else {
        fn_luaPushNil(L);
    }
    int32_t rollVal = reinterpret_cast<const UiLootRollLua_PlayerLayout*>(player)->off_0x14_int32_t;
    if (player[0x18] != 0 && rollVal > 0 && entry[0xF4] != 0) {
        fn_luaPushInt(L, rollVal);
    } else {
        fn_luaPushNil(L);
    }
    fn_luaPushBool(L, pidx == reinterpret_cast<const UiLootRollLua_EntryLayout*>(entry)->off_0xE8_int32_t ? 1 : 0);
    const uint64_t* self = fn_getActiveGuid();
    bool isSelf = (self[0] == *reinterpret_cast<const uint64_t*>(player) &&
                   self[1] == reinterpret_cast<const UiLootRollLua_PlayerLayout*>(player)->off_0x8_uint64_t);
    fn_luaPushBool(L, isSelf ? 1 : 0);
    return 6;
}

} // namespace wow
