#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct SlotTrackerEntry {
    u32 slotId; // +0x00
    i32 bagIndex; // +0x04
    u8 flags; // +0x08
    u8 pad09[0x03];
}; // size 0x0c

struct BagSlotState {
    u8 pad00[0x04];
    u8 stateFlags; // +0x04
};

struct PlayerEntityStub {
    u8 pad00[0xe9a0];
    u8* bagDataBase; // +0xe9a0
};

struct SlotDbRecord {
    u8 pad00[0x60];
    u8 flags60; // +0x60
    u8 pad61[0x2dc7];
    u64 lockTimestamp; // +0x2e28
};

extern "C" {
i32 core_lua_isnumber(void* luaState, i32 index); // 0x14058f500
void core_lua_error(void* luaState, const char* msg); // 0x140591520
i32 core_lua_tointeger(void* luaState, i32 index); // 0x1405908a0
void core_lua_pushboolean(void* luaState, i32 val); // 0x14058f940
PlayerEntityStub* core_get_player_unit(void); // 0x141268af0
i32 core_slot_is_locked(PlayerEntityStub* player, u32 slotId, u8 flagA,
                        u32 flagB, u32 flagC); // 0x1417c16d0
i32 core_slot_is_blocked(i32 index); // 0x1417c1cd0
void* core_slot_get_hash(u64* outHash, u32 slotId); // 0x141869690
SlotDbRecord* core_db2_find_slot(void* table, const SlotTrackerEntry* key, void* hash,
                                 const void* pred, u64 a, u64 b); // 0x1406f42c0
extern const char g_slotUsageMsg[]; // 0x142807cd0
extern SlotTrackerEntry g_slotTrackerList[0x32]; // 0x1431b71c0
extern u32 g_slotTrackerCount; // 0x1431b7000
extern u8 g_slotDbTable[]; // 0x142b8e010
extern u8 g_slotLookupPred[]; // 0x1417c45d0
}

} // namespace

// 0x1417B0040 (396B)
extern "C" i32 core_lua_is_slot_usable(void* luaState) {
    if (core_lua_isnumber(luaState, 1) == 0) {
        core_lua_error(luaState, g_slotUsageMsg);
        return 0;
    }

    const u32 slotId = static_cast<u32>(core_lua_tointeger(luaState, 1));
    i32 foundIdx = -1;
    for (i32 i = 0; i < 0x32; ++i) {
        const SlotTrackerEntry& entry = g_slotTrackerList[i];
        if ((entry.flags & 1u) == 0 && entry.slotId == slotId) {
            foundIdx = i;
            break;
        }
    }

    bool usable = false;
    if (core_slot_is_locked(core_get_player_unit(), slotId, 1, 0, 0) != 0) {
        usable = true;
    } else if (static_cast<u32>(foundIdx) < g_slotTrackerCount) {
        const SlotTrackerEntry& entry = g_slotTrackerList[foundIdx];
        if ((entry.flags & 1u) == 0) {
            PlayerEntityStub* player = core_get_player_unit();
            if (player != nullptr) {
                BagSlotState* bagState = nullptr;
                if (entry.bagIndex >= 0 && entry.bagIndex <= 0x19) {
                    bagState = reinterpret_cast<BagSlotState*>(
                        player->bagDataBase + 0x54 + (static_cast<u64>(entry.bagIndex) << 6));
                }
                u64 hashScratch = 0;
                void* hashPtr = core_slot_get_hash(&hashScratch, entry.slotId);
                SlotDbRecord* rec = core_db2_find_slot(
                    g_slotDbTable, &entry, hashPtr, g_slotLookupPred, 0, 0);
                if (rec != nullptr && bagState != nullptr &&
                    (rec->flags60 & 6u) == 0 &&
                    (bagState->stateFlags & 2u) == 0 &&
                    core_slot_is_blocked(foundIdx) == 0 &&
                    rec->lockTimestamp == 0) {
                    usable = true;
                }
            }
        }
    }

    core_lua_pushboolean(luaState, usable ? 1 : 0);
    return 1;
}

} // namespace core
} // namespace wow
