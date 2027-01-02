#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint64_t sub_1402E9B60(const uint8_t*); // 0x1402E9B60
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_140590540(void*, int32_t); // 0x140590540
extern void sub_140590700(void*, uint64_t); // 0x140590700
extern void sub_1405907D0(void*); // 0x1405907D0
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern void sub_140590810(void*, const char*); // 0x140590810
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern const uint8_t* sub_141934B30(); // 0x141934B30
extern void* sub_141934BB0(); // 0x141934BB0
extern void* sub_141938360(void*, const void*); // 0x141938360
extern uint8_t sub_141939700(); // 0x141939700
extern const char* const* sub_1419398A0(const void* a, uint8_t b, uint8_t c); // 0x1419398A0
extern int32_t sub_14193F140(const uint8_t*); // 0x14193F140
extern bool sub_141BB4140(void*); // 0x141BB4140
extern uint32_t sub_141BB4E30(const void* a); // 0x141BB4E30
extern bool sub_141BB5350(); // 0x141BB5350
extern void sub_141BBAF50(uint8_t*, uint64_t); // 0x141BBAF50
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_142805360[]; // 0x142805360
}

namespace wow {

struct BNFriendInfo_w358 {
    uint8_t     pad00[0x30];
    const char* str30;
    uint8_t     pad38[0x88];
    const char* strC0;
    uint8_t     padC8[0x28];
    uint8_t     flagF0;
    uint8_t     flagF1;
};
static_assert(offsetof(BNFriendInfo_w358, str30) == 0x30, "str30");
static_assert(offsetof(BNFriendInfo_w358, strC0) == 0xC0, "strC0");
static_assert(offsetof(BNFriendInfo_w358, flagF0) == 0xF0, "flagF0");
static_assert(offsetof(BNFriendInfo_w358, flagF1) == 0xF1, "flagF1");

// 0x141744A70 (195B) - Script_BNGetFriendInviteInfo
int32_t Script_BNGetFriendInviteInfo_w358(void* L) {
    using IsConnectedFn = bool(__fastcall*)();
    using GetCurFn      = bool(__fastcall*)(void*);
    using MgrFn         = void*(__fastcall*)();
    using FindFn        = BNFriendInfo_w358*(__fastcall*)(void*, void*);
    using PushNilFn     = void(__fastcall*)(void*);
    using PushStrFn     = void(__fastcall*)(void*, const char*);
    using GetIdFn       = uint32_t(__fastcall*)(void*);
    using PushNumFn     = void(__fastcall*)(void*, double);
    using PushBoolFn    = void(__fastcall*)(void*, int32_t);
    using ExtraFlagFn   = bool(__fastcall*)();

    if (!reinterpret_cast<IsConnectedFn>(&sub_141939700)()) {
        return 0;
    }
    uint8_t keyBuf[16]{};
    if (!reinterpret_cast<GetCurFn>(&sub_141BB4140)(keyBuf)) {
        return 0;
    }
    void* mgr = reinterpret_cast<MgrFn>(&sub_141934BB0)();
    BNFriendInfo_w358* info = reinterpret_cast<FindFn>(&sub_141938360)(mgr, keyBuf);
    if (!info) {
        return 0;
    }
    reinterpret_cast<PushNilFn>(&sub_1405907D0)(L);
    reinterpret_cast<PushStrFn>(&sub_140590810)(L, info->str30);
    uint32_t id = reinterpret_cast<GetIdFn>(&sub_141BB4E30)(keyBuf);
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(id));
    reinterpret_cast<PushStrFn>(&sub_140590810)(L, info->strC0);
    reinterpret_cast<PushBoolFn>(&sub_140590540)(L, info->flagF0);
    reinterpret_cast<PushBoolFn>(&sub_140590540)(L, info->flagF1);
    reinterpret_cast<PushBoolFn>(&sub_140590540)(L, reinterpret_cast<ExtraFlagFn>(&sub_141BB5350)());
    return 7;
}

// 0x141744B40 (153B) - Script_BNGetDisplayName
int32_t Script_BNGetDisplayName_w358(void* L) {
    using IsConnectedFn = bool(__fastcall*)();
    using IsNumFn       = int32_t(__fastcall*)(void*, int32_t);
    using ErrorFn       = void(__fastcall*)(void*, const char*);
    using ToNumFn       = double(__fastcall*)(void*, int32_t);
    using LookupFn      = void(__fastcall*)(uint8_t*, uint64_t);
    using FormatFn      = const char* const*(__fastcall*)(uint8_t*, uint8_t, uint8_t);
    using PushStrFn     = void(__fastcall*)(void*, const char*);

    if (!reinterpret_cast<IsConnectedFn>(&sub_141939700)()) {
        return 0;
    }
    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_142805360));
        return 0;
    }
    double val = reinterpret_cast<ToNumFn>(&sub_1405915C0)(L, 1);
    uint8_t acct[16]{};
    reinterpret_cast<LookupFn>(&sub_141BBAF50)(acct, static_cast<uint64_t>(static_cast<int64_t>(val)));
    if (acct[4]) {
        const char* const* name = reinterpret_cast<FormatFn>(&sub_1419398A0)(acct, 1, 0);
        reinterpret_cast<PushStrFn>(&sub_140590810)(L, *name);
        return 1;
    }
    reinterpret_cast<PushStrFn>(&sub_140590810)(L, reinterpret_cast<const char*>(g_data_1425E2615));
    return 1;
}

// 0x141744BE0 (124B) - Script_BNGetNumFriendsAndOnline
int32_t Script_BNGetNumFriendsAndOnline_w358(void* L) {
    using IsConnectedFn = bool(__fastcall*)();
    using GetStateFn    = const uint8_t*(__fastcall*)();
    using GetCountFn    = uint64_t(__fastcall*)(const uint8_t*);
    using GetExtraFn    = int32_t(__fastcall*)(const uint8_t*);
    using PushIntFn     = void(__fastcall*)(void*, uint64_t);
    using PushNumFn     = void(__fastcall*)(void*, double);

    if (reinterpret_cast<IsConnectedFn>(&sub_141939700)()) {
        const uint8_t* state = reinterpret_cast<GetStateFn>(&sub_141934B30)();
        if (*state) {
            uint64_t cnt = reinterpret_cast<GetCountFn>(&sub_1402E9B60)(
                reinterpret_cast<GetStateFn>(&sub_141934B30)());
            reinterpret_cast<PushIntFn>(&sub_140590700)(L, cnt);
            int32_t extra = reinterpret_cast<GetExtraFn>(&sub_14193F140)(
                reinterpret_cast<GetStateFn>(&sub_141934B30)());
            reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, static_cast<double>(extra));
            return 2;
        }
    }
    reinterpret_cast<PushIntFn>(&sub_140590700)(L, 0);
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(L, 0.0);
    return 2;
}

} // namespace wow
