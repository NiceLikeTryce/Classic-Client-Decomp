#include "wow/world.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct ActivePlayerBags {
    u8 pad00[0x10];
    const RawGuid16* guidPtr; // +0x10
    u8 pad18[0x28FC8];
    u32 slotCount; // +0x28FE0
    u32 pad28FE4;
    const RawGuid16* slotGuids; // +0x28FE8
};

struct ItemFlagsExt {
    u8 pad00[0x5C];
    u32 flags; // +0x5C
};

struct BagItemEntity {
    u8 pad00[0x188];
    const ItemFlagsExt* ext; // +0x188
    u8 pad190[0x742];
    u16 lockCount; // +0x8D2
};

extern "C" u32 g_worldUseItemEnabled; // 0x143170A54
extern "C" RawGuid16 g_worldActiveSpellGuid; // 0x1431EE4B8
extern "C" const char g_worldUseItemTag[]; // 0x142807A20

extern void* sub_141268AF0(); // 0x141268AF0
extern "C" void world_clear_pending_spell(RawGuid16* outA, void* outB, void* outC); // 0x1415DC9F0
extern u64 sub_1415D6B20(u64 flag); // 0x1415D6B20
extern "C" void world_fallback_use_slot(u32 slotIndex); // 0x1417AD2A0
extern void* sub_141484770(const void* guid, u64 mask, const char* file, u64 line); // 0x141484770
extern "C" void world_trigger_item_interact(const RawGuid16* itemGuid, const RawGuid16* playerGuid,
                                            u32 slotIndex, u32 flag, u32 zero, u32 one); // 0x1415F0030
extern void sub_1415E5490(void* guid, u64 flag); // 0x1415E5490

} // namespace

// 0x1417AD150 (322B)
extern "C" void world_use_inventory_slot(u32 slotIndex) {
    ActivePlayerBags* player = static_cast<ActivePlayerBags*>(sub_141268AF0());
    if (player == nullptr || g_worldUseItemEnabled == 0) {
        return;
    }
    if ((slotIndex - 0x4Bu) <= 5u && (g_worldActiveSpellGuid.high >> 58) == 0) {
        return;
    }

    RawGuid16 clearedGuid{};
    u8 tmpA[0x28];
    u8 tmpB[0x10];
    world_clear_pending_spell(&clearedGuid, tmpA, tmpB);
    if ((clearedGuid.high >> 58) != 0) {
        sub_1415D6B20(1);
    }

    RawGuid16 itemGuid{};
    if (slotIndex < player->slotCount) {
        itemGuid = player->slotGuids[slotIndex];
    }

    if ((itemGuid.high >> 58) == 0) {
        world_fallback_use_slot(slotIndex);
        return;
    }

    BagItemEntity* item = static_cast<BagItemEntity*>(sub_141484770(&itemGuid, 4, g_worldUseItemTag, 0x257));
    if (item == nullptr) {
        return;
    }
    if (((item->ext->flags >> 11) & 1u) != 0 || item->lockCount != 0) {
        return;
    }

    world_trigger_item_interact(&itemGuid, player->guidPtr, slotIndex, 1u, 0u, 1u);
    sub_1415E5490(&itemGuid, 1);
}
