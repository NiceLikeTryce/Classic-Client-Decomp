#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace inventory_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Object/ObjectClient/Item_C.cpp (24 funcs)
//   - Classic/Source/Object/ObjectClient/Bag_C.cpp (9 funcs)
//   - Build/src/DB/DBClient/AutoCode/ItemSparseRec_C.cpp (2 funcs)
//   - Classic/Source/Game/GameClient/ItemBonusOutput_C.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x14273a080 (5 slots, 1 named) [Build/src/DB/DBClient/AutoCode/ItemSparseRec_C.cpp]

// Real class/struct declarations recovered for 'inventory' (40 total):
struct CGDressUpModelFrame;
struct CGItemUpgradePathsContainer;
struct CGTabardModelFrame;
struct CBUItemTypeSlotKey;
struct CBW4INVENTORY_SLOTS;
struct CBW4INVENTORY_TYPES;
struct CEffectVirtualItem;
struct BagUpdateDelayedEvent;
struct BattlefieldItemReward;
struct BattlefieldRewardItemInfo;
struct ClientBlackMarketItem;
struct DropSimulationItem;
struct DropSimulationItemHistory;
struct ITEMBYNAME;
struct ITEMSWAP;
struct ITEMUPGRADEPATHNODE;
struct ITEM_CREATION_CONTEXT;
struct ItemBonusStatInfo;
struct ItemSparseRec_C;
struct JamCliItemTextCache;
struct JamCliQueueSummaryItem;
struct JamDebugDeletedItemInfo;
struct JamEquipmentSetData;
struct JamInvItem;
struct JamItemGemData;
struct JamItemInfo;
struct JamItemMod;
struct JamTradeItem;
struct JamTransmogrifyItem;
struct JamTreasureItem;
struct JamTreasurePickItem;
struct JamVoidItem;
struct MobileClientShipmentItem;
struct MobileFollowerEquipment;
struct MobileFollowerXPItem;
struct MobileItemBonusStat;
struct PlayerPendingItemExpiration;
struct SetItemParams;
struct VoidItem_C;

class InventoryModule {
public:
    virtual ~InventoryModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 40;
    static constexpr u32 kMappedSourceFiles = 4;
    static constexpr u32 kMappedVtables = 1;
    virtual void unit_Item_C() noexcept;
    virtual void unit_Bag_C() noexcept;
    virtual void unit_ItemSparseRec_C() noexcept;
    virtual void unit_ItemBonusOutput_C() noexcept;
};

} // namespace inventory_bp
} // namespace wow
