#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t sub_1401FF820(void*, const void*); // 0x1401FF820
extern void sub_140590540(void*, int32_t); // 0x140590540
extern void sub_140590700(void*, uint64_t); // 0x140590700
extern void sub_1405907D0(void*); // 0x1405907D0
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern void sub_140590810(void*, const char*); // 0x140590810
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_1416D8CF0(const uint8_t*, void*); // 0x1416D8CF0
extern const uint8_t* sub_141934B30(); // 0x141934B30
extern void* sub_141934BB0(); // 0x141934BB0
extern void* sub_141938360(void*, const void*); // 0x141938360
extern const void* sub_1419383F0(void*, const void*); // 0x1419383F0
extern const void* sub_14193EE20(void*, int64_t); // 0x14193EE20
extern const char* sub_14193EE70(void*, const void*); // 0x14193EE70
extern void sub_141967BC0(void*, uint32_t, const char*); // 0x141967BC0
extern uint32_t sub_141BB4E30(const void* a); // 0x141BB4E30
extern uint32_t sub_141BB4E50(const void*); // 0x141BB4E50
extern uint8_t g_data_142805340[]; // 0x142805340
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct BnetFriendKey {
    uint32_t id;
    uint32_t accountFlag;
    const char* name;
};
static_assert(offsetof(BnetFriendKey, accountFlag) == 0x04, "BnetFriendKey::accountFlag");
static_assert(offsetof(BnetFriendKey, name) == 0x08, "BnetFriendKey::name");

struct BnetFriendInfo {
    uint8_t pad00[0x30];
    const char* realName;
    uint8_t pad38[0x88];
    const char* note;
    uint8_t padC8[0x20];
    int32_t lastOnline;
    int32_t flags;
    uint8_t isFavorite;
    uint8_t isDnd;
};
static_assert(offsetof(BnetFriendInfo, realName) == 0x30, "BnetFriendInfo::realName");
static_assert(offsetof(BnetFriendInfo, note) == 0xC0, "BnetFriendInfo::note");
static_assert(offsetof(BnetFriendInfo, lastOnline) == 0xE8, "BnetFriendInfo::lastOnline");
static_assert(offsetof(BnetFriendInfo, flags) == 0xEC, "BnetFriendInfo::flags");
static_assert(offsetof(BnetFriendInfo, isFavorite) == 0xF0, "BnetFriendInfo::isFavorite");
static_assert(offsetof(BnetFriendInfo, isDnd) == 0xF1, "BnetFriendInfo::isDnd");

struct BnetFriendGame {
    uint8_t pad00[0x38];
    const char* charName;
    uint8_t pad40[0x20];
    uint8_t isOnline;
    uint8_t pad61[0x07];
    uint8_t guidBlob[0x20];
    const char* richText;
    uint64_t richLen;
    uint8_t pad98[0x22];
    uint8_t gameFlag;
    uint8_t padBB[0x05];
    uint8_t isValid;
};
static_assert(offsetof(BnetFriendGame, charName) == 0x38, "BnetFriendGame::charName");
static_assert(offsetof(BnetFriendGame, isOnline) == 0x60, "BnetFriendGame::isOnline");
static_assert(offsetof(BnetFriendGame, guidBlob) == 0x68, "BnetFriendGame::guidBlob");
static_assert(offsetof(BnetFriendGame, richText) == 0x88, "BnetFriendGame::richText");
static_assert(offsetof(BnetFriendGame, richLen) == 0x90, "BnetFriendGame::richLen");
static_assert(offsetof(BnetFriendGame, gameFlag) == 0xBA, "BnetFriendGame::gameFlag");
static_assert(offsetof(BnetFriendGame, isValid) == 0xC0, "BnetFriendGame::isValid");

}  // namespace

// 0x1417478A0 (638B) - Script_PushBNetFriendInfo
extern "C" int32_t __cdecl Script_PushBNetFriendInfo(void* L, int32_t index) {
    using GetMgrAFn = void*(__cdecl*)();
    using GetKeyFn = const BnetFriendKey*(__cdecl*)(void*, int64_t);
    using GetMgrBFn = void*(__cdecl*)();
    using GetInfoFn = const BnetFriendInfo*(__cdecl*)(void*, const BnetFriendKey*);
    using GetGameFn = const BnetFriendGame*(__cdecl*)(void*, const BnetFriendKey*);
    using GetIdFn = int32_t(__cdecl*)(const BnetFriendKey*);
    using GetTagFn = const char*(__cdecl*)(void*, const BnetFriendKey*);
    using GetGameIdFn = uint32_t(__cdecl*)(const BnetFriendGame*);
    using GetPlayerFn = void*(__cdecl*)();
    using ExtractGuidFn = void(__cdecl*)(const uint8_t*, WowGuid128*);
    using IsSameRealmFn = uint8_t(__cdecl*)(void*, const WowGuid128*);
    using LuaPushNumFn = void(__cdecl*)(void*, double);
    using LuaPushStrFn = void(__cdecl*)(void*, const char*);
    using LuaPushBoolFn = void(__cdecl*)(void*, int32_t);
    using LuaPushNilFn = void(__cdecl*)(void*);
    using LuaPushIntFn = void(__cdecl*)(void*, int32_t);
    using PushTagFn = void(__cdecl*)(void*, uint32_t, const char*);
    using LuaErrorFn = int32_t(__cdecl*)(void*, const char*, ...);

    const auto getMgrA = reinterpret_cast<GetMgrAFn>(&sub_141934B30);
    const auto getKey = reinterpret_cast<GetKeyFn>(&sub_14193EE20);
    const auto getMgrB = reinterpret_cast<GetMgrBFn>(&sub_141934BB0);
    const auto getInfo = reinterpret_cast<GetInfoFn>(&sub_141938360);
    const auto getGame = reinterpret_cast<GetGameFn>(&sub_1419383F0);
    const auto getId = reinterpret_cast<GetIdFn>(&sub_141BB4E30);
    const auto getTag = reinterpret_cast<GetTagFn>(&sub_14193EE70);
    const auto getGameId = reinterpret_cast<GetGameIdFn>(&sub_141BB4E50);
    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto extractGuid = reinterpret_cast<ExtractGuidFn>(&sub_1416D8CF0);
    const auto isSameRealm = reinterpret_cast<IsSameRealmFn>(&sub_1401FF820);
    const auto luaPushNum = reinterpret_cast<LuaPushNumFn>(&sub_1405907F0);
    const auto luaPushStr = reinterpret_cast<LuaPushStrFn>(&sub_140590810);
    const auto luaPushBool = reinterpret_cast<LuaPushBoolFn>(&sub_140590540);
    const auto luaPushNil = reinterpret_cast<LuaPushNilFn>(&sub_1405907D0);
    const auto luaPushInt = reinterpret_cast<LuaPushIntFn>(&sub_140590700);
    const auto pushTag = reinterpret_cast<PushTagFn>(&sub_141967BC0);
    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
    const char* errFmt = reinterpret_cast<const char*>(g_data_142805340);

    const BnetFriendKey* key = getKey(getMgrA(), static_cast<int64_t>(index));
    if (key == nullptr) {
        luaError(L, errFmt, index + 1);
        return 0;
    }

    const BnetFriendInfo* info = getInfo(getMgrB(), key);
    if (info == nullptr) {
        return 0;
    }

    const int32_t presenceId = getId(key);
    const char* battleTag = getTag(getMgrA(), key);
    luaPushNum(L, static_cast<double>(presenceId));
    pushTag(L, 0U, battleTag);
    luaPushStr(L, info->realName);
    luaPushBool(L, (key->accountFlag == 0U) ? 1 : 0);

    uint8_t isSame = 0U;
    int32_t gameFlag = 0;
    const BnetFriendGame* game = getGame(getMgrB(), key);
    if (game != nullptr) {
        if (game->isOnline != 0U && game->isValid != 0U && game->richLen != 0ULL) {
            luaPushStr(L, game->richText);
        } else {
            luaPushNil(L);
        }
        luaPushNum(L, static_cast<double>(getGameId(game)));
        luaPushStr(L, game->charName);
        luaPushBool(L, game->isOnline);

        void* player = getPlayer();
        if (player != nullptr && game->isValid != 0U) {
            WowGuid128 guid{};
            extractGuid(game->guidBlob, &guid);
            if ((guid.hi >> 58) != 0U) {
                isSame = isSameRealm(player, &guid);
            }
        }
        if (game->isOnline != 0U && game->isValid != 0U) {
            gameFlag = game->gameFlag;
        }
    } else {
        luaPushNil(L);
        luaPushNil(L);
        luaPushNil(L);
        luaPushBool(L, 0);
    }

    luaPushInt(L, info->flags);
    luaPushBool(L, info->isFavorite);
    luaPushBool(L, info->isDnd);
    luaPushStr(L, info->note);
    luaPushStr(L, key->name);
    luaPushBool(L, 1);
    luaPushInt(L, info->lastOnline);
    luaPushInt(L, gameFlag);
    luaPushBool(L, isSame);
    luaPushBool(L, 0);
    return 0x12;
}
