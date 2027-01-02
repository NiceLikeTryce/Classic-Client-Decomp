#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ActiveTrackEntry {
    u32 kind; // +0x00
    u32 targetId; // +0x04
};

struct ItemInfoRef {
    u8 pad00[0x10];
};

extern "C" {
i32 core_lua_resolve_item_arg(void* luaState, u32* outItemId, i32 argIdx, i32 req,
                              i32 opt); // 0x141650f10
u32 core_item_get_quest_id(u32 itemId, i32 a, u8 b); // 0x14164fcd0
void* core_quest_cache_find(u32 questId); // 0x1416f3530
u8 core_quest_is_eligible(void* table, u32 questId); // 0x1408864c0
void* core_player_get_quest_log(void* scratch); // 0x1416f3610
void* core_quest_log_resolve(void* log, i32 mode, const char* file, i32 line); // 0x141484770
void* core_player_get_world_unit(void); // 0x141268af0
u8 core_unit_check_quest_item(void* unit, u32 questId, ItemInfoRef* ref, i32 a,
                              u8 b, u8 c, u8 d, u8 e); // 0x1410d9a90
u8 core_unit_is_quest_usable(void* unit, u32 questId, u32* outExtra,
                             u32* outItem); // 0x1410d3ca0
void core_lua_pushboolean(void* luaState, i32 value); // 0x14058f940
extern u32 g_activeTrackCount; // 0x1431a56d0
extern ActiveTrackEntry** g_activeTrackList; // 0x1431a56d8
extern u8 g_questEligibleMap[]; // 0x142ccc420
extern const char g_questLuaFile[]; // 0x1427fc000
}

} // namespace

// 0x14163B8F0 (434B)
extern "C" i32 core_lua_can_use_quest_item(void* luaState) {
    u32 itemId = 0;
    if (core_lua_resolve_item_arg(luaState, &itemId, 1, 0, 0) == 0) {
        return 0;
    }

    const u32 questId = core_item_get_quest_id(itemId, 0, 1);
    bool isTracked = false;
    if (questId != 0) {
        for (u32 i = 0; i < g_activeTrackCount; ++i) {
            const ActiveTrackEntry* entry = g_activeTrackList[i];
            const bool exactMatch = (entry->kind == 1 && entry->targetId == questId);
            const bool maskedMatch = (entry->kind == 3 &&
                (entry->targetId & 0x3f000000u) == 0x01000000u &&
                (entry->targetId & 0x00ffffffu) == questId);
            if (exactMatch || maskedMatch) {
                isTracked = true;
                break;
            }
        }
    }

    if (!isTracked) {
        isTracked = (core_quest_cache_find(questId) != nullptr);
    }

    bool canUse = false;
    bool blocked = false;
    if (core_quest_is_eligible(g_questEligibleMap, questId) != 0) {
        void* owner = nullptr;
        if (isTracked) {
            u8 scratch[16]{};
            owner = core_quest_log_resolve(
                core_player_get_quest_log(scratch), 8, g_questLuaFile, 0x1947);
        } else {
            owner = core_player_get_world_unit();
        }
        if (owner != nullptr) {
            ItemInfoRef ref{};
            if (core_unit_check_quest_item(owner, questId, &ref, 0, 0, 0, 0, 0) != 0) {
                u32 extra = 0;
                canUse = (core_unit_is_quest_usable(owner, questId, &extra, &itemId) != 0);
                blocked = !canUse;
            }
        }
    }

    core_lua_pushboolean(luaState, canUse ? 1 : 0);
    core_lua_pushboolean(luaState, blocked ? 1 : 0);
    return 2;
}

} // namespace core
} // namespace wow
