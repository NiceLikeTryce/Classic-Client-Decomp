#include "wow/ui.h"

#include <cstdint>

namespace wow {

struct lua_State;

namespace {

using BnOnlineFn = uint8_t (*)();
using LuaIsNumFn = int32_t (*)(lua_State*, int32_t);
using LuaToNumFn = double (*)(lua_State*, int32_t);
using LuaPushNumFn = void (*)(lua_State*, double);
using LuaErrFn = int32_t (*)(lua_State*, const char*);
using GetBnMgrFn = uint8_t* (*)();
using GetFriendFn = void* (*)(void*, int64_t);
using LookupAcctFn = uint8_t* (*)(void*, void*);
using QueryAcctFn = void (*)(void*, void*, void*, int64_t);
using QueryByIdFn = void (*)(void*, int64_t);
using PushAcctInfoFn = int32_t (*)(lua_State*, void*);
using CheckGuidFn = uint8_t (*)(lua_State*, int32_t);
using GetGuidFn = void (*)(void*, lua_State*, int32_t);
using LookupByGuidFn = void* (*)(void*, void*);
using RemoveByIdFn = void (*)(void*, int64_t);

struct BnGameAcctInfo {
    uint32_t id_0;
    uint32_t id_1;
    uint32_t id_2;
    uint8_t valid;
    uint8_t pad0d[3];
};
static_assert(sizeof(BnGameAcctInfo) == 0x10, "BnGameAcctInfo size mismatch");

const auto fn_bn_online = reinterpret_cast<BnOnlineFn>(0x141939700ULL);
const auto fn_lua_isnum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_lua_tonum = reinterpret_cast<LuaToNumFn>(0x1405915C0ULL);
const auto fn_lua_pushnum = reinterpret_cast<LuaPushNumFn>(0x1405907F0ULL);
const auto fn_lua_error = reinterpret_cast<LuaErrFn>(0x140592120ULL);
const auto fn_get_friends = reinterpret_cast<GetBnMgrFn>(0x141934B30ULL);
const auto fn_get_presence = reinterpret_cast<GetBnMgrFn>(0x141934BB0ULL);
const auto fn_get_friend_at = reinterpret_cast<GetFriendFn>(0x14193EE20ULL);
const auto fn_lookup_acct = reinterpret_cast<LookupAcctFn>(0x141938360ULL);
const auto fn_query_acct = reinterpret_cast<QueryAcctFn>(0x1419385E0ULL);
const auto fn_query_by_id = reinterpret_cast<QueryByIdFn>(0x141BBAF80ULL);
const auto fn_push_info = reinterpret_cast<PushAcctInfoFn>(0x141747010ULL);
const auto fn_is_guid = reinterpret_cast<CheckGuidFn>(0x140966510ULL);
const auto fn_get_guid = reinterpret_cast<GetGuidFn>(0x140966730ULL);
const auto fn_lookup_guid = reinterpret_cast<LookupByGuidFn>(0x141938510ULL);
const auto fn_remove_id = reinterpret_cast<RemoveByIdFn>(0x141BBAF50ULL);

} // namespace

// 0x141745150 (867B) - UiScriptBNFriendGameAccountBindings
int32_t __fastcall UiScriptBNFriendGameAccountBindings(lua_State* L) {
    if (!fn_bn_online()) {
        return 0;
    }
    if (!fn_lua_isnum(L, 1) || !fn_lua_isnum(L, 2)) {
        fn_lua_error(L, "Usage: BNGetFriendGameAccountInfo(friendIndex, gameAccountIndex)");
        return 0;
    }
    uint8_t* friends = fn_get_friends();
    if (!friends || friends[0] == 0) {
        return 0;
    }
    int64_t fidx = static_cast<int64_t>(fn_lua_tonum(L, 1));
    int64_t gidx = static_cast<int64_t>(fn_lua_tonum(L, 2));
    void* fr = fn_get_friend_at(friends, fidx - 1);
    if (!fr) {
        return 0;
    }
    uint8_t* pres = fn_lookup_acct(fn_get_presence(), fr);
    if (!pres) {
        return 0;
    }
    BnGameAcctInfo info{};
    fn_query_acct(fn_get_presence(), &info, pres + 0xA8, gidx - 1);
    if (info.id_0 == 0 || info.id_1 == 0 || info.id_2 == 0) {
        return 0;
    }
    return fn_push_info(L, &info);
}

int32_t __fastcall Script_BNGetGameAccountInfo(lua_State* L) {
    if (!fn_bn_online()) {
        return 0;
    }
    if (!fn_lua_isnum(L, 1)) {
        fn_lua_error(L, "Usage: BNGetGameAccountInfo(ID)");
        return 0;
    }
    if (fn_get_friends()[0] == 0) {
        return 0;
    }
    BnGameAcctInfo info{};
    fn_query_by_id(&info, static_cast<int64_t>(fn_lua_tonum(L, 1)));
    if (!info.valid || !info.id_0 || !info.id_1 || !info.id_2) {
        return 0;
    }
    return fn_push_info(L, &info);
}

int32_t __fastcall Script_BNGetGameAccountInfoByGUID(lua_State* L) {
    if (!fn_bn_online()) {
        return 0;
    }
    if (!fn_is_guid(L, 1)) {
        fn_lua_error(L, "Usage: BNGetGameAccountInfoByGUID(GUID)");
        return 0;
    }
    if (fn_get_friends()[0] == 0) {
        return 0;
    }
    uint64_t guid[2]{};
    fn_get_guid(guid, L, 1);
    if ((guid[1] >> 0x3A) == 0) {
        return 0;
    }
    void* info = fn_lookup_guid(fn_get_presence(), guid);
    return info ? fn_push_info(L, info) : 0;
}

int32_t __fastcall Script_BNRemoveFriend(lua_State* L) {
    if (!fn_bn_online()) {
        return 0;
    }
    if (!fn_lua_isnum(L, 1)) {
        fn_lua_error(L, "Usage: BNRemoveFriend(ID)");
        return 0;
    }
    if (fn_get_friends()[0] == 0) {
        return 0;
    }
    uint64_t handle = 0;
    fn_remove_id(&handle, static_cast<int64_t>(fn_lua_tonum(L, 1)));
    fn_lua_pushnum(L, static_cast<double>(handle));
    return 1;
}

} // namespace wow
