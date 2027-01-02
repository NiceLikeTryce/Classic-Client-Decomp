#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ObjectGuid {
    u64 lo;
    u64 hi;
};

struct BagContainerVtable {
    u8 pad0[0x350];
    void* (*getSubContainer)(void* self); // +0x350
};

struct BagItemObj {
    BagContainerVtable* vtable; // +0x00
    u8 pad08[0x08];
    struct ItemData {
        u8 pad0[0x10];
        u32 itemId; // +0x10
    }* itemData; // +0x10
    u8 pad18[0x08];
    u8 typeId; // +0x20
};

struct ItemTemplateRecord {
    u8 pad0[0x100];
    u16 spellOrSetId; // +0x100
};

struct BagSpellEntry {
    u8 pad0[0x04];
    u8 payload[1]; // +0x04
};

struct BagSlotArray {
    u32 slotCount; // +0x00
    u32 pad04;
    ObjectGuid* slots; // +0x08
    u8 pad10[0x10];
    u8 isBankOrPlayer; // +0x20
};

struct PlayerBankSub {
    u8 pad0[0x21a2];
    u8 numBags; // +0x21a2
};

struct PlayerObj {
    u8 pad0[0x11eb8];
    PlayerBankSub* bankSub; // +0x11eb8
};

struct BagRangeEntry {
    u32 beginSlot; // +0x00
    u32 endSlot; // +0x04
};

extern "C" {
bool world_bag_slot_allowed(BagSlotArray* bag, u32 slot, u32 flags); // 0x1413d0830
BagItemObj* world_resolve_item_guid(const ObjectGuid* guid, i32 typeMask, const char* file, i32 line); // 0x141484770
ItemTemplateRecord* world_db2_get_item_template(void* table, u32 itemId, i32 flag, void* outHandle); // 0x140884f80
void world_item_template_lock(ItemTemplateRecord* rec); // 0x1407e4c60
void world_item_template_unlock(ItemTemplateRecord* rec); // 0x1407e4e60
BagSpellEntry* world_db2_get_spell_entry(void* table, u32 spellId, i32 flag, void* outHandle); // 0x1408638b0
u8 world_bag_spell_get_category(const void* entry); // 0x1413ce310
u32 world_bag_spell_get_mask(const void* entry); // 0x1413ce4f0
PlayerObj* world_get_local_player(); // 0x141268af0
extern const char g_bagSearchFile[]; // 0x1427d15e0
extern const u32 g_objectTypeFlags[]; // 0x1427bd3c0
extern const BagRangeEntry g_playerBagRanges[7]; // 0x1427d15a8
extern u8 g_itemTemplateTable[]; // 0x142cfc4b0
extern u8 g_bagSpellTable[]; // 0x142ce37d0
}

} // namespace

// 0x1413CFAC0 (633B)
extern "C" bool world_bag_slot_search(BagSlotArray* bag, u32 targetCategory, u32* remainingMask,
                                      bool recurseBags, u32 searchFlags) {
    const u32 effectiveFlags = ((searchFlags & 7u) != 0) ? searchFlags : (searchFlags | 7u);
    u32 slot = bag->isBankOrPlayer != 0 ? 0x17u : 0u;

    while (slot < bag->slotCount) {
        const u8 isPlayer = bag->isBankOrPlayer;
        if (isPlayer == 0 || world_bag_slot_allowed(bag, slot, effectiveFlags)) {
            ObjectGuid guid{0, 0};
            if (slot < bag->slotCount) {
                guid = bag->slots[slot];
            }
            BagItemObj* item = world_resolve_item_guid(&guid, 2, g_bagSearchFile, 0x2af);
            if (item != nullptr && (isPlayer == 0 || (slot - 0x52u) > 0x0bu)) {
                u32 tmpHandle = 0;
                ItemTemplateRecord* tmpl = world_db2_get_item_template(
                    g_itemTemplateTable, item->itemData->itemId, 0, &tmpHandle);
                if (tmpl != nullptr) {
                    world_item_template_lock(tmpl);
                    if (tmpl->spellOrSetId != 0) {
                        u32 spellHandle = 0;
                        BagSpellEntry* sp = world_db2_get_spell_entry(
                            g_bagSpellTable, tmpl->spellOrSetId, 0, &spellHandle);
                        if (sp != nullptr) {
                            const u8 cat = world_bag_spell_get_category(sp->payload);
                            if (cat == targetCategory) {
                                const u32 clearBit = world_bag_spell_get_mask(sp->payload);
                                *remainingMask &= ~clearBit;
                                if (*remainingMask == 0) {
                                    world_item_template_unlock(tmpl);
                                    return true;
                                }
                            }
                        }
                    }
                }

                if (recurseBags &&
                    ((g_objectTypeFlags[item->typeId] >> 2) & 1u) != 0 &&
                    item->vtable->getSubContainer(item) != nullptr) {
                    BagSlotArray* sub = reinterpret_cast<BagSlotArray*>(item->vtable->getSubContainer(item));
                    if (world_bag_slot_search(sub, targetCategory, remainingMask, false, effectiveFlags)) {
                        if (tmpl != nullptr) {
                            world_item_template_unlock(tmpl);
                        }
                        return true;
                    }
                }

                if (tmpl != nullptr) {
                    world_item_template_unlock(tmpl);
                }
            }
        }

        if (slot >= bag->slotCount) {
            slot = bag->slotCount;
            continue;
        }
        if (bag->isBankOrPlayer != 0) {
            bool jumped = false;
            for (u32 i = 0; i < 7u; ++i) {
                u32 rangeEnd = g_playerBagRanges[i].endSlot;
                if (i == 0) {
                    u32 numBags = 0;
                    if (bag->isBankOrPlayer != 0) {
                        PlayerObj* player = world_get_local_player();
                        if (player != nullptr) {
                            numBags = player->bankSub->numBags;
                        }
                    }
                    rangeEnd = numBags + 0x16u;
                }
                if (rangeEnd == slot) {
                    slot = (i < 6u) ? g_playerBagRanges[i + 1].beginSlot : bag->slotCount;
                    jumped = true;
                    break;
                }
            }
            if (jumped) {
                continue;
            }
        }
        ++slot;
    }

    return false;
}

} // namespace world
} // namespace wow
