#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct ItemInspectBuf {
    u32 itemId; // +0x00
    u8 body[0x7c]; // +0x04..+0x7f
};

extern "C" {
void core_item_buf_init(ItemInspectBuf* buf); // 0x140c497e0
void core_item_buf_destroy(ItemInspectBuf* buf); // 0x1406daa40
u32 core_action_get_item_id(i32 slot); // 0x141765010
i32 core_item_use_from_buf(ItemInspectBuf* buf, i32 flag); // 0x14132baf0
u8 core_spell_is_item_spell(u32 spellId, i32 mode); // 0x141655be0
u32 core_spell_get_item_id(u32 spellId, i32 a, u8 b); // 0x14164fcd0
void core_item_get_trigger_spell(u32 itemId, u32* outSpellId); // 0x141650130
const RawGuid128* core_get_player_guid(void); // 0x141268770
void* core_get_entity_by_guid(const RawGuid128* guid, i32 typeMask,
                              const char* file, i32 line); // 0x141484770
u8 core_entity_can_cast_spell(u32 spellId, void* entity); // 0x1410d9130
i32 core_cast_spell_on_entity(u32 spellId, i32 a, u8 b, void* entity,
                              i32 c); // 0x1416516b0
i32 core_cast_spell_default(u32 spellId, u8 flag); // 0x141651850
i32 core_action_is_pet_slot(i32 slot); // 0x1417668a0
i32 core_action_is_pet_ready(i32 slot); // 0x141766d40
i32 core_action_get_pet_cmd(i32 slot); // 0x141765230
i32 core_pet_execute_command(i32 cmd); // 0x1416952a0
extern u32 g_actionSlotTable[0xb4]; // 0x1431b4750
extern const char g_actionSlotFile[]; // 0x142805910
}

} // namespace

// 0x141765710 (373B)
extern "C" i32 core_action_execute_slot(i32 slotIndex) {
    if (slotIndex < 0 || static_cast<u32>(slotIndex) >= 0xb4u) {
        return 0;
    }

    u32 actionId = g_actionSlotTable[slotIndex];
    if (actionId == 0) {
        return 0;
    }

    const u32 actionKind = actionId & 0xf0000000u;
    if (actionKind == 0x80000000u) {
        ItemInspectBuf buf{};
        core_item_buf_init(&buf);
        buf.itemId = core_action_get_item_id(slotIndex);
        const i32 res = core_item_use_from_buf(&buf, 0);
        core_item_buf_destroy(&buf);
        return res;
    }

    if (actionKind == 0) {
        if (core_spell_is_item_spell(actionId, 0) != 0) {
            const u32 itemId = core_spell_get_item_id(actionId, 0, 1);
            u32 resolvedSpell = 0;
            core_item_get_trigger_spell(itemId, &resolvedSpell);
            actionId = resolvedSpell;
        }
        RawGuid128 playerGuid = *core_get_player_guid();
        void* playerEnt = core_get_entity_by_guid(&playerGuid, 8, g_actionSlotFile, 0x7b6);
        if (core_entity_can_cast_spell(actionId, playerEnt) != 0) {
            return core_cast_spell_on_entity(actionId, 0, 1, playerEnt, 0);
        }
        return core_cast_spell_default(actionId, 1);
    }

    if (core_action_is_pet_slot(slotIndex) != 0 &&
        core_action_is_pet_ready(slotIndex) != 0) {
        return core_pet_execute_command(core_action_get_pet_cmd(slotIndex));
    }
    return 0;
}

} // namespace core
} // namespace wow
