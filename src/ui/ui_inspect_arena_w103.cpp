#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using LuaIsNumFn = int32_t (*)(void*, int32_t);
using LuaErrorFn = void (*)(void*, const char*);
using LuaToNumFn = double (*)(void*, int32_t);
using LuaPushStrFn = void (*)(void*, const char*);
using LuaPushNumFn = void (*)(void*, double);
using LuaPushBoolFn = void (*)(void*, int32_t);
using LuaPushNilFn = void (*)(void*);
using ResolveGuidAFn = uint64_t* (*)(uint64_t*, const uint64_t*);
using ResolveGuidBFn = uint64_t* (*)(uint64_t*, const uint64_t*);
using FindTeamFn = uint8_t* (*)(void*, uint32_t*, const uint64_t*, void*, uint64_t, uint64_t);
using ClearNotifyFn = void (*)(const uint64_t*);
using GetPlayerFn = uint8_t* (*)();
using GetEquipFn = uint8_t* (*)(uint8_t*, uint32_t);
using GetEnchantFn = int32_t (*)(uint8_t*, uint32_t);

const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(0x1405915C0ULL);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(0x140590810ULL);
const auto fn_luaPushNum = reinterpret_cast<LuaPushNumFn>(0x1405907F0ULL);
const auto fn_luaPushBool = reinterpret_cast<LuaPushBoolFn>(0x140590540ULL);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(0x1405907D0ULL);
const auto fn_resolveGuidA = reinterpret_cast<ResolveGuidAFn>(0x1402250A0ULL);
const auto fn_resolveGuidB = reinterpret_cast<ResolveGuidBFn>(0x1412633E0ULL);
const auto fn_findTeam = reinterpret_cast<FindTeamFn>(0x14070FB90ULL);
const auto fn_notifyClear = reinterpret_cast<ClearNotifyFn>(0x1418779E0ULL);
const auto fn_getPlayer = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL);
const auto fn_getEquip = reinterpret_cast<GetEquipFn>(0x1413D1030ULL);
const auto fn_getEnchantVal = reinterpret_cast<GetEnchantFn>(0x14132BF90ULL);

static uint8_t* const g_arenaSlots = reinterpret_cast<uint8_t*>(0x1431B7960ULL);
static uint64_t* const g_inspectGuid = reinterpret_cast<uint64_t*>(0x1431B7B70ULL);
static uint32_t* const g_inspectFlagA = reinterpret_cast<uint32_t*>(0x1431B7B68ULL);
static uint32_t* const g_inspectFlagB = reinterpret_cast<uint32_t*>(0x1431B7910ULL);
static uint32_t* const g_inspectFlagC = reinterpret_cast<uint32_t*>(0x1431B7914ULL);
static uint8_t* const g_inspectBuf = reinterpret_cast<uint8_t*>(0x1431B79E0ULL);
static void* const g_teamCache = reinterpret_cast<void*>(0x142B90350ULL);
static void* const g_teamCb = reinterpret_cast<void*>(0x1417AC830ULL);

static inline void pushRgb(void* luaState, uint32_t argb) {
    constexpr float kInv255 = 1.0f / 255.0f;
    fn_luaPushNum(luaState, static_cast<double>(static_cast<float>((argb >> 16) & 0xFFu) * kInv255));
    fn_luaPushNum(luaState, static_cast<double>(static_cast<float>((argb >> 8) & 0xFFu) * kInv255));
    fn_luaPushNum(luaState, static_cast<double>(static_cast<float>(argb & 0xFFu) * kInv255));
}

} // namespace

// 0x1417AB2C0 (791B) - Script_GetInspectArenaTeamData
int32_t Script_GetInspectArenaTeamData(void* luaState) {
    if (!fn_luaIsNum(luaState, 1)) {
        fn_luaError(luaState, "Usage: GetInspectArenaTeamData(index)");
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(fn_luaToNum(luaState, 1)) - 1);
    if (idx >= 3) return 0;

    uint8_t* slot = g_arenaSlots + static_cast<size_t>(idx) * 0x28;
    if (!(reinterpret_cast<const UiInspectArena_SlotLayout*>(slot)->off_0x8_uint64_t >> 58)) return 0;

    uint64_t insp[2]{ g_inspectGuid[0], g_inspectGuid[1] };
    uint64_t itag = insp[1] >> 58;
    if (itag != 0 && itag != 2) {
        uint64_t zero[2]{};
        fn_resolveGuidA(insp, zero);
    }
    uint64_t teamGuid[2]{ *reinterpret_cast<const uint64_t*>(slot), reinterpret_cast<const UiInspectArena_SlotLayout*>(slot)->off_0x8_uint64_t };
    uint64_t ttag = teamGuid[1] >> 58;
    if (ttag != 0 && ttag != 0x34) {
        uint64_t zero[2]{};
        fn_resolveGuidB(teamGuid, zero);
    }
    uint32_t key = static_cast<uint32_t>(teamGuid[0]);
    uint8_t* team = fn_findTeam(g_teamCache, &key, insp, g_teamCb, 0, 0);
    if (!team) return 0;

    fn_luaPushStr(luaState, reinterpret_cast<const char*>(team + 4));
    fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiInspectArena_TeamLayout*>(team)->off_0x68_uint32_t));
    for (int i = 0; i < 5; ++i) {
        fn_luaPushNum(luaState, static_cast<double>(*reinterpret_cast<const int32_t*>(slot + 0x10 + i * 4)));
    }
    pushRgb(luaState, reinterpret_cast<const UiInspectArena_TeamLayout*>(team)->off_0x6C_uint32_t);
    fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiInspectArena_TeamLayout*>(team)->off_0x70_int32_t));
    pushRgb(luaState, reinterpret_cast<const UiInspectArena_TeamLayout*>(team)->off_0x74_uint32_t);
    fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiInspectArena_TeamLayout*>(team)->off_0x78_int32_t));
    pushRgb(luaState, reinterpret_cast<const UiInspectArena_TeamLayout*>(team)->off_0x7C_uint32_t);
    return 18;
}

// 0x1417AB5E0 (171B) - ClearInspectArenaData
int32_t ClearInspectArenaData() {
    if (g_inspectGuid[0] || g_inspectGuid[1]) {
        *g_inspectFlagA = 0;
        *g_inspectFlagB = 0;
        *g_inspectFlagC = 0;
        g_inspectGuid[0] = 0;
        g_inspectGuid[1] = 0;
        std::memset(g_inspectBuf, 0, 0x150);
        std::memset(g_arenaSlots, 0, 0x78);
        uint64_t zero[2]{};
        fn_notifyClear(zero);
    }
    return 0;
}

// 0x1417AB690 (475B) - Script_GetWeaponEnchantInfo
int32_t Script_GetWeaponEnchantInfo(void* luaState) {
    uint8_t* player = fn_getPlayer();
    if (!player) return 0;
    const uint32_t slots[3]{ 15, 16, 17 };
    for (uint32_t i = 0; i < 3; ++i) {
        uint8_t* item = fn_getEquip(player + 0x28FE0, slots[i]);
        if (item) {
            uint8_t* desc = item + 0x180;
            auto getHdr = reinterpret_cast<uint8_t* (*)(uint8_t*, void*)>(*reinterpret_cast<void***>(desc)[0]);
            uint8_t tmp[0x10]{};
            uint32_t flags = *reinterpret_cast<const uint32_t*>(getHdr(desc, tmp) + 0x0C);
            uint8_t* ench = reinterpret_cast<uint8_t*>(reinterpret_cast<UiInspectArena_DescLayout*>(desc)->off_0x8_void);
            if (!(flags & (1u << 13)) && reinterpret_cast<const UiInspectArena_EnchLayout*>(ench)->off_0x6C_uint32_t) {
                fn_luaPushBool(luaState, 1);
                if (reinterpret_cast<const UiInspectArena_EnchLayout*>(ench)->off_0x70_uint32_t) {
                    fn_luaPushNum(luaState, static_cast<double>(fn_getEnchantVal(item, 1)));
                } else {
                    fn_luaPushNil(luaState);
                }
                fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiInspectArena_EnchLayout*>(ench)->off_0x74_int16_t));
                fn_luaPushNum(luaState, static_cast<double>(reinterpret_cast<const UiInspectArena_EnchLayout*>(ench)->off_0x6C_int32_t));
                continue;
            }
        }
        fn_luaPushBool(luaState, 0);
        fn_luaPushNil(luaState);
        fn_luaPushNil(luaState);
        fn_luaPushNil(luaState);
    }
    return 12;
}

} // namespace wow
