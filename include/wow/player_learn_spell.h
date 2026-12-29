#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct PlayerSpellIdVec {
    u32* data;
    size_t count;
    u64 capacity;
};
static_assert(sizeof(PlayerSpellIdVec) == 24, "PlayerSpellIdVec size");

struct PlayerSpellState {
    u8 pad00[384];
    u8 unitFields[72480];
    u8 skillSpellHashTable[80];
    u8 equipProficiencyHashTable[112];
    PlayerSpellIdVec categorizedSpells[4];
    u32 stanceSpellIds[14];
    u8 specialSkillSpells[64];
};
static_assert(offsetof(PlayerSpellState, unitFields) == 384, "unitFields offset");
static_assert(offsetof(PlayerSpellState, skillSpellHashTable) == 72864, "skillSpellHashTable offset");
static_assert(offsetof(PlayerSpellState, equipProficiencyHashTable) == 72944, "equipProficiencyHashTable offset");
static_assert(offsetof(PlayerSpellState, categorizedSpells) == 73056, "categorizedSpells offset");
static_assert(offsetof(PlayerSpellState, stanceSpellIds) == 73152, "stanceSpellIds offset");
static_assert(offsetof(PlayerSpellState, specialSkillSpells) == 73208, "specialSkillSpells offset");

int64_t PlayerOnLearnSpell(PlayerSpellState* player,
                           u32 spellId,
                           u32 notifyUi,
                           int32_t updateActionBars,
                           u32 suppressFlags,
                           u8 isPassiveFlag);

} // namespace wow
