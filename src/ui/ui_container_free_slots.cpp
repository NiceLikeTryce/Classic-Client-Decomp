#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_14132B420(void*); // 0x14132B420
extern int32_t sub_141334F30(void*); // 0x141334F30
extern bool sub_1413CF2D0(); // 0x1413CF2D0
extern void sub_1413D0AD0(const void*, void*); // 0x1413D0AD0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t g_data_14280B090[]; // 0x14280B090
extern uint8_t g_data_14280B180[]; // 0x14280B180
extern uint8_t g_data_1431C1EF0[]; // 0x1431C1EF0
extern uint8_t g_data_1431EF0B8[]; // 0x1431EF0B8
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct ContainerPlayerObj {
    uint8_t pad00[0x28FE0];
    uint32_t slotCount;
    uint32_t pad28FE4;
    const WowGuid128* slots;
};
static_assert(offsetof(ContainerPlayerObj, slotCount) == 0x28FE0, "ContainerPlayerObj::slotCount");
static_assert(offsetof(ContainerPlayerObj, slots) == 0x28FE8, "ContainerPlayerObj::slots");

struct SlotRange {
    int32_t begin;
    int32_t end;
};

inline int32_t CountEmptySlots(const ContainerPlayerObj* player, int32_t first, int32_t lastInclusive) {
    int32_t count = 0;
    for (int32_t idx = first; idx <= lastInclusive; ++idx) {
        WowGuid128 g{0ULL, 0ULL};
        if (static_cast<uint32_t>(idx) < player->slotCount) {
            g = player->slots[idx];
        }
        if ((g.hi >> 58) == 0U) {
            ++count;
        }
    }
    return count;
}

}  // namespace

// 0x1417FF090 (654B) - Script_GetContainerFreeSlots
extern "C" int32_t __cdecl Script_GetContainerFreeSlots(void* L) {
    using LuaIsNumFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToIntFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaErrorFn = int32_t(__cdecl*)(void*, const char*);
    using LuaPushNumFn = void(__cdecl*)(void*, double);
    using GetPlayerFn = const ContainerPlayerObj*(__cdecl*)();
    using IsBankOpenFn = uint8_t(__cdecl*)();
    using FindBagFn = void*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);
    using GetBagFreeFn = int32_t(__cdecl*)(void*);
    using GetBagFamilyFn = int32_t(__cdecl*)(void*);
    using GetBackpackRangeFn = void(__cdecl*)(const void*, SlotRange*);

    const auto luaIsNum = reinterpret_cast<LuaIsNumFn>(&sub_140590100);
    const auto luaToInt = reinterpret_cast<LuaToIntFn>(&sub_1405914A0);
    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
    const auto luaPushNum = reinterpret_cast<LuaPushNumFn>(&sub_1405907F0);
    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto isBankOpen = reinterpret_cast<IsBankOpenFn>(&sub_1413CF2D0);
    const auto findBag = reinterpret_cast<FindBagFn>(&w98a_obj_lookup_141484770);
    const auto getBagFree = reinterpret_cast<GetBagFreeFn>(&sub_141334F30);
    const auto getBagFamily = reinterpret_cast<GetBagFamilyFn>(&sub_14132B420);
    const auto getBackpackRange = reinterpret_cast<GetBackpackRangeFn>(&sub_1413D0AD0);

    const char* usage = reinterpret_cast<const char*>(g_data_14280B180);
    const char* fileTag = reinterpret_cast<const char*>(g_data_14280B090);
    const auto* bagGuids = reinterpret_cast<const WowGuid128*>(g_data_1431C1EF0);
    const auto* bankNpcGuid = reinterpret_cast<const WowGuid128*>(g_data_1431EF0B8);

    if (luaIsNum(L, 1) == 0) {
        luaError(L, usage);
        return 0;
    }

    const ContainerPlayerObj* player = getPlayer();
    if (player == nullptr) {
        luaPushNum(L, 0.0);
        return 1;
    }

    const int32_t bagIdx = luaToInt(L, 1) - 1;
    if (bagIdx == -3) {
        const int32_t freeCount = CountEmptySlots(player, 0x5E, 0x7D);
        luaPushNum(L, static_cast<double>(freeCount));
        luaPushNum(L, 0.0);
        return 2;
    }
    if (bagIdx == -2) {
        if ((bankNpcGuid->hi >> 58) == 0U) {
            luaPushNum(L, 0.0);
            return 1;
        }
        const int32_t freeCount = CountEmptySlots(player, 0x2F, 0x46);
        luaPushNum(L, static_cast<double>(freeCount));
        luaPushNum(L, 0.0);
        return 2;
    }
    if (bagIdx == -1) {
        SlotRange range{};
        getBackpackRange(&player->slotCount, &range);
        const int32_t freeCount =
            (range.begin != range.end) ? CountEmptySlots(player, range.begin, range.end - 1) : 0;
        luaPushNum(L, static_cast<double>(freeCount));
        luaPushNum(L, 0.0);
        return 2;
    }

    if (static_cast<uint32_t>(bagIdx) > 9U) {
        luaPushNum(L, 0.0);
        return 1;
    }

    WowGuid128 bagGuid{0ULL, 0ULL};
    if (bagIdx < 4 || isBankOpen() != 0U) {
        bagGuid = bagGuids[bagIdx];
    }
    void* bag = findBag(&bagGuid, 4U, fileTag, 0x3D5U);
    if (bag == nullptr) {
        luaPushNum(L, 0.0);
        return 1;
    }

    luaPushNum(L, static_cast<double>(getBagFree(bag)));
    luaPushNum(L, static_cast<double>(getBagFamily(bag)));
    return 2;
}
