#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct AuraDataStub {
    u8 pad00[0x5c];
    u32 flags5c; // +0x5c
};

struct AuraObjectStub {
    u8 pad00[0x188];
    const AuraDataStub* data; // +0x188
};

struct PlayerUnitStub {
    u8 pad00[0x10];
    const RawGuid128* guid; // +0x10
    u8 pad18[0x28fc8];
    u8 auraListStorage[0x20]; // +0x28fe0
};

extern "C" {
i32 world_lua_type(void* luaState, i32 index); // 0x140590ad0
const char* world_lua_format_error(void* luaState, char* buf, u32 bufSize); // 0x14095db10
void world_lua_error(void* luaState, const char* fmt, const char* detail); // 0x140591520
const char* world_lua_tostring(void* luaState, i32 index, u32* outLen); // 0x140590920
i32 world_lua_parse_aura_index(void* luaState, i32* outIdx, i32 argIdx); // 0x1417ac830
PlayerUnitStub* world_get_player_unit(void); // 0x141268af0
const RawGuid128* world_get_active_player_guid(void); // 0x141268770
void world_resolve_unit_guid(RawGuid128* outGuid, const char* token, u32 flag); // 0x141a2c5f0
void world_resolve_default_guid(RawGuid128* outGuid, const RawGuid128* zeroGuid); // 0x1402244a0
AuraObjectStub* world_find_aura_by_slot(u8* auraList, i32 slotIdx); // 0x1413d0430
void world_lua_pushboolean(void* luaState, i32 value); // 0x14058f940
extern const char g_auraUsageFmt[]; // 0x142807a80
extern const RawGuid128 g_cachedTargetGuid; // 0x1431b6f70
}

} // namespace

// 0x1417A8C00 (428B)
extern "C" i32 world_lua_is_aura_cancelable(void* luaState) {
    i32 slotIdx = 0;
    if (world_lua_type(luaState, 1) != 4) {
        char errBuf[0x400]{};
        const char* detail = world_lua_format_error(luaState, errBuf, sizeof(errBuf));
        world_lua_error(luaState, g_auraUsageFmt, detail);
        return 0;
    }

    const char* unitToken = world_lua_tostring(luaState, 1, nullptr);
    if (world_lua_parse_aura_index(luaState, &slotIdx, 2) == 0) {
        return 0;
    }

    PlayerUnitStub* player = world_get_player_unit();
    if (player == nullptr) {
        return 0;
    }

    RawGuid128 targetGuid{};
    world_resolve_unit_guid(&targetGuid, unitToken, 0);
    if (targetGuid.low == 0 && targetGuid.high == 0) {
        return 0;
    }

    RawGuid128 expected = g_cachedTargetGuid;
    if (((expected.high >> 0x3a) & 0xfdu) != 0) {
        RawGuid128 zero{0, 0};
        world_resolve_default_guid(&expected, &zero);
    }

    if (targetGuid.low != expected.low || targetGuid.high != expected.high) {
        const RawGuid128* activeGuid = world_get_active_player_guid();
        if (activeGuid->low != targetGuid.low || activeGuid->high != targetGuid.high) {
            world_lua_pushboolean(luaState, 0);
            return 1;
        }
    }

    if (player->guid->low != targetGuid.low || player->guid->high != targetGuid.high ||
        slotIdx == -1) {
        world_lua_pushboolean(luaState, 0);
        return 1;
    }

    AuraObjectStub* aura = world_find_aura_by_slot(player->auraListStorage, slotIdx);
    if (aura == nullptr) {
        world_lua_pushboolean(luaState, 0);
        return 1;
    }

    const i32 cancelable = static_cast<i32>((aura->data->flags5c >> 4) & 1u);
    world_lua_pushboolean(luaState, cancelable);
    return 1;
}

} // namespace world
} // namespace wow
