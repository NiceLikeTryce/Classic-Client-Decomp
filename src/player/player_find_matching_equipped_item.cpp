// 0x14126a340 (299B) - player_find_matching_equipped_item  [real=0x14126a340]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerEquipStats {
    uint8_t head[0x164];
    uint32_t flagsA;
    uint32_t flagsB;
};

struct PlayerEquipItemStats {
    uint8_t head[0x5c];
    uint32_t itemFlags;
    uint8_t mid60[0xa4];
    uint32_t durability;
    uint32_t maxDurability;
};

struct PlayerEquipItem {
    uint8_t head[0x188];
    PlayerEquipItemStats* stats;
};

struct PlayerEquipUnit {
    uint8_t head[0x188];
    PlayerEquipStats* stats;
    uint8_t mid190[0x28e50];
    uint8_t inventory[0x10];
};

uint32_t sub_1412D6210(PlayerEquipUnit* player, uint32_t handIndex);
PlayerEquipItem* sub_1413D04C0(void* inventory, uint32_t slotIndex);
int8_t sub_1410ADF30(const void* spellRec);
int32_t sub_14132AB10(PlayerEquipItem* item);
uint32_t sub_14132E7B0(PlayerEquipItem* item);
uint32_t sub_1410B48F0(const void* spellRec);
}

namespace {

static_assert(offsetof(PlayerEquipStats, flagsA) == 0x164, "flagsA offset");
static_assert(offsetof(PlayerEquipStats, flagsB) == 0x168, "flagsB offset");
static_assert(offsetof(PlayerEquipItemStats, itemFlags) == 0x5c, "itemFlags offset");
static_assert(offsetof(PlayerEquipItemStats, durability) == 0x104, "durability offset");
static_assert(offsetof(PlayerEquipItemStats, maxDurability) == 0x108, "maxDurability offset");
static_assert(offsetof(PlayerEquipUnit, stats) == 0x188, "stats offset");
static_assert(offsetof(PlayerEquipUnit, inventory) == 0x28fe0, "inventory offset");

} // namespace

void* player_find_matching_equipped_item(void* playerPtr, const void* spellRec, uint32_t slotMask) {
    auto* player = static_cast<PlayerEquipUnit*>(playerPtr);
    uint32_t mask = slotMask;

    if ((player->stats->flagsA & 0x200000u) != 0u || (player->stats->flagsB & 0x80u) != 0u) {
        if (sub_1412D6210(player, 0u) != 0u) {
            mask &= ~(1u << 15);
        }
        if (sub_1412D6210(player, 1u) != 0u) {
            mask &= ~(1u << 16);
        }
    }

    if ((player->stats->flagsB & 0x400u) != 0u) {
        mask &= ~(1u << 17);
    }

    for (uint32_t slot = 0; slot < 0x17u; ++slot) {
        if (((mask >> slot) & 1u) == 0u) {
            continue;
        }
        PlayerEquipItem* const item = sub_1413D04C0(player->inventory, slot);
        if (item == nullptr) {
            continue;
        }
        PlayerEquipItemStats* const istats = item->stats;
        if (((istats->itemFlags >> 3) & 1u) == 0u && istats->maxDurability != 0u && istats->durability == 0u) {
            continue;
        }
        if (((istats->itemFlags >> 4) & 1u) != 0u) {
            continue;
        }
        if (sub_1410ADF30(spellRec) != sub_14132AB10(item)) {
            continue;
        }
        const uint32_t subClassMask = 1u << sub_14132E7B0(item);
        if ((subClassMask & sub_1410B48F0(spellRec)) != 0u) {
            return item;
        }
    }
    return nullptr;
}
